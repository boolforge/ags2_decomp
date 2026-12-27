# Rizin function-disassembly manifest — AGS 2.01

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Complete |
| Functions discovered | 1260 |
| Records written | 1260 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 274323 bytes |
| Uncompressed payload size | 2768021 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 2c6650429511770ed8007f157308c38efad7ef58ae84fb10602a8ae040bb6d2f

## Provenance

- Snapshot: AGS 2.01
- Rizin source input: work/ags2_decomp/ags2_decomp/work/decompiler-inputs/normalized/ags201/ac-c2cd7e7060b5.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1260 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.

The original JSON manifest remains alongside this verified Markdown rendering for compatibility.
