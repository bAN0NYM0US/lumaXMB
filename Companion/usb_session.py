"""Companion side of the lumaXMB USB Companion protocol v1 (Companion-USB-protocol.md).\n\nWhile the Vita exports its storage over USB it sends one HMAC-authenticated UDP query per second to the\npaired PC (the address and numeric port of update-host.txt, the same port the HTTP updater uses). The\ncompanion answers each query, once, from that same port with the live state of its work on the drive:\n\n    LUMA_USB_QUERY 1          ->   LUMA_USB_STATUS 1\n    SESSION <32 hex>               SESSION <echo>\n    SEQ <n>                        SEQ <echo>\n    TARGET 0..3                    STATE ready|transferring|verifying|ejected|error\n    STATE starting|active|closing  DONE <bytes>\n    VERSION 01.90                  TOTAL <bytes or 0 when unknown>\n    BATTERY 0..100                 PC <this PC, printable ASCII 1..63>\n    MAC <64 hex>                   ITEM <file being written, 1..127, or ->\n                                   RESULT none|staged|synced\n                                   MAC <64 hex>\n\nBoth directions are signed with HMAC-SHA256 over every byte before \"MAC \" (the preceding LF included)\nusing the 32-byte pairing key. The key never appears in packets or logs. `ejected` is only ever sent\nafter this PC has really ejected the exact volume the session belongs to; the Vita then closes\nUSB mode by itself and returns to the XMB. A `closing` query acknowledges that and ends the session.\n\nEverything that can be checked without a Vita lives in pure functions and `StatusServer.handle()`, so the\nhost checks drive it with crafted datagrams; the socket thread only moves bytes."""
from __future__ import annotations
import collections
import ctypes
import hashlib
import hmac
import os
import platform
import re
import socket
import sys
import threading
import time
import unicodedata
QUERY = b'LUMA_USB_QUERY 1\n'
STATUS = b'LUMA_USB_STATUS 1\n'
STATES = ('ready', 'transferring', 'verifying', 'ejected', 'error')
RESULTS = ('none', 'staged', 'synced')
VITA_STATES = ('starting', 'active', 'closing')
TARGETS = {0: 'internal storage', 1: 'memory card', 2: 'SD2Vita', 3: 'PSVSD'}
MAX_PACKET = 768
MAC_LINE = 69
LIMIT = 1099511627776
SESSION_TTL = 120.0
RATE_PER_SECOND = 6
RAW_PER_SECOND = 60
HEX32 = re.compile('[0-9a-f]{32}')
HEX64 = re.compile('[0-9a-f]{64}')
def ascii_label(text, limit, fallback='-'):
    """Printable ASCII for the wire: accents folded, anything else dropped, trimmed to the limit."""
    folded = unicodedata.normalize('NFKD', str(text or '')).encode('ascii', 'ignore').decode('ascii')
    folded = ''.join((c for c in folded if 32 <= ord(c) <= 126)).strip()
    return folded[:limit] or fallback
def canonical_number(text, limit):
    if not text or not text.isdigit() or (text[0] == '0' and len(text) > 1):
        return None
    else:
        value = int(text)
        return value if value <= limit else None
def sign(key: bytes, body: bytes) -> bytes:
    return body + b'MAC ' + hmac.new(key, body, hashlib.sha256).hexdigest().encode('ascii') + b'\n'
def verified_body(key: bytes, packet: bytes) -> bytes:
    """The authenticated body of a packet, or ValueError."""
    if not MAC_LINE < len(packet) <= MAX_PACKET or b'\x00' in packet or not packet.endswith(b'\n'):
        raise ValueError('bad length or framing')
    body, mac_line = (packet[:-MAC_LINE], packet[-MAC_LINE:])
    if not mac_line.startswith(b'MAC ') or not HEX64.fullmatch(mac_line[4:(-1)].decode('ascii', 'replace')):
        raise ValueError('bad MAC line')
    expected = hmac.new(key, body, hashlib.sha256).hexdigest().encode('ascii')
    if not hmac.compare_digest(expected, mac_line[4:(-1)]):
        raise ValueError('MAC mismatch')
    return body
