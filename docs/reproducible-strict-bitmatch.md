# Reproducible Strict Bit-Match Measurements

This document records the controlled function-byte measurements for AGS 2.00–2.07. It supersedes the earlier, incorrect claim that the engine functions were already 100% strict-exact. No version in the matrix below has a 100% strict function-byte result.

## Measurement contract

A strict exact match means the complete extracted function byte stream is identical after applying the COFF relocations that the verifier can resolve exactly. No padding stripping, instruction normalization, address masking, or padding repair contributes to the strict count.

Keep these measures separate:

- **Strict exact:** relocation-applied function bytes compare byte-for-byte.
- **Padding-canonicalized:** diagnostic comparison after permitted alignment-padding canonicalization; never counted as strict exact.
- **Normalized instructions:** instruction-level equivalence; not byte identity.
- **Raw object exact:** object-section bytes match without relocation application; not equivalent to a linked function match.
- **Whole executable identity:** requires a separate complete-image comparison and is not established by this matrix.

## Controlled results

The principal controlled matrix is [Actions run 51898726568](https://github.com/boolforge/ags2_decomp/actions/runs/51898726568), with 23/23 jobs successful. The same original input and official GCC/G++ 2.8.1 were used for each version's Binutils comparison. The 2.07 Binutils 2.8.1 result was separately verified by [run 51898726595](https://github.com/boolforge/ags2_decomp/actions/runs/51898726595) and its read-only retry [51899807142](https://github.com/boolforge/ags2_decomp/actions/runs/51899807142).

| AGS version | Engine functions checked | Binutils 2.7 strict exact | Binutils 2.8.1 strict exact |
|---|---:|---:|---:|
| 2.00 | 315 | 126/315 (40.00%) | 169/315 (53.65%) |
| 2.01 | 316 | 125/316 (39.56%) | 168/316 (53.16%) |
| 2.02 | 320 | 125/320 (39.06%) | 173/320 (54.06%) |
| 2.03 | 323 | 122/323 (37.77%) | 171/323 (52.94%) |
| 2.04 | 327 | 126/327 (38.53%) | 177/327 (54.13%) |
| 2.05 | 331 | 124/331 (37.46%) | 176/331 (53.17%) |
| 2.06 | 299 | 125/299 (41.81%) | 169/299 (56.52%) |
| 2.07 | 332 | 127/332 (38.25%) | 165/332 (49.70%) |
| **Weighted total** | **2,563** | **1,000/2,563 (39.02%)** | **1,368/2,563 (53.37%)** |

The weighted total is the sum of per-version function rows. It is not a count of unique functions across releases and does not imply whole-executable identity.

## 2.06 denominator correction

For the recovered 2.06.054 (SR-1) DOS COFF image, the controlled report contains **616 total symbol records**, **299 engine functions**, and **317 symbols without compiled-object counterparts**. All 299 engine functions received strict verdicts. The measured strict counts are 125/299 with Binutils 2.7 and 169/299 with Binutils 2.8.1.

The earlier 620-total / 303-engine-function policy denominator was inconsistent with the current controlled report and is retired. The 303/303 figure must not be described as a strict result. The separate 2.06.053 Win32 demo is not the 2.06.054 DOS reference image.

## Toolchain interpretation

The upstream historical build instructions specify DJGPP 2.01, GCC/G++ 2.8.1 and **Binutils 2.7**. Therefore Binutils 2.7 remains the historical baseline. Binutils 2.8.1 is an experimental comparison variant, not proof that the original release was built with it.

Component-isolation experiments show that using only the Binutils 2.8.1 assembler (`as`) with the Binutils 2.7 linker reproduces the full Binutils 2.8.1 strict result for all eight versions. Using only the 2.8.1 linker reproduces the Binutils 2.7 baseline. This points to assembler-side GO32 COFF alignment, section layout and relocation emission as the major measured difference. See [the controlled variant matrix](../research/binutils-variant-matrix-20261226.md) and [the DJGPP alignment patch analysis](../research/djgpp-binutils-281-alignment-patch.md).

## Current verifier behavior

`tools/verify_strict.py` validates that every independently established engine-function denominator was actually checked. Its `--require-100` option is a target gate: it exits non-zero unless every checked engine function is strict-exact. It is not evidence that the historical 100% claims were achieved.

Current denominators are 315, 316, 320, 323, 327, 331, 299 and 332 for `ags200` through `ags207`, respectively. The 2.06 and 2.07 values are intentionally 299 and 332; do not replace them with stale 303 and 322 values.

These denominators have one source of truth: `config/strict_gate_baselines.json` (`expected_engine_functions`). Both `tools/check_gate_report.py` and `tools/verify_strict.py` read that manifest; do not add another hardcoded per-version count map.

## Incremental build receipt

`tools/judge.py` writes its build-state receipt only after a complete engine build and verifies that the expected object files exist. The receipt is written to a temporary file, flushed, and atomically replaced. Its line separator is a real LF newline (`\n` in Python source); a literal backslash followed by `n` is not a valid `open(..., newline=...)` value and must not be used. The incremental-build regression test checks the receipt's LF-only byte representation.

## Remaining scope

- The measured strict function-byte result is partial for all eight versions.
- External member/symbol ownership is still incomplete: 2.00–2.05 lack complete external reports; 2.06 has only a subset of candidate pairs independently checked; 2.07 has engine-export names that collide with names in `libc.a` and need ownership resolution.
- Whole linked executable identity remains unproven.
- Any future percentage must identify the exact original hash, source/toolchain fingerprints, report artifact, strict numerator and denominator. Padding-tolerant and normalized results must remain separate.
