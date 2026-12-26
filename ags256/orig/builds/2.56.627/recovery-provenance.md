# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.56.627 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_256d.zip |
| ./source/drive_file_id | string | 1SlWzTD2QI8kIuXmxdflKtIJf726GjJtN |
| ./source/archive_bytes | integer | 3950927 |
| ./source/archive_sha256 | string | 8d4b7ee9e6ab23f7c34ec7f5d883f0fe65209afdaea95fe602722ba3e0532fbb |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 628232 |
| ./files/0/sha256 | string | d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 505344 |
| ./files/1/sha256 | string | 73eadcaaced48baaf9760ce0bfe3dfadf1bd040254cb1a48ecc4ac7716d5224d |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
