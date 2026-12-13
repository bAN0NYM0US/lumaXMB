#!/usr/bin/env python3
"""Regenerate assets/bundle/manifest.json hashes after editing/repacking
the bundled packages. Reads the existing manifest, recomputes for each
package: size, unpacked (sum of entry sizes), sha256 of the .vpk file, and
eboot_sha256 from its eboot.bin entry. Resources entry is refreshed too.
Usage: update_bundle_manifest.py <vpk-src-dir>
"""
import hashlib, json, sys, zipfile
from pathlib import Path

def sha_bytes(b): return hashlib.sha256(b).hexdigest()

def main(src: Path):
    man_path = src / "assets/bundle/manifest.json"
    man = json.loads(man_path.read_text())
    for pkg in man.get("packages", []):
        vpk = src / pkg["archive"]
        with zipfile.ZipFile(vpk) as z:
            pkg["size"] = vpk.stat().st_size
            pkg["unpacked"] = sum(i.file_size for i in z.infolist())
            pkg["sha256"] = sha_bytes(vpk.read_bytes())
            pkg["eboot_sha256"] = sha_bytes(z.read("eboot.bin"))
        print(pkg["title"], pkg["version"], pkg["size"], pkg["sha256"][:12])
    res = man.get("resources")
    if res:
        rp = src / res["archive"]
        with zipfile.ZipFile(rp) as z:
            res["size"] = rp.stat().st_size
            res["unpacked"] = sum(i.file_size for i in z.infolist())
            res["sha256"] = sha_bytes(rp.read_bytes())
            res["files"] = [
                {"name": i.filename, "size": i.file_size,
                 "sha256": sha_bytes(z.read(i.filename))}
                for i in z.infolist() if not i.is_dir()
            ]
        print("resources", res["size"], res["sha256"][:12], f"({len(res['files'])} files)")
    man_path.write_text(json.dumps(man, indent=2) + "\n")
    print("wrote", man_path)

if __name__ == "__main__":
    main(Path(sys.argv[1]))
