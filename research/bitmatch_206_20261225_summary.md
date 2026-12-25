# AGS 2.06 strict bit-match measurement — 2026-12-25

<badge>Run succeeded</badge> The workflow built the DOS/DJGPP target and passed the normalized instruction gate. **It did not pass a 100% strict bit-match gate.**

- Actions run: [51718990093](https://github.com/boolforge/ags2_decomp/actions/runs/51718990093)
- Commit tested: `f979d68f8bdffa68758715733dcf821312abf762`
- Artifact: `ags-gate-2.06-51718990093`
- Artifact SHA-256: `a504d0744cbd84b666a356a818fdb2b713878b6cea4b2388a47c2890262b2c2a`
- Original build: AGS 2.06.054 SR-1 DOS/DJGPP, SHA-256 `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`

## Measured results

| Measure | Result |
|---|---:|
| Normalized function matching | 299/299 (100%) |
| Normalized instructions | 27,784/27,784 (100%) |
| Strict relocation-applied byte identity | **111/299 (37.12%)** |
| Exact after recognized padding canonicalization | 148/299 (49.50%) |
| Raw object bytes equal before relocations | 30/299 (10.03%) |
| Functions with padding differences | 104 |
| Functions where relocation-applied bytes differ | 151 |
| Functions with unresolved relocation notes | **124** |
| Unresolved relocation notes | **542** |
| Function-length mismatches | 2 |

The two length mismatches remain:
- `INIreaditem`: 1,141 original vs 1,149 object bytes (+8).
- `DisplayMessage`: 362 original vs 366 object bytes (+4).

The strict and canonical exact counts are different measures. Padding canonicalization is not byte identity. Raw object equality is before relocations and is not final linked-image identity.

## Main blocker: relocation resolution

The 124 affected functions contain 542 unresolved relocation notes. The largest unresolved buckets are:

| Relocation target / section evidence | Notes |
|---|---:|
| `.data-0x1a7b8` | 259 |
| `.text` | 100 |
| `.data-0x13f8` | 35 |
| `_mousey` | 20 |
| `.data-0x2ff8` | 19 |
| `_mousex` | 17 |
| `_fonts` | 13 |

The matcher did make progress inferring section mappings: 354 section-offset mappings accepted and 73 rejected across 427 diagnostics; section-base inference covered five objects/five sections with 11 rejected diagnostics. These inferences are evidence, not permission to guess a relocation. The next task is to resolve section bases and symbol addresses from exact COFF section/symbol/relocation data, prioritizing the repeated `.data-*` and `.text` buckets.

The cache was cold for this run: 328 lookups, 0 hits, 328 misses, 328 writes. This is a baseline for subsequent incremental runs.

## Interpretation

The workflow conclusion `success` means the build and normalized instruction gate succeeded. It must not be presented as strict bit-match success. Current strict result is 111 exact functions out of 299; whole-image byte identity remains unproven.

Full machine-readable summary: [`bitmatch_206_20261225_summary.json`](bitmatch_206_20261225_summary.json).
