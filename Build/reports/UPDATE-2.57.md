# Update to 2.57 — port notes

Date: 2026-12-13. Supersedes the 2.56 merged package. One unified
build from here on: a single VPK, detected at install time, with the
legacy profile stacks retained inside the package.

## What the port does

- **Inner frontend**: current‑generation frontend binary (inner
  package version 03.05) replaces the previous merged build's.
  `param.sfo` updated to match; autoboot manifest kept exactly as
  shipped for the primary profile.
- **Autoboot module**: current‑generation module active
  (`boot-bc823ae6…`); the legacy boot module (`boot-d14b8ed4…`) is
  retained alongside it in both the outer release folder and the
  inner `autoboot/` folder. The previous intermediate boot module
  is dropped.
- **Installer**: current‑generation installer binary, with the same
  dual‑accept firmware gate patch as 2.56 (accepts either expected
  system‑module literal, otherwise the existing unsupported‑failure
  path), neutral merged titles/log lines, version bumped to 2.57,
  and embedded bundle hashes updated to the union packages.
  Re‑packed with `vita-make-fself -c -na`; gate logic re‑verified
  by disassembly (accept either literal, else fail cleanly).
- **Unchanged**: all shared assets, the core stack, both legacy
  and primary native stacks, Launch Assistant package, resources.

## Presentation

From 2.57 forward there is one build and it is presented as such:
no per‑firmware variants, names, or gate messages. The installer
simply detects the system and proceeds; unsupported systems get the
existing retained‑files failure message.

## Known limitations

1. The frontend loads the primary profile stack. The legacy stacks
   are present in the package, but automatic legacy‑stack selection
   inside the frontend is not yet implemented (remaining source‑level
   step). Legacy compatibility is best‑effort until then.
2. The installed autoboot and PSP‑helper modules are the primary
   profile's variants (autoboot itself works and can be used;
   automatic legacy‑variant selection is the pending piece above).
3. The patched installer ELF was re‑packed with a locally built
   `vita-make-fself` (round‑trip verified). The maintainer tests on
   a current‑profile device only; legacy‑system testing is not
   available here — reports welcome. Autoboot works and can be used.

## Verification performed

- Patched gate re‑disassembled: either expected literal accepted,
  otherwise clean failure with files retained.
- Candidate VPK contents verified file‑for‑file against its tree.
- Fresh‑clone build reproduces the candidate byte‑for‑byte
  (deterministic packing; fetched payloads hash‑verified).
- Tracked tree scanned: no build‑machine or maintainer identifiers.

## Correction (2026‑12‑14) — installer bundle size fields

First hardware test report: setup stopped at bundle verification
with “bundled package is damaged or missing” on a current‑profile
Enso device, while the original single‑profile build installed
fine. Diagnosis: the installer’s embedded bundle table (in the
outer `eboot`) carries, per package, the version, SHA‑256 hex,
file size and unpacked size, and verification compares the
installed bundle file’s size and hash against all of them. The
2.57 port updated the table’s SHA‑256 strings to the union
packages but left the size/unpacked fields at the previous
single‑profile inner package’s values, so verification failed
on size before hashing. Fixed in the tracked outer `eboot.bin`
and ELF copy (size/unpacked now match the union inner package
and the bundle manifest; the Launch Assistant entry was already
correct). `tools/build-2.57.sh` now also verifies the embedded
table (sha, size, unpacked) against `manifest.json` at build
time, which is the check that was missing. The 2.56 installer
has the same stale size fields and additionally a stale Launch
Assistant version string (`01.02` recorded vs the bundled
`01.03`), which failed its Launch Assistant install step; both
are corrected in the 2.56 release asset (title there remains
“lumaXMB 2.56 (merged)”, and that build is now hardware‑confirmed
working on a current‑profile Enso device). The 2.57 Test Utility
title bar also had a “(merged)” suffix baked into its title
string; that is removed here (no suffix after 2.57, as the main
build going forward), in both the title‑bar string and the
alpha‑checklist header string. Finally, the 2.55‑based
installer’s app‑only setup mode silently skipped the optional
Launch Assistant package; the setup loop’s mode branch and the
install dialog handler’s setup‑mode argument are patched so the
default install (including the install‑with‑autoboot option)
runs the full setup and installs the PSP helper out of the box.
That behavior is hardware‑confirmed on a current‑profile Enso
device for both 2.56 and 2.57. Rebuilt VPK SHA‑256:
`ef09952f199247e625a2118fc421e828e1b4d0399cea7ef2068c692acbc1558e`
(previous corrected builds: `2039d194…`, `d5e9fe2c…`).
