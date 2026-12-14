# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'companion_core.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""Bounded theme packs and paired local updates. No access to personal libraries."""
from pathlib import Path, PurePosixPath
import hashlib
import hmac
import io
import ipaddress
import json
import os
import secrets
import shutil
import socket
import struct
import threading
import wave
import zipfile
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from PIL import Image, ImageOps
LIMIT = 134217728
ICONS = ['menu_user', 'settings', 'images', 'musics', 'movies', 'controller', 'run', 'menu_network', 'discord_concept', 'favorites']
SOUNDS = ['navigate', 'confirm', 'back', 'favorite', 'error', 'startup', 'glass', 'chamber', 'ion', 'sunrise', 'return', 'open', 'close', 'launch', 'pause', 'resume', 'ps3-startup', 'ps3-video-boot', 'orbit-satellite', 'halo-glass-wake', 'ps4-return', 'deep-night-mode', 'float-blue-hour', 'orbit-subtle', 'open-subtle', 'return-subtle', 'orbit-bright', 'open-bright', 'return-bright', 'orbit-deep', 'open-deep', 'return-deep', 'usb-connected']
import sys as _sys
SCHEMA_PATH = Path(getattr(_sys, '_MEIPASS', Path(__file__).parent)) / 'schema.json'
def atomic(path, data):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_name(path.name + '.new')
    with temp.open('wb') as f:
        f.write(data)
        f.flush()
        os.fsync(f.fileno())
    os.replace(temp, path)
def sfo_strings(data):
    if len(data) < 20 or data[:4] != b'\x00PSF':
        raise ValueError('Invalid package metadata')
    else:
        _, _, keys, values, count = struct.unpack_from('<5I', data)
        if count > 128 or 20 + count * 16 > len(data):
            raise ValueError('Invalid metadata table')
        else:
            result = {}
            for i in range(count):
                key, fmt, length, cap, offset = struct.unpack_from('<HHIII', data, 20 + i * 16)
                if keys + key >= len(data) or values + offset + length > len(data) or length > cap:
                    raise ValueError('Invalid metadata range')
                else:
                    end = data.find(b'\x00', keys + key)
                    if end < 0:
                        raise ValueError('Invalid metadata key')
                    else:
                        if fmt == 516:
                            result[data[keys + key:end].decode('ascii')] = data[values + offset:values + offset + length].rstrip(b'\x00').decode('utf-8')
            return result
def safe_entries(z, limit=LIMIT):
    entries = z.infolist()
    seen = set()
    total = 0
    if len(entries) > 8192:
        raise ValueError('Too many archive entries')
    else:
        for e in entries:
            p = PurePosixPath(e.filename)
            if not e.filename or e.orig_filename != e.filename or p.is_absolute() or ('..' in p.parts) or ('\\' in e.filename) or (':' in e.filename) or any((ord(ch) < 32 for ch in e.filename)) or (e.external_attr >> 16 & 61440 == 40960):
                raise ValueError('Unsafe archive path')
            else:
                name = e.filename.casefold().rstrip('/')
                if name in seen:
                    raise ValueError('Duplicate archive path')
                else:
                    seen.add(name)
                    total += e.file_size
                    if total > limit or e.flag_bits & 1:
                        raise ValueError('Archive exceeds budget or is encrypted')
        return total
def inspect_vpk(path):
    path = Path(path)
    if not 0 < path.stat().st_size <= LIMIT:
        raise ValueError('Package exceeds 128 MiB')
    with zipfile.ZipFile(path) as z:
        unpacked = safe_entries(z)
        if z.getinfo('sce_sys/param.sfo').file_size > 16384:
            raise ValueError('Metadata too large')
        meta = sfo_strings(z.read('sce_sys/param.sfo'))
        if meta.get('TITLE_ID') != 'LUMAXMB01' or 'eboot.bin' not in z.namelist():
            raise ValueError('Choose a lumaXMB package, not a plugin or another app')
        v = meta.get('APP_VER', '')
        if len(v) != 5 or v[2] != '.' or (not (v[:2] + v[3:]).isdigit()):
            raise ValueError('Invalid version')
        if z.testzip():
            raise ValueError('Package CRC verification failed')
    return dict(version=v, size=path.stat().st_size, unpacked=unpacked, sha=hashlib.sha256(path.read_bytes()).hexdigest())
