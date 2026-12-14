# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'updater_core.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""Local, explicitly started update server compatible with lumaXMB\'s V1 protocol."""
from pathlib import Path
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
import hashlib
import hmac
import ipaddress
import io
import os
import secrets
import socket
import struct
import threading
import zipfile
LIMIT = 134217728
PORT = 8088
NETWORKS = tuple((ipaddress.ip_network(n) for n in ['10.0.0.0/8', '172.16.0.0/12', '192.168.0.0/16']))
def private_ipv4(value):
    ip = ipaddress.IPv4Address(value)
    if not any((ip in n for n in NETWORKS)):
        raise ValueError('Choose this PC\'s local Wi-Fi or Ethernet IPv4 address.')
    else:
        return str(ip)
def local_addresses():
    addresses = set()
    for info in socket.getaddrinfo(socket.gethostname(), None, socket.AF_INET):
        try:
            addresses.add(private_ipv4(info[4][0]))
        except ValueError:
            pass
    return sorted(addresses)
def atomic(path, data):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    temporary = path.with_name(path.name + '.' + secrets.token_hex(6) + '.tmp')
    try:
        with temporary.open('xb') as stream:
            stream.write(data)
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(temporary, path)
    finally:
        temporary.unlink(missing_ok=True)
def sfo_strings(data):
    if len(data) < 20 or data[:4] != b'\x00PSF':
        raise ValueError('Invalid Vita package metadata.')
    _, _, keys, values, count = struct.unpack_from('<5I', data)
    if not (0 < count <= 128 and 20 + count * 16 <= keys and keys <= values < len(data)):
        raise ValueError('Invalid metadata table.')
    result = {}
    for index in range(count):
        key, fmt, length, capacity, offset = struct.unpack_from('<HHIII', data, 20 + index * 16)
        start = values + offset
        end = data.find(b'\x00', keys + key, values)
        if end < 0 or length > capacity or start + capacity > len(data):
            raise ValueError('Invalid metadata range.')
        name = data[keys + key:end].decode('ascii')
        if name in result:
            raise ValueError('Duplicate metadata field.')
        if fmt == 516:
            value = data[start:start + length]
            if not value.endswith(b'\x00'):
                raise ValueError('Unterminated metadata string.')
            result[name] = value.rstrip(b'\x00').decode('utf-8')
    return result

def snapshot_package(path):
    """Validate exactly the immutable bytes later served, never a second file read."""
    with Path(path).open('rb') as stream:
        payload = stream.read(LIMIT + 1)
    if not 0 < len(payload) <= LIMIT:
        raise ValueError('Choose a VPK no larger than 128 MiB.')
    total, seen, files, parents = (0, set(), set(), set())
    with zipfile.ZipFile(io.BytesIO(payload)) as archive:
        entries = archive.infolist()
        if not 0 < len(entries) <= 8192:
            raise ValueError('Invalid package entry count.')
        for entry in entries:
            name = entry.filename
            parts = name.rstrip('/').split('/')
            folded = name.rstrip('/').casefold()
            if entry.orig_filename != name or not name or len(name.encode('utf-8')) >= 384 or name.startswith('/') or any((p in ('', '.', '..') for p in parts)) or ('..' in name) or ('\\' in name) or (':' in name) or any((ord(c) < 32 for c in name)) or folded in seen or (entry.external_attr >> 16 & 61440) == 40960 or (entry.flag_bits & 1) or (entry.compress_type not in (0, 8)):
                raise ValueError('Unsafe or unsupported package entry: ' + name)
            seen.add(folded)
            ancestor_paths = {'/'.join(parts[:i]).casefold() for i in range(1, len(parts))}
            if ancestor_paths & files or (not entry.is_dir() and folded in parents):
                raise ValueError('Conflicting package paths.')
            parents.update(ancestor_paths)
            if not entry.is_dir():
                files.add(folded)
            elif entry.file_size:
                raise ValueError('Invalid directory entry.')
            total += entry.file_size
            if total > LIMIT:
                raise ValueError('Unpacked package exceeds 128 MiB.')
        if archive.getinfo('sce_sys/param.sfo').file_size > 16384:
            raise ValueError('Package metadata is too large.')
        meta = sfo_strings(archive.read('sce_sys/param.sfo'))
        if meta.get('TITLE_ID') != 'LUMAXMB01' or archive.getinfo('eboot.bin').file_size < 64:
            raise ValueError('Choose the lumaXMB application VPK. Test Utility is installed separately.')
        version = meta.get('APP_VER', '')
        if len(version) != 5 or version[2] != '.' or any((c not in '0123456789' for c in version[:2] + version[3:])):
            raise ValueError('Invalid application version.')
        if total < len(payload):
            raise ValueError('Package cannot be represented by the Vita update protocol.')
        if archive.testzip():
            raise ValueError('Package CRC verification failed.')
    return (payload, dict(version=version, size=len(payload), unpacked=total, sha=hashlib.sha256(payload).hexdigest()))
