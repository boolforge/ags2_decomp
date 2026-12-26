# Execution plan

**Schema:** `ags2-execution-plan/v3`  
**Updated:** 2026-12-26  
**Branch:** `main`  
**Resume rule:** take the first open task in order. Update this file only after evidence exists. No parallel backlog, worklog or status board.

## Goal

Reconstruct authentic pre-2.00 releases and AGS 2.00–2.50 builds/ports. The unit of work is the **complete original compilation unit (COFF object)**: code, initialized and zero-fill data, sections, symbols and auxiliary records, relocations, alignment, padding and cross-unit references. Function matching is a diagnostic. Whole-image identity is the final test.

Missing originals stay missing until authentic bytes and provenance are found. Never fabricate binaries or count normalized/padding-tolerant comparisons as exact.

## Canonical layout

| Path | One responsibility |
|---|---|
| `README.md` | Project entry point |
| `EXECUTION_PLAN.md` | Sole task list and resume point |
| `STRUCTURE.md` | Storage and evidence rules |
| `ORIGINALS.md` | Original binary catalogue and provenance |
| `AGS_TOOLCHAIN.md` | Historical toolchain and controlled variants |
| `COFF_RELOCATION_MODEL.md` | GO32 COFF/BFD semantics and open relocation cases |
| `QUALITY.md`, `TRAPS.md` | Acceptance rules and verified pitfalls |
| `DECOMPILATIONS.md` | Human-readable analysis index |
| `DECOMPILATIONS.json` | Generated cache only; never edit manually |
| `agsNNN/` | Version-owned originals, source, builds, decompilation, matching and research |
| `tools/`, `tests/`, `toolchain/`, `.github/` | Shared implementation, tests, pinned inputs and CI |

Keep Markdown tables as the human- and machine-readable record wherever practical. Retain JSON/JSONL only for high-volume tool inputs/outputs or generated caches with a real consumer. Do not create a second index for the same facts.

## Verified baseline

| Item | Evidence-backed state |
|---|---|
| Branches / PRs | No open PRs at checkpoint; work on `main` |
| Original corpus | Moved to `agsNNN/orig/builds/<build>/`; old `recovered/` root absent |
| Decompiler corpus | Moved to `agsNNN/decomp/`; old `decompilations/` root absent |
| Decompiler index | 429 hash-bound runs in `DECOMPILATIONS.md`; generated machine cache in `DECOMPILATIONS.json` |
| Harvest | 150 / 3,867 archives in preserved run state; not a completed archive sweep |
| 2.06 strict bytes | 169 / 299 with patched Binutils 2.8.1; 125 / 299 with Binutils 2.7 |
| 2.07 strict bytes | 165 / 332 with patched Binutils 2.8.1; 127 / 332 with Binutils 2.7 |
| 2.00–2.07 aggregate | 1,368 / 2,563 with patched 2.8.1 vs 1,000 / 2,563 with 2.7; function-byte metric only |
| 2.06 open symbol inventory | 317 symbols without compiled-object counterpart; not 317 proven missing functions |
| Relocation guesses | Historical count was 16; remeasure against current inputs, do not assume unchanged |

Historical provenance and measured performance are separate. adm244 documents DJGPP 2.01, GCC/G++ 2.8.1 and **Binutils 2.7**, explicitly warning against 2.8.1. Patched 2.8.1's higher byte score does not establish historical use. Its GO32 COFF `.align` patch selects power-of-two alignment via `USE_ALIGN_PTWO`; Binutils 2.7 uses byte alignment. See `AGS_TOOLCHAIN.md` and `research/djgpp-binutils-281-alignment-patch.md`.

## Ordered work