def manifest(meta, key):
    body = f"LUMA_UPDATE 1\nTITLE LUMAXMB01\nVERSION {meta['version']}\nSIZE {meta['size']}\nUNPACKED {meta['unpacked']}\nSHA256 {meta['sha']}\nPATH /package.vpk\n".encode()
    return body + b'MAC ' + hmac.new(key, body, hashlib.sha256).hexdigest().encode() + b'\n'
def private_ipv4(value):
    ip = ipaddress.IPv4Address(value)
    if not any((ip in ipaddress.ip_network(n) for n in ['10.0.0.0/8', '172.16.0.0/12', '192.168.0.0/16'])):
        raise ValueError('Choose this PC’s private LAN IPv4 address')
    else:
        return str(ip)
class UpdateServer:
    def __init__(self, path, address, port, key):
        self.address = private_ipv4(address)
        self.port = int(port)
        if not 1024 <= self.port <= 65535:
            raise ValueError('Port must be 1024–65535')
        self.meta = inspect_vpk(path)
        payload = Path(path).read_bytes()
        signed = manifest(self.meta, key)
        if hashlib.sha256(payload).hexdigest() != self.meta['sha']:
            raise ValueError('Package changed during verification')
        class Handler(BaseHTTPRequestHandler):
            def do_GET(self):
                content = {'/manifest.txt': signed, '/package.vpk': payload}.get(self.path)
                if content is None:
                    self.send_error(404)
                    return
                self.send_response(200)
                self.send_header('Content-Length', str(len(content)))
                self.send_header('Cache-Control', 'no-store')
                self.end_headers()
                try:
                    self.wfile.write(content)
                except (BrokenPipeError, ConnectionResetError):
                    return None
            def log_message(self, *args):
                return
        self.http = ThreadingHTTPServer((self.address, self.port), Handler)
        self.http.daemon_threads = True
        self.thread = threading.Thread(target=self.http.serve_forever, daemon=True)
        self.thread.start()
    def close(self):
        self.http.shutdown()
        self.http.server_close()
        self.thread.join(timeout=2)
def pair_usb(root, address, port, key):
    root = Path(root).resolve()
    private_ipv4(address)
    if not (root / 'app').is_dir() or not (root / 'data').is_dir():
        raise ValueError('Select the VitaShell USB storage root containing app and data')
    if not 1024 <= int(port) <= 65535 or len(key) != 32:
        raise ValueError('Invalid pairing settings')
    atomic(root / 'data/lumaXMB/update-host.txt', f'http://{address}:{int(port)} {key.hex()}\n'.encode())
