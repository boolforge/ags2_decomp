# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.57.645 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | setup-btsdemo-0.1.zip |
| ./source/drive_file_id | string | 19QfZWXV2Hj3ZVIY3Ridv1DhPQNwKd6f0 |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | 2fea249238623cfc7793490e4c89dc8aabffede3317d1568a2565f9044e0f37f |
| ./source/member | string | bts.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | bts.exe |
| ./files/0/size | integer | 60246329 |
| ./files/0/sha256 | string | e4c1eb76bfa4e7197685f386519c2055021181664db3ac8743e23f64513186f2 |
| ./files/0/embedded_version | string | 2.57.645 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
