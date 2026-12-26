# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.31.246 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_231.zip |
| ./source/drive_file_id | string | 1kc8qs7XRy9sgKrOFO6iP9WwHK3I9yY2S |
| ./source/archive_bytes | integer | 1917853 |
| ./source/archive_sha256 | string | f243bbc329ffa4039562c6ffe1c5e4bebff58c992478a5e97fbe7dbbe309e9a2 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 460852 |
| ./files/0/sha256 | string | 07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | ACWIN.EXE |
| ./files/1/bytes | integer | 655360 |
| ./files/1/sha256 | string | b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
