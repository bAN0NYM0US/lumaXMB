# Update to 2.59 — Enso 3.60 install fix (port notes)

Date: 2026‑12‑28. 2.59 = shipped 2.58 + a blind fix for the Enso
3.60 install rejection. No underlying changes on 3.65 (the fix is
identity there); maintainer meat‑tested on 3.65 hardware: both
2.58→2.59 update and clean install worked. The 3.60 path is
blind pending a hardware report (see limitations).

## Root cause (found via duplicated Vita3K personalities)

The merged gate compares the SceLibKernel module NID (via
`taiGetModuleInfo("SceLibKernel")`) against the 3.65 literal at
`0x810035d0` and then against a repurposed pool slot at
`0x810035d4` holding the 3.60 NID `0xf9c9c52f`. That slot has a
seg2 relocation record (`addend 0x106c1d, loc 0x35d4, type
0x200`): the SELF loader rewrites pointer words from seg2
addends at load, ignoring file content — so at runtime the
second compare ran against a relocated pointer, never the NID.
A second record (`addend 0x2c4d, loc 0x35ac, type 0xa00`) targets
the second compare's `beq` word itself. Either alone breaks
3.60; 3.65 was unaffected because its slot has no record. On
Enso 3.60 the installer therefore always reported
"Unsupported firmware. Existing files and boot setup were
retained." — this is the reported Reddit failure.

## The patch (outer installer ELF only; inner package unchanged)

All additions live in verified‑zero caves in seg0 (strings in a
second run); a seg2 scan asserts no relocation record targets
any cave or patch site. The firmware check in each cave
replicates the gate's own call and is fail‑safe: any error or
unknown NID reads as the original 3.65 behaviour.

- **Gate** (`FUN_81003568`): the 4 bytes at `0x810035a8`
  (`ldr r3` + `cmp r2,r3` head of the second compare) become
  `b.w` to a cave that compares `r2` against the `movw/movt`
  immediate `0xf9c9c52f` and branches to the explicit
  `movs r0,#0` success path or the original fail block. Neither
  clobbered word is touched.
- **Verify choke point** (`FUN_810041fc` entry): on 3.60 with the
  bc82 src path, substitute d14b src path / SHA‑256
  (`03d5c2c4…`) / size (12204).
- **Descriptor install entry** (`FUN_81004590`): on 3.60 with the
  bc82 dst path, substitute d14b dst + size.
- **Copy‑loop `fopen` site** in `FUN_81004590`: opens the d14b
  src asset on 3.60.
- **Descriptor construction** (`FUN_81005bd0`, `FUN_810063e8`):
  src/dst strings and the size field select d14b on 3.60.

Titles/sfo bumped to 2.59 (same‑length). Inner package
(`LUMAXMB01.vpk`, frontend 03.06) is byte‑identical to 2.58;
embedded bundle table therefore unchanged.

## Verification performed

- Every patched original byte pattern asserted before patching
  (maintainer‑style `build_258.py` idioms); seg2 scan asserts no
  record targets caves/patch sites and confirms the `0x35d4`
  record / clean `0x35d0`.
- ELF byte‑diff vs shipped 2.58: exactly the 8 patch sites,
  cave areas, 2 title digits (plus the 4‑byte SELF metadata
  field every repack changes). VPK contents differ only in
  `eboot.bin` + `param.sfo`.
- `tools/build-2.59.sh` reproduces the published VPK
  byte‑for‑byte (SHA‑256 asserted in‑script).
- Emulator (duplicated Vita3K with per‑instance spoofed
  SceLibKernel NID, `work/fix-259-360/`): pre‑fix 3.60
  personality reproduced "Unsupported firmware"; post‑fix both
  personalities render the 2.59 menu, pass the gate, and trigger
  the single‑click install to bundle staging. Vita3K's nested
  package‑install HLE stalls at the same point in both, so the
  boot‑module copy itself was not observed in‑emulator.
- Maintainer hardware (3.65): 2.58→2.59 update and clean install
  both verified working.

## Known limitations

1. The frontend still always loads the 3.65 native stack
   (`bootstrap-e43e…` → `0988…`, `inspector365`, `view365`);
   the bundled 3.60 stack (`aae4…`/`290d…`) is still not
   selected at runtime. Whether those modules load and behave
   on a real Enso 3.60 kernel is unverified — 3.60 users should
   report launch/session behaviour.
2. On 3.60 the installed autoboot module is the 2.34‑era
   `boot-d14b8ed4…` (no 3.60 build of the bc82 lifecycle module
   exists), so 3.60 autoboot uses the legacy lifecycle.
3. 2.59 must be presented as a blind 3.60 install fix,
   unchanged on 3.65, until a 3.60 hardware report confirms
   a clean install + launch.
