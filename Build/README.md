# Build/ — Installer 2.56 (merged Enso 3.60 + 3.65), recovered tree & tooling

Recovered/merged on 2026-12-13 from the shipped 2.34 (FW 3.60 / 3.65)
and 2.55 (FW 3.65) VPKs. Original release files were never modified;
all work was done on copies. See `reports/MERGED-2.56.md` for the full
merge notes, the installer gate patch, and known limitations.

## What is in here

| Path | Contents |
|---|---|
| `vpk-src/` | Merged outer Test Utility tree (2.56). `eboot.bin` is the patched installer (dual‑firmware gate, neutral merged strings, updated bundle hashes — see reports). Three payloads are fetched/built at build time (below). |
| `inner-src/LUMAXMB01/` | Union inner package (483 files): shared assets + **both** firmware module stacks (`290d…` for 3.60, `0988…`/`inspector365`/`view365` for 3.65, common `a828…` core), both 2.34 boot modules, plus 2.55 asset updates (`boot-title.png`, `pic0.png`, `lumaXMB_usb.skprx`). Its `eboot.bin` is fetched at build time. |
| `inner-src/LUMAPSP01/` | Launch Assistant 1.03 (from 2.55; eboot identical across builds). |
| `elf/merged/` | Every executable in the merged build as ARM ELF (SELF segments are plain/zlib; conversion via `tools/fself_extract.py`). Build‑machine path strings in the frontend ELF copy are redacted same‑length. |
| `decompiled/merged/` | Ghidra pseudo‑C for the merged executables (reconstruction aid — not original C source). |
| `strings/merged/` | `strings` dumps of the ELFs. |
| `reports/` | 2.34 vs 2.55 comparison, file inventory, and `MERGED-2.56.md`. |
| `tools/` | `build-2.56.sh`, `make_vpk.py` (deterministic pack/verify), `update_bundle_manifest.py`, `fself_extract.py`. |

## Identifier redaction & fetched payloads

No identifying information (original build‑machine paths/usernames, or
maintainer machine paths) is present in this folder's tracked files —
verified by scanning for those byte patterns before upload. Three
shipped payloads embed such identifiers inside the binaries/metadata
themselves and are not stored here; `tools/build-2.56.sh` fetches the
first two from the public `alpha-2.34` release and hash‑verifies them,
and builds the third deterministically from `inner-src/`:

- `vpk-src/assets/bundle/resources.zip` (fetched, SHA‑256 verified)
- `inner-src/LUMAXMB01/eboot.bin` (fetched, SHA‑256 verified)
- `vpk-src/assets/bundle/LUMAXMB01.vpk` (built, SHA‑256 verified)

## Rebuild (macOS / Linux)

```bash
bash tools/build-2.56.sh
```

Requires Python 3 (stdlib), `curl`, `unzip`. First run needs network
once (to fetch the two payloads into `.cache/`); later runs are
offline. Packing is deterministic: same contents → same bytes.
Output: `out/lumaXMB-Installer-2.56-merged.vpk`.

## Status — read before installing

2.56 is a **merged‑package experiment**: the installer now accepts
either Enso 3.60 or 3.65 (patched gate, "detected" reporting for
unsupported firmware), and the single VPK contains both firmware
profiles' files. The inner frontend currently loads the 3.65 native
stack; automatic per‑firmware native‑stack selection inside the
frontend is not yet implemented (see `reports/MERGED-2.56.md`).
Hardware testing on both firmwares is required before treating 2.56
as the unified release. Windows build instructions are intentionally
not provided.
