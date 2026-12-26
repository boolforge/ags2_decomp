# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./build_directory | string | 2.40.311 |
| ./coverage | object | 3 |
| ./coverage/complete | boolean | true |
| ./coverage/total_files | integer | 1 |
| ./coverage/verified_files | integer | 1 |
| ./files | array | 1 |
| ./files/0 | object | 7 |
| ./files/0/committed_output | object | 3 |
| ./files/0/committed_output/path | string | ags240/orig/builds/2.40.311/peninsula.exe |
| ./files/0/committed_output/sha256 | string | 4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1 |
| ./files/0/committed_output/size | integer | 2068383 |
| ./files/0/embedded_version | string | 2.40.311 |
| ./files/0/member | object | 4 |
| ./files/0/member/basename | string | PENINSULA.exe |
| ./files/0/member/path | string | PENINSULA.exe |
| ./files/0/member/sha256 | string | 4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1 |
| ./files/0/member/size | integer | 2068383 |
| ./files/0/source_archive | object | 6 |
| ./files/0/source_archive/download_url | string | https://dn711109.ca.archive.org/0/items/the-treasure-of-monkey-peninsula/pirat.zip |
| ./files/0/source_archive/filename | string | pirat.zip |
| ./files/0/source_archive/item | string | the-treasure-of-monkey-peninsula |
| ./files/0/source_archive/kind | string | archive.org |
| ./files/0/source_archive/sha256 | string | 635e738e6f10f22a9fc9a00a39f07187e86f9fdae70a475fad1085e8bbcaf70b |
| ./files/0/source_archive/size | integer | 538087 |
| ./files/0/transform | object | 2 |
| ./files/0/transform/kind | string | identity |
| ./files/0/transform/tool | string | none |
| ./files/0/verification | array | 6 |
| ./files/0/verification/0 | string | archive size and SHA-256 |
| ./files/0/verification/1 | string | unique exact ZIP member path |
| ./files/0/verification/2 | string | member size and SHA-256 |
| ./files/0/verification/3 | string | transformation output size and SHA-256 |
| ./files/0/verification/4 | string | committed output byte identity |
| ./files/0/verification/5 | string | embedded ACI version marker |
| ./files/0/verifier_revision | string | dfcba1e5229631b075facb69580b1842d4f3a00b |
| ./schema | string | ags-recovery-provenance/v1 |
| ./status | string | verified |
