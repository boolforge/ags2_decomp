# Rizin function-disassembly manifest

This manifest describes the function-disassembly export for this AGS 2.03
source-tree snapshot.

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Complete |
| Functions discovered | 411 |
| Records written | 411 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 66438 bytes |
| Uncompressed payload size | 643786 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 6331431557c7f5b0601226a66a33fe4b6646cddca1ac80e0d6e8bff428a5d6b0

## Provenance

- Snapshot: AGS 2.03
- Rizin source input: work/ags2_decomp/ags2_decomp/work/decompiler-inputs/raw/ags203/orig/acwin.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 411 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.

The original machine-readable manifest remains alongside this verified Markdown rendering for compatibility.
