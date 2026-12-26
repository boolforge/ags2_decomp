# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.55.555 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | Conspiracy of Songo.zip |
| ./source/drive_file_id | string | 1E-aQ70TPYlZKOGHItwoVybJaAga-JhxC |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | a99d15ebc514274b7848a93950be9fab1dc94f54dcbe54a6fdf1d4bc156e22b3 |
| ./source/member | string | Songo.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | songo.exe |
| ./files/0/size | integer | 31526905 |
| ./files/0/sha256 | string | b16532cdf71708aa782ce787ec6d07c90a4d0c3d5d590e08c748f5d08af058db |
| ./files/0/embedded_version | string | 2.55.555 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
