<!-- migrated-json-sha256: 195b5155d9ec3a1954bf157e66c0ba2af076056ff1c77527bda401e10e11850c -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1544 |
| ./invalid_files | array | 0 |
| ./record_count | integer | 0 |
| ./schema | integer | 1 |
| ./sha256 | string | 9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64 |
| ./source_file_count | integer | 0 |
| ./status | string | partial |
| ./uncompressed_size_bytes | integer | 0 |

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Complete |
| Functions discovered | 1544 |
| Records written | 1544 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 250968 bytes |
| Uncompressed payload size | 2571695 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: c6d507d7e42dcccb3933a1d6cfb5e7f254cf09d5e0fa91bee1f43421acfe22da

## Provenance

- Snapshot: ags222/decomp/2.22.171/2.22.171-a640fb8775f1/364bbee39437f6ff/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.22.171/ACWIN.EXE
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1544 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.