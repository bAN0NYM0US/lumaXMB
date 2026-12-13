#!/usr/bin/env python3
"""Pack/unpack a PS Vita .vpk (a zip archive) — stdlib only, macOS + Linux.

Usage:
  make_vpk.py pack   <src-dir> <out.vpk>
  make_vpk.py verify <orig.vpk> <candidate.vpk>
"""
import hashlib, sys, zipfile
from pathlib import Path

def sha(p: Path) -> str:
    return hashlib.sha256(p.read_bytes()).hexdigest()

def pack(src: Path, out: Path):
    files = sorted(p for p in src.rglob("*") if p.is_file())
    with zipfile.ZipFile(out, "w", zipfile.ZIP_DEFLATED, compresslevel=6) as z:
        for p in files:
            # Deterministic entries: fixed timestamp/permissions so the same
            # contents pack to identical bytes on any machine/clone time.
            zi = zipfile.ZipInfo(p.relative_to(src).as_posix(), date_time=(2026, 1, 1, 0, 0, 0))
            zi.compress_type = zipfile.ZIP_DEFLATED
            zi.external_attr = 0o644 << 16
            z.writestr(zi, p.read_bytes(), compresslevel=6)
    print(f"packed {len(files)} files -> {out} ({out.stat().st_size} bytes)")

def inventory(vpk: Path):
    inv = {}
    with zipfile.ZipFile(vpk) as z:
        for name in z.namelist():
            data = z.read(name)
            inv[name] = (len(data), hashlib.sha256(data).hexdigest())
    return inv

def verify(a: Path, b: Path):
    ia, ib = inventory(a), inventory(b)
    ok = True
    for name in sorted(set(ia) | set(ib)):
        if ia.get(name) != ib.get(name):
            ok = False
            print("DIFF", name, ia.get(name), ib.get(name))
    print("IDENTICAL CONTENTS" if ok else "CONTENTS DIFFER", f"({len(ia)} vs {len(ib)} files)")
    return 0 if ok else 1

if __name__ == "__main__":
    cmd = sys.argv[1]
    if cmd == "pack":
        pack(Path(sys.argv[2]), Path(sys.argv[3]))
    elif cmd == "verify":
        raise SystemExit(verify(Path(sys.argv[2]), Path(sys.argv[3])))
    else:
        raise SystemExit(__doc__)
