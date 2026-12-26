# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.50.390 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_25.zip |
| ./source/drive_file_id | string | 1klVia1EjOXh4VIhFcI9EFjHxCzQ1C_aJ |
| ./source/archive_bytes | integer | 2242178 |
| ./source/archive_sha256 | string | 42da9c56d9620cade52cd7711928e07b5189436ebbee396eebc2bed075fabce7 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 558012 |
| ./files/0/sha256 | string | 992da2f2fdfa6181d7332b9a9cc93c098769289129c1f52215c50d7b07c04a8b |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 1028153 |
| ./files/1/sha256 | string | a743b7c70c12a64cc3636689912fe5c4db0ec1f3c603275028518920064d0094 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
