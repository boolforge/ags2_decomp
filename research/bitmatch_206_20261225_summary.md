# AGS 2.06 strict bit-match measurement — 2026-12-25

Two fresh main-branch measurements were completed. The second includes a conservative section-offset interpolation improvement and supersedes the first as the latest status.

## Latest run after interpolation

- Actions run: [51719736343](https://github.com/boolforge/ags2_decomp/actions/runs/51719736343)
- Commit tested: `2cf6f7eb7c35661da0ef6b34c28b5575af8e5695`
- Artifact: `ags-bitmatch-2.06-51719736343`
- Artifact SHA-256: `a561b493b37aa6f3e2cf77b12da3e2b65db1194ab0899d15df6c835c4a19c39c`
- Original build: AGS 2.06.054 SR-1 DOS/DJGPP, SHA-256 `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`

## Latest measured results

| Measure | Result |
|---|---:|
| Normalized function matching | 299/299 (100%) |
| Normalized instructions | 27,784/27,784 (100%) |
| Strict relocation-applied byte identity | **118/299 (39.46%)** |
| Exact after recognized padding canonicalization | 158/299 (52.84%) |
| Raw object bytes equal before relocations | 30/299 (10.03%) |
| Functions with padding differences | 104 |
| Functions where relocation-applied bytes differ | 141 |
| Functions with unresolved relocation notes | **112** |
| Unresolved relocation notes | **478** |
| Verified section-offset interpolations | **67 across 31 functions** |
| Function-length mismatches | 2 |

The two length mismatches remain:
- `INIreaditem`: 1,141 original vs 1,149 object bytes (+8).
- `DisplayMessage`: 362 original vs 366 object bytes (+4).

## Measurable improvement

Compared with the first fresh strict run [51718990093](https://github.com/boolforge/ags2_decomp/actions/runs/51718990093):

- Strict exact functions: **111 → 118** (+7).
- Padding-canonicalized exact functions: **148 → 158** (+10).
- Functions with unresolved relocation notes: **124 → 112** (-12).
- Unresolved relocation notes: **542 → 478** (-64).

The new resolver proposes a section-offset value only when two accepted anchors bracket the offset, have identical address deltas, and are no more than 0x40 apart. It then accepts the candidate only if the resulting four-byte relocation field exactly equals the original executable field. The latest artifact records 67 such verified interpolations across 31 functions.

## Remaining relocation bottlenecks

| Relocation target / section evidence | Remaining notes |
|---|---:|
| `.data-0x1a7b8` | 205 |
| `.text` | 100 |
| `.data-0x13f8` | 35 |
| `_mousey` | 20 |
| `_mousex` | 17 |
| `_fonts` | 13 |
| `.data-0x2ff8` | 9 |

The next priority is to resolve the remaining `.text` and `.data-0x13f8` section-symbol relocations, then the still-unmapped `.data-0x1a7b8` offsets. The matcher must continue rejecting ambiguous or extrapolated addresses.

The cache was cold in this run: 328 lookups, 0 hits, 328 misses, 328 writes. This is the baseline for the next incremental run.

## Agent execution note

The mismatch-only queue was built successfully. The local model setup, OpenAI API verification, decompiler evidence stage and closed-loop candidate-generation stage were skipped by this run; no source reconstruction patch was generated. The successful workflow conclusion therefore certifies the build and measured gate, not autonomous source changes.

## Interpretation

The workflow conclusion `success` means the DOS build and normalized instruction gate passed. Strict bit matching remains partial at 118/299. Padding canonicalization is not byte identity, raw object equality is before relocation, and whole-executable identity is not established.

Full machine-readable history and metrics: [bitmatch_206_20261225_summary.json](bitmatch_206_20261225_summary.json).
