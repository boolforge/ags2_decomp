# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.30.221 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_23.zip |
| ./source/drive_file_id | string | 1ShwQJo8wTSln2cyWbsPsa8RyylRAqh_i |
| ./source/archive_bytes | integer | 1906006 |
| ./source/archive_sha256 | string | f2ee732d184d6fe60f43135f117f286bd9889b77f23bb60d7d54eea7a7b0a7a3 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 457048 |
| ./files/0/sha256 | string | 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | ACWIN.EXE |
| ./files/1/bytes | integer | 643072 |
| ./files/1/sha256 | string | 46005b9d745aeb4ad17a3484d1cfc6a1f60ae0b9ecf7a1961b7d06269b83c1af |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
