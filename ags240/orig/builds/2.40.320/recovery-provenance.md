# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.40.320 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / bicycle / non-adventure / Teamwork |
| ./source/archive | string | teamwork.zip |
| ./source/drive_file_id | string | 1nOiDEoIp6_QsBAZwe0kzWtrCHDgNiZTN |
| ./source/archive_bytes | integer | 534656 |
| ./source/archive_sha256 | string | 174e20d6dd998952ca44b5bfdc4b33653f79541aec1e9d78e866cc462b0f70a2 |
| ./files | array | 1 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | teamwork.exe |
| ./files/0/member | string | teamwork/Compiled/teamwork.exe |
| ./files/0/bytes | integer | 1096149 |
| ./files/0/sha256 | string | 6d9853107d6f96a6ce57dca74e0ab739f681dd903764f6bfbd17dc62c26cbbdd |
| ./verification | string | The archive ZIP integrity test passed. The extracted executable SHA-256 matches research/build_numbers.json and the committed recovered/2.40.320/teamwork.exe bytes. |
