# Rizin function-disassembly manifest — AGS 2.04

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Complete |
| Functions discovered | 415 |
| Records written | 415 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 67223 bytes |
| Uncompressed payload size | 652310 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: ee8ca9bfcf126d0c136333179e64b5868c36e5f09cd28fc54ec6dae245ef8af0

## Provenance

- Snapshot: AGS 2.04
- Rizin source input: work/ags2_decomp/ags2_decomp/work/decompiler-inputs/raw/ags204/orig/acwin.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 415 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.

The original JSON manifest remains alongside this verified Markdown rendering for compatibility.
