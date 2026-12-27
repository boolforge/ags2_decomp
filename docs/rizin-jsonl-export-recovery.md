# Rizin JSONL Export Recovery

Date: 2026-12-27

Six legacy exports shared one valid but empty 20-byte gzip payload. Their preserved functions-run.json files contain successful Rizin aflj output. This repair regenerates each JSONL stream from those exact arrays and verifies gzip integrity, byte counts, SHA-256, and JSONL semantic equality.

**Total recovered records: 4,423.**

| Snapshot | Records | Compressed bytes | Uncompressed bytes | SHA-256 | Source binary |
|---|---:|---:|---:|---|---|
| AGS 2.06.053 | 471 | 76253 | 748357 | 5a2d2b6562001976f147d1cee16eebdacb851312758f7cbe65dbaa5d623d6f62 | work/ags2_decomp/ags2_decomp/work/decompiler-inputs/raw/recovered/2.06.053/ACWIN.EXE |
| AGS 2.04 | 415 | 67223 | 652310 | ee8ca9bfcf126d0c136333179e64b5868c36e5f09cd28fc54ec6dae245ef8af0 | work/ags2_decomp/ags2_decomp/work/decompiler-inputs/raw/ags204/orig/acwin.exe |
| AGS 2.10.087 | 608 | 153225 | 1479171 | 20c0d16c840aaa8e1029453cb05a2329a1bfeec08923272854902f2e869260eb | work/ags2_decomp/ags2_decomp/work/decompiler-inputs/raw/recovered/2.10.087/ACWIN.EXE |
| AGS 2.01 | 1260 | 274323 | 2768021 | 2c6650429511770ed8007f157308c38efad7ef58ae84fb10602a8ae040bb6d2f | work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/ags201/ac-c2cd7e7060b5.coff |
| AGS 2.00 | 1258 | 273477 | 2757691 | f1a03b07a7e9f311e7f5249a08de71472c459e50ac13c25bd7b8c18a547033f8 | work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/ags200/ac-dee02ef12a7e.coff |
| AGS 2.03 | 411 | 66438 | 643786 | 6331431557c7f5b0601226a66a33fe4b6646cddca1ac80e0d6e8bff428a5d6b0 | work/ags2_decomp/ags2_decomp/work/decompiler-inputs/raw/ags203/orig/acwin.exe |

## Deduplication

- Distinct regenerated payloads: 6.
- Deduplication is by SHA-256 of the complete compressed payload; only byte-identical payloads share storage.
- The previous shared empty payload is not reused as a substitute for recovered records.

## Scope

The records are Rizin aflj function metadata. A successful export proves that the function catalog was preserved; it does not prove complete pdfj instruction listings, complete decompilation, or binary identity. The repository Markdown round-trip tests are run after this repair step in the same workflow.
