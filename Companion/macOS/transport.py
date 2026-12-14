# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'transport.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

# ***<module>: Failure detected at line number 452 and instruction offset 310: Different bytecode
"""Vita transports shared by every companion tab: a mounted ux0: drive (VitaShell\nor lumaXMB USB mode) and the Vita FTP dialect on port 1337 (VitaShell,\nMolecularShell, lumaXMB). Every write is staged as `.part`, read back and\ncompared by SHA-256, then renamed, so a half-copied package can never sit under\nthe final name. Only `ux0:` paths are accepted. Standard library only."""
from __future__ import annotations
import ftplib
import hashlib
import io
import json
import os
import re
import socket
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from typing import Callable, List, Optional, Tuple
FTP_PORT = 1337
INSTALL_DIR = 'ux0:/data/install'
APP_DATA = 'ux0:/data/lumaXMB'
CHUNK = 65536
UX0_REQUIRED = ('app', 'data')
UX0_ANY = ('appmeta', 'user', 'license', 'id.dat', 'bgdl')
Progress = Callable[[int], None]
def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()
def sha256_file(path: Path) -> str:
    # ***<module>.sha256_file: Failure: Compilation Error
    h = hashlib.sha256()
    with Path(path).open('rb') as f:
        for block in iter(lambda: f.read(1048576), b''):
            h.update(block)
    return h.hexdigest()
def check_remote(remote: str) -> str:
    """Only ux0: paths, with the characters the Vita\'s storage accepts (no control characters, backslash,\n    a second colon or the FAT-reserved * ? \" < > |), no empty or dot-dot components."""
    if not re.fullmatch('ux0:/[^\\x00-\\x1f\\\\:*?\"<>|]+', remote) or '//' in remote or '/../' in remote or remote.endswith(('/', '/..')) or any((part in ['.', '..'] or part != part.strip() for part in remote[5:].split('/'))):
        raise ValueError(f'Only plain ux0: paths are written: {remote}')
    else:
        return remote
def split_remote(remote: str) -> Tuple[str, str]:
    parent, _, name = remote.rpartition('/')
    return (parent, name)
class Target:
    """Common interface. `name` is shown in the UI. on_phase(phase, name, total) and on_bytes(done) are\n    optional observers of every verified write (the USB status channel reports them to the Vita)."""
    kind = '?'
    name = '?'
    on_phase = None
    on_bytes = None
    def _tell(self, phase, name=None, total=None):
        if self.on_phase:
            try:
                self.on_phase(phase, name, total)
            except Exception:
                return None
    def size_of(self, remote: str) -> Optional[int]:
        raise NotImplementedError
    def mkdirs(self, remote_dir: str) -> None:
        raise NotImplementedError
    def listdir(self, remote_dir: str) -> List[str]:
        raise NotImplementedError
    def read(self, remote: str, limit: int=1048576) -> bytes:
        raise NotImplementedError
    def sha256(self, remote: str) -> str:
        raise NotImplementedError
    def remove(self, remote: str) -> None:
        raise NotImplementedError
    def rmdir(self, remote_dir: str) -> None:
        raise NotImplementedError
    def rename(self, src: str, dst: str) -> None:
        raise NotImplementedError
    def _store(self, local: Path, remote: str, progress: Progress) -> None:
        raise NotImplementedError
    def close(self) -> None:
        return
    def put_file(self, local: Path, remote: str, progress: Progress=lambda n: None, expected_sha: Optional[str]=None) -> str:
        """Stage, verify by read-back hash, then rename into place. Returns the SHA-256."""
        # ***<module>.Target.put_file: Failure: Different control flow
        local = Path(local)
        check_remote(remote)
        expected = expected_sha or sha256_file(local)
        part = remote + '.part'
        self.mkdirs(split_remote(remote)[0])
        try:
            self.remove(part)
        except Exception:
            pass
        total, moved = (local.stat().st_size, 0)
        self._tell('transferring', split_remote(remote)[1], total)
        def counted(n):
            nonlocal moved
            moved += n
            progress(n)
            if self.on_bytes:
                try:
                    self.on_bytes(moved)
                except Exception:
                    return None
        self._store(local, part, counted)
        size = self.size_of(part)
        if size != local.stat().st_size:
            raise OSError(f'Size after transfer is {size}, expected {local.stat().st_size}')
        else:
            self._tell('verifying')
            actual = self.sha256(part)
            if actual != expected:
                try:
                    self.remove(part)
                except:
                    pass
                raise OSError('Read-back SHA-256 does not match the source file; nothing was replaced')
            else:
                try:
                    self.remove(remote)
                except Exception:
                    pass
                self.rename(part, remote)
                if self.sha256(remote) != expected:
                    raise OSError('Final rename produced a different file; check the device storage')
                else:
                    return expected
    def put_bytes(self, data: bytes, remote: str) -> str:
        """Small text/config files: write .part, verify, rename."""
        check_remote(remote)
        part = remote + '.part'
        self.mkdirs(split_remote(remote)[0])
        self._tell('transferring', split_remote(remote)[1], len(data))
        self._store_bytes(data, part)
        self._tell('verifying')
        if self.read(part, len(data) + 1) != data:
            self.remove(part)
            raise OSError('Read-back of the written file does not match')
        else:
            try:
                self.remove(remote)
            except Exception:
                pass
            self.rename(part, remote)
            return sha256_bytes(data)
    def _store_bytes(self, data: bytes, remote: str) -> None:
        raise NotImplementedError
    def exists(self, remote: str) -> bool:
        return self.size_of(remote) is not None
    def is_dir(self, remote: str) -> bool:
        raise NotImplementedError
    def listdir_ex(self, remote_dir: str) -> List[Tuple[str, int, bool]]:
        """One listing with (name, size, is_dir) per entry, sorted by name: a single round trip over FTP,\n        where asking SIZE and CWD per entry cost the old companion twenty seconds for a log folder."""
        return [(n, self.size_of(f'{remote_dir}/{n}') or 0, self.is_dir(f'{remote_dir}/{n}')) for n in self.listdir(remote_dir)]
    def get_file(self, remote: str, local: Path, progress: Progress=lambda n: None) -> int:
        """Copy a device file to the PC (read-only on the device). Returns the bytes written."""
        raise NotImplementedError
    def peek(self, remote: str, size: int, offset: int=0) -> bytes:
        """Up to `size` bytes from `offset` of a device file (tag headers, ISO tables); read-only."""
        raise NotImplementedError
