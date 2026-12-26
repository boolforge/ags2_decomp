# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.57.650 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | Saddson Issein.zip |
| ./source/drive_file_id | string | 1DAeJCjKqqIIDOl6Z4EBp1Lz0UluhEKTy |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | 046287a5f9e39dcfa4b62df526d7ca5623e0570a244b236258614a1cdc4b0f61 |
| ./source/member | string | Issein.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | issein.exe |
| ./files/0/size | integer | 4070795 |
| ./files/0/sha256 | string | 9436296ab502e439f11cfcca269b6ef04835380388b569ae5e2492564067a9e7 |
| ./files/0/embedded_version | string | 2.57.650 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
