# lumaXMB — 2.34 (FW 3.60) vs 2.55 (FW 3.65) comparison

Date: 2026-12-13 · Work dir: `~/Github/LumaXMB-work/2026-12-13-compare-234-255/`
Method: VPKs copied (APFS clone) to `copies/`, originals never modified
(SHA-256 verified identical before/after). Each VPK and each nested
`LUMAXMB01.vpk` / `LUMAPSP01.vpk` was unpacked and every file SHA-256'd.
All SELF executables were converted back to ELF with
`tools/fself_extract.py` (inverse of VitaSDK `vita-make-fself`: segments are
plain or zlib, no real encryption) — 70 ELFs in `elf/`.

Builds compared:

| Label | File | SHA-256 (first 16) |
|---|---|---|
| 234-360 | `lumaXMB-Test-Utility-2.34-FW-3.60.vpk` | `237bd95bedad106e` |
| 234-365 | `lumaXMB-Test-Utility-2.34-FW-3.65.vpk` | `cdc4107464ccfe38` |
| 255-365 | `lumaXMB-Installer-2.55-FW3.65-bc82.vpk` | `5b556b222863694a` |

## 1. Outer Test Utility package (37 files each)

29 files are byte-identical in all three builds (all audio, licenses,
`resources.zip`, utility images, icon/livearea art). Only 10 paths differ:

**234-360 vs 234-365 (same version, different firmware)** — ELF strings differ
in only **38** entries, all of them data, no code strings:

- Embedded SHA-256 constants for the bundled packages/modules of that profile
- `app0:/assets/release/boot-<hash>.suprx` and `ur0:/data/luma-full-boot/boot-<hash>.suprx`
- `ux0:/app/LUMAXMB01/full-xmb/full-xmb-*.suprx/.skprx` module paths for that profile
- Title strings `…2.34 (3.60 RC)` / `…2.34 (3.65 dev)` and `supports firmware 3.60 only.` / `3.65 only.`

**255-365 vs 234-365 (new version)** — outer eboot gains real features
(ELF strings): quick-menu Return (`LumaQuickMenu`/`quick-return.json`),
startup/power-button options (`Start lumaXMB at power-on…`, `external-power`),
session-shell TSV state files, `direct-launch.txt`. Its `boot-*.suprx`
module is much larger (16,748 vs 12,200 bytes SELF) with a whole autoboot
lifecycle (`LumaAutoBoot`, `LumaDepart`, `LumaReturn`, handoff/departure
state strings) that the 234 boot modules do not have. The two 234 boot
modules differ from each other only in hashes/paths/module-name constants.

## 2. Inner `LUMAXMB01` package (lumaXMB 02.92 vs 03.05)

476–479 files; **467 byte-identical**, 17 differing paths:

| Path | 234-360 | 234-365 | 255-365 |
|---|---|---|---|
| `eboot.bin` (frontend) | 5,908,172 B | 5,908,172 B | 5,794,224 B |
| `autoboot/boot-<hash>.suprx` | `d14b8ed4…` 12,204 B | `5e06070d…` 12,200 B | `bc823ae6…` 16,748 B |
| `autoboot/manifest.json` | profile 3.60 | profile 3.65 | profile 3.65 |
| `full-xmb-bootstrap-aae4…` (360) | ✓ | — | — |
| `full-xmb-bootstrap-e43e…` (365) | — | ✓ | ✓ identical |
| `full-xmb-bootstrap-be79…` | ✓ | ✓ | ✓ identical |
| `full-xmb-native-290d031f…` (360) | ✓ | — | — |
| `full-xmb-native-0988c5b3…` (365) | — | ✓ | ✓ identical |
| `full-xmb-native-a8289b4a…` (core) | ✓ | ✓ | ✓ identical |
| `full-xmb-resident-290d…/0988…/a828…` | 290d+a828 | 0988+a828 | 0988+a828 (same hashes) |
| `full-xmb-inspector365-…`, `full-xmb-view365-…` | — | ✓ | ✓ identical |
| `assets/usb/lumaXMB_usb.skprx` | 6,080 B | same | 5,805 B (changed in 255) |
| `assets/xmb/boot-title.png` | — | — | ✓ new in 255 (= old `pic0.png`) |
| `sce_sys/pic0.png` | 2,522 B | same | 1,367 B (changed in 255) |
| `sce_sys/param.sfo` | APP_VER 02.92 | same | 03.05 |

Inner eboot ELF strings: 234-360 vs 234-365 differ in only **20** entries —
the data-dir ID (`ux0:/data/290d031f76c2fc30` vs `ux0:/data/0988c5b37565bd33`),
the profile bootstrap path, profile module hashes, and the build-machine
source paths (redacted identifiers in this copy).
Same source, compiled per firmware profile with different constants.
255's inner eboot is ~114 KB smaller (SELF) and has ~170 net new strings.

Module roles (from ELF strings):

- `bootstrap-be79…` → loads common `inspector`, `view`, `resident-a828`, `native-a828`
- `bootstrap-aae4…` (360) → loads common `inspector`/`view`, `resident-290d`, `native-290d`
- `bootstrap-e43e…` (365) → loads `inspector365`, `view365`, `resident-0988`, `native-0988`

So there are **two stacks**: a common core stack (`a8289b4a…`, present and
identical in every build — hence `core_firmware_profiles: ["3.60","3.65"]`
in the 234 manifests) and a **profile native stack** (`290d…` for 3.60,
`0988…` for 3.65) that implements the firmware-specific native features.
Every build bundles exactly one profile stack. 255 additionally restricts
`core_firmware_profiles` to `["3.65"]` in its manifest, even though the
a828 core modules inside it are byte-identical to 234's.

