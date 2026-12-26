# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.51.440 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_251a.zip |
| ./source/drive_file_id | string | 1SIgg9N_aikCIN_-kfisL8RxKwizueqZW |
| ./source/archive_bytes | integer | 2233706 |
| ./source/archive_sha256 | string | 2755fe5b00e1c74d3262932a834b87b6a5bc0d4917de0dad273e726429aca927 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 562532 |
| ./files/0/sha256 | string | 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 451584 |
| ./files/1/sha256 | string | 3c30c766cbcf616f8a78f4106eb60014725bfac41316d074669dfc2fce1167eb |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
