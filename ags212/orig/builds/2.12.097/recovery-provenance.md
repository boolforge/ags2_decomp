# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.12.097 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_212.zip |
| ./source/drive_file_id | string | 1SK5khMv2cL9BYempRwlp9TXvSX05KsZi |
| ./source/archive_bytes | integer | 1926129 |
| ./source/archive_sha256 | string | 1366b87f0eeca7113c928d5cb0e43883bdb5caf442e61d34abd7d519e926c5c0 |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | ac.exe |
| ./files/0/member | string | ac.exe |
| ./files/0/bytes | integer | 402820 |
| ./files/0/sha256 | string | 7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
