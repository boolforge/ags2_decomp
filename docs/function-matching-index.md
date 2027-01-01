# Per-version function-matching reports

This index links the version-owned Markdown reports. These reports preserve
the original version scope; they are not merged into one ambiguous global
function list.

## DOS engine versions

| Version | Report | Evidence interpretation |
|---|---|---|
| 2.00 | [AGS 2.00](../ags200/binary_matching.md) | Historical function inventory; see report for preserved status markers. |
| 2.01 | [AGS 2.01](../ags201/binary_matching.md) | Historical function inventory; see report for preserved status markers. |
| 2.02 | [AGS 2.02](../ags202/binary_matching.md) | Historical function inventory; see report for preserved status markers. |
| 2.03 DOS | [AGS 2.03](../ags203/binary_matching.md) | Historical function inventory; see report for preserved status markers. |
| 2.03 Windows | [AGS 2.03 Windows](../ags203/binary_matching_win.md) | Separate Windows inventory; do not merge with DOS. |
| 2.04 DOS | [AGS 2.04](../ags204/binary_matching.md) | Historical function inventory; see report for preserved status markers. |
| 2.04 Windows | [AGS 2.04 Windows](../ags204/binary_matching_win.md) | Separate Windows inventory; do not merge with DOS. |
| 2.05 | [AGS 2.05](../ags205/binary_matching.md) | Historical function inventory; measured evidence is also in the CI artifacts. |
| 2.06 | [AGS 2.06](../ags206/binary_matching.md) | Current 303-function catalogue and 2027-01-01 strict relocation-applied result. |
| 2.06 historical | [2026-12-19 report](../ags206/binary_matching.2026-12-19.md) | Preserved historical snapshot; not current. |
| 2.07 | [AGS 2.07](../ags207/binary_matching.md) | Measured baseline; distinguish function-byte identity from normalized matching. |
| 2.20 | [AGS 2.20](../ags220/binary_matching.md) | No function is instruction-matched in the recorded report. |
| 2.50 | [AGS 2.50](../ags250/binary_matching.md) | API/export inventory; disassembly-only exports are not invented C implementations. |

## Measurement rules

- A function inventory is not automatically a measured match result.
- Normalized instruction equivalence, relocation-applied exact bytes, padding
  canonicalization and raw object-byte equality are separate metrics.
- A version's denominator belongs to its exact symbol catalogue and original
  binary hash. Never carry a denominator across catalogue revisions.
- Historical reports stay available for provenance, but must be labelled
  historical and must not overwrite current evidence.
- Original binaries and vendor source snapshots remain version-owned; this
  documentation centralizes navigation, not provenance-bearing payloads.
