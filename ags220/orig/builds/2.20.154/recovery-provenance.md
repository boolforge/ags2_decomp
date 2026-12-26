# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.20.154 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_22.zip |
| ./source/drive_file_id | string | 1k1bmeXOXTKP0RYzblDxyuMqURJGPrN4i |
| ./source/archive_bytes | integer | 1783296 |
| ./source/archive_sha256 | string | f58813bd314a796d9d4e01b1e1e5556ea695a4c154089c6d104114eb1fcc1885 |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 354020 |
| ./files/0/sha256 | string | f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
