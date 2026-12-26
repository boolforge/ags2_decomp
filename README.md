# AGS 2.x engine reconstruction

This repository is a reconstruction and binary-forensics workspace for the pre-2.50 Adventure Game Studio engine. The objective is to recover authentic release inputs, reconstruct the engine's original compilation units, and reproduce historical DOS/GO32 COFF and other platform builds.

The acceptance target is **reproducible original bytes**. Matching disassembled instructions is useful evidence, but it is not a substitute for matching the complete object files and linked executable.

## Start here

| If you need to… | Read / run |
|---|---|
| Resume the next task without duplicating work | [EXECUTION_PLAN.md](EXECUTION_PLAN.md) — sole resumable checklist; update it only after evidence exists |
| See what is actually measured | [STATUS_MEASURED.md](STATUS_MEASURED.md) |
| Compare the controlled GCC/Binutils experiments | [Binutils variant matrix](research/binutils-variant-matrix-20261226.md) |
| Understand the historical toolchain evidence | [AGS_TOOLCHAIN.md](AGS_TOOLCHAIN.md) |
| Implement or debug GO32 COFF parsing/relocations | [COFF_RELOCATION_MODEL.md](COFF_RELOCATION_MODEL.md) |
| Find authentic originals and recovery gaps | [ORIGINALS.md](ORIGINALS.md), [original COFF corpus](docs/ORIGINAL_COFF_CORPUS.md) |
| Inspect hash-bound decompiler runs | [DECOMPILATIONS.md](DECOMPILATIONS.md) |
| Understand the comparison rules | [QUALITY.md](QUALITY.md) and [TRAPS.md](TRAPS.md) |
| Inspect the version/build catalogue | [research/build_numbers.md](research/build_numbers.md) and [research/build_evidence.md](research/build_evidence.md) |

Do not create a second task list or status dashboard. Put durable findings in the owning version's research directory or the existing canonical report, and update the execution plan checkpoint.

## What is in the repository

### Version roots

Each `agsNNN/` directory owns the sources, original inputs, build evidence and analysis for that release family. The current tree contains AGS 2.00–2.72 roots, the lettered `ags240b` variant, and later 3.x donor/forensic roots. A directory existing does not mean that release is reconstructed or complete.

| Path | Contents / contract |
|---|---|
| `agsNNN/src/` | Candidate reconstructed source. Keep platform-specific source variants distinct. |
| `agsNNN/orig/` | Immutable original anchors and provenance. Never replace an original with a reconstructed file. |
| `agsNNN/orig/builds/<build-id>/` | Shipped executable variants and build-specific recovery records. DOS, Win32 and game-bundled samples are separate inputs. |
| `agsNNN/orig/archives/<build-id>/` | Original distribution/source archives and archive-member evidence. |
| `agsNNN/COMPILATION_UNITS.md` | Source-to-object map taken from the version's actual makefile, where audited. |
| `agsNNN/decomp/` | Ghidra, Rizin, angr, Zword and other analysis output, tied to input hashes. |
| `agsNNN/match/` | Function, object, section, data, relocation and image comparisons. |
| `agsNNN/research/` | Version-specific unresolved questions and findings. |

The original linked executable does not preserve the original object-file boundaries. A reconstructed source-to-object list is therefore not proof of original object ownership. Ownership requires evidence from symbols (including auxiliary records), relocations, section/data contributions and archive members.

### Shared implementation

- `tools/judge.py`: comparison oracle and DOS/DJGPP build configuration.
- `tools/sweep.py`: shared full-tree function sweep; uses the common judge and COFF evidence.
- `tools/sweep206.py`, `tools/sweep207.py`: version-specific sweep paths retained where behavior is not yet proven equivalent.
- `tools/binary_formats.py`, `tools/disasm_coff.py`, `tools/extract_coff.py`: binary/COFF inspection and extraction.
- `tools/bitmatch_cache.py`: exact-result cache, fingerprinted by inputs and matcher context.
- `tools/markdown_data.py`, `tools/markdown_tables.py`: typed structured Markdown data and Markdown table parsing.
- `tests/`: parser, format, build-map, matching, recovery and workflow regression tests.
- `.github/workflows/`: separate build/match, toolchain-control, recovery, decompiler, archive and repository-validation workflows.

The workflow directory intentionally contains separate experiments where the inputs or acceptance conditions differ. Do not merge compiler/toolchain comparisons merely to reduce the workflow count.

## Reconstruction pipeline

The evidence chain is:

1. **Identify the exact original.** Record release/build identity, platform, source/archive member, byte size and SHA-256. A filename or compile date is not sufficient release identification.
2. **Normalize only for analysis.** Preserve the shipped bytes. If a DOS DJP/LZO wrapper, MZ stub or compression layer is removed, retain the original and record the transformation and output hash.
3. **Establish the build contract.** Read the version's actual makefile. Record compiler, assembler, linker, flags, include paths, object order, library order and dependency archives. Do not copy the 2.00–2.07 toolchain assumption to every release.
4. **Compile the engine units.** Prefer the object-only path for function/object experiments when libraries and final linking are not required. This avoids spending time rebuilding unrelated Allegro/JGMOD/SeeR/libamp dependencies.
5. **Compare at multiple levels.** Function bytes are a diagnostic. Then compare object sections, symbols, auxiliary records, relocations, initialized data, BSS, constants, strings, alignment, padding and finally the linked image.
6. **Explain every mismatch.** Keep unresolved symbols, relocation ownership, missing originals and ambiguous boundaries explicit. Never convert an unknown into a guessed match.
7. **Promote evidence.** Save the exact inputs, toolchain fingerprint, command/flags, output hashes, comparator version, denominator, exclusions and workflow run in the canonical Markdown record. Update [EXECUTION_PLAN.md](EXECUTION_PLAN.md) with the verified result and next bounded task.

### Local inspection and validation

From the repository root:

```sh
python3 -m pip install 'markdown-it-py>=4,<5'
python3 -m unittest discover -s tests -v
python3 tools/render_build_numbers.py --check
python3 tools/render_decompilation_index.py --check
python3 tools/status_report.py --check
```

These checks validate repository code and generated indexes; they do **not** prove a bit match. The exact build/match workflows are the authoritative environment for DOSBox/DJGPP comparisons. See [docs/CI.md](docs/CI.md) and the workflow files under [`.github/workflows/`](.github/workflows/).

For a local judge invocation, first configure paths to an installed DOSBox, DJGPP toolchain and writable DOS build tree. The defaults in `tools/judge.py` are historical workspace paths, not portable paths:

| Setting | CLI flag | Environment variable |
|---|---|---|
| Repository root | `--repo-root` | `AGS_REPO_ROOT` |
| Version (for example `2.06`) | `--version` | `AGS_VERSION` |
| DOS build workspace | `--doswork` | `AGS_DOSWORK` |
| DJGPP toolchain | `--toolchain` | `AGS_TOOLCHAIN` |
| Object directory | `--objects` | `AGS_OBJECTS` |
| DOSBox executable | `--dosbox` | `AGS_DOSBOX` |
| DOSBox config | `--dos-conf` | `AGS_DOS_CONF` |

Do not run a build against the only copy of an original. Build outputs belong in the external work directory, not in `orig/`.

## Comparison rules

These result classes are deliberately separate:

| Result | What it proves | What it does not prove |
|---|---|---|
| Normalized instruction match | The selected instruction streams match after the documented normalization | Original bytes, relocation fields, data or object identity |
| Strict function-byte match | The extracted function byte windows match under the named relocation/comparison procedure | Full object identity or whole-image identity |
| Padding-tolerant match | The comparison matches after explicitly ignoring/canonicalizing padding | Strict byte identity |
| Exact object match | The complete compared object bytes match | Whole executable identity if other objects/libraries/link layout are outside the comparison |
| Exact linked-image match | The complete output image is byte-identical to the identified original | Provenance of an input that was not independently authenticated |

A result is not "exact" if it strips padding, normalizes bytes, ignores relocations, excludes data or omits unresolved ranges. Report the exact denominator and all exclusions.

For GO32 COFF, keep file offsets, section VMAs, relocation addresses, symbol-table slot indexes and in-place addends distinct. Auxiliary symbol records consume symbol-table slots. See [COFF_RELOCATION_MODEL.md](COFF_RELOCATION_MODEL.md) before changing relocation logic.

## Measured baseline — 2026-12-26

The controlled same-input matrix in [research/binutils-variant-matrix-20261226.md](research/binutils-variant-matrix-20261226.md) is the numerical source of truth for AGS 2.00–2.07:

| AGS | Functions | Binutils 2.7 strict | Binutils 2.8.1 strict | Gain |
|---|---:|---:|---:|---:|
| 2.00 | 315 | 126 | 169 | +43 |
| 2.01 | 316 | 125 | 168 | +43 |
| 2.02 | 320 | 125 | 173 | +48 |
| 2.03 | 323 | 122 | 171 | +49 |
| 2.04 | 327 | 126 | 177 | +51 |
| 2.05 | 331 | 124 | 176 | +52 |
| 2.06 | 299 | 125 | 169 | +44 |
| 2.07 | 332 | 127 | 165 | +38 |
| **Weighted total** | **2,563** | **1,000** | **1,368** | **+368** |