def parse_query(key: bytes, packet: bytes) -> dict:
    """A Vita query, authenticated and validated field by field, in canonical order."""
    body = verified_body(key, packet)
    if not body.startswith(QUERY):
        raise ValueError('not a query')
    else:
        lines = body.decode('ascii', 'replace').split('\n')
        if len(lines) != 8 or lines[(-1)] != '':
            raise ValueError('wrong line count')
        else:
            fields = {}
            for name, line in zip(('SESSION', 'SEQ', 'TARGET', 'STATE', 'VERSION', 'BATTERY'), lines[1:7]):
                if not line.startswith(name + ' ') or len(line) == len(name) + 1 or any((not 32 <= ord(c) <= 126 for c in line)):
                    raise ValueError(f'bad {name}')
                else:
                    fields[name] = line[len(name) + 1:]
            if not HEX32.fullmatch(fields['SESSION']):
                raise ValueError('bad session')
            else:
                seq = canonical_number(fields['SEQ'], 4294967295)
                target = canonical_number(fields['TARGET'], 3)
                battery = canonical_number(fields['BATTERY'], 100)
                if seq is None or seq < 1 or target is None or (battery is None) or (fields['STATE'] not in VITA_STATES) or (len(fields['VERSION']) > 15):
                    raise ValueError('bad field value')
                else:
                    return dict(session=fields['SESSION'], seq=seq, target=target, state=fields['STATE'], version=fields['VERSION'], battery=battery)
def build_status(key: bytes, session: str, seq: int, state: str, done: int, total: int, pc: str, item: str, result: str) -> bytes:
    if state not in STATES or result not in RESULTS:
        raise ValueError('bad state or result')
    else:
        total = max(0, min(int(total), LIMIT))
        done = max(0, min(int(done), total if total else LIMIT))
        if not total:
            done = 0
        body = f"LUMA_USB_STATUS 1\nSESSION {session}\nSEQ {seq}\nSTATE {state}\nDONE {done}\nTOTAL {total}\nPC {ascii_label(pc, 63, 'PC')}\nITEM {ascii_label(item, 127)}\nRESULT {result}\n".encode('ascii')
        packet = sign(key, body)
        if len(packet) > MAX_PACKET:
            raise ValueError('packet too long')
        else:
            return packet
class Progress:
    """What this PC is doing on the drive right now, from the transfer code\'s point of view; read by the\n    status thread. Counters reset whenever the item changes; \'verifying\' covers read-back and hashing."""
    def __init__(self):
        self.lock = threading.Lock()
        self.state, self.done, self.total, self.item, self.result = ('ready', 0, 0, '-', 'none')
    def begin(self, item, total):
        with self.lock:
            self.state, self.done, self.total, self.item = ('transferring', 0, int(total or 0), item or '-')
    def bytes(self, done):
        with self.lock:
            self.done = int(done)
    def phase(self, phase, item=None, total=None):
        with self.lock:
            if item is not None and item != self.item:
                    self.item, self.done, self.total = (item, 0, int(total or 0))
            if phase in ['transferring', 'verifying']:
                self.state = phase
    def finish(self, result='synced'):
        with self.lock:
            self.state, self.result, self.item = ('ready', result if result in RESULTS else 'none', '-')
            self.done = self.total = 0
    def error(self):
        with self.lock:
            self.state, self.item = ('error', self.item)
    def snapshot(self):
        with self.lock:
            return dict(state=self.state, done=self.done, total=self.total, item=self.item, result=self.result)
