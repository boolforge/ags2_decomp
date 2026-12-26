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

## Normalized instruction coverage

| Version | Normalized instruction matches | Job |
|---|---:|---|
| 2.00 | 313/315 (99.37%) | [2.00 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.01 | 314/316 (99.37%) | [2.01 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.02 | 317/320 (99.06%) | [2.02 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.03 | 320/323 (99.07%) | [2.03 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.04 | 324/327 (99.08%) | [2.04 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.05 | 328/331 (99.09%) | [2.05 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.06 | 299/299 (100.00%) | [2.06 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |
| 2.07 | 313/332 (94.28%) | [2.07 gate](https://github.com/boolforge/ags2_decomp/actions/runs/51870561094) |

Strict relocation-applied function-byte counts and the controlled Binutils 2.7/2.8.1 matrix are maintained only in [research/binutils-variant-matrix-20261226.md](binutils-variant-matrix-20261226.md). Do not duplicate those counts here.

## Important boundaries

- Normalized instruction coverage is not byte identity. Strict function-byte counts are maintained in the linked Binutils matrix.
- 317 symbols without compiled object counterparts remain separately inventoried. They are not 317 proven missing engine functions.
- Function-byte equality does not prove complete object or whole-executable identity.
- No padding-canonicalized count is reported as strict exact.
- These measurements are for the tested commit above. The later documentation-only commits on `main` do not alter the source/toolchain inputs, but any later source, matcher or build-pipeline change requires a fresh measurement.

## Next work

1. Preserve the object-only build as the default for function matching.
2. Finish the 2.02 and 2.07 evidence capture and update this report only from completed job logs/artifacts.
3. Improve 2.06 strict exactness by resolving COFF relocation targets and correcting function/data boundaries; consult the canonical matrix for the current count.
4. Use the same deterministic object-only path to remeasure 2.00–2.07 without rebuilding unrelated dependency libraries.
5. Continue reconstruction on pre-2.50 versions only.
