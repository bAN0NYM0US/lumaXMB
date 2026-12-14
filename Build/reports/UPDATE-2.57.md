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
