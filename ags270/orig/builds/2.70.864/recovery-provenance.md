# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.70.864 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_27.zip |
| ./source/drive_file_id | string | 1Q_LY8gWmOthXIZhvfQQ0qF3JQcdHWJnI |
| ./source/archive_bytes | integer | 3713487 |
| ./source/archive_sha256 | string | 44bee6e881a0a3806a4222410299e85cc802477e0ecc117f2dd5df2f66638341 |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acwin.exe |
| ./files/0/member | string | acwin.exe |
| ./files/0/bytes | integer | 551936 |
| ./files/0/sha256 | string | 3b3ae7ae9a85601c0c3cd0ac0588fbf0f7e20e5919739cbc483ca9b1b7ebd5dd |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
