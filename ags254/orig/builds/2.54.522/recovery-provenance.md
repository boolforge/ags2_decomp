# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.54.522 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_254.zip |
| ./source/drive_file_id | string | 1RA-fhqJmNCcs-0tCL4kBx-6NztDUltK6 |
| ./source/archive_bytes | integer | 3318129 |
| ./source/archive_sha256 | string | 38f308af311f2632066d578c102cf200d8a0fbcac46ca0abb4db0e02540d3b6d |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | acdos.exe |
| ./files/0/bytes | integer | 589056 |
| ./files/0/sha256 | string | 7f0e523b82575e978511c4a8c924bd3a6587aea9c204fba22a2e3c12a4ec5265 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | acwin.exe |
| ./files/1/bytes | integer | 494080 |
| ./files/1/sha256 | string | 566a539440d70eb7a49d0182e201ab49111d172faf8c8a8047ac28098dda9ce0 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |
