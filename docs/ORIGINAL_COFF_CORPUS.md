# Original AGS DOS COFF corpus

Generated from checksum-pinned AGS Archives release packages. A recovered entry is the raw COFF byte stream extracted from the original DOS executable; it is not rebuilt, normalized, relocated, or decompiled.
Missing DOS executables are never replaced with Windows PE files or synthetic COFF.

| Release | Status | Bytes | COFF SHA-256 | Source ZIP |
|---|---|---:|---|---|
| 214 | recovered_from_original_release | 1139200 | dd25981109f92c111b4fd29fb9dbe92bb3fc410f276914f66010c2e51ff13a57 | ags_214_sr5.zip |
| 215 | archive_invalid_or_incomplete | — | — | ags_215_sr3.zip |
| 230 | recovered_from_original_release | 1533952 | c00edef5e387db4564533545aa63634cd65b4d384adb8390a761b28e4077b02c | ags_23.zip |
| 231 | archive_invalid_or_incomplete | — | — | ags_231.zip |
| 240b | archive_invalid_or_incomplete | — | — | ags_24b.zip |
| 251 | recovered_from_original_release | 2058240 | ba35668dba05a62869c25aa483a922f95b13e95357ab7beaddfef00203a39662 | ags_251a.zip |
| 252 | archive_invalid_or_incomplete | — | — | ags_252.zip |
| 254 | archive_invalid_or_incomplete | — | — | ags_254.zip |
| 256 | recovered_from_original_release | 1732608 | 5b579e4e480bbe9b6e7c006b6dca30b9930324f679bf8c110d7d31a540bc8bae | ags_256d.zip |
| 261 | archive_invalid_or_incomplete | — | — | ags_261.zip |
| 262 | archive_invalid_or_incomplete | — | — | ags_262.zip |
| 255 | no_original_dos_engine | — | — | ags_255.zip |
| 270 | archive_invalid_or_incomplete | — | — | ags_27.zip |
| 271 | archive_invalid_or_incomplete | — | — | ags_271.zip |
| 272 | archive_invalid_or_incomplete | — | — | ags_272.zip |

## Extraction and provenance

- Older GO32 releases: LZO1X stream decoded from the original stub's .data section.
- UPX-packed releases: unpacked with UPX, then raw COFF bytes retained after the MZ/GO32 stub.
- Each recovered orig/ac.coff has orig/ac.coff.provenance.json with source ZIP, executable, and output SHA-256 values.
- AGS 2.40 beta is stored as ags240b; it is not relabelled as final 2.40.
- A release without ACDOS.EXE/AC.EXE remains unavailable as DOS COFF. No Windows executable is substituted.
- Recovery establishes original-file provenance, not successful decompilation or bit matching.
