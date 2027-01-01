# AGS 2.06 — current DOS instruction-matching result

Historical normalized snapshot from 2026-12-20 is superseded; the current strict measurements and reproducible runs are recorded below.
Version-scoped gate: `research/targets_gate_206.json`.
Original reference: `ags206/orig/ac.coff`, build 2.06.054 SR-1,
SHA-256 `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`.

| Metric | Result |
|---|---:|
| Engine functions compared | 299 |
| Engine functions matched | **299 / 299** |
| Engine function mismatches | **0** |
| Instructions compared | 27,784 |
| Instructions matched | **27,784 / 27,784** |
| Additional symbols with no compiled object counterpart | 317 |

The 317 `not_in_objects` entries are outside the engine-function comparison
set; they are not failed function matches. They include data/type symbols and
statically linked runtime/library symbols. They remain separate inventory work.

**Interpretation:** 100% instruction matching for the 299 engine functions
measured by this gate. This does not establish whole-executable byte identity,
full data/global reconstruction, or completeness of all runtime/library code.

The earlier 2026-12-19 measurement (281/297, 16 mismatches) is preserved as
`binary_matching.2026-12-19.txt` and is superseded by the later evidence above.
Do not use the historical denominator or mismatch list as the current status.

## Raw-byte audit (2026-12-24, Actions run 51648322449)

The 299/299 result above is a **normalized instruction-stream match**, not a
bit-for-bit match. The run artifact `ags-gate-2.06-51648322449` records:

- 104/299 functions where the in-function padding encodings differ. The
  recurring two-byte form is original `mov esi,esi` (`89 f6`) versus
  rebuilt `lea esi,[esi]` (`8d 36`). The previous comparator deliberately
  strips these instructions before its acceptance comparison.
- Two functions with different extracted code lengths:
  - `INIreaditem`: 1,141 original bytes vs 1,149 rebuilt bytes; padding
    placement also differs.
  - `DisplayMessage`: 362 original bytes vs 366 rebuilt bytes; padding
    placement also differs.
- Relocation classification used a fallback for 16 functions rather than
  resolving every referenced symbol from a defined symbol/section record:
  `vga256`, `wsetscreen`, `wcopyscreen`, `write_screen`,
  `prepare_text_script`, `post_script_cleanup`, `run_text_script`,
  `my_fade_out`, `my_fade_in`, `save_room_data_segment`,
  `process_event`, `run_event_block_inv`, `update_screen`,
  `fli_callback`, `play_flc_file`, and `main`.

These are concrete blockers for byte identity. The normalized gate is retained
as a useful semantic/instruction-equivalence metric, but must not be called
bit matching. The revised sweep also records SHA-256 hashes of the extracted
raw instruction-byte streams and a separate `bitmatch_status`; a function
cannot receive `exact` if its raw bytes differ, its padding differs, or any
relocation note requires fallback. A whole-executable bit-match still requires
a relocation-complete link and a byte-for-byte comparison of the final image.

## Additional provenance and cross-version evidence (2026-12-25)

- `research/ags206_uncompiled_symbol_audit.json` joins all 317 inventory records to `orig/externals_report.json` by exact target address: 299 are attributed to concrete `libc.a` archive members (confidence 1.0, exact candidate instruction evidence), one maps to an `AC.O` candidate, and 17 have no matching external-report record and remain unresolved. These are provenance classifications, not whole-image identity.
- `research/ags205_206_symbol_delta.json` compares the original symbol exports: 258 common unique names (258/259 of 2.06), 16 identical start/end ranges, 242 changed ranges, 81 names only in 2.05 and one only in 2.06. Name correspondence does not prove equal code.
- A fresh run using the current strict-byte matcher is required before publishing strict exact-byte totals. The 2026-12-24 artifact was generated from commit `b0ce3f16`, whose `tools/sweep.py` predates the current raw-byte SHA-256 and `bitmatch_status` fields. The current matcher includes those fields; the new main-triggered run is tracked in Actions.

