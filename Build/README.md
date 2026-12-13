# Build/ — Installer 2.57 (one unified build)

Recovered/merged on 2026-12-13 from the shipped release VPKs.
Original release files were never modified; all work was done on
copies. See `reports/UPDATE-2.57.md` for the port notes and the
current limitations, and `reports/MERGED-2.56.md` for the merge that
preceded this update.

## What is in here

| Path | Contents |
|---|---|
| `vpk-src/` | Outer Test Utility tree for 2.57. `eboot.bin` is the current installer with the unified firmware gate (accepts either legacy or current system module IDs) and neutral merged titles. Three payloads are fetched/built at build time (below). |
| `inner-src/LUMAXMB01/` | Inner package: shared assets + the primary profile stack + legacy profile stacks (kept built‑in), current autoboot module active plus the legacy one retained. Its `eboot.bin` is fetched at build time. |
| `inner-src/LUMAPSP01/` | Launch Assistant package. |
| `elf/merged/` | Every executable in this build as ARM ELF (SELF segments are plain/zlib; conversion via `tools/fself_extract.py`). Build‑machine path strings in ELF copies are redacted same‑length. |
| `decompiled/merged/` | Ghidra pseudo‑C for the executables (reconstruction aid — not original C source). |
| `strings/merged/` | `strings` dumps of the ELFs. |
| `reports/` | Comparison/inventory reports and merge/port notes. |
| `tools/` | `build-2.57.sh`, `make_vpk.py` (deterministic pack/verify), `update_bundle_manifest.py`, `fself_extract.py`. |

## Identifier redaction & fetched payloads

No identifying information (original build‑machine paths/usernames, or
maintainer machine paths) is present in this folder's tracked files —
verified by scanning for those byte patterns before upload. Three
shipped payloads embed such identifiers inside the binaries/metadata
themselves and are not stored here; `tools/build-2.57.sh` fetches the
first two from the public `alpha-2.55` release and hash‑verifies them,
and builds the third deterministically from `inner-src/`:

- `vpk-src/assets/bundle/resources.zip` (fetched, SHA‑256 verified)
- `inner-src/LUMAXMB01/eboot.bin` (fetched, SHA‑256 verified)
- `vpk-src/assets/bundle/LUMAXMB01.vpk` (built, SHA‑256 verified)

## Rebuild (macOS / Linux)

```bash
bash tools/build-2.57.sh
```

Requires Python 3 (stdlib), `curl`, `unzip`. First run needs network
once (to fetch the two payloads into `.cache/`); later runs are
offline. Packing is deterministic: same contents → same bytes.
Output: `out/lumaXMB-Installer-2.57.vpk`. See the wiki Building pages
for the step‑by‑step version. Windows build instructions are
intentionally not provided.

## Status

2.57 is the single unified build going forward: one VPK, one installer,
detects the system at install time, legacy profile stacks retained
inside the package for compatibility. The frontend loads the primary
profile stack; automatic legacy‑stack selection inside the frontend is
pending (see `reports/UPDATE-2.57.md`). Development is focused on the
current profile, with legacy compatibility kept best‑effort.
Hardware testing on legacy systems is not available to the maintainer
(current‑profile device only) — reports from legacy users welcome.
Keep autoboot/permanent sessions off during alpha testing.
