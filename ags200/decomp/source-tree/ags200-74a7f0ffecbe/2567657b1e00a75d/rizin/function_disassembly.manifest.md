# Rizin function-disassembly manifest — AGS 2.00

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Complete |
| Functions discovered | 1258 |
| Records written | 1258 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 273477 bytes |
| Uncompressed payload size | 2757691 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: f1a03b07a7e9f311e7f5249a08de71472c459e50ac13c25bd7b8c18a547033f8

## Provenance

- Snapshot: AGS 2.00
- Rizin source input: work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/ags200/ac-dee02ef12a7e.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1258 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.

The original JSON manifest remains alongside this verified Markdown rendering for compatibility.
