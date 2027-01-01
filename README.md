# AGS engine reconstruction

Recover authentic pre-2.50 and pre-2.00 engine releases, reconstruct their original compilation units, and reproduce COFF objects and executable bytes.

## Find a version

| Release family | Release table | Version workspaces |
|---|---|---|
| 2.00–2.07 | [Dates, builds and matching](VERSIONS.md#releases-200-to-207) | [2.00](ags200/README.md) · [2.01](ags201/README.md) · [2.02](ags202/README.md) · [2.03](ags203/README.md) · [2.04](ags204/README.md) · [2.05](ags205/README.md) · [2.06](ags206/README.md) · [2.07](ags207/README.md) |
| 2.10–2.15 | [Dates, builds and missing releases](VERSIONS.md#releases-210-to-215) | [2.10](ags210/README.md) · [2.11](ags211/README.md) · [2.12](ags212/README.md) · [2.14](ags214/) · [2.15](ags215/) |
| 2.20–2.50 | [Dates, builds and reconstruction coverage](VERSIONS.md#releases-220-to-250) | [2.20](ags220/README.md) · [2.21](ags221/README.md) · [2.22](ags222/README.md) · [2.30](ags230/) · [2.31](ags231/) · [2.40](ags240/) · [2.50](ags250/README.md) |
| Other 2.x | [Measured roots and donor versions](VERSIONS.md#other-measured-2x-families) | [2.41](ags241/) · [2.51–2.72](VERSIONS.md#post-250-donor-and-reference-builds) |
| AGS 3.x | [Reference builds](VERSIONS.md#ags-3x-reference-builds) | [3.x workspaces](VERSIONS.md#ags-3x-reference-builds) |
| Pre-2.00 | [Dates, archives and recovery gaps](VERSIONS.md#pre-200-engines) | [Version workspaces](VERSIONS.md#pre-200-engines) · [Recovery search ledger](research/pre-200-search-ledger.md) |

## Work from the evidence

| If you need to… | Read |
|---|---|
| Find a release, build, original or source tree | [Version index](VERSIONS.md) |
| Understand original binaries and provenance | [Originals](ORIGINALS.md) · [Build catalogue](research/build_numbers.md) |
| Continue the next verified task | [Execution plan](EXECUTION_PLAN.md) |
| Reproduce historical builds | [Toolchain evidence](AGS_TOOLCHAIN.md) |
| Parse and apply GO32 COFF relocations | [COFF relocation model](COFF_RELOCATION_MODEL.md) |
| Understand or run the strict bit-match verifier | [`tools/sweep.py` guide](docs/sweep.md) · [Strict bit-match measurements](docs/reproducible-strict-bitmatch.md) · [Per-version matching reports](docs/function-matching-index.md) |
| Decide whether a match is genuinely exact | [Quality contract](QUALITY.md) |
| Inspect decompiler runs by input hash | [Decompilation index](DECOMPILATIONS.md) |
| Read cross-version experiments | [Research index](research/README.md) |
| Diagnose recurring pipeline/build failures | [Build troubleshooting](docs/BUILD_TROUBLESHOOTING.md) |
| Change repository conventions safely | [Agent instructions](AGENTS.md) |

## What counts as a match

Normalized instruction agreement, strict function-byte equality, complete object equality and whole-image equality are different results. A successful build or a 100% normalized comparison does not prove binary identity. Every reported result must name its input build, denominator and comparison level.

**Current measured strict function-byte results (2.00–2.07):** the controlled Binutils 2.8.1 experiment measured 169/315, 168/316, 173/320, 171/323, 177/327, 176/331, 263/303 and 165/332 strict-exact functions, respectively. The historical Binutils 2.7 baseline is lower; both sets are recorded in the [controlled variant matrix](research/binutils-variant-matrix-20261226.md). These are partial function-level byte comparisons after relocation handling, not 100% matches, complete object identity or whole-executable identity. The previous 100% claim for 2.00–2.06 was incorrect and has been withdrawn. The [strict verification guide](docs/reproducible-strict-bitmatch.md) records the denominators, toolchain variants and limitations.

## Repository layout

- `agsNNN/` — version-owned originals, source, decompilation, matching and research.
- `tools/`, `tests/`, `toolchain/`, `.github/` — shared implementation, regression gates, pinned inputs and CI.
- `research/` — cross-version evidence; version-specific facts stay with their version.
- `work/` — disposable runtime scratch; never a source of committed truth.

Original binaries are immutable. Never fabricate a missing release, merge DOS and Windows variants, or promote a candidate to a confirmed original without provenance.


Per-version function inventories and measured matching reports are indexed in
[docs/function-matching-index.md](docs/function-matching-index.md). The 2.06
entry uses the 303-function catalogue and the 2027-01-01 artifact; older
299-function reports remain historical.
