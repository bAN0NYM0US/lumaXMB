# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'preview_worker.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""The wave preview in a process of its own.\n\nRendering a frame takes tens to hundreds of milliseconds of numpy work; done on a thread it shares the\ninterpreter lock with the window, and every click, tab switch and scroll waits on it. So the companion\nstarts itself again as a worker (`--preview-worker WxH first:rows`) and talks to it over its standard\npipes: a JSON line per request, a header line plus raw RGB bytes per frame. A plain subprocess is used\nrather than multiprocessing: spawning through multiprocessing pickles and hands over handles while the\nchild boots, which held the window for half a second even from a thread; Popen returns at once and the\nworker boots in the background."""
from __future__ import annotations
import io
import json
import os
import queue
import subprocess
import sys
import threading
from pathlib import Path
HERE = Path(getattr(sys, '_MEIPASS', Path(__file__).resolve().parent))
def serve_stdio(size, crop):
    """Worker side: read requests from stdin, write frames to stdout, until stdin closes or quit arrives."""
    # ***<module>.serve_stdio: Failure: Different control flow
    import wave_preview
    import settings_model as sm
    inp = io.open(0, 'rb', buffering=0, closefd=False)
    out = io.open(1, 'wb', buffering=0, closefd=False)
    preview = wave_preview.Preview(tuple(size), scale=1, crop=tuple(crop))
    buffered = io.BufferedReader(inp)
    for line in iter(buffered.readline, b''):
        try:
            req = json.loads(line)
        except ValueError:
            pass
        else:
            if req.get('quit'):
                return
            else:
                seq = int(req.get('seq', 0))
                try:
                    img = preview.frame(req['values'], sm.FIELDS, req['theme'], float(req['t']))
                    data = img.tobytes()
                    out.write(f'F {seq} {img.width} {img.height} {len(data)}\n'.encode('ascii') + data)
                except Exception as error:
                    text = str(error).encode('utf-8', 'replace')[:500]
                    out.write(f'E {seq} 0 0 {len(text)}\n'.encode('ascii') + text)
class PreviewProcess:
    """Parent-side handle: request(), poll() -> (size, bytes) | (\'error\', text) | None, stop()."""
    def __init__(self, size, crop, fields=None):
        if getattr(sys, 'frozen', False):
            args = [sys.executable]
        else:
            args = [sys.executable, str(HERE / 'companion.pyw')]
        args += ['--preview-worker', f'{int(size[0])}x{int(size[1])}', f'{int(crop[0])}:{int(crop[1])}']
        flags = getattr(subprocess, 'CREATE_NO_WINDOW', 0) if os.name == 'nt' else 0
        self.proc = subprocess.Popen(args, stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, creationflags=flags, bufsize=0)
        self.queue = queue.Queue()
        self.seq, self.pending, self.frames = (0, None, 0)
        threading.Thread(target=self._reader, daemon=True, name='preview-frames').start()
    def _reader(self):
        out = self.proc.stdout
        try:
            while True:
                head = out.readline()
                if not head:
                    break
                parts = head.split()
                if len(parts) != 5:
                    continue
                kind, seq, w, h, n = (parts[0].decode('ascii', 'replace'), int(parts[1]), int(parts[2]), int(parts[3]), int(parts[4]))
                chunks, got = ([], 0)
                while got < n:
                    chunk = out.read(n - got)
                    if not chunk:
                        self.queue.put(('X', 0, (0, 0), b''))
                        return
                    chunks.append(chunk)
                    got += len(chunk)
                self.queue.put((kind, seq, (w, h), b''.join(chunks)))
        except (OSError, ValueError):
            pass
        self.queue.put(('X', 0, (0, 0), b''))
    def alive(self):
        return self.proc.poll() is None
    def request(self, values, theme, t):
        self.seq += 1
        self.pending = self.seq
        line = json.dumps(dict(seq=self.seq, values=list(values), theme=int(theme), t=float(t))) + '\n'
        self.proc.stdin.write(line.encode('ascii'))
        self.proc.stdin.flush()
    def poll(self):
        """The newest finished frame as (size, bytes), ('error', text) on a failure, or None."""
        result = None
        while True:
            try:
                kind, seq, size, data = self.queue.get_nowait()
            except queue.Empty:
                return result
            if kind == 'X':
                self.pending = None
                return ('error', 'preview process ended')
            if seq == self.pending:
                self.pending = None
            if kind == 'F':
                self.frames += 1
                result = (size, data)
            else:
                result = ('error', data.decode('utf-8', 'replace'))
    def stop(self):
        try:
            self.proc.stdin.write(b'{"quit": 1}\n')
            self.proc.stdin.flush()
            self.proc.stdin.close()
        except (OSError, ValueError):
            pass
        try:
            self.proc.wait(0.5)
        except Exception:
            try:
                self.proc.terminate()
            except Exception:
                pass
