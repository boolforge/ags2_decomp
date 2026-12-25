# AGS 2.05 → 2.06 original-symbol crosswalk

Generated from the committed original symbol exports, not inferred from source names.

## Anchored builds

| Version | Build | Original SHA-256 |
|---|---|---|
| 2.05 | 2.05.046 / SR-2 | `16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead` |
| 2.06 | 2.06.054 / SR-1 | `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07` |

## Name-level results

| Measure | Result |
|---|---:|
| 2.05 symbol rows | 348 |
| 2.05 unique names | 339 |
| 2.06 symbol rows | 265 |
| 2.06 unique names | 259 |
| Common unique names | **258** |
| Common names with identical start AND end addresses | 16 |
| Common names with changed ranges | 242 |
| Names only in 2.05 | 81 |
| Names only in 2.06 | 1 |
| Duplicate rows in 2.05 / 2.06 | 9 / 6 |

This is strong evidence that the two symbol inventories share a large named surface:
258 of 259 unique 2.06 names also occur in 2.05. It is **not** evidence that the
functions have identical implementations. Three names (`processmessage`,
`pressedon`, `draw`) occur multiple times in both exports; their occurrence-level
correspondence is ambiguous and is preserved separately in the JSON. Among the
255 one-to-one common names, 16 have identical ranges and 239 have changed ranges.
Use the crosswalk to prioritize byte/disassembly comparison and source reuse, not
to award matches automatically.

The sole unique 2.06 name is `SetBackgroundFrame`. The 2.05-only list and full
per-name ranges are in [`ags205_206_symbol_delta.json`](ags205_206_symbol_delta.json).

## Comparison-scope note

The existing [2.05 README](../ags205/README.md) says four functions were added:
`AreObjectsColliding`, `scSetPal`, `scGetPal`, and `lzwexpand_to_mem`. That is a
release-history statement about changes relative to the preceding 2.04 line,
not a claim that those functions were newly added between 2.05 and 2.06. The
current crosswalk compares only the 2.05.046 and 2.06.054 original symbol exports.
The two measurements have different baselines and must not be compared as if
they described the same release delta.

## Next differential pass

1. Compare raw original bytes for each common symbol using each build's own range.
2. Compare normalized instruction streams and relocation records independently.
3. Identify same implementation at moved address, changed implementation, split/
   merged boundaries, aliases, and ambiguous names.
4. Prioritize the 242 moved-range names and the 81/1 version-only names.
5. Cross-check source changes and the README's 4-added/15-modified claim.
6. Only after binary evidence, transfer reconstruction results from 2.05 to 2.06.

The machine-readable source is [`ags205_206_symbol_delta.json`](ags205_206_symbol_delta.json); it preserves all duplicate ranges instead of silently choosing one occurrence.
