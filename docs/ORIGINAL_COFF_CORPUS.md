# Original AGS DOS COFF corpus

**Schema:** original-coff-corpus/v2  
**Records:** 15  
**Source:** https://www.agsarchives.com/agsarchives.torrent  
**Authoritative format:** Markdown table and prose only; every provenance field is stored below.  

A recovered entry is the raw COFF byte stream extracted from the original DOS executable; it is not rebuilt, normalized, relocated, or decompiled. Missing DOS executables are never replaced with Windows PE files or synthetic COFF. A dash means unavailable or not applicable.

## Complete release provenance

| Version | Status | Release archive | Archive SHA-256 | Release executable member | Executable SHA-256 | Raw COFF SHA-256 | COFF bytes | Extraction method | MZ stub offset | Torrent URL | Torrent SHA-256 | Torrent file index | Source | Transformed | Error |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 214 | recovered_from_original_release | ags_214_sr5.zip | 3491b26b94ec3d0d4fa297727f86139342b9dae89fcae3c3c583735e49aea2f2 | ACDOS.EXE | 0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268 | dd25981109f92c111b4fd29fb9dbe92bb3fc410f276914f66010c2e51ff13a57 | 1139200 | GO32 stub LZO1X decompression; raw COFF payload | 2048 | https://www.agsarchives.com/agsarchives.torrent | 6c18d7d4681b159674c0791f8ddb580ff319550e522f0a169e9a0800af348b7f | 2031 | AGS Archives historical release torrent | false | — |
| 215 | archive_invalid_or_incomplete | ags_215_sr3.zip | a528b7fc264054c5eb492fe2ba6de30ef9b971ff5816b87bc4fd29c17682dac1 | — | — | — | — | — | — | — | — | — | — | — | — |
| 230 | recovered_from_original_release | ags_23.zip | f2ee732d184d6fe60f43135f117f286bd9889b77f23bb60d7d54eea7a7b0a7a3 | ACDOS.EXE | 6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75 | c00edef5e387db4564533545aa63634cd65b4d384adb8390a761b28e4077b02c | 1533952 | GO32 stub LZO1X decompression; raw COFF payload | 2048 | https://www.agsarchives.com/agsarchives.torrent | 6c18d7d4681b159674c0791f8ddb580ff319550e522f0a169e9a0800af348b7f | 2036 | AGS Archives historical release torrent | false | — |
| 231 | archive_invalid_or_incomplete | ags_231.zip | ac933f89e790071f840e85769b6443f131ea251b2aec5c30c88da7f80d663aa2 | — | — | — | — | — | — | — | — | — | — | — | — |
| 240b | archive_invalid_or_incomplete | ags_24b.zip | 54f23f734f68c13a6771e78a03209ceeeb043655a896b872ffecfa5615f41780 | — | — | — | — | — | — | — | — | — | — | — | — |
| 251 | recovered_from_original_release | ags_251a.zip | 2755fe5b00e1c74d3262932a834b87b6a5bc0d4917de0dad273e726429aca927 | acdos.exe | 04b95873cc4e49875068d82557b80a8df122228f48a4691766294aa8bb65a716 | ba35668dba05a62869c25aa483a922f95b13e95357ab7beaddfef00203a39662 | 2058240 | UPX unpack of original release executable; raw GO32 COFF payload | 2048 | https://www.agsarchives.com/agsarchives.torrent | 6c18d7d4681b159674c0791f8ddb580ff319550e522f0a169e9a0800af348b7f | 2040 | AGS Archives historical release torrent | false | — |
| 252 | archive_invalid_or_incomplete | ags_252.zip | cfb813ba4ab8ddd9172e49a375e390209fb20e7eac205572ab83a7568e1be385 | — | — | — | — | — | — | — | — | — | — | — | — |
| 254 | archive_invalid_or_incomplete | ags_254.zip | 47777bf3829ced1370363981cde89581a4e01577b3c040164d753f7a6c574478 | — | — | — | — | — | — | — | — | — | — | — | — |
| 256 | recovered_from_original_release | ags_256d.zip | 8d4b7ee9e6ab23f7c34ec7f5d883f0fe65209afdaea95fe602722ba3e0532fbb | acdos.exe | d25a107911f5b00afa2d253710896bbd3490b4dd34b012a82851666de1c61712 | 5b579e4e480bbe9b6e7c006b6dca30b9930324f679bf8c110d7d31a540bc8bae | 1732608 | UPX unpack of original release executable; raw GO32 COFF payload | 2048 | https://www.agsarchives.com/agsarchives.torrent | 6c18d7d4681b159674c0791f8ddb580ff319550e522f0a169e9a0800af348b7f | 2044 | AGS Archives historical release torrent | false | — |
| 261 | archive_invalid_or_incomplete | ags_261.zip | d6b9b21c9de7823836dff8ebf10c5eb35ec26dbc0988fbd622ee2a111e22b0d2 | — | — | — | — | — | — | — | — | — | — | — | — |
| 262 | archive_invalid_or_incomplete | ags_262.zip | 7bc3ac1729edc75b85855d58a17009fa006f42ea694b57c1c414ca0b7d4fae8a | — | — | — | — | — | — | — | — | — | — | — | — |
| 255 | no_original_dos_engine | ags_255.zip | 74fce3987695fe519041d67711a2d492891ab4c45ff14f9ce1ba4d738c40c05e | — | — | — | — | — | — | — | — | — | — | — | — |
| 270 | archive_invalid_or_incomplete | ags_27.zip | 870773850a59d2fcd237af1b7646d80b65afe1443cad1e9811e9b0266aca9b06 | — | — | — | — | — | — | — | — | — | — | — | — |
| 271 | archive_invalid_or_incomplete | ags_271.zip | 76452791e7bf6e7ebd30fdc450b54b65bd778cae265dd7a00353ac052ef45878 | — | — | — | — | — | — | — | — | — | — | — | — |
| 272 | archive_invalid_or_incomplete | ags_272.zip | 2e81891d4421dda8e7fe603b23e5d43d84808cf63a06f8fa382e460cca0ee700 | — | — | — | — | — | — | — | — | — | — | — | — |

## Extraction and provenance

- Older GO32 releases: LZO1X stream decoded from the original stub's .data section.
- UPX-packed releases: unpacked with UPX, then raw COFF bytes retained after the MZ/GO32 stub.
- AGS 2.40 beta is stored as ags240b; it is not relabelled as final 2.40.
- A release without ACDOS.EXE/AC.EXE remains unavailable as DOS COFF. No Windows executable is substituted.
- Recovery establishes original-file provenance, not successful decompilation or bit matching.
