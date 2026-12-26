# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.71.894 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_271.zip |
| ./source/drive_file_id | string | 1RygtYEMso1YWcNpt4GBpJLieoNnVwIYr |
| ./source/archive_bytes | integer | 3734929 |
| ./source/archive_sha256 | string | 4b52e541f7ebfce534d455f742b6291132ce78246c988f59d9115c51e9b1ef7b |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acwin.exe |
| ./files/0/member | string | acwin.exe |
| ./files/0/bytes | integer | 564224 |
| ./files/0/sha256 | string | c15e80a27b93999d46991152e5311213f9e3c0af1a3a745a7bd49bb09f8bad9d |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
