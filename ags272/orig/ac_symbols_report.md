# AGS symbol transfer report — 2.72

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./version | string | 2.72 |
| ./status | string | not done |
| ./bin_dir | string | bin/ags-272 |
| ./reason | string | There is no COFF image and no DOS engine for 2.72: the only image is the non-UPX MSVC Win32 PE (bin/ags-272/acwin.exe = unpacked_pe/ags-272__acwin.exe, 1368064 bytes, 0 COFF headers anywhere in the file), so the DJGPP-COFF anchored transfer pipeline has no image to work on; no symbol table was written from a Windows PE. |
| ./symbols_file | null |  |
| ./counts | object | 6 |
| ./counts/entries | integer | 0 |
| ./counts/distinct_starts | integer | 0 |
| ./counts/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/transferred_exact | integer | 0 |
| ./counts/transferred_fuzzy | integer | 0 |
| ./counts/not_reestablished_base_entries | integer | 0 |
| ./measured_on_pe | object | 8 |
| ./measured_on_pe/md5 | string | b33d6ae85a541cfe7e8b366a926ecf48 |
| ./measured_on_pe/image_base | string | 0x400000 |
| ./measured_on_pe/scAdd_External_Symbol | string | 0x461e20 |
| ./measured_on_pe/cluster | object | 3 |
| ./measured_on_pe/cluster/start | string | 0x44e220 |
| ./measured_on_pe/cluster/end | string | 0x45153b |
| ./measured_on_pe/cluster/stride | integer | 18 |
| ./measured_on_pe/registrations_total | integer | 852 |
| ./measured_on_pe/registrations_functions | integer | 846 |
| ./measured_on_pe/registrations_objects | integer | 6 |
| ./measured_on_pe/note | string | the export-registration cluster is measurable on the PE (names byte-present), but that is a Win32-PE measurement, not the DJGPP anchored table; recorded in research/pe_win32_unpack.md |
| ./note | string | no ac_symbols.txt written: there is no COFF/DJGPP image for this version |