These are strict relocation-applied **function-byte** counts, not object or executable bit-match counts. The weighted result is per-version function rows, not unique functions.

The component-isolation experiments show that `as` 2.8.1 with `ld` 2.7 reproduces the full Binutils 2.8.1 function result for all eight versions. Changing only `ld` to 2.8.1 leaves the Binutils 2.7 result unchanged. Therefore the next toolchain work is on GAS/COFF emission, not linker-only experimentation.

Historical baseline and experimental result must not be conflated:

- adm244's documented historical DOS toolchain specifies DJGPP 2.01, GCC/G++ 2.8.1 and **Binutils 2.7**.
- The DJGPP Binutils 2.8.1 GO32 COFF patch defines `USE_ALIGN_PTWO`, changing `.align` from byte-count behavior to power-of-two behavior.
- The controlled 2.8.1 assembler result is an experimental match improvement. It does not prove that the original AGS release used that assembler.

The source-level control without `USE_ALIGN_PTWO` isolates the alignment change from the independent NOP-fill encoding change. Full fixture hashes and results are in [the alignment patch report](research/djgpp-binutils-281-alignment-patch.md).

### Current 2.06 / 2.07 boundary

- **2.06.054:** 169/299 strict function-byte matches with the measured patched 2.8.1 assembler; 317 symbols still have no compiled-object counterpart in the current audit. Complete object/data ownership and whole-image identity remain open.
- **2.07.073:** 165/332 strict function-byte matches in the controlled matrix. Its normalized instruction result is a separate metric; do not use it as a byte-match count.
- Neither version is proven to reproduce its complete original executable.

The counts above are dated evidence. If source, matcher, toolchain or build inputs change, run the relevant gate again before claiming an improvement.

## Originals and provenance

The original corpus is evidence, not a cache of interchangeable binaries.

- Keep every build/platform variant separate, even when version numbers match.
- Preserve archive bytes and member paths as well as extracted outputs.
- Store SHA-256 for each original and each transformed analysis input.
- Distinguish an authentic shipped executable, an extracted COFF payload, a normalized analysis file, a reconstructed object and a reconstructed executable.
- A valid COFF header, a matching symbol name, a compile timestamp or a repository hash does not independently prove historical provenance.
- Missing originals stay missing. Do not synthesize a binary, relabel a reconstruction as an original or substitute a neighboring service release.

See [ORIGINALS.md](ORIGINALS.md), [research/provenance_gaps.md](research/provenance_gaps.md), [docs/ORIGINAL_COFF_CORPUS.md](docs/ORIGINAL_COFF_CORPUS.md) and [reports/ags-binary-corpus.md](reports/ags-binary-corpus.md).

## Durable data and Markdown format

Persistent non-code records are being migrated to **plain, editable Markdown**. The canonical structured representation is a Markdown table with three columns:

`Path | Type | Value`

- Paths are JSON-Pointer paths. Escape `~` as `~0` and `/` as `~1`.
- Type tags preserve `object`, `array`, `string`, `integer`, `number`, `boolean` and `null`.
- Container rows carry child counts, so empty objects and arrays survive.
- Array indexes are explicit and ordered; object keys are decoded from JSON-Pointer segments.
- A reader must reject duplicate paths, missing nodes, invalid array indexes, incorrect child counts and scalar nodes with children.
- A writer/reader pair must round-trip the complete value, including Unicode, escaped pipes, backslashes, newlines and carriage returns.

This is not JSON inside a Markdown code fence and not a Markdown file that merely links to a JSON sidecar. Human-readable summaries may precede the typed table, but the table is the canonical data. Raw binary evidence remains binary; source code and executable workflow configuration remain code.

**Migration is in progress.** Do not assume every legacy `.json` or `.jsonl` artifact has already been converted. Every batch must update producers, consumers, tests and workflow paths before deleting the old file. The execution plan records the remaining migration work.

## Operating rules

1. Work on `main`; avoid accumulating long-lived branches and stale PRs.
2. Before editing, inspect current `main`, the owning version's evidence and all readers/writers of the target artifact.
3. Keep changes bounded and consolidate related edits into a small number of commits; avoid repeated pushes that cancel CI.
4. Never mark a task complete because a file was renamed, a workflow was queued or a summary was generated.
5. Run focused tests first, then the relevant repository checks and the version-specific build/match gate.
6. Report measured changes with before/after counts, exact inputs and a workflow/run reference.
7. Keep unresolved work explicit. A pending CI run is pending, not passed.

## Scope

The primary reconstruction targets are pre-2.00 engine releases/ports and AGS 2.00–2.50. Later version roots are retained as donors and forensic evidence. They are not silently counted as completed target releases. Platform variants and service releases remain separate until their original identity and build relationship are demonstrated.