class UsbTarget(Target):
    kind = 'USB'
    def __init__(self, root: Path):
        self.root = Path(root)
        self.name = f'USB drive {self.root}'
    def _path(self, remote: str) -> Path:
        check_remote(remote.rstrip('/') if remote != 'ux0:/' else 'ux0:/x')
        if len(remote) > 5:
            return self.root.joinpath(*remote[5:].split('/'))
        else:
            return self.root
    def size_of(self, remote):
        p = self._path(remote)
        return p.stat().st_size if p.is_file() else None
    def mkdirs(self, remote_dir):
        self._path(remote_dir).mkdir(parents=True, exist_ok=True)
    def listdir(self, remote_dir):
        p = self._path(remote_dir)
        if p.is_dir():
            return sorted((x.name for x in p.iterdir()))
        else:
            return []
    def listdir_ex(self, remote_dir):
        p = self._path(remote_dir)
        if not p.is_dir():
            return []
        else:
            rows = []
            with os.scandir(p) as it:
                for e in it:
                    try:
                        d = e.is_dir()
                        rows.append((e.name, 0 if d else e.stat().st_size, d))
                    except OSError:
                        pass
                    else:
                        pass
            return sorted(rows)
    def is_dir(self, remote):
        return self._path(remote).is_dir()
    def read(self, remote, limit=1048576):
        with self._path(remote).open('rb') as f:
            return f.read(limit)
    def sha256(self, remote):
        return sha256_file(self._path(remote))
    def remove(self, remote):
        self._path(remote).unlink()
    def rmdir(self, remote_dir):
        self._path(remote_dir).rmdir()
    def rename(self, src, dst):
        os.replace(self._path(src), self._path(dst))
    def _store(self, local, remote, progress):
        # ***<module>.UsbTarget._store: Failure: Compilation Error
        with Path(local).open('rb') as src:
            with self._path(remote).open('wb') as dst:
                for block in iter(lambda: src.read(CHUNK), b''):
                    dst.write(block)
                    progress(len(block))
                dst.flush()
                os.fsync(dst.fileno())
    def _store_bytes(self, data, remote):
        with self._path(remote).open('wb') as dst:
            dst.write(data)
            dst.flush()
            os.fsync(dst.fileno())
    def get_file(self, remote, local, progress=lambda n: None):
        # ***<module>.UsbTarget.get_file: Failure: Compilation Error
        total = 0
        with self._path(remote).open('rb') as src, Path(local).open('wb') as dst:
                for block in iter(lambda: src.read(CHUNK), b''):
                    dst.write(block)
                    total += len(block)
                    progress(len(block))
        return total
    def peek(self, remote, size, offset=0):
        with self._path(remote).open('rb') as f:
            f.seek(offset)
            return f.read(size)
