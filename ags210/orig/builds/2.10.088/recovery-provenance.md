# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.10.088 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_210.zip |
| ./source/drive_file_id | string | 1SUZuTUPBsbYATpyNGR3-Vfci-m3KFCv4 |
| ./source/archive_bytes | integer | 1915821 |
| ./source/archive_sha256 | string | 4fbcf9db15b9674d5ad3167357579badad2e9e0b24fc4d9f459cec845e0a68f4 |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | ac.exe |
| ./files/0/member | string | ac.exe |
| ./files/0/bytes | integer | 401980 |
| ./files/0/sha256 | string | 41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
