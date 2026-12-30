# Build/ — Installer 2.59 (one unified build)

Updated for 2.59: the Enso 3.60 install fix (see
`reports/UPDATE-2.59.md`) — the firmware gate's 3.60 literal was
being overwritten by a seg2 relocation at load, so Enso 3.60
always rejected; the gate now compares in a cave, and the
installer selects the 3.60 boot module on 3.60 (unchanged bc82
on 3.65). Earlier history: recovered/merged on 2026‑12‑13 from
the shipped release VPKs (see `reports/UPDATE-2.57.md` and
`reports/MERGED-2.56.md`); 2.58 added UsagiForge + single‑click
install.

## What is in here

| Path | Contents |
|---|---|
| `vpk-src/` | Outer Test Utility tree for 2.59 (inner lumaXMB 3.06): unified firmware gate with the 3.60 cave compare + profile‑selected boot module, simplified 5‑item main menu with single‑click **Install or update lumaXMB** (installs everything, enables permanent sessions + Return to XMB + autoboot by default, then auto‑reboots). |
| `inner-src/LUMAXMB01/` | Inner package with the UsagiForge frontend (combined UsagiPKGi + VitaForge catalogs, bundled in `assets/store/` for offline use) plus shared assets and profile stacks. Its patched `eboot.bin` is committed in this tree. |
| `inner-src/LUMAPSP01/` | Launch Assistant package. |
| `elf/merged/` | Every executable in this build as ARM ELF (SELF segments are plain/zlib; conversion via `tools/fself_extract.py`). Upstream build‑machine path strings in these reference copies are redacted same‑length. |
| `decompiled/merged/` | Ghidra pseudo‑C for the executables (2.57‑era reconstruction aid — not original C source; not regenerated for 2.58). |
| `strings/merged/` | `strings` dumps of the ELFs (2.57‑era). |
| `reports/` | Comparison/inventory reports and merge/port notes. |
| `tools/` | `build-2.59.sh` (current), `build-2.58.sh`, `make_vpk.py` (deterministic pack/verify), `update_bundle_manifest.py`, `fself_extract.py`. |

## Identifier redaction & fetched payloads

No identifying information (original build‑machine paths/usernames, or
maintainer machine paths) is present in this folder's tracked source
files — verified by scanning for those byte patterns before upload.
Shipped binaries contain pre‑existing upstream library assert path
strings (stb_vorbis/dr_libs `__FILE__` paths, already public since
2.55); the `elf/merged/` reference copies have those redacted
same‑length. Payloads fetched/built at build time:

- `vpk-src/assets/bundle/resources.zip` (fetched from the public
  `alpha-2.57` release, SHA‑256 verified; unchanged since 2.55)
- `vpk-src/assets/bundle/LUMAXMB01.vpk` (built deterministically
  from `inner-src/`, SHA‑256 verified). The patched frontend
  `inner-src/LUMAXMB01/eboot.bin` is committed in this tree so the
  build needs no SELF packing tool.

## Rebuild (macOS / Linux)

```bash
bash tools/build-2.59.sh
```

Requires Python 3 (stdlib), `curl`, `unzip`. First run needs network
once (to fetch `resources.zip` into `.cache/`); later runs are
offline. Packing is deterministic: same contents → same bytes, and
the script asserts the output SHA‑256 matches the published 2.59
release. Output: `out/lumaXMB-Installer-2.59.vpk`. See the wiki
Building pages for the step‑by‑step version. Windows build
instructions are intentionally not provided.

## Status

2.59 is the single unified build going forward: one VPK, one installer,
detects the system at install time, legacy profile stacks retained
inside the package for compatibility. Fresh installs default to
everything on (permanent sessions, Return to XMB, autoboot, PSP
helper) with a single‑click install that auto‑reboots into lumaXMB.
2.59 fixes the Enso 3.60 install rejection (seg2‑clobbered gate
literal; see `reports/UPDATE-2.59.md`) and is unchanged on 3.65 —
maintainer‑tested there (update + clean install). The 3.60 path
is blind pending a hardware report: the frontend still loads the
3.65 native stack, so 3.60 users are asked to report launch and
session behaviour. Autoboot works and can be used.
