# Execution plan

**Schema:** `ags2-execution-plan/v2`  
**Updated:** 2026-12-26  
**Branch:** `main`  
**Rule:** this is the only task checklist and resume point. Update it after each validated batch. Do not create another status board.

## Mission

Reconstruct historical Adventure Creator / AGS engine releases and ports, then reproduce their complete original compiled artifacts.

**Primary unit of reconstruction:** the complete compilation unit / COFF object, including code, data, sections, symbols, auxiliary records, relocations, alignment, padding and cross-unit references. Function matching is only a sub-result. Whole-executable identity is the final goal.

## Scope

| Priority | Scope | Treatment |
|---|---|---|
| P0 | Every pre-2.00 Adventure Creator / AGS release and port | Active; recover originals and reconstruct where evidence exists |
| P0 | AGS 2.00–2.50 inclusive, including patches, service releases, builds and ports | Active reconstruction target |
| P1 | Later versions | Donor/provenance material; do not silently count as completed target versions |

Missing originals are explicit gaps. A game-bundled executable is an authentic sample, not automatically a standalone release distribution. Never fabricate an original.

## Current verified state

| Item | State | Evidence / qualification |
|---|---|---|
| Main branch | `main` only | No long-lived task branches |
| Root-version corpus | complete | `agsNNN/orig/builds/<build>/`; 233 files across 39 version-family roots |
| Original migration integrity | verified | 226 existing blobs plus 7 PR binaries; all destination Git blob SHAs preserved |
| Old `recovered/` root | Removed | Replaced by version-owned originals; `ORIGINALS.md` and `research/build_numbers.*` are indexes |
| Decompiler corpus | complete | 4,658 files moved into `agsNNN/decomp/`; old root removed after SHA verification |
| Harvest progress | 150 / 3,867 archives | Run `51905243310`, 50/50 selected, zero failures; state and batch manifest preserved |
| PR #63 | Closed | Superseded; its tests already on main |
| PR #64 | Closed | Superseded after preserving all seven binaries, harvest state and batch evidence; validation run `51954287149` completed with 28 successful jobs and one correctly skipped DOSBox gate |
| Current main CI | Pending | Run `51961747399` queued for the final corpus-path and test changes; verify completion before next task |

### Strict matching baseline

| Build | Patched Binutils 2.8.1 | Binutils 2.7 | Qualification |
|---|---:|---:|---|
| AGS 2.06 | 169 / 299 | 125 / 299 | Strict relocation-applied function bytes; not whole-object identity |
| AGS 2.07 | 165 / 332 | 127 / 332 | Separate compiler-family/provenance caveat |

Additional open 2.06 work: 317 symbols still have no compiled-object counterpart. This is an unresolved inventory, not proof of 317 missing functions. Sixteen functions previously had unresolved relocation-symbol section guesses; revalidate before treating that count as current.

## Historical toolchain contract

| Role | Reference |
|---|---|
| DOS runtime | DJGPP 2.01 |
| Compiler | GCC/G++ 2.8.1 |
| Assembler/linker utilities | **Binutils 2.7** |
| Build utility | GNU Make 3.76.1 |
| Experimental comparison | Patched Binutils 2.8.1 assembler |

Use Binutils 2.7 as adm244's historical baseline. The 2.8.1 alignment patch changes GO32 COFF `.align` semantics and its extra local labels affect the old symbol-scoped `objdump` harness. Better matching under 2.8.1 does not prove historical provenance. Keep assembler-only and linker-only A/B results separate.

## Repository contract

| Path | Sole authority |
|---|---|
| `README.md` | Purpose, scope and navigation |
| `STRUCTURE.md` | Version-root layout, evidence model and reconstruction workflow |
| `EXECUTION_PLAN.md` | Ordered tasks and checkpoint |
| `ORIGINALS.md` | Original binary provenance and path contract |
| `DECOMPILATIONS.md`, `DECOMPILATIONS.json` | Readable run index and generated machine cache |
| `QUALITY.md` | Source and reconstruction acceptance |
| `TRAPS.md` | Verified engineering pitfalls |
| `STATUS_MEASURED.md` | Generated normalized-instruction measurements; never hand-edit |
| `agsNNN/` | All version-owned originals, source, builds, decompiler results and matching evidence |
| `tools/`, `tests/`, `toolchain/`, `.github/` | Shared implementation, tests, pinned tools and automation |

Markdown tables are the default human- and machine-readable record. Keep JSON/JSONL only where high-volume data or an actual producer/consumer requires it. Do not maintain duplicate status totals.

## Ordered work

