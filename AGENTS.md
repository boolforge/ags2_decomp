# Agent instructions

## Before changing code or evidence
1. Read the [release index](VERSIONS.md) and [execution plan](EXECUTION_PLAN.md).
2. Read the target `agsNNN/README.md`; inspect its `orig/`, `src/`, `decomp/`, `match/` and `research/`.
3. Trace producers, consumers, tests, workflows and links before changing formats or paths.
4. Work on `main`; inspect the current head before committing. Keep related changes consolidated.

## Documentation is a completion gate

Every change to shared code, tests, workflows, schemas, or repository behavior must inspect and update the relevant canonical Markdown documentation in the same logical change. Update command examples, accepted semantics, limitations, and measured status where affected. A generic changelog entry is not a substitute for updating the owning guide. Before completion, verify links and examples and ensure documentation does not claim unmeasured results. A code change is not complete while its required documentation is stale.

## Historical version identifiers

- Preserve historical source literals exactly, including trailing spaces: `AC_VERSION_TEXT` is the release-line display string and `ACI_VERSION_TEXT` is the interpreter/build string.
- Never normalize version strings as decimals or conflate release lines, service releases, embedded build IDs, directory names, and platform variants.
- When adding or changing version metadata, update `VERSIONS.md` and the owning `agsNNN/README.md` / `orig/BUILD.md` in the same logical change. Cite the source literal and original-image evidence separately.
- A prefix such as `2.06.05` is not a complete identifier when the measured image/source says `2.06.054`. Do not silently truncate or infer missing digits.

## Evidence rules
- Never fabricate originals, provenance, build identities, object boundaries or match results.
- Original bytes are immutable. Derived inputs need distinct paths, hashes and transformation records.
- Keep historical toolchains separate from experimental variants.
- Report normalized instructions, strict function bytes, padding-tolerant diagnostics, exact objects and exact images separately, with denominators.
- A successful build, decompiler run, normalized 100% or queued workflow is not proof of bit identity.
- Unknown is not equal; missing evidence is not a match. Follow [the quality contract](QUALITY.md).

## Repository rules
- `agsNNN/` owns version-specific facts; `tools/` owns shared code; `tests/` owns regression checks.
- Persistent non-code structured data is Markdown. Lossless nested data uses typed `Path | Type | Value` rows, JSON-Pointer escaping and explicit scalar/container types. Do not add JSON/JSONL sidecars to migrated records.
- Keep one canonical record per fact. The [execution plan](EXECUTION_PLAN.md) is the only task checklist.
- Keep generated output separate from immutable originals; `work/` is disposable.
- Run focused tests and the relevant build/match gate. Pending is not passing. Report exact changed paths and measured outcomes.

For recurring environment and pipeline pitfalls, use [build troubleshooting](docs/BUILD_TROUBLESHOOTING.md); do not copy those details into this file.
