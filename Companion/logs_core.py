"""Logs & diagnostics for crash reports and alpha testing.\n\nWhat lumaXMB and the Test Utility leave on the Vita, where, and what the companion can do with it:\n  ux0:/data/lumaXMB/logs/*            the app\'s per-feature logs (ftp, usb, installer, media, artwork,\n                                      glass-shader, system-ui, home-actions, hosted, spotify, movie-previews)\n                                      and usb-session.txt; each is capped by the app itself\n  ux0:/data/lumaXMB/diagnostics.txt   written when lumaXMB exits (the Test Utility copies it into its reports)\n  ux0:/data/lumaXMB/settings.txt/.bak the current look, favourites and collections\n  ux0:/data/lumaXMB/update-*.txt      staged-update record and pairing (the key is redacted in the bundle)\n  ux0:/data/psp2core-*.psp2dmp        HENkaku/taiHEN crash dumps, the file that explains a crash\n  ux0:/data/lumaXMB/home-test/**      the Test Utility\'s records and test reports (one level of folders)\n\nEverything here reads from the device. A pull copies the chosen files into a dated folder under the\nbundle root, verifies sizes, writes report.txt (device summary, companion version, file list with\nSHA-256) and manifest.json, adds the companion\'s own log and zips the folder for attaching to a report.\nRemoval is a separate, explicit step: only logs and crash dumps that were pulled, and only when the copy\non the Vita still hashes the same as the pulled one."""
from __future__ import annotations
import ctypes
import hashlib
import json
import os
import platform
import re
import sys
import time
import zipfile
from pathlib import Path
DATA = 'ux0:/data/lumaXMB'
LOGS = DATA + '/logs'
HOME_TEST = DATA + '/home-test'
DUMP_DIR = 'ux0:/data'
GROUPS = ('lumaXMB logs', 'Diagnostics & settings', 'Crash dumps', 'Test Utility')
REMOVABLE = (GROUPS[0], GROUPS[2])
TEXT_SUFFIXES = ('.log', '.txt', '.bak', '.json', '.ini', '.cfg')
VIEW_LIMIT = 65536
NOTES = {'diagnostics.txt': 'Written when lumaXMB exits', 'settings.txt': 'Current look, favourites, collections', 'settings.bak': 'Previous settings', 'update-ready.txt': 'Staged update record', 'update-host.txt': 'Pairing (key redacted in the bundle)', 'usb-session.txt': 'Last USB session report'}
def classify(name: str) -> str:
    low = name.lower()
    if low.endswith('.psp2dmp'):
        return 'dump'
    else:
        return 'text' if low.endswith(TEXT_SUFFIXES) else 'binary'
def inventory(target):
    """Everything worth pulling, as dicts (group, remote, name, size, kind, note), in a stable order."""
    items = []
    def add(group, remote, size, note=''):
        name = remote.rsplit('/', 1)[1]
        items.append(dict(group=group, remote=remote, name=name, size=size, kind=classify(name), note=note or NOTES.get(name, '')))
    def entries(folder):
        """(name, size, is_dir) rows from one listing; a missing folder is simply empty."""
        try:
            return target.listdir_ex(folder)
        except Exception:
            return []
    for n, size, d in entries(LOGS):
        if not d and '.' in n:
                add(GROUPS[0], f'{LOGS}/{n}', size)
    data = {n: size for n, size, d in entries(DATA) if not d}
    for n in ['diagnostics.txt', 'settings.txt', 'settings.bak', 'update-ready.txt', 'update-host.txt']:
        if n in data:
            add(GROUPS[1], f'{DATA}/{n}', data[n])
    for n, size, d in entries(DUMP_DIR):
        if not d and n.startswith('psp2core') and n.endswith('.psp2dmp'):
                    add(GROUPS[2], f'{DUMP_DIR}/{n}', size, 'HENkaku crash dump')
    for n, size, d in entries(HOME_TEST):
        remote = f'{HOME_TEST}/{n}'
        if d:
            for m, sub_size, sub_dir in entries(remote):
                if not sub_dir:
                    add(GROUPS[3], f'{remote}/{m}', sub_size)
        else:
            add(GROUPS[3], remote, size)
    return items
def redact(text: str) -> str:
    return re.sub('\\b[0-9a-f]{64}\\b', '<pairing key redacted>', text)
def tail(target, remote, limit=VIEW_LIMIT) -> str:
    """The end of a text file on the device, decoded for the viewer (pairing keys redacted)."""
    size = target.size_of(remote) or 0
    data = target.read(remote, max(limit, min(size, 1048576)))
    data = data[-limit:]
    text = data.decode('utf-8', 'replace')
    if len(data) < size:
        text = f'… (showing the last {len(data):,} of {size:,} bytes)\n' + text
    return redact(text)
def default_root() -> Path:
    """<Documents>/<app folder>/logs, resolving the real Documents folder:
    the Windows shell folder there, $XDG_DOCUMENTS_DIR (default ~/Documents)
    on Linux, ~/Documents elsewhere. The folder is 'lumaXMB Companion for
    Linux' on Linux and 'lumaXMB Companion' elsewhere."""
    folder = 'lumaXMB Companion for Linux' if sys.platform.startswith('linux') else 'lumaXMB Companion'
    if os.name == 'nt':
        try:
            buf = ctypes.create_unicode_buffer(1024)
            if ctypes.windll.shell32.SHGetFolderPathW(None, 5, None, 0, buf) == 0 and buf.value:
                return Path(buf.value) / folder / 'logs'
        except Exception:
            pass
    if sys.platform.startswith('linux'):
        documents = os.environ.get('XDG_DOCUMENTS_DIR') or str(Path.home() / 'Documents')
        return Path(documents) / folder / 'logs'
    return Path.home() / 'Documents' / folder / 'logs'