| ID | Task | Acceptance | State |
|---|---|---|---|
| S01 | Verify current main CI after the corpus move and path-consumer changes | Focused tests, syntax, measured-data check, workflow lint all green; no skipped required gate | In progress |
| S02 | Finish original-corpus producer/consumer audit | All writers, inventory tools, workflows and tests use `agsNNN/orig/builds/<build>/`; old root and active writers removed | Complete |
| S03 | Move the decompiler corpus into version roots | All 4,658 files moved to `agsNNN/decomp/`; old root removed; destination blob SHAs verified | Complete |
| S04 | Replace opaque decompiler index with readable Markdown | `DECOMPILATIONS.md` has 429 fixed-schema rows; `DECOMPILATIONS.json` is the generated machine cache used by tools | Complete |
| S05 | Consolidate version-specific research and build evidence | Facts for a version live under its `agsNNN/`; shared methods remain in `STRUCTURE.md`; no duplicated status board | Open |
| S06 | Reduce remaining root documentation | Complete the remaining audit of `docs/`, `research/` and generated status artifacts; remove only proven duplicates | Open |
| R01 | Recover pre-2.00 originals and establish version/port identity | Authentic source archive/member, hash, format and embedded version evidence; no filename-only claims | Open |
| R02 | Complete 2.00–2.50 original/port/build inventory | Every build and platform variant has immutable bytes, SHA-256, source/member provenance and explicit gaps | Open |
| R03 | Reconstruct complete translation-unit inventory for 2.06 and 2.07 | Original object list, source-to-object mapping, compile flags, headers, libraries, archive members and link order | Open |
| R04 | Resolve COFF/BFD semantics exactly | Section indices/VMAs, symbol and auxiliary records, relocation type/addend/offset, PC-relative rules and archive-member resolution verified against original bytes | Open |
| R05 | Reconstruct data and layout | `.data`, `.bss`, constants, strings, jump tables, vtables, compiler metadata, section alignment/order and padding compared byte-for-byte | Open |
| R06 | Raise strict 2.06/2.07 object matching substantially | Strict function-byte counts and complete object/data/relocation counts rise with reproducible reports; no normalized/padding-tolerant inflation | Open |
| R07 | Complete executable identity | Deterministic link reproduces headers, sections, resources, overlays and entire image byte-for-byte | Open |
| R08 | Expand tool coverage | Ghidra, Rizin, angr and Zword results are hash-bound, resumable, disagreement-aware and independently validated | Open |
| R09 | Make CI and analysis bounded | One heavy binary per memory-heavy worker; chunked IO, resumable checkpoints, deterministic LPT, no OOM-prone full-corpus parallelism | Open |

## Detailed acceptance model

| Level | Must compare | Does not count as |
|---|---|---|
| Normalized instructions | Mnemonic/operand sequence under a named normalizer | Byte matching |
| Strict function bytes | Exact relocation-applied function byte spans | Full object identity |
| Complete object | COFF/PE headers, every section and byte, data/BSS, symbols, aux records, relocations, alignment and padding | Whole executable identity |
| Compilation-unit set | All objects, external references, archive members and deterministic link order | Whole executable identity until linked |
| Whole image | Entire executable byte stream, headers, sections, resources and overlays | Reproducibility on another toolchain unless independently repeated |

Every result records: `build_id`, `platform`, `original_sha256`, `source_revision`, compiler/assembler/linker/library identities, flags, object set, section/symbol/relocation counts, data/layout result, strict function-byte numerator/denominator, normalized instruction numerator/denominator, image identity and evidence path.

## Migration rules

1. Work on `main`; close or reconcile short-lived PRs immediately.
2. Before moving a file, inventory its exact path, Git blob SHA, consumers and provenance.
3. Move by Git tree/blob identity; never download, rewrite or re-encode originals during relocation.
4. Use `orig/builds/<full-build-id>/` to avoid collisions with canonical `orig/ac.coff` and preserve DOS/Win32 variants.
5. Update producers, consumers, workflows, sparse-checkout patterns, tests and docs in the same migration batch.
6. A byte-identical Git rename must not trigger redundant decompilation; genuinely new binary hashes must.
7. Delete old paths only after destination SHA checks and repository-wide path audits pass.
8. Do not promote decompiler output or LLM drafts directly into reconstructed source.
9. Do not weaken gates to make CI green. `skipped`, `unsupported` and `partial` are not `passed`.
10. After each validated batch, update this plan with commit SHA, CI run, exact counts and the next task.

## Next checkpoint

Finish S01 on current main. Then consolidate version-specific research and build evidence under `agsNNN/research/`; do not move files until each consumer and generator is mapped.

## Change log

| Revision | Change | Evidence |
|---|---|---|
| 52 | Approved version-root architecture and complete compilation-unit matching as the primary objective | `README.md`, `STRUCTURE.md` |
| 53 | Removed stale session/coordination boards; moved original binaries into version-owned directories and preserved the 7 PR #64 binaries plus archive batch state | Commit `d6ce1241a031264b4a6e9aced12fa8b29b77d01f`; 226 unchanged blob SHAs + 7 PR blobs |
| 54 | Updated original-corpus producers, inventory, decompiler staging and CI path handling for `agsNNN/orig/builds/`; skipped reanalysis for byte-identical renames | `tools/corpus_inventory.py`, `tools/prepare_decompiler_inputs.py`, `tools/ci_decompiler_paths.py`, tests and workflows |
| 55 | Folded the technical backlog into this single plan and removed obsolete `BACKLOG.md` | Current main; `ORIGINALS.md`, `STRUCTURE.md`, `README.md` |
| 56 | Added the fixed-schema Markdown decompilation index and deterministic renderer for 429 hash-bound runs | `DECOMPILATIONS.md`, `DECOMPILATIONS.json`, `tools/render_decompilation_index.py` |
| 57 | Moved all 4,658 decompiler evidence files into their owning version roots; verified every destination Git blob SHA | Original tree `5f65bcb`; current tree verification: zero missing and zero mismatches |
| 58 | Removed the parallel `decompilations/` root and updated promotion, Zword seeding, catalogue, engine gate and CI paths | `agsNNN/decomp/`, `DECOMPILATIONS.md`, `DECOMPILATIONS.json` |
| 59 | Removed obsolete `recovered/` scanning from corpus inventory, decompiler staging and request detection; normalized build inventory terminology | Current `tools/` and `tests/`; main CI run `51961747399` pending |

