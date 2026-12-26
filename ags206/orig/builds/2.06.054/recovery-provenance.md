# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.06.054 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_206.zip |
| ./source/drive_file_id | string | 1RfY3MBN6EU7-fEqllZ8vW_UOvnV6xY_Z |
| ./source/archive_bytes | integer | 1784079 |
| ./source/archive_sha256 | string | eb72460516343971f14f7a7c6f33efc90ce29708eb8cdca42af00f05e6da5a3b |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | ac.exe |
| ./files/0/member | string | AC.EXE |
| ./files/0/bytes | integer | 393032 |
| ./files/0/sha256 | string | 55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
