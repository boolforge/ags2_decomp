# Repository structure

This is the storage contract. A version directory is the ownership boundary; do not create parallel top-level corpora.

## Version layout

| Path | Purpose |
|---|---|
| `agsNNN/Makefile*` | Version's build recipes and platform selection |
| `agsNNN/src/` | Reconstructed source and headers |
| `agsNNN/deps/` | Version-pinned dependency source and archives |
| `agsNNN/orig/ac.coff` | Canonical extracted original COFF anchor, when available |
| `agsNNN/orig/archives/<build>/` | Original source/distribution archives retained byte-for-byte |
| `agsNNN/orig/builds/<build>/` | Immutable shipped binaries, extracted payloads and per-build provenance |
| `agsNNN/bin/`, `obj/`, `inc/`, `lib/` | Generated build outputs and staged headers/libraries |
| `agsNNN/decomp/<build>/<input-sha>/<tool-id>/` | Hash-bound Ghidra/Rizin/angr/Zword analysis |
| `agsNNN/match/<build>/<toolchain-id>/` | Object, data, relocation, layout and image comparisons |
| `agsNNN/research/` | Version-specific unresolved findings |
| `agsNNN/COMPILATION_UNITS.md` | Makefile-derived source-to-object map and ownership gaps |

Only create directories that contain real files. DOS and Windows builds remain separate. Different platform binaries with the same numeric build ID must never overwrite one another.

## Shared root

| Path | Sole responsibility |
|---|---|
| `README.md` | Purpose, scope and navigation |
| `STRUCTURE.md` | This storage contract |
| `EXECUTION_PLAN.md` | Sole resumable task list |
| `ORIGINALS.md` | Original corpus and provenance rules |
| `DECOMPILATIONS.md` | Primary human/machine-readable decompilation evidence index; machine sidecars are transitional until C07 migration |
| `AGS_TOOLCHAIN.md` | Historical toolchain provenance and Binutils comparisons |
| `COFF_RELOCATION_MODEL.md` | GO32 COFF/BFD parsing and relocation rules |
| `QUALITY.md`, `TRAPS.md` | Acceptance rules and verified pitfalls |
| `STATUS_MEASURED.md` | Generated navigation/inventory only; not an authority for measurements |
| `tools/`, `tests/`, `toolchain/`, `.github/` | Shared implementation, tests, pinned inputs and CI |
| `reports/` | Machine-readable primary records only when a Markdown report cannot represent the data losslessly; the report must identify that single authority |

Known report-first migrations tracked by C07: `research/build_numbers.json` → `research/build_numbers.md`; `DECOMPILATIONS.json` → `DECOMPILATIONS.md`; and `reports/original-coff-recovery.json` / `docs/ORIGINAL_COFF_CORPUS.md`. Until each migration passes parser round-trip and consumer tests, the existing declared machine source remains authoritative; do not hand-edit both copies. Do not add another backlog, coordination board, worklog, status board, recovery root or decompilation root. **Research reports are primary records, not disposable renderings.** A canonical report must contain the measured facts, provenance, method, denominators, limitations and evidence links needed to understand and reproduce its claims. Use readable Markdown tables as the default shared human/machine format. A JSON/JSONL sidecar is allowed only when Markdown cannot represent a high-volume or lossless dataset adequately; the report must explicitly designate that sidecar as the sole structured authority, and any Markdown view must not omit facts needed to interpret it. Never maintain two editable sources for the same fact. Compact status pages may be generated indexes, but they must link to the primary reports and must not be the only place a result is recorded.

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
3. `.text`, `.data`, `.bss`, constants, strings, jump tables and compiler metadata.
4. Symbol order, values, storage classes, types, section numbers and auxiliary records.
5. Every relocation: type, offset, symbol-table slot, addend and exact BFD/linker semantics.
6. Function/data boundaries, archive-member ownership and cross-unit references.
7. Alignment, padding, section ordering and linker placement.
8. The final linked image after object-level equality is understood.

A linked executable does not, by itself, prove original object-file boundaries. Function-name matches do not prove data ownership. Unknown ownership remains explicit.

## Migration and cleanup

- Move originals by Git blob identity; never re-encode or synthesize them.
- Verify destination SHA-256 and update every producer, consumer, test, workflow and link in the same batch.
- Keep the full embedded build ID and platform in every original path.
- A byte-identical move does not trigger redundant decompilation; a new input hash does.
- `work/` is runtime scratch only and is ignored. Promote durable findings into the owning version directory.
- Delete old paths only after hash and reference audits pass.

