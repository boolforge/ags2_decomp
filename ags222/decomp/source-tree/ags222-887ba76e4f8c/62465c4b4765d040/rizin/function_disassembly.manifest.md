<!-- migrated-json-sha256: af8bb5685fb3c3b62905f4468f68233b4e757b057d99b6e118bc3464cab8c549 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1260 |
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
| Functions discovered | 1260 |
| Records written | 1260 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 256477 bytes |
| Uncompressed payload size | 2595099 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 7d679298da8836b9268ba8022c5a5c00179db001b53629d25381c75629fc8008

## Provenance

- Snapshot: ags222/decomp/source-tree/ags222-887ba76e4f8c/62465c4b4765d040/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags222/ac-652a1ffc9b8d.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1260 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.