# Merged 2.56 — what was done, what remains

Date: 2026-12-13. Base: Test Utility **2.34** (both firmware builds) +
firmware‑neutral asset updates from **2.55**. Everything was done
offline on copies; originals untouched (SHA‑256 verified).

## The merge (single VPK, both firmwares present)

- **Outer package**: 2.34‑3.65 tree (38 files in the VPK — the extra
  file vs. shipped builds is the 3.60 boot module added alongside the
  3.65 one in `assets/release/`).
- **Inner package (union)**: 483 files = 3.65 inner tree + 3.60‑only
  files (`bootstrap-aae4…`, `native-290d…`, `resident-290d…`,
  `boot-d14b8ed4…`) + 2.55 assets. Shared core stack (`a828…`) and all
  467 identical assets ship once.
- **Installer gate patched** (outer `eboot.bin`, ELF → patched →
  re‑packed with `vita-make-fself -c -na`):
  - The firmware check compares the SceLibKernel module NID returned
    by the system‑version call against a per‑build expected literal
    (3.65: `0x016a1b6f`, 3.60: `0xf9c9c52f`) and fails otherwise.
  - Patch: after the 3.65 compare fails, compare against the 3.60
    literal (repurposed literal‑pool slot) and accept if either
    matches; otherwise fall through to the existing unsupported‑
    firmware failure. Verified by re‑disassembly of the patched
    function. Title/gate strings neutralised to merged/2.56 wording
    (same‑length, so no layout changes). `APP_VER` bumped to 02.56.
  - Embedded bundle SHA‑256 constants updated to the union packages
    (`LUMAXMB01.vpk` deterministic build `81514680…`, Launch
    Assistant 1.03 file `ff80e3b6…`). Bundle/release manifests updated
    to match; `core_firmware_profiles` = both, `native_features_firmware`
    = detected at runtime.

## 2.55 changes applied (firmware‑neutral)

- Launch Assistant **1.03** (`LUMAPSP01.vpk` from 2.55; eboot unchanged)
- `assets/xmb/boot-title.png` added; `sce_sys/pic0.png` replaced (2.55 versions)
- `assets/usb/lumaXMB_usb.skprx` replaced with 2.55 version
  (identical across 2.34 firmwares, changed in 2.55 → version update)

## Deferred (need 3.60 builds / source‑level work)

- Inner frontend **3.05** (2.55): compiled per‑profile like 2.34's;
  swapping it in would re‑introduce a single‑profile frontend.
- 2.55 boot module `bc823ae6…` + outer‑installer startup/quick‑return
  features: 3.65‑only module; needs a 3.60 build of that module.
- `psp-return.suprx`: active installed variant is the 3.65 one
  (identical in 2.34‑3.65 and 2.55); 3.60 variant is in the 2.34‑3.60
  tree in `reports/` history if installer‑time selection is added.

## Known limitations (why 2.56 is experimental)

1. The inner frontend (2.34‑3.65 binary) loads the **3.65 native
   stack** (`bootstrap-e43e…` → `native-0988…`/`resident-0988…` +
   `inspector365`/`view365`) and the `0988…` data directory. On Enso
   3.60 the installer now proceeds, but the 3.60 native stack
   (`290d…`, present in the package) is not yet auto‑selected.
   Native features on 3.60 are therefore **unverified** — the common
   core stack is shared, but do not assume full function.
2. The installed autoboot module is the 3.65 `boot-5e06070d…` on both
   firmwares (autoboot/permanent sessions are unavailable in this
   alpha, default disabled, so impact is currently limited).
3. The patched outer eboot was re‑packed with a locally built
   `vita-make-fself`; structurally canonical (round‑trip verified),
   but **not yet hardware‑tested**.

## Hardware test checklist (both Enso 3.60 and 3.65)

- [ ] Installs via VitaShell; Test Utility opens; no "only" gate error
- [ ] Unsupported‑firmware message path (other FW) still aborts cleanly
- [ ] Setup completes; previous single‑profile install replaced cleanly
- [ ] lumaXMB launches; XMB browse/play works
- [ ] Native features (quick menu etc.) behave as in matched 2.34 build
- [ ] PSP return helper works
- [ ] Reboot: boot setup retained, no stale/conflicting plugin entries

## Next step to a true unified build (source required)

Runtime profile selection in the installer *and* frontend (detect
firmware → select bootstrap/data‑dir/profile files), a 3.60 build of
the 2.55 boot module, then the checklist above. The profile split is
already data‑only (20–38 constants), so this is a small source change
once the original tree is available.
