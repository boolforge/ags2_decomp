# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.72.920 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_272.zip |
| ./source/drive_file_id | string | 1S7czhNIQ0wr0IMv6Lsym4TiI6C1YVQHv |
| ./source/archive_bytes | integer | 3899799 |
| ./source/archive_sha256 | string | e73a7dbddeb54eb9950e09e235c5575c6a884b1a3594131c241842957a0d412e |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acwin.exe |
| ./files/0/member | string | acwin.exe |
| ./files/0/bytes | integer | 1368064 |
| ./files/0/sha256 | string | bea7a8554b3124ef58f3df9f20b14d7df115eee5df2dcf60b0e9a8daba5f2a80 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
