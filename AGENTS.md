# AGENTS

Project instructions for contributors and automated agents. The repository's technical facts live in the version records and focused engineering documents, not here.

## Start here
1. [Version index](VERSIONS.md) — release/build inventory.
2. [Execution plan](EXECUTION_PLAN.md) — the only task queue and resumable checklist.
3. [Measured status](STATUS_MEASURED.md) — generated coverage summary.
4. Read the target `agsNNN/README.md`, its `orig/`, `src/`, `match/` and `research/` before changing that version.

## Ownership and layout
- `agsNNN/`: all version-specific source, immutable originals, build provenance, decompiler output, match evidence and unresolved research.
- `tools/`: shared implementation; `tests/`: regression tests; `toolchain/`: pinned build inputs; `.github/`: automation.
- `research/`: cross-version primary investigations and measured experiments. Put a finding with its owning version when it is version-specific.
- `reports/`: cross-version inventories that have no natural version owner.
- Keep generated outputs separate from originals. `work/` is disposable runtime scratch.
- DOS and Windows builds are separate inputs. A numeric build ID alone is not a unique identity; include platform/distribution and SHA-256.
- Do not create another status board, backlog, worklog, corpus root or duplicate copy of a report.

## Non-negotiable evidence
- Never fabricate originals, provenance, build identities, object boundaries or match results.
- Original bytes are immutable. Derived/fixed inputs need their own path, hash and transformation record.
- Historical toolchain facts and experimental variants are different claims.
- Distinguish normalized instructions, strict function bytes, padding-tolerant diagnostics, exact objects and exact linked images. Always give denominators and exclusions.
- A directory, decompiler run, normalized 100%, successful compile or queued workflow does not prove bit identity.
- Unknown is not equal; missing evidence is not a match. See [the quality contract](QUALITY.md).

## Change discipline
- Work on `main`; check its current head before committing. Avoid long-lived branches and repeated pushes that cancel CI.
- Before changing a format or path, trace every producer, consumer, test, workflow and link. Move originals by blob identity and verify hashes.
- Persistent non-code structured data is Markdown. Use typed `Path | Type | Value` tables for lossless nested values; preserve scalar/container types and JSON-Pointer path escaping. Do not introduce JSON/JSONL sidecars for migrated records.
- Update the canonical owner and [execution plan](EXECUTION_PLAN.md), not multiple copies of the same fact.
- Prefer one consolidated change with focused tests over documentation churn or speculative refactors.

## Known failure modes
| Area | Failure | Guardrail |
|---|---|---|
| Shell | `VAR='a' 'b'` executes `b`; it does not assign a multiword value. | Quote one complete value and execute the real step in tests. |
| Actions | Secrets are unavailable in some expression contexts; PR `GITHUB_SHA` may be a synthetic merge commit. | Pass secrets through step `env`; compare the intended base and head. |
| Actions | Skipped decompiler jobs or racing promotion jobs can look successful or overwrite newer work. | Require explicit results, expected-head checks, no-op detection and atomic promotion. |
| DOSBox | Batch `call` may not return reliably; filenames may be uppercased; compiler stderr may escape stdout redirection. | End batches explicitly, enumerate case-insensitively and capture both streams. |
| DJGPP make | GNU Make 3.76.1 can strip backslashes in include paths; DOS command lines are limited. | Use forward slashes, short paths and inspect actual compiler argv. |
| GAS | Binutils 2.7 uses byte-boundary `.align`; patched DJGPP 2.8.1 GO32 COFF uses power-of-two alignment. | Keep historical 2.7 baseline and 2.8.1 variants separate; see [toolchain evidence](AGS_TOOLCHAIN.md). |
| COFF/BFD | Section numbers are one-based; objdump indexes are zero-based. Wrapper offsets are not section VMAs; PC-relative rules are backend-specific. | Apply explicit conversions and reproduce pinned BFD semantics; see [relocation model](COFF_RELOCATION_MODEL.md). |
| Relocations | Guessed section mappings or interpolated symbol addresses are not proof. | Require exact original relocation-field reproduction and bounded independent anchors. |
| Matching | Instruction normalization or padding canonicalization can conceal byte differences. | Keep normalized, strict-byte, object and image gates separate. |
| Decompilation | Tool output is tied to one input hash; agreement between tools does not prove source identity. | Preserve tool/input identity and disagreement; independently corroborate source. |
| Dependencies | angr 9.2.147 is incompatible with bitstring 5.x and current pycparser 3.x APIs. | Resolve the pinned compatible set together and run import preflight. |
| Scale | Whole-file reads, splitlines and full CFG materialization can spike memory. | Stream, bound concurrency and persist resumable checkpoints. |
| Corpus | Same SHA does not imply same provenance; same numeric build can have different platform binaries. | Preserve aliases and platform/distribution variants unless evidence proves safe consolidation. |

## Validation and reporting
Run focused tests, then repository checks and the version-specific build/match gate. Report exact changed paths, commit, test outcomes, workflow IDs and measured before/after results. Pending is not passing. State explicitly when a check could not run.
