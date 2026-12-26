# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.40.325 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_24b.zip |
| ./source/drive_file_id | string | 1RV3hBOboYwyt_aoBzcyuo5vWtglzy01P |
| ./source/archive_bytes | integer | 1997710 |
| ./source/archive_sha256 | string | 1a8569e3c60db0cf4ab173a5990cb4c51e272e5e715fd38ad5c7fe6cb6b8eab7 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 615088 |
| ./files/0/sha256 | string | 242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 843833 |
| ./files/1/sha256 | string | 1fb452d2fe4b44abd26422060a503a43b86589a8fd13a6d3ab8b962cd07bb618 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
