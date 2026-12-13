# Build/ — recovered 2.55 (FW 3.65) tree and rebuild tooling

This folder was recovered on 2026-12-13 by unpacking the shipped
`lumaXMB-Installer-2.55-FW3.65-bc82.vpk` (and its nested packages).
Original release files were not modified; all work was done on copies.

## What is in here

| Path | Contents |
|---|---|
| `vpk-src/` | Unpacked contents of the shipped 2.55 VPK (37 files). Repacking it reproduces the shipped VPK file-for-file (verified). Three payloads are fetched at build time instead of stored here — see below. |
| `inner-src/LUMAXMB01/` | Unpacked lumaXMB 03.05 package (479 files) — edit assets here. Its `eboot.bin` is fetched at build time (see below). |
| `inner-src/LUMAPSP01/` | Unpacked Launch Assistant 01.03 package. |
| `elf/255-365/` | Every executable converted from Sony SELF to ARM ELF (`tools/fself_extract.py`). Segments in these fself files are plain/zlib, so conversion is lossless. Build‑machine path strings in the frontend ELF copy are redacted same‑length (code bytes unchanged). |
| `decompiled/255-365/` | Ghidra pseudo‑C for every 2.55 executable (reconstruction aid — not the original C source). Build‑machine paths are redacted. |
| `strings/` | `strings` dumps of each ELF (helps locate paths, hashes, feature flags). Build‑machine paths are redacted. |
| `reports/` | 2.34 vs 2.55 comparison and full file inventory (identifiers redacted). |
| `tools/` | `make_vpk.py` (pack/verify VPKs), `update_bundle_manifest.py`, `fself_extract.py`, `build-2.55.sh`. |

## Identifier redaction — what was removed, and the three fetched files

No identifying information from the original build machine or from the
maintainer's machine is present in this folder's text files, scripts,
decompiled output, string dumps, or ELF copies (verified by scanning
for build‑machine usernames and home‑directory paths before upload).

Three shipped payloads embed such identifiers **inside the shipped
binaries/metadata themselves** and therefore are not stored here:

- `vpk-src/assets/bundle/LUMAXMB01.vpk` (contains the frontend eboot,
  whose compiled‑in assert paths reference the original build tree)
- `vpk-src/assets/bundle/resources.zip` (its provenance JSON entries
  reference original source locations on the build machine)
- `inner-src/LUMAXMB01/eboot.bin` (same frontend binary)

`tools/build-2.55.sh` fetches these three from the public `alpha-2.55`
GitHub release on first build, hash‑verifies them against
`assets/bundle/manifest.json`, and caches them under `.cache/`
(git‑ignored). Removing the identifiers from those binaries in place is
not possible without changing their hashes/module IDs and breaking the
installer's integrity checks — that requires a rebuild from the
original C source. The files are already public as part of the shipped
release; this folder simply does not duplicate them.

## Honesty note — what this is and is not

Everything **except the C code** is the shipped material: assets,
manifests, `param.sfo` and licenses are the shipped files themselves.
The executables exist here as shipped SELF binaries (in `vpk-src/` /
`inner-src/`, or fetched as above) and as recovered ELFs. The original
C source is **not** in the VPKs. The pseudo‑C in `decompiled/` is a
reconstruction aid for contributors, not the original source. If the
original source tree is available, it should replace/augment the
`elf/` + `decompiled/` + `strings/` material.

## Rebuild the VPK (macOS / Linux)

```bash
bash tools/build-2.55.sh
```

This fetches the three payloads above on first run (network required
once; later builds are offline), hash‑verifies them, packs `vpk-src/`
into `out/`, and verifies the result file‑for‑file against the shipped
release copy (contents identical; zip metadata may differ). Requires
Python 3 (standard library), `curl`, and `unzip`. See the wiki
“Building” pages for the step‑by‑step version. Windows build
instructions are intentionally not provided; the project is phasing
Windows out.

`bash tools/build-2.55.sh --rebuild-inner` additionally repacks the inner
packages from `inner-src/` and refreshes `assets/bundle/manifest.json`.
Note that zip metadata changes the inner `.vpk` SHA‑256 values, and those
values are also embedded as strings in the outer installer eboot — so an
inner rebuild also requires updating those constants in the outer eboot
(see `reports/COMPARISON-2.34-vs-2.55.md`).

Editing any binary in `vpk-src/` changes its SHA‑256, which is embedded
in `assets/release/manifest.json` (and, for modules, in the outer
installer's own constants). Asset‑only edits in `inner-src/` rebuild
cleanly through the script above; code changes require updating those
manifest hashes — see `reports/COMPARISON-2.34-vs-2.55.md`.