def manifest(meta, key):
    if len(key) != 32:
        raise ValueError('Invalid pairing key.')
    else:
        body = f"LUMA_UPDATE 1\nTITLE LUMAXMB01\nVERSION {meta['version']}\nSIZE {meta['size']}\nUNPACKED {meta['unpacked']}\nSHA256 {meta['sha']}\nPATH /package.vpk\n".encode('ascii')
        return body + b'MAC ' + hmac.new(key, body, hashlib.sha256).hexdigest().encode() + b'\n'
def pairing_bytes(address, port, key):
    # ***<module>.pairing_bytes: Failure: Different control flow
    address = private_ipv4(address)
    if not 1024 <= int(port) <= 65535 or len(key) != 32:
        raise ValueError('Invalid port or pairing key.')
    return f'http://{address}:{int(port)} {key.hex()}\n'.encode('ascii')
def pair_usb(root, address, port, key):
    root = Path(root).resolve()
    metadata = root / 'app/LUMAXMB01/sce_sys/param.sfo'
    if not (root / 'data').is_dir() or not metadata.is_file():
        raise ValueError('Select VitaShell USB storage with lumaXMB installed, normally I:\\.')
    else:
        if sfo_strings(metadata.read_bytes()).get('TITLE_ID') != 'LUMAXMB01':
            raise ValueError('The selected drive does not contain lumaXMB.')
        else:
            target = root / 'data/lumaXMB/update-host.txt'
            payload = pairing_bytes(address, port, key)
            atomic(target, payload)
            if target.read_bytes() != payload:
                raise OSError('Pairing readback failed. Pair again before disconnecting USB.')
            else:
                return target
class UpdateServer:
    """Two immutable resources, bounded connections, no directory or file browsing."""
    def __init__(self, payload, meta, address, port, key, notify=lambda message: None):
        address = private_ipv4(address)
        pairing_bytes(address, port, key)
        if len(payload) != meta['size'] or hashlib.sha256(payload).hexdigest() != meta['sha']:
            raise ValueError('Package snapshot does not match the manifest.')
        else:
            signed = manifest(meta, key)
            stopped = threading.Event()
            slots = threading.BoundedSemaphore(4)
            class Handler(BaseHTTPRequestHandler):
                protocol_version = 'HTTP/1.0'
                def setup(self):
                    self.request.settimeout(8)
                    super().setup()
                def do_GET(self):
                    content = {'/manifest.txt': signed, '/package.vpk': payload}.get(self.path)
                    if content is None:
                        self.send_error(404)
                        return
                    else:
                        self.send_response(200)
                        self.send_header('Content-Length', str(len(content)))
                        self.send_header('Content-Type', 'application/octet-stream')
                        self.send_header('Cache-Control', 'no-store')
                        self.end_headers()
                        try:
                            last = (-1)
                            for start in range(0, len(content), 65536):
                                if stopped.is_set():
                                    return
                                else:
                                    self.wfile.write(content[start:start + 65536])
                                    percent = min(100, (start + 65536) * 100 // len(content))
                                    if self.path == '/package.vpk' and percent // 10 != last:
                                            notify(f'Sending to {self.client_address[0]}: {percent}%')
                                            last = percent // 10
                            if self.path == '/package.vpk':
                                notify('Sent. Wait for verification on Vita; this does not confirm installation.')
                            else:
                                notify('Vita requested the update manifest.')
                        except (OSError, TimeoutError):
                            notify('Transfer interrupted. Check Wi-Fi and check for the update again on Vita.')
                def log_message(self, *args):
                    return
            class Server(ThreadingHTTPServer):
                daemon_threads = True
                allow_reuse_address = False
                def process_request(self, request, address):
                    if stopped.is_set() or not slots.acquire(blocking=False):
                        request.close()
                        return
                    else:
                        try:
                            super().process_request(request, address)
                        except Exception:
                            slots.release()
                            raise
                def process_request_thread(self, request, address):
                    try:
                        super().process_request_thread(request, address)
                    finally:
                        slots.release()
            self.stopped = stopped
            self.http = Server((address, int(port)), Handler)
            self.thread = threading.Thread(target=self.http.serve_forever, kwargs={'poll_interval': 0.1}, daemon=True)
            self.thread.start()
    def close(self):
        self.stopped.set()
        self.http.shutdown()
        self.http.server_close()
        self.thread.join(timeout=2)