def icon_bytes(path):
    with Image.open(path) as im:
        if im.width * im.height > 16000000:
            raise ValueError('Icon image too large')
        else:
            im = ImageOps.contain(im.convert('RGBA'), (112, 112), Image.Resampling.LANCZOS)
            out = Image.new('RGBA', (128, 128))
            out.alpha_composite(im, ((128 - im.width) // 2, (128 - im.height) // 2))
            b = io.BytesIO()
            out.save(b, format='PNG')
            return b.getvalue()
def sound_bytes(path):
    with wave.open(str(path), 'rb') as w:
        if w.getsampwidth() != 2 or w.getnchannels() not in (1, 2) or w.getframerate() not in (44100, 48000) or (w.getcomptype() != 'NONE'):
            raise ValueError('Use a 16-bit PCM WAV, 44.1 or 48 kHz, mono/stereo')
        else:
            if w.getnframes() / w.getframerate() > 20:
                raise ValueError('System sound must be at most 20 seconds')
    data = Path(path).read_bytes()
    if len(data) > 4194304:
        raise ValueError('Sound exceeds 4 MiB')
    else:
        return data
def preset_bytes(name, values, prefs=None):
    if not name.strip() or len(name.encode()) >= 128 or any((ord(c) < 32 for c in name)):
        raise ValueError('Choose a short preset name')
    body = f'LUMA_PRESET 2\nN {name.encode().hex()}\nP ' + ' '.join(map(str, prefs or [52, 1, 1, 0, 1, 1])) + '\nV ' + str(len(values)) + ' ' + ' '.join(map(str, values)) + '\nB -\nW -\n'
    h = 2166136261
    for b in body.encode():
        h = (h ^ b) * 16777619 & 4294967295
    return (body + f'Z {h:08x}\n').encode()
DEFAULT_PREFS = [52, 1, 1, 0, 1, 1]
def build_pack(path, name, slot, values, icons, sounds, prefs=None):
    slot = int(slot)
    prefs = [int(x) for x in prefs or DEFAULT_PREFS]
    if len(prefs) != 6:
        raise ValueError('Preferences must have six values')
    if not 1 <= slot <= 16:
        raise ValueError('Choose slot 1–16')
    if any((k not in ICONS for k in icons)) or any((k not in SOUNDS for k in sounds)):
        raise ValueError('Unknown asset slot')
    payload = {'pack.txt': f'LUMA_THEME 1\n{name.strip()}\n'.encode(), 'preset.lxp': preset_bytes(name, values, prefs), 'project.json': json.dumps(dict(schema=1, name=name, slot=slot, values=values, prefs=prefs), indent=2).encode()}
    for k, p in icons.items():
        payload[f'icons/{k}.png'] = icon_bytes(p)
    for k, p in sounds.items():
        payload[f'sounds/{k}.wav'] = sound_bytes(p)
    if sum(map(len, payload.values())) > 33554432:
        raise ValueError('Theme exceeds 32 MiB')
    output = io.BytesIO()
    with zipfile.ZipFile(output, 'w', zipfile.ZIP_DEFLATED) as z:
        for k, b in payload.items():
            z.writestr(k, b)
    atomic(path, output.getvalue())
def read_pack(path):
    with zipfile.ZipFile(path) as z:
        safe_entries(z, 33554432)
        allowed = {'project.json', 'preset.lxp', 'pack.txt'} | {f'icons/{k}.png' for k in ICONS} | {f'sounds/{k}.wav' for k in SOUNDS}
        if set(z.namelist()) - allowed:
            raise ValueError('Pack contains unsupported files')
        data = {n: z.read(n) for n in z.namelist()}
    project = json.loads(data['project.json'])
    if project.get('schema') != 1 or not 1 <= project.get('slot', 0) <= 16:
        raise ValueError('Unsupported pack version')
    schema = json.loads(SCHEMA_PATH.read_text(encoding='utf-8-sig'))
    if len(project.get('values', [])) != len(schema['fields']):
        raise ValueError('Pack targets another settings schema')
    for f, v in zip(schema['fields'], project['values']):
        if type(v) is not int or not f['min'] <= v <= f['max']:
            raise ValueError('Setting outside supported range')
    pack_index = next((f['index'] for f in schema['fields'] if f['key'] == 'VP_THEME_PACK'))
    if project['values'][pack_index] != project['slot']:
        raise ValueError('Asset slot/preset mismatch')
    prefs = project.get('prefs', DEFAULT_PREFS)
    if not isinstance(prefs, list) or len(prefs) != 6 or any((type(x) is not int for x in prefs)):
        raise ValueError('Invalid preferences')
    if data['preset.lxp'] != preset_bytes(project['name'], project['values'], prefs):
        raise ValueError('Preset/project mismatch')
    if data['pack.txt'] != f"LUMA_THEME 1\n{project['name'].strip()}\n".encode():
        raise ValueError('Pack identity mismatch')
    for n, b in data.items():
        if n.startswith('icons/'):
            with Image.open(io.BytesIO(b)) as im:
                if im.format != 'PNG' or im.size != (128, 128):
                    raise ValueError('Invalid icon dimensions')
                im.verify()
        if n.startswith('sounds/'):
            with wave.open(io.BytesIO(b), 'rb') as w:
                if w.getsampwidth() != 2 or w.getnchannels() not in (1, 2) or w.getframerate() not in (44100, 48000) or (w.getnframes() / w.getframerate() > 20):
                    raise ValueError('Invalid sound')
                if len(w.readframes(w.getnframes())) != w.getnframes() * w.getnchannels() * 2:
                    raise ValueError('Truncated sound')
    return (project, data)
def install_pack_target(path, target):
    """Install a pack through a transport.Target (USB drive or Vita FTP), verified file by file.\n    Writes only ux0:/data/lumaXMB/themes/NN and the reserved preset f00000NN; never overwrites a slot."""
    project, data = read_pack(path)
    slot = project['slot']
    base = 'ux0:/data/lumaXMB'
    final = f'{base}/themes/{slot:02d}'
    staging = final + '.incoming'
    if target.is_dir(final) or target.exists(final + '/pack.txt'):
        raise ValueError(f'Slot {slot} is occupied. Choose an empty slot; existing packs are preserved')
    else:
        preset = f'{base}/presets/{4026531840 + slot:08x}.lxp'
        if target.exists(preset):
            raise ValueError(f'Reserved preset ID for slot {slot} exists; existing preset preserved')
        else:
            for name, b in data.items():
                if name == 'preset.lxp':
                    continue
                else:
                    target.put_bytes(b, f'{staging}/{name}')
            target.rename(staging, final)
            target.put_bytes(data['preset.lxp'], preset)
            return final
DATA_DIR = 'ux0:/data/lumaXMB'
SETTINGS_FILE = DATA_DIR + '/settings.txt'
SETTINGS_BACKUP = DATA_DIR + '/settings.bak'
PRESETS_DIR = DATA_DIR + '/presets'
def _schema():
    return json.loads(SCHEMA_PATH.read_text(encoding='utf-8-sig'))
def parse_vita_look(text, schema=None):
    """Parse a settings.txt record like worker.c: preferences from line 1 (defaults when fewer than three
    numbers), visual values from the first V<n> line with the same clamping and the same fill-ins for short
    or older records. Returns dict(prefs, values, version, parsed, background, photo, setup_done)."""
    schema = schema or _schema()
    fields = schema['fields']
    index = {f['key']: f['index'] for f in fields}
    lines = text.replace('\r', '').split('\n')
    prefs = list(DEFAULT_PREFS)
    try:
        head = [int(x) for x in lines[0].split()[:6]]
    except (ValueError, IndexError):
        head = []
    if len(head) >= 3:
        prefs = (head + prefs[len(head):])[:6]
        palettes = SCHEMA_PATH.with_name('palettes.json')
        theme_count = len(json.loads(palettes.read_text(encoding='utf-8-sig'))['themes']) if palettes.is_file() else 116
        if not 0 <= prefs[0] < theme_count:
            prefs[0] = 0
        prefs[1] = int(bool(prefs[1]))
        prefs[2] = int(bool(prefs[2]))
        if not 0 <= prefs[3] <= 2:
            prefs[3] = 0
        if not 0 <= prefs[4] <= 2:
            prefs[4] = 1
        if not 0 <= prefs[5] <= 2:
            prefs[5] = 1
    values = [f['default'] for f in fields]
    version = 0
    parsed = 0
    background = ''
    photo = ''
    setup_done = None
    for line in lines[1:]:
        if line.startswith('B '):
            background = line[2:]
            continue
        if line.startswith('W '):
            photo = line[2:]
            continue
        if line in ('U 0', 'U 1'):
            setup_done = line == 'U 1'
            continue
        if version:
            continue
        if len(line) > 2 and line[0] == 'V':
            head_len = 4 if line[1:3].isdigit() and line[3:4] == ' ' else 3 if line[1].isdigit() and line[2:3] == ' ' else 0
            if not head_len:
                continue
            version = int(line[1:head_len - 1])
            if version < 4:
                version = 0
                continue
            for i, tok in enumerate(line[head_len:].split()):
                if i >= len(fields):
                    break
                try:
                    n = int(tok)
                except ValueError:
                    break
                f = fields[i]
                if version < 24 and f['key'] == 'VP_WAVE_FPS' and 2 <= n <= 3:
                    n = 1
                hi = 6 if version < 18 and f['key'] == 'VP_AMBIENCE_TRACK' else f['max']
                values[i] = f['min'] if n < f['min'] else hi if n > hi else n
                parsed = i + 1
    def fill(key, value):
        if key in index and parsed <= index[key]:
            values[index[key]] = value
    fill('VP_SOUND_LAUNCH', -1)
    fill('VP_PLAYBACK_REFLECTION', 25)
    fill('VP_PLAYBACK_SHADOW', 45)
    fill('VP_WAVE_FPS', 0)
    fill('VP_XMB_LAYOUT', 0)
    fill('VP_GLOBAL_PRESET', -1)
    if 'VP_RENDER_QUALITY' in index and parsed <= index['VP_RENDER_QUALITY']:
        values[index['VP_RENDER_QUALITY']] = 1 if values[index.get('VP_WAVE_DETAIL', index['VP_RENDER_QUALITY'])] else 0
    if 'VP_ANIMATION_COLOR_MODE' in index and parsed <= index['VP_ANIMATION_COLOR_MODE']:
        values[index['VP_ANIMATION_COLOR_MODE']] = values[index['VP_BG_COLOR_MODE']]
    if version and version < 18:
        t = values[index['VP_AMBIENCE_TRACK']]
        values[index['VP_AMBIENCE_TRACK']] = 0 if t in (3, 6) else t - 1 if t > 3 else t
        if values[index['VP_INTRO_MS']] == 7400:
            values[index['VP_INTRO_MS']] = 8800
        values[index['VP_BG_SOURCE']] = 1 if values[index['VP_WALLPAPER']] else 0
        values[index['VP_BG_COLOR_MODE']] = 0
    if version and version < 5 and values[index['VP_SPACING']] == 116:
        values[index['VP_SPACING']] = 112
    for f, v in zip(fields, values):
        if not f['min'] <= v <= f['max']:
            raise ValueError('Setting outside supported range after migration')
    return dict(prefs=prefs, values=values, version=version, parsed=parsed, background=background, photo=photo, setup_done=setup_done)
def read_vita_look(target):
    """The current look from the connected Vita (settings.txt, else its backup). Read-only."""
    for remote in (SETTINGS_FILE, SETTINGS_BACKUP):
        if target.exists(remote):
            data = target.read(remote, 1048576)
            look = parse_vita_look(data.decode('utf-8', 'replace'))
            if not look['version']:
                raise ValueError('The settings file on the Vita has no visual record yet; open lumaXMB once so it writes one')
            else:
                look['source'] = remote
                return look
    raise ValueError('No lumaXMB settings on this Vita yet (ux0:/data/lumaXMB/settings.txt). Run lumaXMB once first')
def preset_name_of(data):
    for line in data.decode('utf-8', 'replace').split('\n')[1:3]:
        if line.startswith('N '):
            h = line[2:].strip()
            if h == '-':
                return ''
            try:
                return bytes.fromhex(h).decode('utf-8', 'replace')
            except ValueError:
                return ''
    return ''
def list_presets(target):
    """[(id, name)] for the named presets on the Vita, as its catalog lists them (unreadable ones skipped)."""
    out = []
    for n in target.listdir(PRESETS_DIR):
        if len(n) != 12 or not n.endswith('.lxp'):
            continue
        else:
            pid = n[:8]
            if any((c not in '0123456789abcdef' for c in pid)):
                continue
            try:
                out.append((pid, preset_name_of(target.read(f'{PRESETS_DIR}/{n}', 65536))))
            except Exception:
                pass
    return sorted(out)
def free_preset_id(taken):
    """The lowest free 8-hex id from 1, below the f00000NN range the theme packs reserve."""
    used = {int(t, 16) for t in taken}
    n = 1
    while n in used:
        n += 1
    if n >= 4026531840:
        raise ValueError('No free preset id')
    else:
        return f'{n:08x}'
def save_preset_target(target, name, values, prefs):
    """Save the design as a named preset on the Vita, where Themes & presets > Load named configuration\n    lists it. Never overwrites: a new id is chosen and a duplicate name is refused, as the console does."""
    name = name.strip()
    existing = list_presets(target)
    if any((n == name for _, n in existing)):
        raise ValueError(f'A preset called “{name}” is already on the Vita; choose another name')
    else:
        pid = free_preset_id([i for i, _ in existing])
        remote = f'{PRESETS_DIR}/{pid}.lxp'
        if target.exists(remote):
            raise ValueError('Preset id collision; try again')
        else:
            target.put_bytes(preset_bytes(name, values, prefs), remote)
            return pid
def version_tuple(v):
    try:
        return tuple((int(x) for x in str(v).split('.')))
    except ValueError:
        return ()
def version_advice(installed, chosen):
    """How a chosen package relates to what the Vita has: \'newer\', \'same\', \'older\' or None when unknown."""
    a, b = (version_tuple(installed), version_tuple(chosen))
    if not a or not b:
        return None
    else:
        return 'newer' if b > a else 'same' if b == a else 'older'
def install_pack_usb(path, root):
    from transport import UsbTarget
    root = Path(root).resolve()
    if not (root / 'app').is_dir() or not (root / 'data').is_dir():
        raise ValueError('Choose VitaShell USB root')
    else:
        return install_pack_target(path, UsbTarget(root))
def install_pack_ftp(path, host, port=1337):
    from transport import FtpTarget
    target = FtpTarget(host, int(port), timeout=30)
    try:
        return install_pack_target(path, target)
    finally:
        target.close()