def sha256_file(path):
    h = hashlib.sha256()
    with Path(path).open('rb') as f:
        for block in iter(lambda: f.read(65536), b''):
            h.update(block)
    return h.hexdigest()
def pull(target, items, root, progress=lambda done, total: None, status=lambda text: None, info=None, companion_log=None, version='2.0'):
    """Copy items into <root>/<stamp>-<usb|ftp>/vita/<device path>, verify sizes, write report.txt and\n    manifest.json, add the companion log, zip the folder. Returns dict(folder, zip, report, files)."""
    stamp = time.strftime('%Y-%m-%d_%H%M%S')
    kind = 'usb' if getattr(target, 'kind', '') == 'USB' else 'ftp'
    folder = Path(root) / f'{stamp}-{kind}'
    folder.mkdir(parents=True, exist_ok=False)
    total = sum((i['size'] for i in items)) or 1
    moved = 0
    pulled = []
    for it in items:
        status(f"Pulling {it['name']}…")
        local = folder / 'vita' / Path(*it['remote'][5:].split('/'))
        local.parent.mkdir(parents=True, exist_ok=True)
        def step(n, it=it):
            nonlocal moved
            moved += n
            progress(min(moved, total), total)
        target.get_file(it['remote'], local, step)
        size = local.stat().st_size
        if size != it['size'] and size != target.size_of(it['remote']):
            raise OSError(f"{it['name']}: {size} bytes arrived, the Vita reports {it['size']}; the bundle was not completed")
        else:
            sha = sha256_file(local)
            redacted = False
            if it['name'] == 'update-host.txt':
                local.write_text(redact(local.read_text('utf-8', 'replace')), encoding='utf-8')
                redacted = True
            pulled.append(dict(it, local=str(local), sha256=sha, redacted=redacted))
    info = info or {}
    lines = [f'lumaXMB log bundle  {stamp}', f'Companion {version} on {platform.platform()}', f"Transport: {getattr(target, 'name', target.kind)}", '']
    inst = info.get('installed') or {}
    lines.append('Installed on the Vita: ' + (', '.join((f'{k} {v}' for k, v in inst.items())) or 'none of the lumaXMB apps'))
    lines.append('Pairing: ' + ('paired with this PC' if info.get('paired') else 'paired with another PC or key' if info.get('paired_other') else 'not paired'))
    if info.get('look_text'):
        lines.append('Current look: ' + info['look_text'])
    lines += ['', 'Files (SHA-256 of the copy as pulled; update-host.txt is redacted in the bundle):']
    for p in pulled:
        lines.append(f"  {p['remote']}  {p['size']:>10} B  {p['sha256']}" + ('  [key redacted]' if p['redacted'] else ''))
    missing = [g for g in GROUPS if not any((p['group'] == g for p in pulled))]
    if missing:
        lines += ['', 'Nothing found for: ' + ', '.join(missing)]
    lines += ['', 'Crash dumps (psp2core-*.psp2dmp) are HENkaku core dumps; open them with vita-parse-core against the matching eboot to see where the crash happened.', 'ur0:/data/lumaXMB/usb-handoff.log is on the system partition and is not pulled.']
    report = folder / 'report.txt'
    report.write_text('\n'.join(lines) + '\n', encoding='utf-8')
    if companion_log and Path(companion_log).is_file():
            try:
                text = Path(companion_log).read_text('utf-8', 'replace').splitlines()[(-400):]
                (folder / 'companion.log').write_text('\n'.join(text) + '\n', encoding='utf-8')
            except OSError:
                pass
    (folder / 'manifest.json').write_text(json.dumps(dict(stamp=stamp, transport=kind, companion=version, files=pulled, device=info), indent=2, default=str), encoding='utf-8')
    zip_path = Path(root) / f'lumaXMB-logs-{stamp}-{kind}.zip'
    with zipfile.ZipFile(zip_path, 'w', zipfile.ZIP_DEFLATED) as z:
        for p in sorted(folder.rglob('*')):
            if p.is_file():
                z.write(p, p.relative_to(folder).as_posix())
    status(f'Bundle ready: {zip_path.name}')
    return dict(folder=str(folder), zip=str(zip_path), report=str(report), files=pulled)
def remove_pulled(target, pulled):
    """Delete logs and crash dumps that were pulled, each only if the Vita\'s copy still hashes the same."""
    removed, skipped = ([], [])
    for p in pulled:
        if p['group'] not in REMOVABLE or p.get('redacted'):
            skipped.append(p['name'])
        else:
            if target.size_of(p['remote']) is not None:
                if target.sha256(p['remote']) != p['sha256']:
                    raise OSError(f"{p['name']} changed on the Vita since it was pulled; nothing more was removed")
                else:
                    target.remove(p['remote'])
                    removed.append(p['remote'])
    return (removed, skipped)