class StatusServer:
    """Answers authenticated queries with the companion\'s state. handle() is pure for the checks; start()\n    runs a UDP socket bound to the paired address and the updater\'s port."""
    def __init__(self, key, port, address=None, pc_name=None, log=None, now=time.monotonic):
        self.key, self.port, self.address = (bytes(key), int(port), address or '')
        # Generic label for the Vita's USB screen: never the machine's hostname.
        self.pc_name, self.log, self.now = (pc_name or 'PC', log, now)
        self.progress = Progress()
        self.sessions = {}
        self.recent = collections.defaultdict(collections.deque)
        self.rejected = self.answered = 0
        self.sock = None
        self.thread = None
        self.stopping = False
        self.lock = threading.Lock()
        self.on_change = lambda: None
    def handle(self, packet, addr, now=None):
        """One datagram in; the reply bytes out (or None when nothing may be said)."""
        now = self.now() if now is None else now
        self._expire(now)
        raw = self.recent[('raw',) + tuple(addr)]
        while raw and now - raw[0] > 1.0:
                raw.popleft()
        if len(raw) >= RAW_PER_SECOND:
            self.rejected += 1
            return
        else:
            raw.append(now)
            try:
                q = parse_query(self.key, packet)
            except ValueError as error:
                self.rejected += 1
                if self.log:
                    self.log.debug('usb status: rejected datagram from %s: %s', addr[0], error)
                return
            bucket = self.recent[addr]
            while bucket and now - bucket[0] > 1.0:
                    bucket.popleft()
            if len(bucket) >= RATE_PER_SECOND:
                self.rejected += 1
                return
            else:
                bucket.append(now)
                with self.lock:
                    s = self.sessions.get(q['session'])
                    if s is None:
                        s = dict(session=q['session'], seq=0, ejected=False, source=addr, first_seen=now)
                        self.sessions[q['session']] = s
                        if self.log:
                            self.log.info('usb session %s… began (%s, %s, battery %d%%)', q['session'][:8], TARGETS.get(q['target'], '?'), q['version'], q['battery'])
                    if q['seq'] <= s['seq']:
                        self.rejected += 1
                        return
                    else:
                        s.update(seq=q['seq'], last_seen=now, source=addr, target=q['target'], vita_state=q['state'], version=q['version'], battery=q['battery'])
                        snap = self.progress.snapshot()
                        state = 'ejected' if s['ejected'] else snap['state']
                        reply = build_status(self.key, s['session'], q['seq'], state, snap['done'], snap['total'], self.pc_name, snap['item'], snap['result'])
                        if q['state'] == 'closing':
                            if self.log:
                                self.log.info('usb session %s… closing acknowledged%s', q['session'][:8], ' after eject' if s['ejected'] else '')
                            del self.sessions[q['session']]
                        self.answered += 1
                self.on_change()
                return reply
    def _expire(self, now):
        with self.lock:
            for sid in [k for k, s in self.sessions.items() if now - s.get('last_seen', s['first_seen']) > SESSION_TTL]:
                if self.log:
                    self.log.info('usb session %s… expired', sid[:8])
                del self.sessions[sid]
    def live(self, now=None):
        """The current session (the most recently heard one), or None."""
        now = self.now() if now is None else now
        self._expire(now)
        with self.lock:
            if not self.sessions:
                return
            else:
                return dict(max(self.sessions.values(), key=lambda s: s.get('last_seen', s['first_seen'])))
    def mark_ejected(self):
        """After this PC really ejected the drive: every live session is told so, now and for later queries."""
        with self.lock:
            for s in self.sessions.values():
                s['ejected'] = True
        self.on_change()
    def any_ejected(self, now=None):
        self._expire(self.now() if now is None else now)
        with self.lock:
            return any((s['ejected'] for s in self.sessions.values()))
    def start(self):
        if self.thread:
            return True
        else:
            wanted = self.address if re.fullmatch('\\d+\\.\\d+\\.\\d+\\.\\d+', self.address or '') else '0.0.0.0'
            sock = None
            for address in [wanted, '0.0.0.0'] if wanted != '0.0.0.0' else ['0.0.0.0']:
                try:
                    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
                    sock.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
                    sock.bind((address, self.port))
                    sock.settimeout(0.5)
                except OSError as error:
                    if self.log:
                        self.log.warning('usb status channel not listening on %s:%d: %s', address, self.port, error)
                    try:
                        sock.close()
                    except Exception:
                        pass
                    else:
                        pass
                    sock = None
                else:
                    break
            if sock is None:
                return False
            else:
                self.sock, self.stopping = (sock, False)
                self.port = sock.getsockname()[1]
                self.thread = threading.Thread(target=self._loop, name='usb-status', daemon=True)
                self.thread.start()
                if self.log:
                    self.log.info('usb status channel listening on %s:%d', sock.getsockname()[0], self.port)
                return True
    def _loop(self):
        while not self.stopping:
            try:
                data, addr = self.sock.recvfrom(2048)
            except socket.timeout:
                continue
            except OSError:
                return
            try:
                reply = self.handle(data, addr)
                if reply:
                    self.sock.sendto(reply, addr)
            except Exception as error:
                if self.log:
                    self.log.warning('usb status: %s', error)
    def stop(self):
        self.stopping = True
        if self.sock:
            try:
                self.sock.close()
            except OSError:
                pass
        self.sock = self.thread = None
