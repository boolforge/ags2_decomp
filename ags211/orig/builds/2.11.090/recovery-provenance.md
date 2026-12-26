# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.11.090 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / bicycle / full |
| ./source/archive | string | Dark Sects.rar |
| ./source/drive_file_id | string | 13-5lY9ALuOmBYw50PpFJ-K8LCJVn-Cj7 |
| ./source/archive_bytes | integer | 1431904 |
| ./source/archive_sha256 | string | d1860dc3d80cf77407d64968b69af33b4666081fc5674af6fc5d01b24a5d81b2 |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/filename | string | ac.exe |
| ./files/0/member | string | Dark Sects/Files/ac.exe |
| ./files/0/bytes | integer | 1001472 |
| ./files/0/sha256 | string | 43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc |
| ./files/0/source_member_bytes | integer | 401932 |
| ./files/0/source_member_sha256 | string | cda9272f87d091822062fde0133523a91cd71add8721a140181032b854d50375 |
| ./files/0/transformation | object | 3 |
| ./files/0/transformation/format | string | DJP/ML1050 LZO1X-compressed DJGPP executable |
| ./files/0/transformation/tool | string | tools/djp_unpack.py |
| ./files/0/transformation/decoder | string | tools/lzo1x.py |
| ./verification | string | All nine RAR members were extracted successfully. The DJP-packed ac.exe member was unpacked with the repository's DJP/LZO1X tools; the 1,001,472-byte result is byte-identical to research/build_numbers.json and recovered/2.11.090/ac.exe. |
