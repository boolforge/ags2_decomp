# Pre-2.50 object-only strict bit-match remeasurement

Date: 2026-12-26  
Repository: `boolforge/ags2_decomp`  
Tested source commit: `4985158d8e1f910871708361ba826e3615ee0a29`  
Workflow: [ags-gate run 51870561094](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094)  
Toolchain: pinned DJGPP GCC 2.8.1 official with Binutils 2.8.1 (unless noted).  
Comparison: strict relocation-applied function bytes, with no padding repair. The normalized instruction metric is reported separately.

## Why this run matters

The previous CI path rebuilt and linked Allegro, libamp, JGMOD and SeeR even though the matcher consumes engine object files. That dragged in unrelated legacy assembly and caused the DJGPP assembler to exhaust its memory while building Allegro's Sidewinder unit. The object-only refactor removed those unnecessary dependency-library builds and links.

The resulting build logs for the completed jobs show no dependency build and no linker step. The matcher compiled the engine translation units and completed its strict function sweep. This is a pipeline correctness/coverage improvement; it is **not** a claim that source bodies were newly reconstructed in this commit.

## Completed strict results

| Version | Strict exact functions | Normalized instruction matches | Job |
|---|---:|---:|---|
| 2.00 | 169/315 (53.65%) | 313/315 (99.37%) | [2.00 Binutils 2.8.1](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.01 | 168/316 (53.16%) | 314/316 (99.37%) | [2.01 Binutils 2.8.1](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.02 | 173/320 (54.06%) | 317/320 (99.06%) | [2.02 Binutils 2.8.1](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.03 | 171/323 (52.94%) | 320/323 (99.07%) | [2.03 Binutils 2.8.1](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.04 | 177/327 (54.13%) | 324/327 (99.08%) | [2.04 Binutils 2.8.1](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.05 | 176/331 (53.17%) | 328/331 (99.09%) | [2.05 Binutils 2.8.1](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.06 | **169/299 (56.52%)** | **299/299 (100.00%)** | [2.06 primary strict gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.07 (Binutils 2.7) | 127/332 (38.25%) | 313/332 (94.28%) | [2.07 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |

All listed jobs completed successfully. For 2.07, the strict count is 127/332; 164/332 is the diagnostic result after recognized-padding canonicalization and must not be reported as strict exact.

## Controlled Binutils 2.7 comparisons on the same run

| Version | Binutils 2.7 strict | Binutils 2.8.1 strict | Difference |
|---|---:|---:|---:|
| 2.05 | 124/331 | 176/331 | +52 |
| 2.06 | 125/299 | 169/299 | +44 |

The 2.06 result improves the previous best controlled 2.8.1 result of 167/299 by **2 functions**. The 2.05 result improves its previous controlled 2.8.1 result of 172/331 by **4 functions**. Results are not extrapolated to other versions.

## Important boundaries

- 299/299 for 2.06 is normalized instruction matching. Strict exactness is 169/299.
- 317 symbols without compiled object counterparts remain separately inventoried. They are not 317 proven missing engine functions.
- 2.06's strict exact count does not prove whole-executable identity.
- No padding-canonicalized count is reported as strict exact.
- These measurements are for the tested commit above. The later documentation-only commits on `main` do not alter the source/toolchain inputs, but any later source, matcher or build-pipeline change requires a fresh measurement.

## Next work

1. Preserve the object-only build as the default for function matching.
2. Finish the 2.02 and 2.07 evidence capture and update this report only from completed job logs/artifacts.
3. Improve 2.06 strict exactness by resolving COFF relocation targets and correcting function boundaries; the current result is 169/299, not completion.
4. Use the same deterministic object-only path to remeasure 2.00–2.07 without rebuilding unrelated dependency libraries.
5. Continue reconstruction on pre-2.50 versions only.
