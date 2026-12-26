# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.11.089 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_211.zip |
| ./source/drive_file_id | string | 1QCWvmspP0dLd7EKA4wjebRcRWeEgNyQr |
| ./source/archive_bytes | integer | 1922362 |
| ./source/archive_sha256 | string | a15e175f97ea83b3f163ae21a521ac7df0655eb3efff77fbed1cd339215b6925 |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | ac.exe |
| ./files/0/member | string | ac.exe |
| ./files/0/bytes | integer | 401948 |
| ./files/0/sha256 | string | 52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