## 3. `LUMAPSP01` (Launch Assistant)

Identical except `param.sfo` (01.02 → 01.03) and one byte in
`data/boot.bin` at offset 0x18 (`00` → `01`) in 255. Its `eboot.bin` is
byte-identical in all three builds.

## 4. Is a single merged VPK possible?

**Not by repackaging the shipped binaries alone.** The firmware profile is
baked in at build time:

1. The outer installer eboot contains one profile's module paths/hashes and
   a hard `supports firmware X only` gate — it has no second profile's
   constants to fall back to, and it installs exactly one bundled
   `LUMAXMB01.vpk`.
2. The inner frontend eboot references one native data-dir ID and one
   profile bootstrap; the profile bootstrap references its own
   native/resident pair. There is no runtime firmware branching between
   the 290d and 0988 stacks anywhere in the strings.
3. The autoboot `boot-*.suprx` is profile+version specific, and its
   SHA-256 is embedded in both manifests and the outer eboot.

**The clean merge is a source-level change** (small, because the profiles
are already data): build the installer/frontend once with a profile table
for both firmwares and pick the profile at runtime from the system
version. Everything profile-specific is already isolated as
hashes/paths/module files (the 38/20 differing strings above), the core
a828 stack is already dual-firmware, and the two 365 builds already share
identical 0988-stack modules. Estimated scope:

- Outer installer: runtime FW check → select `{boot module, psp helper,
  inner package variant}`; bundle both inner variants (or one inner
  package containing both profile stacks, see below).
- Inner frontend: runtime FW check → select data-dir ID + profile
  bootstrap. The inner package can carry **both** full-xmb stacks
  (union of the 360 and 365 folders, +~30 KB) — the common assets are
  already identical.
- 255's new autoboot/quick-return features (`bc823ae6…` boot module) would
  need a 3.60 build of that module — its 234 predecessor exists for both
  firmwares, so the port is mechanical if the source is available.

Until there is a source build, a binary-patched “merged” VPK would mean
hand-patching firmware checks and profile tables in encrypted-segment
ELFs and re-signing as fself — possible in principle (segments are plain),
but **untestable without hardware on both firmwares** and brittle. Not
recommended as a release path.

## 5. Decompilation status

- All 70 executables (outer/inner eboots, boot/session/player/usb modules,
  full-xmb stacks, Launch Assistant eboot) converted SELF → ELF:
  `elf/<label>/…` in this work dir. `file` reports valid
  `ELF 32-bit LSB ARM, EABI5`, program headers are valid (phdr table at
  `e_phoff`), and `objdump -d` disassembles them. Disassembly of the
  2.55 outer eboot, boot, PSP-return, full-xmb and Launch Assistant
  modules is in `disassembly/255-365/` (objdump text).
- Recovered assets, manifests, `param.sfo` fields, licenses and
  provenance JSON are exact (they are files in the VPKs).
- Original C source is **not** in the VPKs. ELF strings reference the
  original build machine (`<original-build-path>`).
  Decompiled/pseudo-C output from Ghidra is a reconstruction aid, not the
  original source; treat it accordingly in the `Build/` folder and wiki.

## 6. Recommended path to one merged VPK

Requires the original source (Windows build tree, redacted here as
`<original-build-path>` — same code compiled twice with
different profile constants):

1. Add a runtime firmware check (system version) in the outer installer:
   select the 3.60 or 3.65 profile row `{boot module, psp helper,
   inner package}` — the rows already exist as the two 234 builds.
2. Ship **one** inner `LUMAXMB01` containing the union of `full-xmb/`
   (both 290d and 0988 stacks, both profile bootstraps; common a828 stack
   and all 467 identical assets shared). Inner frontend selects data-dir
   ID + profile bootstrap by the same runtime check.
3. Port 2.55's `boot-bc823ae6…` autoboot/quick-return module to a 3.60
   build (234 proved the boot module source builds for both firmwares).
4. Test on real hardware on **both** 3.60 and 3.65 before release;
   a merged package cannot be validated statically.

Binary-only alternative (not recommended): patch firmware gates and
profile hash/path tables in the recovered ELFs, re-pack as fself, and
repack VPKs. Technically possible (segments are plain/zlib) but brittle
and untestable here without both firmwares on hardware.

## 7. Build/ staging and wiki (2026-12-13)

Staged locally at `Build-staging/` (not yet pushed):

- `vpk-src/` — exact 2.55 outer tree; `tools/build-2.55.sh` repacks it and
  verifies **IDENTICAL CONTENTS (37/37 files)** against the shipped VPK.
- `inner-src/` — unpacked LUMAXMB01 (479 files) + LUMAPSP01,
  repack contents-verified identical.
- `elf/255-365/`, `strings/` — recovered ELFs and string dumps for all
  2.55 executables.
- `tools/` — `fself_extract.py`, `make_vpk.py`, `update_bundle_manifest.py`,
  `build-2.55.sh` (default exact mode; `--rebuild-inner` with the
  embedded-hash warning).
- Wiki drafts in `wiki-draft/`: Home, Building-on-macOS, Building-on-Linux
  (no Windows page).

Push checklist when approved: copy `Build-staging/` → repo `Build/`
(expand sparse-checkout), commit on `main`, push via deploy key; push
wiki via `https://github.com/bAN0NYM0US/lumaXMB.wiki.git`.

