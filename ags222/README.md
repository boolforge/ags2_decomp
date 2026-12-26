# Adventure Game Studio 2.22

## Basic information

December 2001

- Script engine: AGSScript / SCOM3
- Original DOS image: `orig/ac.coff` (1158144 bytes, md5 `71a67e0add426f7d31829f31f108e37c`), copied from `/workspace/unpacked/ags-222/acdos.coff`
- Original Windows image: not used (the sweep measures the DOS COFF)

## Reverse engineering status

- `orig/ac_symbols.txt`: **733 entries** from the anchored pipeline (commit `bb17acf`):
  175 export functions anchored at their measured registration addresses,
  the rest transferred from the base table. Report: `orig/ac_symbols_report.json`.
  The table was NOT edited by the scaffold or the build; it is the measurement input.

## Source status

`src/` is the **ags220 tree plus the deltas documented in `research/version_deltas.json`**
(citations verified against this version own `DOCS/CHANGES.TXT`).

### What was applied

- SetAreaLightLevel, SetScreenTransition - save/behaviour fixes named in the changelog only, NOT applied
- Random 0..MAX inherited from 2.10 - APPLIED in __Rand (src/ac.cpp)

### What was NOT applied (no body evidence; nothing invented)

Script exports added in this version, named in the changelog and present in the anchored
table, with no source body in the tree:

- `GetObjectGraphic`
- `IsTimerExpired`
- `IsVoxAvailable`
- `SetAreaLightLevel`
- `SetInvDimensions`
- `SetRestartPoint`
- `SetTimer`
- `WaitKey`
- `GetMIDIPosition`
- `IsButtonDown`
- `SeekMIDIPosition`
- `SetObjectBaseline`
- `SetNormalFont`
- `SetSpeechVolume`
- `SetSpeechFont`
- `SetSpeechStyle`

They stay in the target list as `not_in_objects`. Their bodies, and the struct fields they
need (character talking colour, per-hotspot enable flags, input box state, ...), are not
documented by the delta corpus, so no approximate implementation was written.

## Measured sweep (DJGPP 2.8.1 under DOSBox)

- Build: **yes** (10/10 objects compiled, warnings only).
- Sweep: `tools/sweep.py --version 2.22`, raw output `work/sweep_222.json`.

| metric | value |
|---|---|
| symbols swept | 733 |
| engine functions (in objects) | 329 |
| matched | 176 |
| mismatched | 153 |
| not_in_objects | 404 |
| instructions matched | 6203 / 17280 |
| targets in `research/targets_222.json` | 557 |

Nothing was added to `src/` after the sweep: every mismatch is in the target list and the
padding differences are reported by `tools/sweep.py`, never hidden.

<!-- BEGIN AUTO DJGPP AUDIT -->

## Automated DJGPP provenance

**Latest automated DJGPP audit:** 21/30 version directories had original images; 0 report failures and 0 resolver failures. All versions were compared against one pinned reference libc.a; original per-version libc.a provenance is not yet established. This is not bit-identity proof. See [the generated audit](../docs/DJGPP_TOOLCHAIN_AUDIT.md) and [machine-readable summary](../reports/djgpp-libc-all-versions.json).

<!-- END AUTO DJGPP AUDIT -->

<!-- BEGIN AUTO BINARY CORPUS -->

## Automated binary corpus

**Automated binary corpus inventory:** 21/30 AGS version trees contain ac.coff; 3 pass basic i386 COFF structural checks; 0 libc.a copies are checked in version trees. Historical provenance is unverified. [See the complete inventory](../docs/AGS_BINARY_CORPUS.md) and [machine-readable hashes](../reports/ags-binary-corpus.json).

<!-- END AUTO BINARY CORPUS -->
