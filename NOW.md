# NOW — live pre-2.50 work board

Reconciled: **2026-12-26 01:15 CET**  
Active scope: **AGS 2.00–2.49 only**. Existing post-2.50 material is preserved but receives no new recovery or reconstruction work.

## Current measured baseline

Do not combine the following metrics:

| Version | Normalized instruction result | Strict relocation-applied byte identity | Important remaining work |
|---|---:|---:|---|
| 2.00 | 313/315 normalized | 169/315 (53.65%) | Controlled A/B result; source/donor verification |
| 2.01 | 314/316 normalized | 168/316 (53.16%) | Controlled A/B result; source/donor verification |
| 2.02 | 317/320 normalized | 173/320 (54.06%) | Controlled A/B result; source/donor verification |
| 2.03 | 320/323 normalized | 171/323 (52.94%) | Controlled A/B result; source/donor verification |
| 2.04 | 324/327 normalized | 177/327 (54.13%) | Controlled A/B result; source/donor verification |
| 2.05 | 328/331 normalized | 176/331 (53.17%) | Donor baseline; keep exact and normalized results separate |
| 2.06 | 299/299 normalized | **169/299 (56.52%)** | Strict relocation mapping; 317 symbols without object counterparts remain a separate audit |
| 2.07 | 313/332 normalized; 19 mismatches | **127/332 (38.25%)** | Reconstruct 19 mismatches; 164/332 after padding canonicalization is diagnostic only |
| 2.20 | 199/334 normalized in partial-object sweep | Not separately measured | `ac.cpp` / SCOM3-AGSScript build blocker; 135 mismatches and 389 symbols not in objects |
| 2.21 | 188/330 normalized | Not separately measured | 142 mismatches; 394 symbols not in objects |
| 2.22 | 176/329 normalized | Not separately measured | 153 mismatches; 404 symbols not in objects |
| 2.30–2.40 | Not measured | Not measured | Original samples exist; source reconstruction and matching are missing |

The completed object-only matrix at commit `4985158d8e1f910871708361ba826e3615ee0a29` supersedes the older 2026-12-25 A/B figures for the versions it remeasured. Results and job links are recorded in [the 2026-12-26 object-only report](research/bitmatch_object_only_20261226.md). The measured source commit is not the current documentation-only HEAD; no claim is made that unmeasured versions inherited these results.

The 2.06 result is 169/299 strict exact, up from 167/299 in the prior controlled 2.8.1 run and 125/299 in the same-run Binutils 2.7 baseline. The 299/299 normalized gate is a different metric. The 317 symbols without compiled object counterparts are not 317 proven missing engine functions.
## Active priorities

1. **2.07 reconstruction:** work only from the fresh 19-function mismatch list in `research/targets_gate_207.json`; do not draft already matching functions. The current strict result is 127/332; 164/332 after recognized-padding canonicalization is not strict. Every candidate must compile and pass the comparison gate before entering `ags207/src/`.
2. **2.06 strict bit matching:** improve beyond 167/299 using explicit COFF section/symbol/relocation evidence. Never count padding-canonicalized results as exact.
3. **2.00–2.05 donor analysis:** use the controlled A/B results and cross-version symbol mapping to identify genuine shared bodies; confirm each candidate against its own original.
4. **2.20 build reconstruction:** recover the SCOM3/AGSScript path that blocks `ac.cpp`; do not report the partial sweep as a complete build.
5. **2.10–2.22 and 2.30–2.40:** expand source trees and current per-version measurements after the 2.07/2.06 bottlenecks are under control.
6. **Pre-2.50 release recovery:** prioritize unresolved 2.13 base/SR releases, 2.05/2.07/2.11 service releases, 2.14 SR-1/SR-2 and 2.15 SR-1. A family represented by one later service release is not complete.

## Pipeline repair and validation

