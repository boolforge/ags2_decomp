# NOW — live pre-2.50 work board

Reconciled: **2026-12-26 01:15 CET**  
Active scope: **AGS 2.00–2.49 only**. Existing post-2.50 material is preserved but receives no new recovery or reconstruction work.

## Current measured baseline

Do not combine the following metrics:

| Version | Normalized instruction result | Strict relocation-applied byte identity | Important remaining work |
|---|---:|---:|---|
| 2.00 | See measured status | 166/315 (52.70%) | Controlled A/B result; source/donor verification |
| 2.01 | See measured status | 165/316 (52.22%) | Controlled A/B result; source/donor verification |
| 2.02 | See measured status | 171/320 (53.44%) | Controlled A/B result; source/donor verification |
| 2.03 | See measured status | 168/323 (52.01%) | Controlled A/B result; source/donor verification |
| 2.04 | See measured status | 173/327 (52.91%) | Controlled A/B result; source/donor verification |
| 2.05 | See measured status | 172/331 (51.96%) | Donor baseline; keep exact and normalized results separate |
| 2.06 | 299/299 normalized | **167/299 (55.85%)** | Strict relocation mapping; 317 symbols without object counterparts remain a separate audit |
| 2.07 | 283/322 normalized; 39 mismatches | Not separately measured | Reconstruct the 39 mismatches and obtain strict byte results |
| 2.20 | 199/334 normalized in partial-object sweep | Not separately measured | `ac.cpp` / SCOM3-AGSScript build blocker; 135 mismatches and 389 symbols not in objects |
| 2.21 | 188/330 normalized | Not separately measured | 142 mismatches; 394 symbols not in objects |
| 2.22 | 176/329 normalized | Not separately measured | 153 mismatches; 404 symbols not in objects |
| 2.30–2.40 | Not measured | Not measured | Original samples exist; source reconstruction and matching are missing |

The six-version 2.00–2.06 strict results above are the **best controlled A/B measurement** in [the Binutils report](research/bitmatch_toolchain_ab_20261225.md). It was tested at commit `eb3d2c5f9ab5e0d3ea17eed3c7e63915f1a87811`, not at current `main`. Binutils 2.7 produced 122/315, 122/316, 123/320, 120/323, 123/327, 121/331 and 124/299 respectively. Do not claim that every current source file has been remeasured at the A/B commit's result.

For 2.06, an older strict run reported 119/299 at commit `1518fc83288aaecd84cf1dff9e3646992f100ae5`; the later controlled A/B result of 167/299 supersedes it as the best validated strict measurement. The 299/299 normalized gate is a different metric. The 317 symbols without compiled object counterparts are not 317 proven missing engine functions.

## Active priorities

1. **2.07 reconstruction:** work only from the 39-function mismatch list in `research/targets_gate_207.json`; do not draft already matching functions. Every candidate must compile and pass the comparison gate before entering `ags207/src/`.
2. **2.06 strict bit matching:** improve beyond 167/299 using explicit COFF section/symbol/relocation evidence. Never count padding-canonicalized results as exact.
3. **2.00–2.05 donor analysis:** use the controlled A/B results and cross-version symbol mapping to identify genuine shared bodies; confirm each candidate against its own original.
4. **2.20 build reconstruction:** recover the SCOM3/AGSScript path that blocks `ac.cpp`; do not report the partial sweep as a complete build.
5. **2.10–2.22 and 2.30–2.40:** expand source trees and current per-version measurements after the 2.07/2.06 bottlenecks are under control.
6. **Pre-2.50 release recovery:** prioritize unresolved 2.13 base/SR releases, 2.05/2.07/2.11 service releases, 2.14 SR-1/SR-2 and 2.15 SR-1. A family represented by one later service release is not complete.

## Pipeline repair in progress

- **Root cause found:** the matcher consumes engine object files, but the old CI path also built and linked Allegro, libamp, JGMOD and SeeR. This triggered a large legacy assembler allocation failure while building the unused Sidewinder/Allegro unit.
- **Changed:** `tools/ci_tree.py` now stages only the four historical dependency headers and generates an `objects` target. `tools/judge.py` requests only engine objects; dependency library builds and executable linking have been removed from the function-matching path.
- **Regression coverage:** `tests/test_ci_tree.py` and `tests/test_judge_object_build.py` cover object-only build generation and invocation. The old dependency-link assumptions test was removed.
- **Validation pending:** ags-gate run [51870561094](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) and agentic reconstruction run [51870561031](https://github.com/boolforge/ags2_decomp/actions/runs/51870561031) were queued against the object-only change. Do not claim the OOM is fixed until these jobs pass.
- **Archive promotion bug fixed in code:** the pre-2.50 game harvest found real MZ engine files stored with a `.dat` suffix and promotion aborted. Promotion now derives a canonical executable suffix from the detected binary format; a regression test covers this. Repo CI must pass before rerunning promotion.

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
