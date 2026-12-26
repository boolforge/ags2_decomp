# Repository structure

This is the storage contract. Keep it short. A version directory is the ownership boundary; do not create parallel top-level corpora.

## Version layout

| Path | Purpose |
|---|---|
| agsNNN/Makefile* | Version's build recipes and platform selection |
| agsNNN/src/ | Reconstructed source and headers |
| agsNNN/deps/ | Version-pinned dependency source and archives |
| agsNNN/orig/ac.coff | Canonical extracted original COFF anchor, when available |
| agsNNN/orig/builds/<build>/ | Immutable shipped binaries, extracted payloads and per-build provenance |
| agsNNN/bin/, obj/, inc/, lib/ | Build outputs and staged headers/libraries; generated, not original evidence |
| agsNNN/decomp/<build>/<input-sha>/<tool-id>/ | Hash-bound Ghidra/Rizin/angr/Zword analysis |
| agsNNN/match/<build>/<toolchain-id>/ | Object, data, relocation, layout and image comparisons |
| agsNNN/research/ | Version-specific unresolved findings |
| agsNNN/COMPILATION_UNITS.md | Makefile-derived source-to-object map and ownership gaps |

Only create directories that contain real files. DOS and Windows builds remain separate. Different platform binaries with the same numeric build ID must never overwrite one another.

## Shared root

| File/path | Sole responsibility |
|---|---|
| README.md | Purpose, scope and navigation |
| STRUCTURE.md | This storage contract |
| EXECUTION_PLAN.md | Sole resumable task list |
| ORIGINALS.md | Original corpus and provenance rules |
| DECOMPILATIONS.md | Human-readable hash-bound decompiler index |
| DECOMPILATIONS.json | Machine-readable decompiler index used by workflows |
| AGS_TOOLCHAIN.md | Historical toolchain provenance and Binutils comparisons |
| COFF_RELOCATION_MODEL.md | GO32 COFF/BFD parsing and relocation rules |
| QUALITY.md, TRAPS.md | Acceptance rules and verified pitfalls |
| STATUS_MEASURED.md | Generated measurements; never hand-edited |
| tools/, tests/, toolchain/, .github/ | Shared implementation, tests, pinned inputs and CI |
| archive_inputs/ | Original archive containers not yet unpacked; migrate beside their owning version after hash/provenance checks |
| reports/ | Generated machine reports required by current workflows; no manual copies |
| scripts/ | Legacy wrappers; consolidate into tools/ after checking callers |

Do not add another backlog, coordination board, worklog, status board, recovery root or decompilation root. Keep one authority per fact. Markdown tables are the default human- and machine-readable record; retain JSON/JSONL only where a real producer/consumer requires it.

## Evidence model

| Evidence | Proves | Does not prove |
|---|---|---|
| Original bytes + SHA-256 + archive/member provenance | Authenticity and identity of the input | Reconstructed source |
| Decompiler/disassembler output | Static-analysis evidence for one input hash | Source reconstruction or matching |
| Normalized instruction match | Instruction-sequence equivalence under a named normalizer | Byte identity, data or layout |
| Strict function-byte match | Exact relocation-applied function bytes | Complete object identity |
| Complete object/translation-unit match | Sections, data, symbols, auxiliary records, relocations and layout | Final linked image identity |
| Whole-image match | Complete output is byte-identical | Reproducibility on another toolchain unless independently repeated |

## Complete reconstruction unit

The primary comparison unit is the original compilation unit/object, not an isolated function. Reconstruct and compare:

1. File format, machine, headers, flags and section table.
2. Every section's name, flags, size, VMA, alignment and raw bytes.
3. .text, .data, .bss, constants, strings, jump tables and compiler metadata.
4. Symbol order, values, storage classes, types, section numbers and auxiliary records.
5. Every relocation: type, offset, symbol-table slot, addend and exact BFD/linker semantics.
6. Function/data boundaries, archive-member ownership and cross-unit references.
7. Alignment, padding, section ordering and linker placement.
8. The final linked image after object-level equality is understood.

A linked executable does not, by itself, prove the original object-file boundaries. Function-name matches do not prove data ownership. Unknown ownership remains explicit.

## Migration and cleanup

- Move originals by Git blob identity; never re-encode or synthesize them.
- Verify destination SHA-256 and update every producer, consumer, test, workflow and link in the same batch.
- Keep the full embedded build ID and platform in every original path.
- A byte-identical move does not trigger redundant decompilation; a new input hash does.
- work/ is runtime scratch only and is ignored. Promote durable findings into the owning version directory.
- Delete old paths only after hash and reference audits pass.
