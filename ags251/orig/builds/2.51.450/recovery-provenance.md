# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.51.450 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | Search for Sanity Demo.zip |
| ./source/drive_file_id | string | 1NWGLzKEknS5qrfTPccz-8iK76OGP2u7j |
| ./source/archive_path | string | recovery_sources/ags-2.51.450/source.zip |
| ./source/archive_sha256 | string | 73e4a40e8ae994d7d661149af50ac8d1ab412de24f2efd33f5043420c8a4ca2f |
| ./source/member | string | sfs.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | sfs.exe |
| ./files/0/size | integer | 9097147 |
| ./files/0/sha256 | string | b8165539f307b5e3b07f6b112390ff7ffbada9933a6cf1d4f67aa472c4e24796 |
| ./files/0/embedded_version | string | 2.51.450 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
