# Rizin function-disassembly manifest — AGS 2.06.053

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Complete |
| Functions discovered | 471 |
| Records written | 471 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 76253 bytes |
| Uncompressed payload size | 748357 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 5a2d2b6562001976f147d1cee16eebdacb851312758f7cbe65dbaa5d623d6f62

## Provenance

- Snapshot: AGS 2.06.053
- Rizin source input: work/ags2_decomp/ags2_decomp/work/decompiler-inputs/raw/recovered/2.06.053/ACWIN.EXE
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 471 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.

The original JSON manifest remains alongside this verified Markdown rendering for compatibility.
