# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.14.119 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_214_sr5.zip |
| ./source/drive_file_id | string | 1S-Z4IqG_MoSBlnCeH1JzV2cziDzm4U94 |
| ./source/archive_bytes | integer | 1893141 |
| ./source/archive_sha256 | string | 3491b26b94ec3d0d4fa297727f86139342b9dae89fcae3c3c583735e49aea2f2 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 417360 |
| ./files/0/sha256 | string | 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | ACWIN.EXE |
| ./files/1/bytes | integer | 692224 |
| ./files/1/sha256 | string | 9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
