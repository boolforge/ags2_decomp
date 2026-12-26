# Agent instructions

## Mission
Reconstruct authentic AGS pre-2.50 releases and reproduce original compilation units and binaries. Prioritize measured exact-byte gains and missing historical inputs over documentation churn.

## Before editing
1. Read [README.md](README.md), [VERSIONS.md](VERSIONS.md) and [EXECUTION_PLAN.md](EXECUTION_PLAN.md).
2. Inspect the target version's `README.md`, `orig/`, `src/`, `Makefile.dj`, research and match evidence.
3. Trace every producer, consumer, test and workflow before changing an artifact or data format.
4. Check current `main`; work on `main`. Do not create long-lived branches or duplicate task lists.

## Evidence
- Never fabricate originals, provenance, build identities, object boundaries or match results.
- Keep original bytes immutable; record SHA-256, size, source, platform and each normalization step.
- Separate historical toolchain facts from experimental configurations.
- Distinguish normalized instructions, strict function bytes, padding-tolerant comparisons, exact objects and exact linked images. State denominators and exclusions.
- A directory, decompiler run, normalized 100%, passing build or queued workflow does not prove bit identity.
- Do not claim completion until the relevant test/gate and evidence record confirm it.

## Repository conventions
- Version-specific material belongs under its `agsNNN/` owner; shared code in `tools/`; regressions in `tests/`.
- Persistent non-code structured data is Markdown, using typed `Path | Type | Value` tables where lossless nested data is needed. No JSON/JSONL sidecars for migrated records.
- Update the canonical index and execution-plan checkpoint when facts change. Do not copy long explanations into README or duplicate status tables.
- Consolidate related changes into few commits. Avoid repeated pushes that cancel CI.

## Validation
Run focused tests first, then repository checks and the version-specific build/match gate. Report changed paths, commit, test outcomes, workflow/run IDs and measured before/after results. Pending is not passing. State plainly when a check cannot be run.