## Fresh strict bit-match run (2026-12-25)

Actions run [51718990093](https://github.com/boolforge/ags2_decomp/actions/runs/51718990093) completed successfully using the current strict matcher. Artifact ags-gate-2.06-51718990093, SHA-256 a504d0744cbd84b666a356a818fdb2b713878b6cea4b2388a47c2890262b2c2a.

| Measure | Result |
|---|---:|
| Normalized function matching | 299/299 (100%) |
| Normalized instructions | 27,784/27,784 (100%) |
| Strict relocation-applied byte identity | **111/299 (37.12%)** |
| Exact after recognized padding canonicalization | 148/299 (49.50%) |
| Raw object bytes equal before relocations | 30/299 (10.03%) |
| Functions with padding differences | 104 |
| Functions where relocation-applied bytes differ | 151 |
| Functions with unresolved relocation notes | **124** |
| Unresolved relocation notes | **542** |
| Function-length mismatches | 2 |

The 124-function/542-note strict report supersedes the earlier coarse note about 16 functions with inferred relocation-section classification; those are not comparable denominators. The largest unresolved buckets are .data-0x1a7b8 (259), .text (100), .data-0x13f8 (35), _mousey (20), .data-0x2ff8 (19), _mousex (17), and _fonts (13).

The cache was cold (328 lookups, 0 hits, 328 misses, 328 writes). The workflow success means the build and normalized instruction gate passed, not that strict bit matching passed. Full summary: research/bitmatch_206_20261225_summary.json.

## Latest strict run after exact section-data mapping (2026-12-25)

Actions run [51726092991](https://github.com/boolforge/ags2_decomp/actions/runs/51726092991)
completed successfully. Artifact ags-bitmatch-2.06-51726092991,
SHA-256 3397b644aca2ac9af95a31f10978610667a443ae57c7cd77dca5d79e9d5cd9f8.

| Measure | Latest result |
|---|---:|
| Normalized function matching | 299/299 (100%) |
| Normalized instructions | 27,784/27,784 (100%) |
| Strict relocation-applied byte identity | **119/299 (39.80%)** |
| Exact after recognized padding canonicalization | 160/299 (53.51%) |
| Raw object bytes equal before relocations | 30/299 (10.03%) |
| Functions with padding differences | 104 |
| Functions where relocation-applied bytes differ | 139 |
| Functions with unresolved relocation notes | **110** |
| Unresolved relocation notes | **451** |
| Verified section-offset interpolations | 82 across 33 functions |
| Exact section-base relocation applications | 6 |
| New exact data-offset map entries | 9 |
| Relocations applied | 2,928 |
| Section-offset mappings | 363 |

Compared with the preceding strict run 51719736343:
- Strict exact functions: 118 → 119 (+1).
- Padding-canonicalized exact functions: 158 → 160 (+2).
- Relocations applied: 2,901 → 2,928 (+27).
- Functions with unresolved relocation notes: 112 → 110 (-2).
- Unresolved relocation notes: 478 → 451 (-27).
- The newly strict-exact function is sc_invscreen; processallevents became exact after recognized padding canonicalization.

The section resolver now reads synthesized COFF section-symbol values from the
actual section headers, converts objdump's zero-based section rows to COFF's
one-based indices, and uses independently verified section-base candidates.
For .data it additionally finds unique, exact byte windows shared by the object
section and original executable, excluding windows that overlap object-section
relocations. New offset candidates are still accepted only after the resulting
four-byte relocation field exactly matches the original executable.

The data alignment diagnostics found 21 unique windows in AC.O and 10 in
ACDIALOG.O. They contributed nine new relocation-target offset entries; the
section map now contains 363 mappings. The AC.O .data section is not assigned
one guessed global base: its mapping remains piecewise. Remaining unresolved
buckets: .data-0x1a7b8 (178), .text (100), .data-0x13f8 (35), _mousey (20),
_mousex (17), _fonts (13), and .data-0x2ff8 (9).

The independent pinned DJGPP libc.a audit found 665 archive members and 1,869
defined symbols (SHA-256 e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860).
All 348 external-report candidates matched a real archive
member and symbol; 299 also had exact instruction evidence. No engine exports
collided with libc symbols after exact symbol-decoration normalization.
This is library provenance evidence, not proof of final executable identity.

The two function-length mismatches remain INIreaditem (+8 bytes) and
DisplayMessage (+4 bytes). Padding canonicalization is diagnostic only;
raw-object equality is measured before relocations. No whole-executable
byte-for-byte identity is established.


## Retracted run reference

A prior paragraph cited Actions run 51897387112 as a successful Binutils 2.8.1 measurement. GitHub identifies that run as a cancelled agentic-reconstruction workflow, so it is not evidence and its figures are retracted. Use only the successful same-tree matrix below.

## Current same-tree component comparison (supersedes older baseline delta)

The 23-job matrix [51898726568](https://github.com/boolforge/ags2_decomp/actions/runs/51898726568) measured the current 2.06 input under both Binutils variants:

| Variant | Strict relocation-applied exact |
|---|---:|
| Full Binutils 2.7 | 125/299 (41.81%) |
| Full Binutils 2.8.1 | **169/299 (56.52%)** |
| `as` 2.8.1 with `ld` 2.7 | **169/299 (56.52%)** |
| `ld` 2.8.1 with `as` 2.7 | 125/299 (41.81%) |

The controlled gain is **44 exact functions (+14.72 pp)**. Assembler-only 2.8.1 reproduces the full result; linker-only 2.8.1 reproduces the 2.7 baseline. The older 119/299 result from run 51726092991 used an earlier analysis source tree; it remains historical and is not the current paired baseline. Original COFF, GCC 2.8.1 and `libc.a` are unchanged in the current pair.


## Current shared-matcher audit (2027-01-01; Actions run 53118463301)

The original symbol catalogue has since been extended from 299 to **303 engine
functions** by commit
[`e836c44`](https://github.com/boolforge/ags2_decomp/commit/e836c449c4719108f79251bc783bbfbdc9c7c113).
The four appended function symbols are `lzwcompress`,
`save_graphical_scripts`, `load_graphical_scripts` and `init_pathfinder`.
The corresponding current inventory is 620 rows: 303 engine functions and
317 symbols without compiled-object counterparts.

The latest shared relocation-aware matcher artifact
[`ags-gate-2.06-53118463301`](https://github.com/boolforge/ags2_decomp/actions/runs/53118463301)
records:

| Measure | Current observed result |
|---|---:|
| Total symbol rows | 620 |
| Engine functions | 303 |
| Symbols without compiled-object counterparts | 317 |
| Normalized instruction-sequence matches | 85/303 |
| Normalized instruction-sequence mismatches | 218/303 |
| Strict relocation-applied exact function bytes | **263/303 (86.80%)** |
| Raw object instruction bytes equal before relocations | 38/303 |

The 263/303 verdict is based on exact COFF relocation application and does
not canonicalize padding. The 38/303 raw-byte figure is a separate
pre-relocation measure. The 85/303 normalized instruction-sequence count is
also a separate measure; it compares the pre-relocation normalized streams
and must not be conflated with relocation-applied byte identity.

The older run [`53050688770`](https://github.com/boolforge/ags2_decomp/actions/runs/53050688770)
reported 303/303 with the pre-shared `sweep206.py` implementation. That
implementation did not perform the same exact COFF relocation application as
the current shared matcher. Its 303/303 result is therefore not a comparable
strict relocation-applied baseline and must not overwrite the current
263/303 evidence. The 299/299 normalized snapshot above is likewise
historical and superseded.

The CI policy catalogue has been corrected to expect 620 total rows and 303
engine functions, while still requiring all 303 normalized matches and zero
mismatches. This fixes the denominator; it does **not** relax acceptance.
The current 85/303 normalized result still fails the gate. The strict
relocation-applied byte count remains a separately reported measure.
