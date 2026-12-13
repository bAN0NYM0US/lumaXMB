#!/usr/bin/env bash
# Rebuild lumaXMB-Installer-2.55-FW3.65-bc82.vpk from the recovered tree.
# Works on macOS and Linux. Requires: python3 (stdlib), curl, unzip.
#
# Three shipped payloads are intentionally NOT stored in this repository
# because they embed identifiers from the original build machine
# (assert __FILE__ paths in the frontend eboot, and source paths in the
# resources provenance metadata):
#   vpk-src/assets/bundle/LUMAXMB01.vpk
#   vpk-src/assets/bundle/resources.zip
#   inner-src/LUMAXMB01/eboot.bin
# On first build they are downloaded from the public alpha-2.55 GitHub
# release (same repository) into .cache/ and hash-verified against
# assets/bundle/manifest.json. Later builds work offline from .cache/.
#
# Default mode packs vpk-src/ exactly as shipped and verifies the result
# file-for-file against the cached release copy.
#
# --rebuild-inner: first repack LUMAXMB01.vpk / LUMAPSP01.vpk from
# inner-src/ and refresh assets/bundle/manifest.json hashes. WARNING:
# zip metadata changes the .vpk SHA-256s, and those hashes are also
# embedded as strings in the outer installer eboot — an inner rebuild
# therefore also requires updating those constants in the outer eboot
# before the installer will accept the bundles.
set -euo pipefail
cd "$(dirname "$0")/.."

RELEASE_URL="https://github.com/bAN0NYM0US/LumaXMB/releases/download/alpha-2.55/lumaXMB-Installer-2.55-FW3.65-bc82.vpk"
CACHE=.cache
OUT=out
mkdir -p "$CACHE" "$OUT"

need_fetch=0
[ -f vpk-src/assets/bundle/LUMAXMB01.vpk ] || need_fetch=1
[ -f vpk-src/assets/bundle/resources.zip ] || need_fetch=1
[ -f inner-src/LUMAXMB01/eboot.bin ] || need_fetch=1

if [ "$need_fetch" = "1" ]; then
  if [ ! -f "$CACHE/release.vpk" ]; then
    echo "== downloading shipped release VPK (first build only) =="
    curl -fL -o "$CACHE/release.vpk" "$RELEASE_URL"
  fi
  echo "== extracting fetched payloads from $CACHE/release.vpk =="
  unzip -p "$CACHE/release.vpk" assets/bundle/LUMAXMB01.vpk > vpk-src/assets/bundle/LUMAXMB01.vpk
  unzip -p "$CACHE/release.vpk" assets/bundle/resources.zip > vpk-src/assets/bundle/resources.zip
  unzip -p "$CACHE/release.vpk" assets/bundle/LUMAXMB01.vpk > "$CACHE/LUMAXMB01.vpk"
  unzip -p "$CACHE/LUMAXMB01.vpk" eboot.bin > inner-src/LUMAXMB01/eboot.bin
fi

echo "== verifying fetched payload hashes against bundle manifest =="
python3 - <<'PY'
import hashlib, json, zipfile, pathlib, sys
src = pathlib.Path("vpk-src")
man = json.loads((src / "assets/bundle/manifest.json").read_text())
def sha(b): return hashlib.sha256(b).hexdigest()
ok = True
for pkg in man["packages"]:
    f = src / pkg["archive"]
    good = sha(f.read_bytes()) == pkg["sha256"]
    print(("OK  " if good else "FAIL"), pkg["archive"])
    ok = ok and good
res = man["resources"]
good = sha((src / res["archive"]).read_bytes()) == res["sha256"]
print(("OK  " if good else "FAIL"), res["archive"]); ok = ok and good
with zipfile.ZipFile(src / "assets/bundle/LUMAXMB01.vpk") as z:
    want = [p for p in man["packages"] if p["title"] == "LUMAXMB01"][0]["eboot_sha256"]
    good = sha(z.read("eboot.bin")) == want
    print(("OK  " if good else "FAIL"), "LUMAXMB01 eboot.bin")
    ok = ok and good
sys.exit(0 if ok else 1)
PY

if [ "${1:-}" = "--rebuild-inner" ]; then
  echo "== repacking inner packages from inner-src/ (hashes will change) =="
  python3 tools/make_vpk.py pack inner-src/LUMAXMB01 "$OUT/LUMAXMB01.vpk"
  python3 tools/make_vpk.py pack inner-src/LUMAPSP01 "$OUT/LUMAPSP01.vpk"
  cp "$OUT/LUMAXMB01.vpk" "$OUT/LUMAPSP01.vpk" vpk-src/assets/bundle/
  python3 tools/update_bundle_manifest.py vpk-src
fi

echo "== packing outer VPK from vpk-src/ =="
python3 tools/make_vpk.py pack vpk-src "$OUT/lumaXMB-Installer-2.55-FW3.65-bc82.vpk"

echo "== verify against shipped release copy =="
if [ -f "$CACHE/release.vpk" ]; then
  python3 tools/make_vpk.py verify "$CACHE/release.vpk" "$OUT/lumaXMB-Installer-2.55-FW3.65-bc82.vpk"
elif [ -f ../copies/lumaXMB-Installer-2.55-FW3.65-bc82.vpk ]; then
  python3 tools/make_vpk.py verify ../copies/lumaXMB-Installer-2.55-FW3.65-bc82.vpk \
    "$OUT/lumaXMB-Installer-2.55-FW3.65-bc82.vpk"
else
  echo "(no reference copy available - skipping content verification)"
fi
echo "DONE: $OUT/lumaXMB-Installer-2.55-FW3.65-bc82.vpk"