def eject_volume(letter: str, attempts: int=8, pause: float=0.4) -> None:
    """Safely remove the Vita's volume: the drive letter on Windows, the mount
    point on macOS/Linux. Raises OSError (device in use, access denied) and
    leaves the volume mounted then."""
    if sys.platform.startswith('linux'):
        import shutil
        import subprocess
        from pathlib import Path
        volume = (letter or '').strip()
        mount = Path(volume)
        if not volume or not mount.is_dir():
            raise OSError(f'Not a mounted folder: {volume!r}')
        commands = []
        device = ''
        if shutil.which('findmnt'):
            found = subprocess.run(['findmnt', '-n', '-o', 'SOURCE', '--target', volume], capture_output=True, text=True)
            device = (found.stdout or '').strip().splitlines()[0] if found.returncode == 0 and (found.stdout or '').strip() else ''
        if device and shutil.which('udisksctl'):
            commands.append(['udisksctl', 'unmount', '-b', device, '--no-user-interaction'])
        if shutil.which('eject'):
            commands.append(['eject', volume])
        if shutil.which('umount'):
            commands.append(['umount', volume])
        if device and shutil.which('udisksctl'):
            commands.append(['udisksctl', 'unmount', '-b', device])
        errors = []
        for command in commands:
            done_process = subprocess.run(command, capture_output=True, text=True)
            if done_process.returncode == 0 and not mount.is_mount():
                if device and shutil.which('udisksctl') and command[0] != 'eject':
                    subprocess.run(['udisksctl', 'eject', '-b', device, '--no-user-interaction'], capture_output=True, text=True)
                return None
            errors.append(f"{' '.join(command)}: {((done_process.stderr or done_process.stdout or '').strip() or 'still mounted')}")
        if not mount.is_mount():
            return None
        raise OSError(f'Could not unmount {volume} — close anything using it and try again. ' + ('; '.join(errors) if errors else 'No unmount tool (udisksctl/eject/umount) was found.'))
    if platform.system() == 'Darwin':
        import subprocess
        volume = (letter or '').strip()
        done_process = subprocess.run(['diskutil', 'eject', volume], capture_output=True, text=True)
        if done_process.returncode != 0:
            raise OSError(f'Could not eject {volume}: {(done_process.stderr or done_process.stdout).strip()}')
        return None
    letter = (letter or '').strip().rstrip(':\\/').upper()
    if os.name != 'nt' or len(letter) != 1 or (not letter.isalpha()):
        raise OSError(f'Not a Windows drive letter: {letter!r}')
    else:
        k32 = ctypes.windll.kernel32
        GENERIC_READ, GENERIC_WRITE = (2147483648, 1073741824)
        FILE_SHARE_READ, FILE_SHARE_WRITE, OPEN_EXISTING = (1, 2, 3)
        FSCTL_LOCK_VOLUME, FSCTL_DISMOUNT_VOLUME = (589848, 589856)
        IOCTL_STORAGE_MEDIA_REMOVAL, IOCTL_STORAGE_EJECT_MEDIA = (2967556, 2967560)
        INVALID = ctypes.c_void_p((-1)).value
        handle = k32.CreateFileW(f'\\\\.\\{letter}:', GENERIC_READ | GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, None, OPEN_EXISTING, 0, None)
        if handle == INVALID or not handle:
            raise OSError(f'Cannot open volume {letter}: (Windows error {k32.GetLastError()}). Is the drive still present?')
        else:
            returned = ctypes.c_ulong(0)
    try:
        locked = False
        for _ in range(attempts):
            if k32.DeviceIoControl(handle, FSCTL_LOCK_VOLUME, None, 0, None, 0, ctypes.byref(returned), None):
                locked = True
                break
            else:
                time.sleep(pause)
        if not locked:
            raise OSError(f'Volume {letter}: is in use by another program (Windows error {k32.GetLastError()}); close it and try again')
        else:
            if not k32.DeviceIoControl(handle, FSCTL_DISMOUNT_VOLUME, None, 0, None, 0, ctypes.byref(returned), None):
                raise OSError(f'Could not dismount {letter}: (Windows error {k32.GetLastError()})')
            else:
                prevent = ctypes.c_ubyte(0)
                k32.DeviceIoControl(handle, IOCTL_STORAGE_MEDIA_REMOVAL, ctypes.byref(prevent), 1, None, 0, ctypes.byref(returned), None)
                if not k32.DeviceIoControl(handle, IOCTL_STORAGE_EJECT_MEDIA, None, 0, None, 0, ctypes.byref(returned), None):
                    raise OSError(f'Could not eject {letter}: (Windows error {k32.GetLastError()})')
    finally:
        k32.CloseHandle(handle)
    for _ in range(10):
        if not k32.GetLogicalDrives() & 1 << ord(letter) - 65:
            return
        else:
            time.sleep(0.2)
    raise OSError(f'{letter}: is still mounted after the eject request; try again or use Safely Remove Hardware')
