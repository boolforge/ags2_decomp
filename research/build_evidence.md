# Joined build evidence — initial measured rows

**Schema:** ags-build-evidence/v1  
**Purpose:** P05.6 working table. A row is a build identity, not a version family. This table is intentionally incomplete; blank or unknown fields are not passes.

## Current joined rows

| Field | 2.06.054 SR-1 DOS | 2.07.073 SR-4 DOS |
|---|---|---|
| Version root | ags206 | ags207 |
| Original image | orig/ac.coff | orig/ac.coff |
| Original SHA-256 | dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07 | 166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66 |
| Embedded build identity | 2.06.054 | 2.07.073 |
| Release attribution | 2.06 SR-1 | 2.07 SR-4 |
| Source revision used for paired Binutils matrix | 4bfd1d3411c0951dff275e5a6008ab467d99b523 | 4bfd1d3411c0951dff275e5a6008ab467d99b523 |
| Independent component-control revision | Same matrix | f4b5779b003e282525c46ec7398860dddcbf940d |
| DOS translation units | 10 | 10 |
| Unit map | ags206/COMPILATION_UNITS.md | ags207/COMPILATION_UNITS.md |
| Compiler | DJGPP GCC/G++ 2.8.1 | DJGPP GCC/G++ 2.8.1 |
| Assembler, historical baseline | Binutils 2.7 | Binutils 2.7 |
| Assembler, measured variant | Patched DJGPP Binutils 2.8.1 | Patched DJGPP Binutils 2.8.1 |
| Linker in assembler-only control | Binutils 2.7 | Binutils 2.7 |
| Reference libc.a SHA-256 | e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860 | e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860 |
| Strict function bytes, Binutils 2.7 | 125/299 (41.81%) | 127/332 (38.25%) |
| Strict function bytes, patched 2.8.1 | 169/299 (56.52%) | 165/332 (49.70%) |
| Normalized instruction streams, patched 2.8.1 | 299/299 (100%) | 313/332 (94.28%) |
| Relocation notes, Binutils 2.7 baseline | 451 across 110 functions | 309 across 149 functions |
| Relocation notes, patched 2.8.1 | 403 across 130 functions | Not separately reported in the joined run |
| Symbols without compiled-object counterpart | 317 | 328 |
| External symbol ownership | 299 attributed to reference libc.a members; 1 AC.O candidate; 17 unresolved | No external ownership report; unresolved |
| Decompiler runs in version index | 7, all partial | 8, all partial |
| Data/section layout | Partial; full data ownership not established | Partial; full data ownership not established |
| Original object-file boundaries | Unknown; linked COFF image does not preserve them | Unknown; linked COFF image does not preserve them |
| Whole executable identity | Not demonstrated | Not demonstrated |

## Evidence

- 2.06 / 2.07 full variant matrix: [run 51898726568](https://github.com/boolforge/ags2_decomp/actions/runs/51898726568).
- 2.07 assembler/linker component isolation: [run 51900146644](https://github.com/boolforge/ags2_decomp/actions/runs/51900146644).
- 2.00–2.04 assembler-only extension: [run 51900569943](https://github.com/boolforge/ags2_decomp/actions/runs/51900569943).
- Per-version raw summaries: ags206/binary_matching.txt and ags207/binary_matching.txt.
- Per-version source-to-object maps: ags206/COMPILATION_UNITS.md and ags207/COMPILATION_UNITS.md.
- Hash-bound analysis catalogue: DECOMPILATIONS.md.

## Interpretation and gaps

1. The Binutils 2.8.1 gain is assembler-driven. The 2.8.1 assembler with the 2.7 linker reproduces the full 2.8.1 strict count; the 2.8.1 linker with the 2.7 assembler reproduces the 2.7 baseline.
2. The reference libc.a hash identifies the supplied reference archive. It does not prove that the original executable linked those exact bytes.
3. The object-only matcher does not rebuild or link Allegro, libamp, JGMOD or SeeR. It measures engine translation-unit objects, not a complete executable.
4. A source-to-object map from Makefile.dj is a reconstruction recipe. It does not prove original object boundaries or the original data owner.
5. The decompiler records are partial evidence, not source reconstruction or byte matching.
6. P05.6 remains open until the same row schema is populated for every held build and joined to exact source revisions, object outputs, library/archive members, relocations, data layout and whole-image comparison.

