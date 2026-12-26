# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 4 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.53.491 |
| ./source | object | 6 |
| ./source/kind | string | user-shared-google-drive-game-archive |
| ./source/name | string | AGS JukeBox.zip |
| ./source/drive_file_id | string | 1Dz3tU9NIRgpv4PHbbNHG16Zubfu19Tco |
| ./source/archive_path | string | downloaded-from-drive-at-build-time |
| ./source/archive_sha256 | string | ea2809b3e6d6a6592f4d61b767d9e717cf4497b1c8994567372926cceceb93cb |
| ./source/member | string | AGS JukeBox/JukeBox2.exe |
| ./files | array | 1 |
| ./files/0 | object | 5 |
| ./files/0/filename | string | jukebox2.exe |
| ./files/0/size | integer | 2914973 |
| ./files/0/sha256 | string | 2975157012e073d0dcf2465a99965fc4dd124786c9f0951fd40e52dedca50300 |
| ./files/0/embedded_version | string | 2.53.491 |
| ./files/0/verification | array | 4 |
| ./files/0/verification/0 | string | source archive SHA-256 |
| ./files/0/verification/1 | string | extracted executable SHA-256 |
| ./files/0/verification/2 | string | MZ executable signature |
| ./files/0/verification/3 | string | embedded ACI version marker |
