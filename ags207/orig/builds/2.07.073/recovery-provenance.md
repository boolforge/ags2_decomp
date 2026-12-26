# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.07.073 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_207.zip |
| ./source/drive_file_id | string | 1SktYBGBWPG-ZZGiTSzEQGrekcXW-sPXL |
| ./source/archive_bytes | integer | 1521476 |
| ./source/archive_sha256 | string | 6763c629e7e318fad6ee3cd616f2397110568cb93b6b8da405b08aa0a5f1849d |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | ac.exe |
| ./files/0/member | string | ac.exe |
| ./files/0/bytes | integer | 397124 |
| ./files/0/sha256 | string | 73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