class FtpTarget(Target):
    kind = 'FTP'
    DROPPED = (EOFError, ConnectionError, socket.timeout, ftplib.error_temp, OSError)
    def __init__(self, host: str, port: int=FTP_PORT, timeout: float=30.0):
        self.host, self.port, self.timeout = (host, int(port), timeout)
        self.reconnects = 0
        self.on_reconnect = lambda text: None
        self._open()
        self._dirs = set()
    def _open(self):
        self.ftp = ftplib.FTP(timeout=self.timeout)
        self.ftp.connect(self.host, self.port)
        self.banner = self.ftp.getwelcome().strip()
        self.ftp.login()
        self.ftp.set_pasv(True)
        self.ftp.voidcmd('TYPE I')
        self.name = f"Wi-Fi {self.host}:{self.port} ({re.sub('^220[ -]*', '', self.banner).rstrip('.')})"
    def _again(self, fn):
        """Run fn(); if the Vita\'s server dropped the connection (Wi-Fi hiccup, screen off), reconnect\n        once and run it again. Transfers restart from the beginning and are still verified afterwards."""
        try:
            return fn()
        except self.DROPPED as error:
            if isinstance(error, ftplib.error_perm):
                raise
            else:
                try:
                    self.ftp.close()
                except Exception:
                    pass
                else:
                    pass
                self.reconnects += 1
                self.on_reconnect(f'Connection to {self.host} dropped ({error.__class__.__name__}); reconnecting…')
                self._open()
                return fn()
    @staticmethod
    def _p(remote: str) -> str:
        return '/' + remote
    def size_of(self, remote):
        try:
            return self.ftp.size(self._p(remote))
        except ftplib.error_perm:
            return None
    def mkdirs(self, remote_dir):
        device, _, rest = remote_dir.partition(':/')
        path = device + ':'
        for part in filter(None, rest.split('/')):
            path = f'{path}/{part}'
            if path in self._dirs:
                continue
            else:
                try:
                    self.ftp.mkd(self._p(path))
                except ftplib.error_perm:
                    pass
                self._dirs.add(path)
    def listdir(self, remote_dir):
        return [n for n, _, _ in self.listdir_ex(remote_dir)]
    def listdir_ex(self, remote_dir):
        """One LIST: the Vita\'s servers answer \'-rw-r--r-- 1 vita vita <size> <Mon> <d> <time|year> <name>\'\n        (directories start with \'d\'); names may contain spaces, so the line is split into nine fields."""
        def go():
            rows = []
            try:
                self.ftp.cwd(self._p(remote_dir))
            except ftplib.error_perm:
                return rows
            def take(line):
                f = line.split(None, 8)
                if len(f) == 9 and f[8] not in ['.', '..']:
                        d = f[0][:1] == 'd'
                        rows.append((f[8], 0 if d or not f[4].isdigit() else int(f[4]), d))
            try:
                self.ftp.retrlines('LIST', take)
            finally:
                self.ftp.cwd('/')
            return sorted(rows)
        return self._again(go)
    def is_dir(self, remote):
        try:
            self.ftp.cwd(self._p(remote))
        except ftplib.error_perm:
            return False
        self.ftp.cwd('/')
        return True
    def read(self, remote, limit=1048576):
        def go():
            buf = io.BytesIO()
            def take(block):
                if buf.tell() < limit:
                    buf.write(block[:limit - buf.tell()])
            self.ftp.retrbinary('RETR ' + self._p(remote), take, blocksize=CHUNK)
            return buf.getvalue()
        return self._again(go)
    def sha256(self, remote):
        def go():
            h = hashlib.sha256()
            self.ftp.retrbinary('RETR ' + self._p(remote), h.update, blocksize=CHUNK)
            return h.hexdigest()
        return self._again(go)
    def remove(self, remote):
        self.ftp.delete(self._p(remote))
    def rmdir(self, remote_dir):
        self.ftp.rmd(self._p(remote_dir))
        self._dirs.discard(remote_dir)
    def rename(self, src, dst):
        """RNFR/RNTO by hand: lumaXMB\'s FTP server answers RNFR with 250 (\"I need the destination name\"),\n        where ftplib insists on 350 and raises, which broke every verified write over Wi-Fi (pairing,\n        staging, keys) at the final rename after the data had already been checked."""
        reply = self.ftp.sendcmd('RNFR ' + self._p(src))
        if reply[:1] not in '23':
            raise ftplib.error_reply(reply)
        else:
            self.ftp.voidcmd('RNTO ' + self._p(dst))
    def _store(self, local, remote, progress):
        def go():
            # ***<module>.FtpTarget._store.go: Failure: Different control flow
            with Path(local).open('rb') as f:
                self.ftp.storbinary('STOR ' + self._p(remote), f, blocksize=CHUNK, callback=lambda b: progress(len(b)))
        self._again(go)
    def _store_bytes(self, data, remote):
        self._again(lambda: self.ftp.storbinary('STOR ' + self._p(remote), io.BytesIO(data), blocksize=CHUNK))
    def get_file(self, remote, local, progress=lambda n: None):
        def go():
            # ***<module>.FtpTarget.get_file.go: Failure: Different control flow
            total = 0
            with Path(local).open('wb') as dst:
                def take(block):
                    nonlocal total
                    dst.write(block)
                    total += len(block)
                    progress(len(block))
                self.ftp.retrbinary('RETR ' + self._p(remote), take, blocksize=CHUNK)
            return total
        return self._again(go)
    def peek(self, remote, size, offset=0):
        """A partial RETR: read what is needed, drop the data connection, then reopen the control\n        connection, since the Vita\'s server does not negotiate an abort cleanly."""
        def go():
            # ***<module>.FtpTarget.peek.go: Failure: Different control flow
            chunks, got = ([], 0)
            conn = self.ftp.transfercmd('RETR ' + self._p(remote), rest=offset or None)
            try:
                while got < size:
                    block = conn.recv(min(CHUNK, size - got))
                    if not block:
                        break
                    chunks.append(block)
                    got += len(block)
            finally:
                conn.close()
            try:
                self.ftp.close()
            except Exception:
                pass
            self._open()
            return b''.join(chunks)
        return self._again(go)
    def close(self):
        try:
            self.ftp.quit()
        except Exception:
            self.ftp.close()
            return None
