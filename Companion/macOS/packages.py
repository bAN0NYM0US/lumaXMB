# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'packages.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""Package identification and device installation for the Install tab.\n\nThree lumaXMB packages are recognised by TITLE_ID. All of them are copied to\nux0:/data/install/ (never the storage root) with read-back verification. The\nmain application can additionally be *staged* for the Test Utility\'s\n\"Install staged XMB update\" action: the companion owns the Wi-Fi pairing key,\nso it writes the same HMAC-signed record lumaXMB\'s downloader would write\n(src/update_protocol.h), and the utility re-verifies everything on the Vita\nbefore promoting. Nothing here installs anything by itself."""
from __future__ import annotations
import hashlib
import io
import zipfile
from dataclasses import dataclass
from pathlib import Path
from typing import Dict, List, Optional
import updater_core
from transport import APP_DATA, INSTALL_DIR, Target, check_remote
KNOWN = {'LUMAXMB01': ('lumaXMB', 'Main application. Stage it for the Test Utility, or install from VitaShell.'), 'LUMAHOME1': ('lumaXMB Test Utility', 'Installs from VitaShell (first time) or over its previous version.'), 'LUMAPSP01': ('lumaXMB PSP Utility', 'Installs from VitaShell.')}
UPDATE_PACKAGE = 'ux0:/data/install/lumaXMB-update.vpk'
UPDATE_RECORD = f'{APP_DATA}/update-ready.txt'
UPDATE_HOST = f'{APP_DATA}/update-host.txt'
LIMIT = updater_core.LIMIT
@dataclass
class Package:
    path: Path
    title_id: str
    title: str
    version: str
    size: int
    sha256: str
    unpacked: int
    kind: str
    note: str
    @property
    def remote(self) -> str:
        return f'{INSTALL_DIR}/{safe_name(self.path.name)}'
    @property
    def label(self) -> str:
        return f'{self.title} {self.version}'
def safe_name(name: str) -> str:
    cleaned = ''.join((c if c.isalnum() or c in '._-' else '-' for c in name))
    if not cleaned.lower().endswith('.vpk'):
        cleaned += '.vpk'
    return cleaned[:96]
def inspect(path: Path) -> Package:
    """Validate the archive like the Wi-Fi updater does, for any lumaXMB title."""
    path = Path(path)
    data = path.read_bytes()
    if not 0 < len(data) <= LIMIT:
        raise ValueError('Choose a VPK no larger than 128 MiB.')
    if not zipfile.is_zipfile(io.BytesIO(data)):
        raise ValueError(f'{path.name} is not a VPK (zip) file.')
    with zipfile.ZipFile(io.BytesIO(data)) as z:
        names = z.namelist()
        if 'sce_sys/param.sfo' not in names or 'eboot.bin' not in names:
            raise ValueError('Not a Vita package: sce_sys/param.sfo or eboot.bin is missing.')
        meta = updater_core.sfo_strings(z.read('sce_sys/param.sfo'))
        total = sum((e.file_size for e in z.infolist()))
        if z.testzip():
            raise ValueError('Package CRC verification failed.')
    title_id = meta.get('TITLE_ID', '')
    version = meta.get('APP_VER', '')
    if title_id in KNOWN:
        title, note = KNOWN[title_id]
    else:
        title, note = (meta.get('TITLE', path.stem) or path.stem, 'Not a lumaXMB package; it is copied, nothing more.')
    kind = {'LUMAXMB01': 'app', 'LUMAHOME1': 'utility', 'LUMAPSP01': 'psp'}.get(title_id, 'other')
    return Package(path, title_id, title, version, len(data), hashlib.sha256(data).hexdigest(), total, kind, note)
def scan_folder(folder: Path) -> List[Package]:
    out = []
    for p in sorted(Path(folder).glob('*.vpk')):
        try:
            out.append(inspect(p))
        except (ValueError, OSError, zipfile.BadZipFile):
            pass
    return out
def installed_versions(target: Target) -> Dict[str, str]:
    """TITLE_ID -> APP_VER for lumaXMB apps installed on the Vita (ux0:/app/<id>/sce_sys/param.sfo)."""
    found = {}
    for title_id in KNOWN:
        try:
            data = target.read(f'ux0:/app/{title_id}/sce_sys/param.sfo', 16384)
            found[title_id] = updater_core.sfo_strings(data).get('APP_VER', '?')
        except Exception:
            pass
    return found
def existing_installers(target: Target) -> List[str]:
    return [n for n in target.listdir(INSTALL_DIR) if n.lower().endswith('.vpk')]
def copy_package(target: Target, package: Package, progress) -> str:
    """Copy to ux0:/data/install/<name>.vpk with verification. Returns the device path."""
    target.put_file(package.path, package.remote, progress, expected_sha=package.sha256)
    return package.remote
def stage_update(target: Target, package: Package, key: bytes, progress) -> str:
    """Write lumaXMB-update.vpk and the signed update-ready.txt for the Test Utility.\n\n    Requires a pairing file on the Vita written with the same key (Pair via USB,\n    or the Wi-Fi tab\'s pairing); the utility refuses records signed with another key."""
    if package.kind != 'app':
        raise ValueError('Only the main lumaXMB application can be staged for the Test Utility.')
    else:
        payload, meta = updater_core.snapshot_package(package.path)
        if meta['sha'] != package.sha256:
            raise ValueError('Package changed since it was inspected; choose it again.')
        else:
            host_line = target.read(UPDATE_HOST, 512) if target.exists(UPDATE_HOST) else b''
            if key.hex().encode() not in host_line:
                raise ValueError('This Vita is not paired with this PC\'s key. Use \'Pair this Vita\' first (USB or Wi-Fi), then stage again. Pairing writes only update-host.txt.')
            else:
                try:
                    target.remove(UPDATE_RECORD)
                except Exception:
                    pass
                target.put_file(package.path, UPDATE_PACKAGE, progress, expected_sha=package.sha256)
                record = updater_core.manifest(meta, key)
                target.put_bytes(record, UPDATE_RECORD)
                return UPDATE_PACKAGE
def pair_target(target: Target, address: str, port: int, key: bytes) -> str:
    """Write update-host.txt over the active transport (the Wi-Fi updater only pairs over USB)."""
    payload = updater_core.pairing_bytes(address, port, key)
    if not target.exists('ux0:/app/LUMAXMB01/sce_sys/param.sfo'):
        raise ValueError('lumaXMB is not installed on this Vita yet; install the main VPK from VitaShell first.')
    else:
        target.put_bytes(payload, UPDATE_HOST)
        return UPDATE_HOST
def remove_installer(target: Target, name: str, keep: List[str]) -> None:
    """Delete an older installer from ux0:/data/install only, never anything else."""
    remote = check_remote(f'{INSTALL_DIR}/{name}')
    if not name.lower().endswith('.vpk') or '/' in name or name in keep:
        raise ValueError('Only other .vpk files inside ux0:/data/install can be removed.')
    else:
        target.remove(remote)