| ID | Task | Acceptance evidence | State |
|---|---|---|---|
| S01 | Stabilize current main and validate CI | Current-head CI green; no required job silently skipped; resolve workflow queue/cancellation cause | open |
| S02 | Finish Binutils 2.8.1 no-`USE_ALIGN_PTWO` source control | Build 2.7, patched 2.8.1 and unpatched 2.8.1 from checksum-pinned source; fixture proves expected section bytes and object metadata; retain artifacts | running |
| S03 | Compare the three assemblers on real AGS translation units | Same compiler, source, flags and input; vary assembler only; compare every affected section, alignment, padding, symbols and relocations, then strict function bytes | blocked by S02 |
| S04 | Test more historical toolchain candidates without confounding variables | GCC/G++ 2.7.2.1 and 2.8.0; assembler/linker separately; libraries and dependency versions only when provenance/build graph supports them; each run records exact hashes and argv | open |
| P05.5 | Resolve COFF/BFD relocations and symbol ownership | Every relocation type present in 2.06/2.07 originals has a BFD differential fixture; exact slot, aux records, section/VMA, addend, target and relocated bytes; unresolved cases enumerated | open |
| P05.6 | Align full compilation units and data | Per-build object inventory; source-to-object map; section/data/BSS/layout/symbol/relocation manifest; correct archive member and cross-unit owner; reproducible object-level comparison | open |
| S05 | Consolidate research and documentation | Version facts live under owning `agsNNN/research/`; shared methods have one canonical document; remove dead docs only after reference/consumer audit | open |
| S06 | Simplify shared dependency and generated-data layout | Identify identical vendored trees and duplicate reports; deduplicate only with hash and build-consumer proof; no evidence loss | open |
| R01 | Recover pre-2.00 originals and ports | Authentic archive/member, archive hash, binary hash, format and embedded version evidence | open |
| R02 | Complete 2.00–2.50 originals/build/port inventory | Every known build and platform variant has immutable bytes, provenance and explicit gaps | open |
| R03 | Reconstruct source-to-object build graph | Original translation units, headers, flags, compiler, assembler, libraries, archive members and link order | open |
| R04 | Raise strict object/function matching | Exact relocation-applied bytes and full object/data results improve with reproducible reports; no normalization inflation | open |
| R05 | Reproduce whole executable | Deterministic link matches headers, sections, resources, overlays and every byte | open |
| R06 | Expand decompiler evidence | Ghidra, Rizin, angr and Zword outputs hash-bound, resumable and independently validated | open |
| R07 | Make analysis bounded and resumable | One memory-heavy binary per worker, deterministic scheduling, incremental checkpoints and no repeated completed work | open |

## Matching levels — never merge the metrics

| Level | Required comparison |
|---|---|
| Instructions | Named normalization of mnemonic/operand sequences |
| Function bytes | Exact relocation-applied bytes; explicit function boundaries |
| Object | Complete COFF headers, sections, data/BSS, symbols, aux records, relocations, alignment and padding |
| Build graph | All translation units, headers, libraries, archive members and link order |
| Image | Entire linked executable, including headers, sections, resources and overlays |

Every measurement records build/platform, original SHA-256, source revision, compiler/assembler/linker/library hashes, full flags/argv, object set, section/symbol/relocation counts, data/layout result, strict numerator/denominator, normalizer version, image identity and evidence URL/path.

## Operating rules

1. Work directly on `main`; no long-lived branches or PR accumulation.
2. One experiment changes one variable. Keep source, compiler, flags, input and comparator fixed for A/B tests.
3. Preserve originals; derived/unpacked/normalized files get separate names and hashes.
4. A source-level alignment fixture proves assembler semantics only; it does not predict the full AGS result.
5. For relocations, preserve raw symbol-table slot indexes including auxiliary records. Never guess section indexes or ownership.
6. Build complete engine objects without rebuilding unrelated dependency libraries unless the experiment explicitly tests them.
7. Do not count normalized instructions, padding canonicalization, or guessed relocations as strict matches.
8. Do not move/delete evidence until hashes, all producers/consumers, tests, workflows and links are checked.
9. Keep Markdown as the readable index; generated JSON is a cache, not a second authority.
10. If a workflow is queued/cancelled, diagnose runner/trigger/concurrency causes; do not report it as passed.
11. Update this plan only with validated counts, commit SHA and workflow evidence. Keep unfinished P05.5/P05.6 and the Binutils control open.

## Next checkpoint

Complete S02 and save all three source-built assembler artifacts. Then run S03 on representative 2.06/2.07 translation units, inspect relocation and data differences, and resume P05.5/P05.6. Do not mark the project plan complete while any of S02–S04 or P05.5/P05.6 remains open.
