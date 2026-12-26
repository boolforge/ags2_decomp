# AGS engine reconstruction

Recover, understand and reconstruct historical Adventure Game Studio engine builds and ports, then reproduce their original compiled artifacts.

**Primary objective:** reconstruct complete compilation units and reproduce their original object/executable layout: code, initialized and uninitialized data, sections, symbols, relocations, alignment, padding, compiler/linker decisions and cross-unit references. Function instruction matching is a diagnostic, not the project finish line.

## Start here

1. [Structure and evidence model](STRUCTURE.md) — where each version's source, original binaries, builds and analysis live.
2. [Execution plan](EXECUTION_PLAN.md) — the only task checklist and resume point.
3. [Historical toolchains](AGS_TOOLCHAIN.md) — adm244 provenance and controlled Binutils variants.
4. [COFF relocation model](COFF_RELOCATION_MODEL.md) — GO32 COFF/BFD semantics and differential requirements.
5. [Original corpus](ORIGINALS.md) — immutable binaries and provenance.
6. [Decompilation index](DECOMPILATIONS.md) — hash-bound analysis runs.
7. [Quality rules](QUALITY.md) — exact acceptance contract.
8. [Measured status](STATUS_MEASURED.md) — compact inventory across version roots.
9. [Joined build evidence](research/build_evidence.md) and [provenance gaps](research/provenance_gaps.md) — P05.5/P05.6 checkpoints.

## Repository layout

| Path | Contains | Authority |
|---|---|---|
| `agsNNN/` | One version family, including source, original inputs, builds and decompiler evidence | Canonical version boundary |
| `agsNNN/orig/` | Immutable original COFF/PE/executable inputs and provenance | Original bytes and identity |
| `agsNNN/src/` | Reconstructed source and headers for that version | Candidate source; accepted only by gates |
| `agsNNN/decomp/` | Hash-bound Ghidra, Rizin, angr, Zword and other analysis | Analysis evidence, never source by itself |
| `tools/`, `tests/` | Shared implementation and executable contracts | Code and tests |
| `toolchain/` | Pinned toolchain archives, manifests and checksums | Reproducible toolchain inputs |
| `.github/workflows/` | Bounded CI orchestration | Automation only |

The version directory is the unit of ownership. Original binaries and decompiler outputs belong inside their version directory, not in parallel top-level corpora. All original binaries and 4,658 decompiler evidence files now live inside their owning `agsNNN/` version directories. The old parallel `recovered/` and `decompilations/` roots have been retired.

## Scope

- Every pre-2.00 Adventure Creator / AGS release and port for which evidence exists or can be recovered.
- AGS 2.00–2.50 inclusive, including service releases, patches, builds and platform variants.
- Later releases remain available as donor/provenance material where they help identify shared code, data structures, formats or toolchain behaviour. They are not silently treated as completed targets.

A missing original is a gap, never a synthetic replacement. Preserve distinct ports and builds separately even when their source or hashes are identical.

## What counts as progress

| Level | Acceptance |
|---|---|
| Source reconstruction | Complete translation units and headers with traceable provenance |
| Object reconstruction | Matching COFF/PE object structure, sections, symbols, auxiliary records and relocations |
| Data reconstruction | Correct `.data`, `.bss`, constants, strings, jump tables, vtables and compiler-emitted metadata |
| Layout reconstruction | Correct section order, alignment, padding, COMDAT/weak/common handling and linker placement |
| Function matching | Relocation-aware function bytes match exactly; report separately |
| Image matching | Complete executable matches byte-for-byte, including headers, sections, resources and overlays |

Never promote normalized instruction equality or padding-tolerant comparisons into exact-byte claims. Every result names its original hash, source revision, compiler, assembler, linker, flags, object set, comparator and denominator.

## Operating rules

- Work on `main`; no accumulating long-lived branches or PRs.
- Follow the first incomplete item in [EXECUTION_PLAN.md](EXECUTION_PLAN.md).
- Preserve originals and provenance before migration or cleanup.
- One fact has one authority. The report containing the result is that authority; it is not merely generated output.
- Markdown is the only permitted non-code format for persistent data: reports, inventories, provenance, manifests, tool outputs, measurements and indexes. No JSON, JSONL, YAML, TOML, CSV, XML, database dump or opaque sidecar may be authoritative or required at runtime. Scripts parse and write Markdown tables, headings and key/value lists directly; humans edit the same records. Large datasets use multiple Markdown tables/files with stable IDs, explicit schemas and streaming parsers—not embedded serialization blocks. Raw binary originals remain binary evidence, not data interchange documents.
- Remove generated scratch only after its unique durable findings are promoted into version-owned Markdown; Git history preserves the removed workbench.

Original binary provenance and recovery gaps are tracked in [ORIGINALS.md](ORIGINALS.md), [research/build_numbers.md](research/build_numbers.md) and [research/provenance_gaps.md](research/provenance_gaps.md).

<!-- BEGIN AUTO ORIGINAL COFF CORPUS -->
See the generated original COFF corpus inventory at docs/ORIGINAL_COFF_CORPUS.md and complete field-by-field provenance in docs/ORIGINAL_COFF_CORPUS.md. Only checksum-verified release payloads are counted as recovered originals.
<!-- END AUTO ORIGINAL COFF CORPUS -->
