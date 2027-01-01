# Strict engine-gate acceptance policy

**Schema:** `ags-engine-gate-policy/v2`

Measured per-version CI acceptance policy. Strict byte matches are required
only as an explicit positive control unless a measured count is recorded.
A dash means no threshold is configured. Required exact function names are
comma-separated.

| version | min_engine_functions | min_bitmatch_exact | expected_total | expected_engine_functions | expected_matches | require_zero_mismatches | expected_bitmatch_exact | require_all_strict_exact | required_exact_functions |
|---|---:|---:|---:|---:|---:|---|---:|---|---|
| ags200 | 1 | 1 | - | 315 | - | - | - | - | vga256 |
| ags201 | 1 | 1 | - | 316 | - | - | - | - | vga256 |
| ags202 | 1 | 1 | - | 320 | - | - | - | - | vga256 |
| ags203 | 1 | 1 | - | 323 | - | - | - | - | vga256 |
| ags204 | 1 | 1 | - | 327 | - | - | - | - | vga256 |
| ags205 | 1 | 1 | - | 331 | - | - | - | - | vga256 |
| ags206 | - | 1 | 620 | 303 | 303 | true | - | - | vga256 |
| ags207 | 1 | - | - | 332 | - | - | - | - | - |
| ags210 | 1 | - | - | - | - | - | - | - | - |
| ags211 | 1 | - | - | - | - | - | - | - | - |
| ags212 | 1 | - | - | - | - | - | - | - | - |
| ags220 | 1 | - | - | - | - | - | - | - | - |
| ags221 | 1 | - | - | - | - | - | - | - | - |
| ags222 | 1 | - | - | - | - | - | - | - | - |
| ags250 | 1 | - | - | - | - | - | - | - | - |

## Contract

- This Markdown table is the sole committed acceptance-policy authority.
- Readers must reject unknown schema versions, duplicate version rows,
  malformed numbers, invalid booleans and duplicate required function names.
- A missing threshold is not equivalent to zero; it remains unset.
- Changing a denominator requires evidence and a matching test update.
