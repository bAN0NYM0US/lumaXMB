#!/usr/bin/env bash
# Build Installer 2.59 (one unified build) from this tree.
# 2.59 = 2.58 + Enso 3.60 install fix: the 3.60 firmware-gate literal
# slot (and its beq) are overwritten by seg2 relocations at load, so
# the gate compare now runs in a cave against the immediate; the
# installer/copies then select the 3.60 boot module (d14b) on 3.60
# and the 3.65 module (bc82) unchanged on 3.65. See reports/UPDATE-2.59.md.
# Works on macOS and Linux. Requires: python3 (stdlib), curl, unzip.
#
# Payload notes:
#   vpk-src/assets/bundle/resources.zip   (fetched, hash-verified;
#                                          unchanged since 2.55)
#   inner-src/LUMAXMB01/eboot.bin         (committed patched frontend ELF
#                                          payload, hash-verified)
#   vpk-src/assets/bundle/LUMAXMB01.vpk   (built deterministically
#                                          from inner-src/, hash-verified)
# First build downloads the alpha-2.57 release VPK into .cache/ for
# resources.zip; later builds are offline. Packing is deterministic
# (fixed zip timestamps/order), so the same contents produce the same
# bytes: out/lumaXMB-Installer-2.59.vpk must SHA-256 to EXPECTED_SHA256.
set -euo pipefail
cd "$(dirname "$0")/.."

REF_URL="https://github.com/bAN0NYM0US/lumaXMB/releases/download/alpha-2.57/lumaXMB-Installer-2.57.vpk"
EXPECTED_SHA256="b814928beb7162eb7c3d22b6f78593b0856b37e6fd73470f76f280c86e080e00"
CACHE=.cache
OUT=out
mkdir -p "$CACHE" "$OUT"

need_fetch=0
[ -f vpk-src/assets/bundle/resources.zip ] || need_fetch=1

if [ "$need_fetch" = "1" ]; then
  echo "== downloading alpha-2.57 reference release (first build only) =="
  curl -fL -o "$CACHE/ref257.vpk" "$REF_URL"
  unzip -p "$CACHE/ref257.vpk" assets/bundle/resources.zip > vpk-src/assets/bundle/resources.zip
fi

echo "== verifying payload hashes against bundle manifest =="
python3 - <<'PY'
import hashlib, json, pathlib, sys
src = pathlib.Path("vpk-src")
man = json.loads((src / "assets/bundle/manifest.json").read_text())
def sha(b): return hashlib.sha256(b).hexdigest()
ok = True
res = man["resources"]
good = sha((src / res["archive"]).read_bytes()) == res["sha256"]
print(("OK  " if good else "FAIL"), res["archive"]); ok = ok and good
le = [p for p in man["packages"] if p["title"] == "LUMAXMB01"][0]
good = sha(pathlib.Path("inner-src/LUMAXMB01/eboot.bin").read_bytes()) == le["eboot_sha256"]
print(("OK  " if good else "FAIL"), "inner frontend eboot.bin"); ok = ok and good
lp = [p for p in man["packages"] if p["title"] == "LUMAPSP01"][0]
good = sha((src / lp["archive"]).read_bytes()) == lp["sha256"]
print(("OK  " if good else "FAIL"), lp["archive"]); ok = ok and good
sys.exit(0 if ok else 1)
PY

echo "== building inner package deterministically =="
python3 tools/make_vpk.py pack inner-src/LUMAXMB01 vpk-src/assets/bundle/LUMAXMB01.vpk
python3 - <<'PY'
import hashlib, json, pathlib, sys
src = pathlib.Path("vpk-src")
man = json.loads((src / "assets/bundle/manifest.json").read_text())
lp = [p for p in man["packages"] if p["title"] == "LUMAXMB01"][0]
digest = hashlib.sha256((src / lp["archive"]).read_bytes()).hexdigest()
print(("OK  " if digest == lp["sha256"] else "FAIL"), lp["archive"])
sys.exit(0 if digest == lp["sha256"] else 1)
PY

echo "== verifying installer embedded bundle table against manifest =="
python3 - <<'PY'
import json, pathlib, struct, subprocess, sys
subprocess.run([sys.executable, "tools/fself_extract.py", "vpk-src/eboot.bin", ".cache/outer-check.elf"], check=True, stdout=subprocess.DEVNULL)
elf = pathlib.Path(".cache/outer-check.elf").read_bytes()
man = json.loads(pathlib.Path("vpk-src/assets/bundle/manifest.json").read_text())
ok = True
for pkg in man["packages"]:
    i = elf.find(pkg["sha256"].encode())
    good = i >= 0 and struct.unpack_from("<II", elf, i + 66) == (pkg["size"], pkg["unpacked"]) and elf[i-6:i] == (pkg["version"].encode() + b"\x00")[:6]
    print(("OK  " if good else "FAIL"), pkg["title"], "embedded version/sha/size/unpacked")
    ok = ok and good
sys.exit(0 if ok else 1)
PY

echo "== packing outer VPK (Installer 2.59, one unified build) =="
python3 tools/make_vpk.py pack vpk-src "$OUT/lumaXMB-Installer-2.59.vpk"
python3 - "$EXPECTED_SHA256" <<'PY'
import hashlib, pathlib, sys
digest = hashlib.sha256(pathlib.Path("out/lumaXMB-Installer-2.59.vpk").read_bytes()).hexdigest()
print("SHA-256:", digest)
if digest != sys.argv[1]:
    print("FAIL: does not match the published 2.59 release hash")
    sys.exit(1)
print("OK  matches published 2.59 release")
PY
echo "DONE: $OUT/lumaXMB-Installer-2.59.vpk"
