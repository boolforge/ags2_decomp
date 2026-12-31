<!-- migrated-json-sha256: d5df922c38066295a0c79cd95edc8fb3ac1081d9e74fec2f0ccddaf1ada81d12 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1341 |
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
| Functions discovered | 1341 |
| Records written | 1341 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 225797 bytes |
| Uncompressed payload size | 2309186 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 6ff8d833907c539674a7f78980a5e1a361eb11dfee23adc1b37aa3e71627d61f

## Provenance

- Snapshot: ags230/decomp/2.30.216/2.30.216-26fe3cf1313d/b0c55e9d472586b1/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.30.216/acwin.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1341 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.