def looks_like_ux0(path: Path) -> bool:
    # ***<module>.looks_like_ux0: Failure: Different control flow
    try:
        names = {p.name.lower() for p in Path(path).iterdir()}
    except OSError:
        return False
    return all((m in names for m in UX0_REQUIRED)) and any((m in names for m in UX0_ANY))
def normalize_usb(value: str) -> Path:
    if os.name == 'nt' and re.fullmatch('[A-Za-z]:?[\\\\/]?', value):
        return Path(value[0].upper() + ':\\')
    else:
        return Path(value)
def usb_candidates() -> List[Path]:
    roots = []
    if os.name == 'nt':
        import ctypes
        k32 = ctypes.windll.kernel32
        mask = k32.GetLogicalDrives()
        system = os.environ.get('SystemDrive', 'C:').upper()
        for i in range(26):
            if mask & 1 << i:
                drive = f'{chr(65 + i)}:\\'
                if not drive.startswith(system) and k32.GetDriveTypeW(ctypes.c_wchar_p(drive)) in (2, 3):
                        roots.append(Path(drive))
    else:
        user = os.environ.get('USER', '')
        for base in ['/Volumes', f'/media/{user}', '/media', f'/run/media/{user}', '/mnt']:
            b = Path(base)
            if b.is_dir():
                try:
                    roots.extend((p for p in b.iterdir() if p.is_dir()))
                except OSError:
                    pass
    return [r for r in roots if looks_like_ux0(r)]
def local_ipv4s() -> List[str]:
    ips = set()
    try:
        for info in socket.getaddrinfo(socket.gethostname(), None, socket.AF_INET):
            ips.add(info[4][0])
    except socket.gaierror:
        pass
    try:
        s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        s.connect(('10.255.255.255', 1))
        ips.add(s.getsockname()[0])
        s.close()
    except OSError:
        pass
    return sorted((ip for ip in ips if not ip.startswith(('127.', '169.254.'))))