- **Root cause found:** the matcher consumes engine object files, but the old CI path also built and linked Allegro, libamp, JGMOD and SeeR. This triggered a large legacy assembler allocation failure while building an unused Sidewinder/Allegro unit.
- **Changed:** `tools/ci_tree.py` now stages only the four historical dependency headers and generates an `objects` target. `tools/judge.py` requests only engine objects; dependency library builds and executable linking have been removed from the function-matching path.
- **Validated:** object-only builds and sweeps succeeded for 2.00, 2.01, 2.03, 2.04, 2.05 and 2.06 (both 2.06 toolchain variants), and the 2.07 gate completed successfully in [ags-gate run 51870561094](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094). The 2.06 strict count is now 169/299; 2.05 is 176/331. All matrix jobs completed successfully. 2.02 measured 173/320 strict and 317/320 normalized; 2.07 measured 127/332 strict, 164/332 after padding canonicalization and 313/332 normalized.
- **Agentic 2.06:** run [51870561031](https://github.com/boolforge/ags2_decomp/actions/runs/51870561031) completed its 2.05 donor baseline and 2.06 sweep. The 2.06 strict result remained 169/299; the agent produced no oracle-accepted source changes to promote.
- **Archive promotion bug fixed in code:** the pre-2.50 game harvest found real MZ engine files stored with a `.dat` suffix and promotion aborted. Promotion now derives a canonical executable suffix from the detected binary format; a regression test covers this. The first repo-CI run exposed obsolete dependency-build tests; those tests have been removed, and the replacement CI run is [51870882376](https://github.com/boolforge/ags2_decomp/actions/runs/51870882376).
## Sources of truth

- [Measured normalized status](STATUS_MEASURED.md) — generated; not strict bitmatch.
- [Strict controlled bitmatch A/B](research/bitmatch_toolchain_ab_20261225.md) — exact bytes only, with tested commit/toolchains.
- [Backlog](BACKLOG.md) — active work items, blockers and acceptance evidence.
- [Project guide](docs/PROJECT_GUIDE.md) — directory responsibilities, pipeline and evidence definitions.
- [Recovered binary corpus](recovered/README.md) — original bytes and provenance; recovery is not source reconstruction.

## Operating rules

- Stay on `main`; no long-lived branches or PR accumulation.
- Do not create another status/inventory/recovery catalogue.
- Never put a draft into `src/` without a compile-and-compare pass.
- Never infer a missing original from a link, archive name or generated file.
- Every claimed number must include its file, tested commit, toolchain and comparison mode.
- Post-2.50 work is paused. No more 2.50+ archive harvesting or recovery tasks.

<!-- BEGIN AUTO BFD COFF -->

## BFD/COFF source reference

**Historical COFF source reference:** checksum-pinned GNU Binutils 2.7 BFD/COFF source index generated. This indexes the source; it does not claim that relocation semantics have been fully reproduced. [Open the source index](docs/BFD_COFF_SOURCE_INDEX.md).

<!-- END AUTO BFD COFF -->

<!-- BEGIN AUTO BINARY CORPUS -->

## Automated binary corpus

**Automated binary corpus inventory:** 21/30 AGS version trees contain ac.coff; 3 pass basic i386 COFF structural checks; 0 libc.a copies are checked in version trees. Historical provenance is unverified. [See the complete inventory](docs/AGS_BINARY_CORPUS.md) and [machine-readable hashes](reports/ags-binary-corpus.json).

<!-- END AUTO BINARY CORPUS -->

<!-- BEGIN AUTO DJGPP AUDIT -->

## Automated DJGPP provenance

**Latest automated DJGPP audit:** 21/30 version directories had original images; 0 report failures and 0 resolver failures. All versions were compared against one pinned reference libc.a; original per-version libc.a provenance is not yet established. This is not bit-identity proof. See [the generated audit](docs/DJGPP_TOOLCHAIN_AUDIT.md) and [machine-readable summary](reports/djgpp-libc-all-versions.json).

<!-- END AUTO DJGPP AUDIT -->
