# Repository structure and maintenance boundaries

Audit of the tracked tree at `main` 55c109e2cdb31157430127b8275a4544f7369350 (2026-12-23).

## Inventory

The recursive Git tree contains 9,022 tracked files (9,871 tree entries including directories). The 30 version snapshot directories (`agsNNN/`) are intentionally kept separate.

| Area | Files | Approx. size |
|---|---:|---:|
| `decompilations/` | 818 | 1,513.50 MiB |
| `recovered/` | 94 | 122.82 MiB |
| `work/` | 448 | 46.61 MiB |
| `research/` | 114 | 5.92 MiB |
| `tools/` | 123 | 0.98 MiB |
| `docs/` | 24 | 0.60 MiB |
| `tests/` | 34 | 0.20 MiB |
| `.github/` | 16 | 0.09 MiB |

## Ownership boundaries

- `agsNNN/`: version-specific source snapshots and vendored inputs. Keep each snapshot reproducible; do not deduplicate across versions without a provenance migration.
- `recovered/`: original recovered binaries. Treat as immutable source evidence.
- `decompilations/`: durable analysis outputs, keyed by version, input hash and analysis identity. Keep engine status and provenance alongside every output.
- `tools/` and `tests/`: implementation and executable contracts.
- `.github/workflows/`: orchestration only. Put reusable logic in tested helpers.
- `docs/`: maintained documentation. Session logs and handoffs should be archived rather than mixed with current operational instructions.
- `research/`: canonical research datasets and notes.
- `work/`: historical sweep and forensic evidence. New CI scratch data must not be committed here.

## Duplicate-content audit

There are 601 exact-content duplicate groups (7,238 paths participating). 574 groups are wholly within version snapshots and are not safe to delete: their repeated content is part of independent version provenance.

The remaining groups need classification, not a blanket deduplication pass. They include:
- empty Rizin gzip placeholders repeated across results (20-byte streams with zero records);
- canonical-document copies under both `docs/research/` and `research/`;
- recovered executable aliases that retain logical input names;
- lane-local maps and repeated sweep/parasite outputs that may encode distinct run provenance.

Do not remove a duplicate solely because its blob hash matches. Check callers, relative-path resolution, evidence identity and whether a consumer expects that exact path. Prefer links to canonical documentation; preserve binary aliases and run-specific evidence unless a migration updates all consumers.

## Current structural debt

1. Root-level session coordination files (`NOW.md`, `HANDOFF.md`, `COORDINATION.md`, `coord.state`) sit beside stable project documents. They need a reviewed archival move, including updating the legacy `tools/coord.py` path.
2. `tools/` mixes workflow entry points, exporters, analysis utilities and legacy helpers. Split by responsibility only after checking workflow calls, tests, imports, subprocesses and version-specific invocations.
3. `decompilations/` already holds approximately 1.48 GiB. Keep bulky raw intermediate data and resumable checkpoints in expiring CI artifacts/cache; commit compact, validated, deterministic outputs and manifests.
4. Empty Rizin exports are being represented as identical gzip files. Preserve the manifest that explains the missing data, but do not mistake a zero-record archive for disassembly.

## Safe cleanup sequence

1. Establish canonical owners and consumers for each duplicated document/data file.
2. Move stale session state while preserving history and updating all path readers in the same commit.
3. Classify tools by actual invocation graph; archive only proven legacy tools and delete only proven dead code.
4. Add size budgets and output-shape tests for promoted results.
5. Keep every cleanup change independently reversible and run the focused tests plus repository gates before the next batch.