def pair_address(stored: str, host: str='') -> str:
    """This PC\'s address for the Vita\'s pairing file. The remembered one stays while it is still one of\n    this PC\'s private addresses; otherwise the local address on the Vita\'s own subnet (the FTP host),\n    otherwise the first private local address. A PC that moved networks no longer pairs a dead address."""
    # ***<module>.pair_address: Failure: Different control flow
    import ipaddress
    private = []
    for ip in local_ipv4s():
        try:
            if ipaddress.IPv4Address(ip).is_private:
                private.append(ip)
        except ValueError:
            pass
    subnet = host.rsplit('.', 1)[0] if host.count('.') == 3 else ''
    same = [ip for ip in private if ip.rsplit('.', 1)[0] == subnet] if subnet else []
    if stored in private and (not same or stored in same):
        return stored
    else:
        if same:
            return same[0]
        else:
            if private:
                return private[0]
            else:
                return stored
def ftp_banner(host: str, port: int, timeout: float) -> Optional[str]:
    try:
        with socket.create_connection((host, port), timeout=timeout) as s:
            s.settimeout(timeout)
            text = s.recv(256).decode('utf-8', 'replace').strip()
        return text if text.startswith('220') else None
    except OSError:
        return None
if (FTP_PORT, 0.4, None, lambda s: None):
    pass
def ftp_scan(port: int, timeout: float, hint: Optional[str], status: Callable[[str], None]) -> List[Tuple[str, str]]:
    """Return [(host, banner)] for Vita FTP servers; the remembered host is tried first."""
    if hint:
        banner = ftp_banner(hint, port, max(timeout, 1.0))
        if banner:
            return [(hint, banner)]
    hosts = []
    for ip in local_ipv4s()[:3]:
        prefix = ip.rsplit('.', 1)[0]
        hosts.extend((f'{prefix}.{i}' for i in range(1, 255) if f'{prefix}.{i}' != ip))
    if not hosts:
        return []
    else:
        status(f'Scanning {len(hosts)} addresses on port {port}…')
        def probe(h):
            try:
                with socket.create_connection((h, port), timeout=timeout):
                    pass
            except OSError:
                return None
            b = ftp_banner(h, port, 2.0)
            return (h, b) if b else None
        with ThreadPoolExecutor(max_workers=128) as pool:
            return [r for r in pool.map(probe, hosts) if r]
class Store:
    """%LOCALAPPDATA%\\lumaXMB Companion: settings.json plus the pairing key file\n    the 1.0 companion created, so existing Vita pairings keep working."""
    def __init__(self, folder: Optional[Path]=None):
        _base = Path.home() / 'Library' / 'Application Support' if sys.platform == 'darwin' else Path(os.environ.get('LOCALAPPDATA', str(Path.home())))
        self.folder = Path(folder or _base / 'lumaXMB Companion')
        self.folder.mkdir(parents=True, exist_ok=True)
        self.file = self.folder / 'settings.json'
        try:
            self.data = json.loads(self.file.read_text(encoding='utf-8'))
        except (OSError, ValueError):
            self.data = {}
    def get(self, key, default=None):
        return self.data.get(key, default)
    def set(self, **values):
        self.data.update(values)
        tmp = self.file.with_suffix('.json.tmp')
        tmp.write_text(json.dumps(self.data, indent=2), encoding='utf-8')
        os.replace(tmp, self.file)
    def pairing_key(self) -> bytes:
        import secrets
        keyfile = self.folder / 'update-pairing.key'
        try:
            key = keyfile.read_bytes()
            if len(key) == 32:
                return key
        except OSError:
            pass
        old = (Path.home() / 'Library' / 'Application Support' if sys.platform == 'darwin' else Path(os.environ.get('LOCALAPPDATA', str(Path.home())))) / 'lumaXMB Updater' / 'settings.json'
        try:
            key = bytes.fromhex(json.loads(old.read_text(encoding='utf-8'))['key'])
            if len(key) != 32:
                raise ValueError
        except (OSError, ValueError, KeyError):
            key = secrets.token_bytes(32)
        tmp = keyfile.with_suffix('.key.tmp')
        tmp.write_bytes(key)
        os.replace(tmp, keyfile)
        return key
def human(n: float) -> str:
    for unit in ['B', 'KB', 'MB', 'GB']:
        if n < 1024 or unit == 'GB':
            if unit != 'B':
                return f'{n:.1f} {unit}'
            else:
                return f'{int(n)} B'
        else:
            n /= 1024
    return f'{n:.1f} GB'
