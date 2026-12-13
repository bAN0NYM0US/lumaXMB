#!/usr/bin/env bash
# Build lumaXMB Installer 2.56 (merged Enso 3.60 + 3.65) from this tree.
# Works on macOS and Linux. Requires: python3 (stdlib), curl, unzip.
#
# Payloads not stored in git (they embed original build-machine
# identifiers inside the shipped binaries/metadata, and are already
# public in the alpha-2.34 release):
#   vpk-src/assets/bundle/resources.zip   (fetched, hash-verified)
#   inner-src/LUMAXMB01/eboot.bin         (fetched, hash-verified)
#   vpk-src/assets/bundle/LUMAXMB01.vpk   (built deterministically
#                                          from inner-src/, hash-verified)
# First build downloads the alpha-2.34 (FW 3.65) release VPK into
# .cache/; later builds are offline. Packing is deterministic (fixed
# zip timestamps/order), so the same contents produce the same bytes.
set -euo pipefail
cd "$(dirname "$0")/.."

REF_URL="https://github.com/bAN0NYM0US/LumaXMB/releases/download/alpha-2.34/lumaXMB-Test-Utility-2.34-FW-3.65.vpk"
CACHE=.cache
OUT=out
mkdir -p "$CACHE" "$OUT"

need_fetch=0
[ -f vpk-src/assets/bundle/resources.zip ] || need_fetch=1
[ -f inner-src/LUMAXMB01/eboot.bin ] || need_fetch=1

if [ "$need_fetch" = "1" ]; then
  if [ ! -f "$CACHE/ref234-365.vpk" ]; then
    echo "== downloading alpha-2.34 (FW 3.65) reference release (first build only) =="
    curl -fL -o "$CACHE/ref234-365.vpk" "$REF_URL"
  fi
  echo "== extracting fetched payloads =="
  unzip -p "$CACHE/ref234-365.vpk" assets/bundle/resources.zip > vpk-src/assets/bundle/resources.zip
  unzip -p "$CACHE/ref234-365.vpk" assets/bundle/LUMAXMB01.vpk > "$CACHE/LUMAXMB01-ref.vpk"
  unzip -p "$CACHE/LUMAXMB01-ref.vpk" eboot.bin > inner-src/LUMAXMB01/eboot.bin
fi

echo "== verifying fetched payload hashes against bundle manifest =="
python3 - <<'PY'
import hashlib, json, zipfile, pathlib, sys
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

echo "== building merged inner package deterministically =="
python3 tools/make_vpk.py pack inner-src/LUMAXMB01 vpk-src/assets/bundle/LUMAXMB01.vpk
python3 - <<'PY'
import hashlib, json, pathlib, sys
src = pathlib.Path("vpk-src")
man = json.loads((src / "assets/bundle/manifest.json").read_text())
lp = [p for p in man["packages"] if p["title"] == "LUMAXMB01"][0]
digest = hashlib.sha256((src / lp["archive"]).read_bytes()).hexdigest()
print(("OK  " if digest == lp["sha256"] else "FAIL"),
      lp["archive"], digest[:16] + ("..." if digest != lp["sha256"] else ""))
sys.exit(0 if digest == lp["sha256"] else 1)
PY

echo "== packing outer VPK (Installer 2.56 merged) =="
python3 tools/make_vpk.py pack vpk-src "$OUT/lumaXMB-Installer-2.56-merged.vpk"
python3 - <<'PY'
import hashlib, pathlib
d = hashlib.sha256(pathlib.Path("out/lumaXMB-Installer-2.56-merged.vpk").read_bytes()).hexdigest()
print("SHA-256:", d)
PY
echo "DONE: $OUT/lumaXMB-Installer-2.56-merged.vpk"
