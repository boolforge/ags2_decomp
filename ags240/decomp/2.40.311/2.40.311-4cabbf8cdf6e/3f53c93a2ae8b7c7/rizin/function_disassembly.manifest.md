<!-- migrated-json-sha256: 442d50539b66aad61813506cb84d2ad5578e82f51e1e03f3c9cfe792aad39edc -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1851 |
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
| Functions discovered | 1851 |
| Records written | 1851 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 288865 bytes |
| Uncompressed payload size | 3023596 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 24a1738a4bfda41469928d39ec76d309acd9efb79b40e4b3ad0a26d214dcff7d

## Provenance

- Snapshot: ags240/decomp/2.40.311/2.40.311-4cabbf8cdf6e/3f53c93a2ae8b7c7/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.40.311/peninsula.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1851 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.