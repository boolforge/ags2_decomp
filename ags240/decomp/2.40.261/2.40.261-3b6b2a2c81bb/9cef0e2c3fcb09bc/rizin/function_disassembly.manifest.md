<!-- migrated-json-sha256: 1e21c1c9d77d5b6417fd2b1ce00b9c4d09b37cf77ffce56120b9a13752e47e5a -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1781 |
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
| Functions discovered | 1781 |
| Records written | 1781 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 276309 bytes |
| Uncompressed payload size | 2898119 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: bef51cc01137c1312feec79968bac50bcafc211c8249a597d09a67d6bc6808fd

## Provenance

- Snapshot: ags240/decomp/2.40.261/2.40.261-3b6b2a2c81bb/9cef0e2c3fcb09bc/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.40.261/Fart.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1781 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.