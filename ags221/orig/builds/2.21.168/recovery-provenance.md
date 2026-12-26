# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.21.168 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_221.zip |
| ./source/drive_file_id | string | 1Q5HyKM55HB9kOc87jVkpI_mzNK3Mvfbn |
| ./source/archive_bytes | integer | 1786286 |
| ./source/archive_sha256 | string | a6541300ef0f0e38ce9f30adc2a108a005f525238265950de196434d87285079 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 353196 |
| ./files/0/sha256 | string | c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | ACWIN.EXE |
| ./files/1/bytes | integer | 651264 |
| ./files/1/sha256 | string | d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
