# AGS symbol transfer report — 2.20

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 17 |
| ./version | string | 2.20 |
| ./image | string | unpacked/ags-22/acdos.coff |
| ./image_md5 | string | 2c98f7f8cb7458d654b0ffe6c504ad6f |
| ./symbols_file | string | ags2_decomp/ags220/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.07 |
| ./provenance/base_symbols_file | string | work/symtransfer_ext/out_207_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_ext/stream_220.json |
| ./provenance/method | string | chain transfer 2.06 -> 2.07 -> 2.20 -> 2.50: export anchors from research/export_chain.json; exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 6 |
| ./provenance/boundary_corrections/0 | object | 5 |
| ./provenance/boundary_corrections/0/start | string | 0x1fd8 |
| ./provenance/boundary_corrections/0/from | integer | 8559 |
| ./provenance/boundary_corrections/0/to | integer | 8694 |
| ./provenance/boundary_corrections/0/name | string | printchar |
| ./provenance/boundary_corrections/0/was | string | add |
| ./provenance/boundary_corrections/1 | object | 5 |
| ./provenance/boundary_corrections/1/start | string | 0x21f8 |
| ./provenance/boundary_corrections/1/from | integer | 8828 |
| ./provenance/boundary_corrections/1/to | integer | 8829 |
| ./provenance/boundary_corrections/1/name | string | wgettextwidth |
| ./provenance/boundary_corrections/1/was | string | leave |
| ./provenance/boundary_corrections/2 | object | 5 |
| ./provenance/boundary_corrections/2/start | string | 0x2280 |
| ./provenance/boundary_corrections/2/from | integer | 8980 |
| ./provenance/boundary_corrections/2/to | integer | 8981 |
| ./provenance/boundary_corrections/2/name | string | wgettextheight |
| ./provenance/boundary_corrections/2/was | string | leave |
| ./provenance/boundary_corrections/3 | object | 5 |
| ./provenance/boundary_corrections/3/start | string | 0x15650 |
| ./provenance/boundary_corrections/3/from | integer | 89449 |
| ./provenance/boundary_corrections/3/to | integer | 90001 |
| ./provenance/boundary_corrections/3/name | string | run_event_block |
| ./provenance/boundary_corrections/3/was | string | mov |
| ./provenance/boundary_corrections/4 | object | 5 |
| ./provenance/boundary_corrections/4/start | string | 0x17630 |
| ./provenance/boundary_corrections/4/from | integer | 95930 |
| ./provenance/boundary_corrections/4/to | integer | 95969 |
| ./provenance/boundary_corrections/4/name | string | stopmusic |
| ./provenance/boundary_corrections/4/was | string | cmp |
| ./provenance/boundary_corrections/5 | object | 5 |
| ./provenance/boundary_corrections/5/start | string | 0x2b9ec |
| ./provenance/boundary_corrections/5/from | integer | 178748 |
| ./provenance/boundary_corrections/5/to | integer | 178749 |
| ./provenance/boundary_corrections/5/name | string | GetLanguageString |
| ./provenance/boundary_corrections/5/was | string | leave |
| ./counts | object | 18 |
| ./counts/before | object | 5 |
| ./counts/before/entries | integer | 221 |
| ./counts/before/distinct_starts | integer | 221 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 35 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 26 |
| ./counts/before/export_functions_total | integer | 153 |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 723 |
| ./counts/after/distinct_starts | integer | 706 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 153 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 153 |
| ./counts/after/export_functions_total | integer | 153 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 495 |
| ./counts/entries_by_match/fuzzy | integer | 106 |
| ./counts/entries_by_match/export | integer | 59 |
| ./counts/entries_by_kind | object | 4 |
| ./counts/entries_by_kind/transferred | integer | 600 |
| ./counts/entries_by_kind/export-alias | integer | 1 |
| ./counts/entries_by_kind/export-boundary | integer | 59 |
| ./counts/entries_by_kind/hidden-body | integer | 64 |
| ./counts/entries_by_method | object | 9 |
| ./counts/entries_by_method/exact | integer | 421 |
| ./counts/entries_by_method/fuzzy | integer | 50 |
| ./counts/entries_by_method/exact-monotonic | integer | 17 |
| ./counts/entries_by_method/exact-order | integer | 2 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 56 |
| ./counts/entries_by_method/export-alias | integer | 1 |
| ./counts/entries_by_method/export-boundary | integer | 59 |
| ./counts/entries_by_method/export-anchor-exact | integer | 54 |
| ./counts/entries_by_method/hidden-body audit | integer | 64 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.07 | integer | 600 |
| ./counts/entries_by_source_version/2.20 | integer | 124 |
| ./counts/entries_by_origin_version | object | 3 |
| ./counts/entries_by_origin_version/2.06 | integer | 539 |
| ./counts/entries_by_origin_version/2.07 | integer | 61 |
| ./counts/entries_by_origin_version/2.20 | integer | 124 |
| ./counts/transferred_exact | integer | 494 |
| ./counts/transferred_fuzzy | integer | 106 |
| ./counts/export_aliases | integer | 1 |
| ./counts/export_boundary_only | integer | 59 |
| ./counts/boundary_corrections | integer | 6 |
| ./counts/unresolved_base_groups | integer | 59 |
| ./counts/unresolved_base_entries | integer | 60 |
| ./counts/mislabels_dropped | integer | 0 |
| ./counts/homonym_names | integer | 2 |
| ./counts/duplicate_names | integer | 10 |
| ./counts/hidden_bodies_added | integer | 64 |
| ./validation | object | 9 |
| ./validation/format_ok | boolean | true |
| ./validation/sorted_by_start | boolean | true |
| ./validation/duplicate_name_start | integer | 0 |
| ./validation/range_valid | boolean | true |
| ./validation/overlapping_starts | integer | 0 |
| ./validation/overlaps | array | 0 |
| ./validation/all_export_function_addresses_have_their_export_name | boolean | false |
| ./validation/export_addresses_without_their_export_name | array | 1 |
| ./validation/export_addresses_without_their_export_name/0 | string | DisplaySpeech |
| ./validation/end_boundary_bad | integer | 0 |
| ./exports | array | 153 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x15388 |
| ./exports/0/symbol_start | string | 0x15388 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateObject |
| ./exports/1/address | string | 0x13dd8 |
| ./exports/1/symbol_start | string | 0x13dd8 |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AreCharactersColliding |
| ./exports/2/address | string | 0x149f0 |
| ./exports/2/symbol_start | string | 0x149f0 |
| ./exports/2/status | string | export-boundary |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreCharObjColliding |
| ./exports/3/address | string | 0x145e4 |
| ./exports/3/symbol_start | string | 0x145e4 |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AreObjectsColliding |
| ./exports/4/address | string | 0x14290 |
| ./exports/4/symbol_start | string | 0x14290 |
| ./exports/4/status | string | transferred |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | CallGlobalScript |
| ./exports/5/address | string | 0x18e6c |
| ./exports/5/symbol_start | string | 0x18e6c |
| ./exports/5/status | string | export-boundary |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CapturedPrint |
| ./exports/6/address | string | 0x13360 |
| ./exports/6/symbol_start | string | 0x13360 |
| ./exports/6/status | string | transferred |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | CaptureScreen |
| ./exports/7/address | string | 0x13274 |
| ./exports/7/symbol_start | string | 0x13274 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | CDAudio |
| ./exports/8/address | string | 0x1aa34 |
| ./exports/8/symbol_start | string | 0x1aa34 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | ChangeCharacterView |
| ./exports/9/address | string | 0x1a014 |
| ./exports/9/symbol_start | string | 0x1a014 |
| ./exports/9/status | string | transferred |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | CreateGraphicOverlay |
| ./exports/10/address | string | 0x11660 |
| ./exports/10/symbol_start | string | 0x11660 |
| ./exports/10/status | string | export-boundary |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CreateTextOverlay |
| ./exports/11/address | string | 0x11734 |
| ./exports/11/symbol_start | string | 0x11734 |
| ./exports/11/status | string | export-boundary |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | CyclePalette |
| ./exports/12/address | string | 0x19294 |
| ./exports/12/symbol_start | string | 0x19294 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | Debug |
| ./exports/13/address | string | 0x1a7e8 |
| ./exports/13/symbol_start | string | 0x1a7e8 |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | DisableCursorMode |
| ./exports/14/address | string | 0xa8f0 |
| ./exports/14/symbol_start | string | 0xa8f0 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisableHotspot |
| ./exports/15/address | string | 0x174b4 |
| ./exports/15/symbol_start | string | 0x174b4 |
| ./exports/15/status | string | export-boundary |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | DisableInterface |
| ./exports/16/address | string | 0x18b1c |
| ./exports/16/symbol_start | string | 0x18b1c |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | Display |
| ./exports/17/address | string | 0x12c2c |
| ./exports/17/symbol_start | string | 0x12c2c |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | DisplayAt |
| ./exports/18/address | string | 0x11a60 |
| ./exports/18/symbol_start | string | 0x11a60 |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisplayMessage |
| ./exports/19/address | string | 0x13084 |
| ./exports/19/symbol_start | string | 0x13084 |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | DisplaySpeech |
| ./exports/20/address | string | 0x12cf0 |
| ./exports/20/symbol_start | string | 0x12cf0 |
| ./exports/20/status | string | transferred |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | DisplaySpeechBackground |
| ./exports/21/address | string | 0x119a0 |
| ./exports/21/symbol_start | string | 0x119a0 |
| ./exports/21/status | string | export-boundary |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | EnableCursorMode |
| ./exports/22/address | string | 0xa798 |
| ./exports/22/symbol_start | string | 0xa798 |
| ./exports/22/status | string | transferred |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | EnableHotspot |
| ./exports/23/address | string | 0x1751c |
| ./exports/23/symbol_start | string | 0x1751c |
| ./exports/23/status | string | export-boundary |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | EnableInterface |
| ./exports/24/address | string | 0x18b34 |
| ./exports/24/symbol_start | string | 0x18b34 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | EndCapture |
| ./exports/25/address | string | 0x13304 |
| ./exports/25/symbol_start | string | 0x13304 |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | FaceCharacter |
| ./exports/26/address | string | 0x1a334 |
| ./exports/26/symbol_start | string | 0x1a334 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | FaceLocation |
| ./exports/27/address | string | 0x1a1cc |
| ./exports/27/symbol_start | string | 0x1a1cc |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | FadeIn |
| ./exports/28/address | string | 0x19308 |
| ./exports/28/symbol_start | string | 0x19308 |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | FadeOut |
| ./exports/29/address | string | 0x7b20 |
| ./exports/29/symbol_start | string | 0x7b20 |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | FileClose |
| ./exports/30/address | string | 0x17fa0 |
| ./exports/30/symbol_start | string | 0x17fa0 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | FileOpen |
| ./exports/31/address | string | 0x17f80 |
| ./exports/31/symbol_start | string | 0x17f80 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | FileRead |
| ./exports/32/address | string | 0x18028 |
| ./exports/32/symbol_start | string | 0x18028 |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | FileReadInt |
| ./exports/33/address | string | 0x180d4 |
| ./exports/33/symbol_start | string | 0x180d4 |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FileReadRawChar |
| ./exports/34/address | string | 0x18110 |
| ./exports/34/symbol_start | string | 0x18110 |
| ./exports/34/status | string | export-boundary |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | FileReadRawInt |
| ./exports/35/address | string | 0x1812c |
| ./exports/35/symbol_start | string | 0x1812c |
| ./exports/35/status | string | export-boundary |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | FileWrite |
| ./exports/36/address | string | 0x17fb4 |
| ./exports/36/symbol_start | string | 0x17fb4 |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | FileWriteInt |
| ./exports/37/address | string | 0x18084 |
| ./exports/37/symbol_start | string | 0x18084 |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | FlipScreen |
| ./exports/38/address | string | 0x175fc |
| ./exports/38/symbol_start | string | 0x175fc |
| ./exports/38/status | string | export-boundary |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | FollowCharacter |
| ./exports/39/address | string | 0x17e50 |
| ./exports/39/symbol_start | string | 0x17e50 |
| ./exports/39/status | string | export-boundary |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | FollowCharacterEx |
| ./exports/40/address | string | 0x17dbc |
| ./exports/40/symbol_start | string | 0x17dbc |
| ./exports/40/status | string | export-boundary |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | GetBackgroundFrame |
| ./exports/41/address | string | 0x1a73c |
| ./exports/41/symbol_start | string | 0x1a73c |
| ./exports/41/status | string | export-boundary |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | GetCurrentMusic |
| ./exports/42/address | string | 0x179a8 |
| ./exports/42/symbol_start | string | 0x179a8 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | GetCursorMode |
| ./exports/43/address | string | 0x19378 |
| ./exports/43/symbol_start | string | 0x19378 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | GetGameSpeed |
| ./exports/44/address | string | 0x18ee8 |
| ./exports/44/symbol_start | string | 0x18ee8 |
| ./exports/44/status | string | export-boundary |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | GetGlobalInt |
| ./exports/45/address | string | 0x12b2c |
| ./exports/45/symbol_start | string | 0x12b2c |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | GetHotspotAt |
| ./exports/46/address | string | 0x193bc |
| ./exports/46/symbol_start | string | 0x193bc |
| ./exports/46/status | string | export-boundary |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | GetInvName |
| ./exports/47/address | string | 0x19918 |
| ./exports/47/symbol_start | string | 0x19918 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | GetLanguageString |
| ./exports/48/address | string | 0x1a5d8 |
| ./exports/48/symbol_start | string | 0x1a5d8 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | GetLocationName |
| ./exports/49/address | string | 0x1953c |
| ./exports/49/symbol_start | string | 0x1953c |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | GetLocationType |
| ./exports/50/address | string | 0x1943c |
| ./exports/50/symbol_start | string | 0x1943c |
| ./exports/50/status | string | export-boundary |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | GetObjectAt |
| ./exports/51/address | string | 0x16108 |
| ./exports/51/symbol_start | string | 0x16108 |
| ./exports/51/status | string | export-boundary |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | GetObjectX |
| ./exports/52/address | string | 0x168e8 |
| ./exports/52/symbol_start | string | 0x168e8 |
| ./exports/52/status | string | export-boundary |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | GetObjectY |
| ./exports/53/address | string | 0x1694c |
| ./exports/53/symbol_start | string | 0x1694c |
| ./exports/53/status | string | export-boundary |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | GetPlayerCharacter |
| ./exports/54/address | string | 0x19b40 |
| ./exports/54/symbol_start | string | 0x19b40 |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | GetSaveSlotDescription |
| ./exports/55/address | string | 0x6eb8 |
| ./exports/55/symbol_start | string | 0x6eb8 |
| ./exports/55/status | string | export-boundary |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | GetSliderValue |
| ./exports/56/address | string | 0x18844 |
| ./exports/56/symbol_start | string | 0x18844 |
| ./exports/56/status | string | export-boundary |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | GetTime |
| ./exports/57/address | string | 0x14d34 |
| ./exports/57/symbol_start | string | 0x14d34 |
| ./exports/57/status | string | export-boundary |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | GetViewportX |
| ./exports/58/address | string | 0x1a668 |
| ./exports/58/symbol_start | string | 0x1a668 |
| ./exports/58/status | string | export-boundary |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | GetViewportY |
| ./exports/59/address | string | 0x1a68c |
| ./exports/59/symbol_start | string | 0x1a68c |
| ./exports/59/status | string | export-boundary |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | GiveScore |
| ./exports/60/address | string | 0x1938c |
| ./exports/60/symbol_start | string | 0x1938c |
| ./exports/60/status | string | transferred |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | InputBox |
| ./exports/61/address | string | 0x17f60 |
| ./exports/61/symbol_start | string | 0x17f60 |
| ./exports/61/status | string | export-boundary |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | InterfaceOff |
| ./exports/62/address | string | 0x1828c |
| ./exports/62/symbol_start | string | 0x1828c |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | InterfaceOn |
| ./exports/63/address | string | 0x1816c |
| ./exports/63/symbol_start | string | 0x1816c |
| ./exports/63/status | string | transferred |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | InventoryScreen |
| ./exports/64/address | string | 0x1ea80 |
| ./exports/64/symbol_start | string | 0x1ea80 |
| ./exports/64/status | string | transferred |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | IsGamePaused |
| ./exports/65/address | string | 0x184d0 |
| ./exports/65/symbol_start | string | 0x184d0 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | IsMusicPlaying |
| ./exports/66/address | string | 0x176e4 |
| ./exports/66/symbol_start | string | 0x176e4 |
| ./exports/66/status | string | export-boundary |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | IsObjectAnimating |
| ./exports/67/address | string | 0x169b4 |
| ./exports/67/symbol_start | string | 0x169b4 |
| ./exports/67/status | string | export-boundary |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | IsSoundPlaying |
| ./exports/68/address | string | 0x15230 |
| ./exports/68/symbol_start | string | 0x15230 |
| ./exports/68/status | string | export-boundary |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | LoseInventory |
| ./exports/69/address | string | 0x153f4 |
| ./exports/69/symbol_start | string | 0x153f4 |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | MergeObject |
| ./exports/70/address | string | 0x13fc0 |
| ./exports/70/symbol_start | string | 0x13fc0 |
| ./exports/70/status | string | export-boundary |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | MoveCharacter |
| ./exports/71/address | string | 0x19970 |
| ./exports/71/symbol_start | string | 0x19970 |
| ./exports/71/status | string | transferred |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | MoveCharacterBlocking |
| ./exports/72/address | string | 0x1a528 |
| ./exports/72/symbol_start | string | 0x1a528 |
| ./exports/72/status | string | export-boundary |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | MoveCharacterDirect |
| ./exports/73/address | string | 0x19990 |
| ./exports/73/symbol_start | string | 0x19990 |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | MoveCharacterStraight |
| ./exports/74/address | string | 0x19a24 |
| ./exports/74/symbol_start | string | 0x19a24 |
| ./exports/74/status | string | export-boundary |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | MoveCharacterToHotspot |
| ./exports/75/address | string | 0x1a47c |
| ./exports/75/symbol_start | string | 0x1a47c |
| ./exports/75/status | string | transferred |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | MoveCharacterToObject |
| ./exports/76/address | string | 0x1a3e8 |
| ./exports/76/symbol_start | string | 0x1a3e8 |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | MoveObject |
| ./exports/77/address | string | 0x19b00 |
| ./exports/77/symbol_start | string | 0x19b00 |
| ./exports/77/status | string | transferred |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | MoveObjectDirect |
| ./exports/78/address | string | 0x19b20 |
| ./exports/78/symbol_start | string | 0x19b20 |
| ./exports/78/status | string | export-boundary |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | MoveOverlay |
| ./exports/79/address | string | 0x11920 |
| ./exports/79/symbol_start | string | 0x11920 |
| ./exports/79/status | string | export-boundary |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | NewRoom |
| ./exports/80/address | string | 0x18bd4 |
| ./exports/80/symbol_start | string | 0x18bd4 |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | NewRoomEx |
| ./exports/81/address | string | 0x18c88 |
| ./exports/81/symbol_start | string | 0x18c88 |
| ./exports/81/status | string | transferred |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | ObjectOff |
| ./exports/82/address | string | 0x14120 |
| ./exports/82/symbol_start | string | 0x14120 |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | ObjectOn |
| ./exports/83/address | string | 0x14194 |
| ./exports/83/symbol_start | string | 0x14194 |
| ./exports/83/status | string | transferred |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | PauseGame |
| ./exports/84/address | string | 0x184ec |
| ./exports/84/symbol_start | string | 0x184ec |
| ./exports/84/status | string | transferred |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | PlayFlic |
| ./exports/85/address | string | 0x14f6c |
| ./exports/85/symbol_start | string | 0x14f6c |
| ./exports/85/status | string | transferred |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | PlayMusic |
| ./exports/86/address | string | 0x17a2c |
| ./exports/86/symbol_start | string | 0x17a2c |
| ./exports/86/status | string | transferred |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | PlaySound |
| ./exports/87/address | string | 0x1527c |
| ./exports/87/symbol_start | string | 0x1527c |
| ./exports/87/status | string | transferred |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | ProcessClick |
| ./exports/88/address | string | 0x16cfc |
| ./exports/88/symbol_start | string | 0x16cfc |
| ./exports/88/status | string | transferred |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | QuitGame |
| ./exports/89/address | string | 0x17f28 |
| ./exports/89/symbol_start | string | 0x17f28 |
| ./exports/89/status | string | transferred |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | Random |
| ./exports/90/address | string | 0x19320 |
| ./exports/90/symbol_start | string | 0x19320 |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | RefreshMouse |
| ./exports/91/address | string | 0x19344 |
| ./exports/91/symbol_start | string | 0x19344 |
| ./exports/91/status | string | transferred |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | ReleaseCharacterView |
| ./exports/92/address | string | 0x19eb8 |
| ./exports/92/symbol_start | string | 0x19eb8 |
| ./exports/92/status | string | transferred |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | ReleaseViewport |
| ./exports/93/address | string | 0x1a658 |
| ./exports/93/symbol_start | string | 0x1a658 |
| ./exports/93/status | string | export-boundary |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | RemoveOverlay |
| ./exports/94/address | string | 0x11630 |
| ./exports/94/symbol_start | string | 0x11630 |
| ./exports/94/status | string | export-boundary |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | RemoveWalkableArea |
| ./exports/95/address | string | 0x173c8 |
| ./exports/95/symbol_start | string | 0x173c8 |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | ResetRoom |
| ./exports/96/address | string | 0x18d00 |
| ./exports/96/symbol_start | string | 0x18d00 |
| ./exports/96/status | string | export-boundary |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | RestartGame |
| ./exports/97/address | string | 0x6b60 |
| ./exports/97/symbol_start | string | 0x6b60 |
| ./exports/97/status | string | transferred |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | RestoreGameDialog |
| ./exports/98/address | string | 0x6f14 |
| ./exports/98/symbol_start | string | 0x6f14 |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | RestoreGameSlot |
| ./exports/99/address | string | 0x6e7c |
| ./exports/99/symbol_start | string | 0x6e7c |
| ./exports/99/status | string | export-boundary |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | RestoreWalkableArea |
| ./exports/100/address | string | 0x17448 |
| ./exports/100/symbol_start | string | 0x17448 |
| ./exports/100/status | string | transferred |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | RunDialog |
| ./exports/101/address | string | 0x154d8 |
| ./exports/101/symbol_start | string | 0x154d8 |
| ./exports/101/status | string | transferred |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | SaveGameDialog |
| ./exports/102/address | string | 0x6f8c |
| ./exports/102/symbol_start | string | 0x6f8c |
| ./exports/102/status | string | transferred |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | SaveGameSlot |
| ./exports/103/address | string | 0x1c454 |
| ./exports/103/symbol_start | string | 0x1c454 |
| ./exports/103/status | string | export-boundary |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | SaveScreenShot |
| ./exports/104/address | string | 0x1346c |
| ./exports/104/symbol_start | string | 0x1346c |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | SeekMODPattern |
| ./exports/105/address | string | 0x17768 |
| ./exports/105/symbol_start | string | 0x17768 |
| ./exports/105/status | string | export-boundary |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | SetActiveInventory |
| ./exports/106/address | string | 0xae30 |
| ./exports/106/symbol_start | string | 0xae30 |
| ./exports/106/status | string | export-boundary |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | SetBackgroundFrame |
| ./exports/107/address | string | 0x1a6e4 |
| ./exports/107/symbol_start | string | 0x1a6e4 |
| ./exports/107/status | string | transferred |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | SetButtonPic |
| ./exports/108/address | string | 0x18994 |
| ./exports/108/symbol_start | string | 0x18994 |
| ./exports/108/status | string | export-boundary |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | SetCharacterClickable |
| ./exports/109/address | string | 0x1a104 |
| ./exports/109/symbol_start | string | 0x1a104 |
| ./exports/109/status | string | export-boundary |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | SetCharacterIdle |
| ./exports/110/address | string | 0x17e98 |
| ./exports/110/symbol_start | string | 0x17e98 |
| ./exports/110/status | string | export-boundary |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | SetCharacterSpeed |
| ./exports/111/address | string | 0x19bd8 |
| ./exports/111/symbol_start | string | 0x19bd8 |
| ./exports/111/status | string | export-boundary |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | SetCharacterTransparency |
| ./exports/112/address | string | 0x13a10 |
| ./exports/112/symbol_start | string | 0x13a10 |
| ./exports/112/status | string | export-boundary |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | SetCharacterView |
| ./exports/113/address | string | 0x19dbc |
| ./exports/113/symbol_start | string | 0x19dbc |
| ./exports/113/status | string | transferred |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | SetCursorMode |
| ./exports/114/address | string | 0xa674 |
| ./exports/114/symbol_start | string | 0xa674 |
| ./exports/114/status | string | transferred |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | SetDefaultCursor |
| ./exports/115/address | string | 0xa5cc |
| ./exports/115/symbol_start | string | 0xa5cc |
| ./exports/115/status | string | transferred |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | SetDialogOption |
| ./exports/116/address | string | 0x18fa8 |
| ./exports/116/symbol_start | string | 0x18fa8 |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | SetGameSpeed |
| ./exports/117/address | string | 0x18ebc |
| ./exports/117/symbol_start | string | 0x18ebc |
| ./exports/117/status | string | transferred |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | SetGlobalInt |
| ./exports/118/address | string | 0x12acc |
| ./exports/118/symbol_start | string | 0x12acc |
| ./exports/118/status | string | transferred |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | SetGUIPosition |
| ./exports/119/address | string | 0x18410 |
| ./exports/119/symbol_start | string | 0x18410 |
| ./exports/119/status | string | export-boundary |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | SetInvItemPic |
| ./exports/120/address | string | 0xa71c |
| ./exports/120/symbol_start | string | 0xa71c |
| ./exports/120/status | string | export-boundary |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | SetLabelText |
| ./exports/121/address | string | 0x18598 |
| ./exports/121/symbol_start | string | 0x18598 |
| ./exports/121/status | string | transferred |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | SetMouseCursor |
| ./exports/122/address | string | 0xa534 |
| ./exports/122/symbol_start | string | 0xa534 |
| ./exports/122/status | string | transferred |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | SetMusicMasterVolume |
| ./exports/123/address | string | 0x178f8 |
| ./exports/123/symbol_start | string | 0x178f8 |
| ./exports/123/status | string | transferred |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | SetMusicRepeat |
| ./exports/124/address | string | 0x179bc |
| ./exports/124/symbol_start | string | 0x179bc |
| ./exports/124/status | string | transferred |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | SetMusicVolume |
| ./exports/125/address | string | 0x17890 |
| ./exports/125/symbol_start | string | 0x17890 |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | SetObjectFrame |
| ./exports/126/address | string | 0x136a8 |
| ./exports/126/symbol_start | string | 0x136a8 |
| ./exports/126/status | string | transferred |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | SetObjectGraphic |
| ./exports/127/address | string | 0x14210 |
| ./exports/127/symbol_start | string | 0x14210 |
| ./exports/127/status | string | transferred |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | SetObjectTransparency |
| ./exports/128/address | string | 0x138a0 |
| ./exports/128/symbol_start | string | 0x138a0 |
| ./exports/128/status | string | export-boundary |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | SetObjectView |
| ./exports/129/address | string | 0x134f4 |
| ./exports/129/symbol_start | string | 0x134f4 |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | SetPalRGB |
| ./exports/130/address | string | 0x192cc |
| ./exports/130/symbol_start | string | 0x192cc |
| ./exports/130/status | string | transferred |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | SetPlayerCharacter |
| ./exports/131/address | string | 0x17d2c |
| ./exports/131/symbol_start | string | 0x17d2c |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | SetScreenTransition |
| ./exports/132/address | string | 0x12ba0 |
| ./exports/132/symbol_start | string | 0x12ba0 |
| ./exports/132/status | string | export-boundary |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | SetSkipSpeech |
| ./exports/133/address | string | 0x12c00 |
| ./exports/133/symbol_start | string | 0x12c00 |
| ./exports/133/status | string | export-boundary |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | SetSliderValue |
| ./exports/134/address | string | 0x18710 |
| ./exports/134/symbol_start | string | 0x18710 |
| ./exports/134/status | string | export-boundary |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | SetSoundVolume |
| ./exports/135/address | string | 0x1796c |
| ./exports/135/symbol_start | string | 0x1796c |
| ./exports/135/status | string | transferred |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | SetTalkingColor |
| ./exports/136/address | string | 0x19cb8 |
| ./exports/136/symbol_start | string | 0x19cb8 |
| ./exports/136/status | string | export-boundary |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | SetTextOverlay |
| ./exports/137/address | string | 0x1187c |
| ./exports/137/symbol_start | string | 0x1187c |
| ./exports/137/status | string | export-boundary |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | SetViewport |
| ./exports/138/address | string | 0x1a62c |
| ./exports/138/symbol_start | string | 0x1a62c |
| ./exports/138/status | string | export-boundary |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | SetVoiceMode |
| ./exports/139/address | string | 0x11cf8 |
| ./exports/139/symbol_start | string | 0x11cf8 |
| ./exports/139/status | string | export-boundary |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | SetWalkBehindBase |
| ./exports/140/address | string | 0x17590 |
| ./exports/140/symbol_start | string | 0x17590 |
| ./exports/140/status | string | export-boundary |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | ShakeScreen |
| ./exports/141/address | string | 0x191d0 |
| ./exports/141/symbol_start | string | 0x191d0 |
| ./exports/141/status | string | transferred |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | StopDialog |
| ./exports/142/address | string | 0x18f20 |
| ./exports/142/symbol_start | string | 0x18f20 |
| ./exports/142/status | string | export-boundary |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | StopMoving |
| ./exports/143/address | string | 0x1a584 |
| ./exports/143/symbol_start | string | 0x1a584 |
| ./exports/143/status | string | transferred |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | StrCat |
| ./exports/144/address | string | 0x1abdc |
| ./exports/144/symbol_start | string | 0x1abdc |
| ./exports/144/status | string | transferred |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | StrComp |
| ./exports/145/address | string | 0x94968 |
| ./exports/145/symbol_start | string | 0x94968 |
| ./exports/145/status | string | transferred |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | StrCopy |
| ./exports/146/address | string | 0x1ac30 |
| ./exports/146/symbol_start | string | 0x1ac30 |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | StrFormat |
| ./exports/147/address | string | 0x1ac58 |
| ./exports/147/symbol_start | string | 0x1ac58 |
| ./exports/147/status | string | export-boundary |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | StringToInt |
| ./exports/148/address | string | 0x14cf4 |
| ./exports/148/symbol_start | string | 0x14cf4 |
| ./exports/148/status | string | export-boundary |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | StrLen |
| ./exports/149/address | string | 0x94be0 |
| ./exports/149/symbol_start | string | 0x94be0 |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | UnPauseGame |
| ./exports/150/address | string | 0x184f8 |
| ./exports/150/symbol_start | string | 0x184f8 |
| ./exports/150/status | string | transferred |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | UpdatePalette |
| ./exports/151/address | string | 0x6bcc |
| ./exports/151/symbol_start | string | 0x6bcc |
| ./exports/151/status | string | export-alias |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | Wait |
| ./exports/152/address | string | 0x14cd8 |
| ./exports/152/symbol_start | string | 0x14cd8 |
| ./exports/152/status | string | transferred |
| ./exports_without_body_evidence | array | 59 |
| ./exports_without_body_evidence/0 | string | AreCharactersColliding |
| ./exports_without_body_evidence/1 | string | CallGlobalScript |
| ./exports_without_body_evidence/2 | string | CreateGraphicOverlay |
| ./exports_without_body_evidence/3 | string | CreateTextOverlay |
| ./exports_without_body_evidence/4 | string | DisableHotspot |
| ./exports_without_body_evidence/5 | string | DisplaySpeechBackground |
| ./exports_without_body_evidence/6 | string | EnableHotspot |
| ./exports_without_body_evidence/7 | string | FileReadRawChar |
| ./exports_without_body_evidence/8 | string | FileReadRawInt |
| ./exports_without_body_evidence/9 | string | FlipScreen |
| ./exports_without_body_evidence/10 | string | FollowCharacter |
| ./exports_without_body_evidence/11 | string | FollowCharacterEx |
| ./exports_without_body_evidence/12 | string | GetBackgroundFrame |
| ./exports_without_body_evidence/13 | string | GetGameSpeed |
| ./exports_without_body_evidence/14 | string | GetHotspotAt |
| ./exports_without_body_evidence/15 | string | GetLocationType |
| ./exports_without_body_evidence/16 | string | GetObjectAt |
| ./exports_without_body_evidence/17 | string | GetObjectX |
| ./exports_without_body_evidence/18 | string | GetObjectY |
| ./exports_without_body_evidence/19 | string | GetSaveSlotDescription |
| ./exports_without_body_evidence/20 | string | GetSliderValue |
| ./exports_without_body_evidence/21 | string | GetTime |
| ./exports_without_body_evidence/22 | string | GetViewportX |
| ./exports_without_body_evidence/23 | string | GetViewportY |
| ./exports_without_body_evidence/24 | string | InputBox |
| ./exports_without_body_evidence/25 | string | IsMusicPlaying |
| ./exports_without_body_evidence/26 | string | IsObjectAnimating |
| ./exports_without_body_evidence/27 | string | IsSoundPlaying |
| ./exports_without_body_evidence/28 | string | MergeObject |
| ./exports_without_body_evidence/29 | string | MoveCharacterBlocking |
| ./exports_without_body_evidence/30 | string | MoveCharacterStraight |
| ./exports_without_body_evidence/31 | string | MoveObjectDirect |
| ./exports_without_body_evidence/32 | string | MoveOverlay |
| ./exports_without_body_evidence/33 | string | ReleaseViewport |
| ./exports_without_body_evidence/34 | string | RemoveOverlay |
| ./exports_without_body_evidence/35 | string | ResetRoom |
| ./exports_without_body_evidence/36 | string | RestoreGameSlot |
| ./exports_without_body_evidence/37 | string | SaveGameSlot |
| ./exports_without_body_evidence/38 | string | SeekMODPattern |
| ./exports_without_body_evidence/39 | string | SetActiveInventory |
| ./exports_without_body_evidence/40 | string | SetButtonPic |
| ./exports_without_body_evidence/41 | string | SetCharacterClickable |
| ./exports_without_body_evidence/42 | string | SetCharacterIdle |
| ./exports_without_body_evidence/43 | string | SetCharacterSpeed |
| ./exports_without_body_evidence/44 | string | SetCharacterTransparency |
| ./exports_without_body_evidence/45 | string | SetGUIPosition |
| ./exports_without_body_evidence/46 | string | SetInvItemPic |
| ./exports_without_body_evidence/47 | string | SetObjectTransparency |
| ./exports_without_body_evidence/48 | string | SetScreenTransition |
| ./exports_without_body_evidence/49 | string | SetSkipSpeech |
| ./exports_without_body_evidence/50 | string | SetSliderValue |
| ./exports_without_body_evidence/51 | string | SetTalkingColor |
| ./exports_without_body_evidence/52 | string | SetTextOverlay |
| ./exports_without_body_evidence/53 | string | SetViewport |
| ./exports_without_body_evidence/54 | string | SetVoiceMode |
| ./exports_without_body_evidence/55 | string | SetWalkBehindBase |
| ./exports_without_body_evidence/56 | string | StopDialog |
| ./exports_without_body_evidence/57 | string | StrFormat |
| ./exports_without_body_evidence/58 | string | StringToInt |
| ./object_exports | array | 8 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | interface |
| ./object_exports/0/address | string | 0x000b2e28 |
| ./object_exports/0/site | string | 0x01fe09 |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | game |
| ./object_exports/1/address | string | 0x000c52ac |
| ./object_exports/1/site | string | 0x01fe1b |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | gs_globals |
| ./object_exports/2/address | string | 0x000c52c0 |
| ./object_exports/2/site | string | 0x01fe2d |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | mouse |
| ./object_exports/3/address | string | 0x000cf774 |
| ./object_exports/3/site | string | 0x01fe3f |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | palette |
| ./object_exports/4/address | string | 0x000c5714 |
| ./object_exports/4/site | string | 0x01fe51 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | system |
| ./object_exports/5/address | string | 0x000df77c |
| ./object_exports/5/site | string | 0x01fe63 |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/6 | object | 6 |
| ./object_exports/6/name | string | character |
| ./object_exports/6/address | string | (runtime pointer) |
| ./object_exports/6/pointer_source_global | string | 0x000b5264 |
| ./object_exports/6/site | string | 0x0104dd |
| ./object_exports/6/kind | string | object-computed |
| ./object_exports/6/note | string | computed pointer registered outside the cluster (not a function boundary) |
| ./object_exports/7 | object | 6 |
| ./object_exports/7/name | string | player |
| ./object_exports/7/address | string | (runtime pointer) |
| ./object_exports/7/pointer_source_global | string | 0x000cf770 |
| ./object_exports/7/site | string | 0x010510 |
| ./object_exports/7/kind | string | object-computed |
| ./object_exports/7/note | string | computed pointer registered outside the cluster (not a function boundary) |
| ./export_aliases | array | 1 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | UpdatePalette |
| ./export_aliases/0/addr | string | 0x6bcc |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | setpal |
| ./export_aliases/0/exact | boolean | true |
| ./export_aliases/0/quality | integer | 1 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 2 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0xfda4 |
| ./homonyms/0/export_address | string | 0x17fa0 |
| ./homonyms/1 | object | 3 |
| ./homonyms/1/name | string | GetLanguageString |
| ./homonyms/1/start | string | 0x2b9ec |
| ./homonyms/1/export_address | string | 0x1a5d8 |
| ./unresolved | array | 59 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | wtextcolor |
| ./unresolved/0/base_start | integer | 5736 |
| ./unresolved/0/base_end | integer | 5749 |
| ./unresolved/0/base_insns | integer | 6 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | null |  |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | wbutt |
| ./unresolved/1/base_start | integer | 10132 |
| ./unresolved/1/base_end | integer | 10353 |
| ./unresolved/1/base_insns | integer | 87 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | null |  |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | save_lzw |
| ./unresolved/2/base_start | integer | 12224 |
| ./unresolved/2/base_end | integer | 12641 |
| ./unresolved/2/base_insns | integer | 152 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.7434 |
| ./unresolved/2/fuzzy_best/second | number | 0.2961 |
| ./unresolved/2/fuzzy_best/margin | number | 0.4474 |
| ./unresolved/2/fuzzy_best/addr | string | 0x3230 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 152 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | load_lzw |
| ./unresolved/3/base_start | integer | 12644 |
| ./unresolved/3/base_end | integer | 12981 |
| ./unresolved/3/base_insns | integer | 116 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.6333 |
| ./unresolved/3/fuzzy_best/second | number | 0.1983 |
| ./unresolved/3/fuzzy_best/margin | number | 0.4351 |
| ./unresolved/3/fuzzy_best/addr | string | 0x3428 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 124 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | save_room |
| ./unresolved/4/base_start | integer | 13408 |
| ./unresolved/4/base_end | integer | 17447 |
| ./unresolved/4/base_insns | integer | 1237 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | null |  |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | encrypt_text |
| ./unresolved/5/base_start | integer | 17448 |
| ./unresolved/5/base_end | integer | 17552 |
| ./unresolved/5/base_insns | integer | 35 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | null |  |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | load_main_block |
| ./unresolved/6/base_start | integer | 17916 |
| ./unresolved/6/base_end | integer | 24066 |
| ./unresolved/6/base_insns | integer | 1353 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.7782 |
| ./unresolved/6/fuzzy_best/second | null |  |
| ./unresolved/6/fuzzy_best/margin | null |  |
| ./unresolved/6/fuzzy_best/addr | string | 0x38c0 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 1379 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | load_room |
| ./unresolved/7/base_start | integer | 24348 |
| ./unresolved/7/base_end | integer | 26283 |
| ./unresolved/7/base_insns | integer | 565 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.3044 |
| ./unresolved/7/fuzzy_best/second | number | 0.0796 |
| ./unresolved/7/fuzzy_best/margin | number | 0.2248 |
| ./unresolved/7/fuzzy_best/addr | string | 0x5374 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 565 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | pack_fopen |
| ./unresolved/8/base_start | integer | 29616 |
| ./unresolved/8/base_end | integer | 29753 |
| ./unresolved/8/base_insns | integer | 51 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | object | 5 |
| ./unresolved/8/fuzzy_best/ratio | number | 0.1765 |
| ./unresolved/8/fuzzy_best/second | null |  |
| ./unresolved/8/fuzzy_best/margin | null |  |
| ./unresolved/8/fuzzy_best/addr | string | 0x6c3c |
| ./unresolved/8/fuzzy_best/ninsn_target | integer | 51 |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | prepare_text_script |
| ./unresolved/9/base_start | integer | 30188 |
| ./unresolved/9/base_end | integer | 30385 |
| ./unresolved/9/base_insns | integer | 49 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | object | 5 |
| ./unresolved/9/fuzzy_best/ratio | number | 0.3878 |
| ./unresolved/9/fuzzy_best/second | number | 0.2062 |
| ./unresolved/9/fuzzy_best/margin | number | 0.1816 |
| ./unresolved/9/fuzzy_best/addr | string | 0x7040 |
| ./unresolved/9/fuzzy_best/ninsn_target | integer | 49 |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | post_script_cleanup |
| ./unresolved/10/base_start | integer | 30388 |
| ./unresolved/10/base_end | integer | 30615 |
| ./unresolved/10/base_insns | integer | 56 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | object | 5 |
| ./unresolved/10/fuzzy_best/ratio | number | 0.2679 |
| ./unresolved/10/fuzzy_best/second | number | 0.25 |
| ./unresolved/10/fuzzy_best/margin | number | 0.0179 |
| ./unresolved/10/fuzzy_best/addr | string | 0x7528 |
| ./unresolved/10/fuzzy_best/ninsn_target | integer | 56 |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | run_text_script |
| ./unresolved/11/base_start | integer | 30656 |
| ./unresolved/11/base_end | integer | 30813 |
| ./unresolved/11/base_insns | integer | 54 |
| ./unresolved/11/exact_candidates | integer | 0 |
| ./unresolved/11/fuzzy_best | object | 5 |
| ./unresolved/11/fuzzy_best/ratio | number | 0.7037 |
| ./unresolved/11/fuzzy_best/second | number | 0.2778 |
| ./unresolved/11/fuzzy_best/margin | number | 0.4259 |
| ./unresolved/11/fuzzy_best/addr | string | 0x7528 |
| ./unresolved/11/fuzzy_best/ninsn_target | integer | 54 |
| ./unresolved/11/notes | array | 0 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | run_text_script_iparam |
| ./unresolved/12/base_start | integer | 30816 |
| ./unresolved/12/base_end | integer | 30897 |
| ./unresolved/12/base_insns | integer | 33 |
| ./unresolved/12/exact_candidates | integer | 0 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.8235 |
| ./unresolved/12/fuzzy_best/second | number | 0.8 |
| ./unresolved/12/fuzzy_best/margin | number | 0.0235 |
| ./unresolved/12/fuzzy_best/addr | string | 0x7604 |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 35 |
| ./unresolved/12/notes | array | 0 |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | run_text_script_2iparam |
| ./unresolved/13/base_start | integer | 30900 |
| ./unresolved/13/base_end | integer | 30985 |
| ./unresolved/13/base_insns | integer | 35 |
| ./unresolved/13/exact_candidates | integer | 0 |
| ./unresolved/13/fuzzy_best | object | 5 |
| ./unresolved/13/fuzzy_best/ratio | number | 0.8333 |
| ./unresolved/13/fuzzy_best/second | number | 0.8286 |
| ./unresolved/13/fuzzy_best/margin | number | 0.0048 |
| ./unresolved/13/fuzzy_best/addr | string | 0x765c |
| ./unresolved/13/fuzzy_best/ninsn_target | integer | 37 |
| ./unresolved/13/notes | array | 0 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | add_screen_overlay |
| ./unresolved/14/base_start | integer | 31392 |
| ./unresolved/14/base_end | integer | 31621 |
| ./unresolved/14/base_insns | integer | 60 |
| ./unresolved/14/exact_candidates | integer | 0 |
| ./unresolved/14/fuzzy_best | object | 5 |
| ./unresolved/14/fuzzy_best/ratio | number | 0.8 |
| ./unresolved/14/fuzzy_best/second | null |  |
| ./unresolved/14/fuzzy_best/margin | null |  |
| ./unresolved/14/fuzzy_best/addr | string | 0x78a0 |
| ./unresolved/14/fuzzy_best/ninsn_target | integer | 85 |
| ./unresolved/14/notes | array | 0 |
| ./unresolved/15 | object | 7 |
| ./unresolved/15/names | array | 1 |
| ./unresolved/15/names/0 | string | my_fade_in |
| ./unresolved/15/base_start | integer | 31992 |
| ./unresolved/15/base_end | integer | 32024 |
| ./unresolved/15/base_insns | integer | 13 |
| ./unresolved/15/exact_candidates | integer | 0 |
| ./unresolved/15/fuzzy_best | object | 5 |
| ./unresolved/15/fuzzy_best/ratio | number | 0.7647 |
| ./unresolved/15/fuzzy_best/second | number | 0.6667 |
| ./unresolved/15/fuzzy_best/margin | number | 0.098 |
| ./unresolved/15/fuzzy_best/addr | string | 0x7d44 |
| ./unresolved/15/fuzzy_best/ninsn_target | integer | 21 |
| ./unresolved/15/notes | array | 0 |
| ./unresolved/16 | object | 7 |
| ./unresolved/16/names | array | 1 |
| ./unresolved/16/names/0 | string | process_event |
| ./unresolved/16/base_start | integer | 39444 |
| ./unresolved/16/base_end | integer | 39855 |
| ./unresolved/16/base_insns | integer | 115 |
| ./unresolved/16/exact_candidates | integer | 0 |
| ./unresolved/16/fuzzy_best | object | 5 |
| ./unresolved/16/fuzzy_best/ratio | number | 0.7913 |
| ./unresolved/16/fuzzy_best/second | null |  |
| ./unresolved/16/fuzzy_best/margin | null |  |
| ./unresolved/16/fuzzy_best/addr | string | 0x9ec4 |
| ./unresolved/16/fuzzy_best/ninsn_target | integer | 115 |
| ./unresolved/16/notes | array | 0 |
| ./unresolved/17 | object | 7 |
| ./unresolved/17/names | array | 1 |
| ./unresolved/17/names/0 | string | fix_player_sprite |
| ./unresolved/17/base_start | integer | 44144 |
| ./unresolved/17/base_end | integer | 44492 |
| ./unresolved/17/base_insns | integer | 104 |
| ./unresolved/17/exact_candidates | integer | 0 |
| ./unresolved/17/fuzzy_best | object | 5 |
| ./unresolved/17/fuzzy_best/ratio | number | 0.3558 |
| ./unresolved/17/fuzzy_best/second | number | 0.1827 |
| ./unresolved/17/fuzzy_best/margin | number | 0.1731 |
| ./unresolved/17/fuzzy_best/addr | string | 0xb7b4 |
| ./unresolved/17/fuzzy_best/ninsn_target | integer | 104 |
| ./unresolved/17/notes | array | 0 |
| ./unresolved/18 | object | 7 |
| ./unresolved/18/names | array | 1 |
| ./unresolved/18/names/0 | string | update_stuff |
| ./unresolved/18/base_start | integer | 44496 |
| ./unresolved/18/base_end | integer | 47200 |
| ./unresolved/18/base_insns | integer | 709 |
| ./unresolved/18/exact_candidates | integer | 0 |
| ./unresolved/18/fuzzy_best | object | 5 |
| ./unresolved/18/fuzzy_best/ratio | number | 0.2948 |
| ./unresolved/18/fuzzy_best/second | null |  |
| ./unresolved/18/fuzzy_best/margin | null |  |
| ./unresolved/18/fuzzy_best/addr | string | 0xbae0 |
| ./unresolved/18/fuzzy_best/ninsn_target | integer | 709 |
| ./unresolved/18/notes | array | 0 |
| ./unresolved/19 | object | 7 |
| ./unresolved/19/names | array | 1 |
| ./unresolved/19/names/0 | string | sort_out_walk_behinds |
| ./unresolved/19/base_start | integer | 48328 |
| ./unresolved/19/base_end | integer | 48537 |
| ./unresolved/19/base_insns | integer | 72 |
| ./unresolved/19/exact_candidates | integer | 0 |
| ./unresolved/19/fuzzy_best | object | 5 |
| ./unresolved/19/fuzzy_best/ratio | number | 0.6528 |
| ./unresolved/19/fuzzy_best/second | null |  |
| ./unresolved/19/fuzzy_best/margin | null |  |
| ./unresolved/19/fuzzy_best/addr | string | 0xd670 |
| ./unresolved/19/fuzzy_best/ninsn_target | integer | 72 |
| ./unresolved/19/notes | array | 0 |
| ./unresolved/20 | object | 7 |
| ./unresolved/20/names | array | 1 |
| ./unresolved/20/names/0 | string | add_to_sprite_list |
| ./unresolved/20/base_start | integer | 48596 |
| ./unresolved/20/base_end | integer | 48723 |
| ./unresolved/20/base_insns | integer | 38 |
| ./unresolved/20/exact_candidates | integer | 0 |
| ./unresolved/20/fuzzy_best | object | 5 |
| ./unresolved/20/fuzzy_best/ratio | number | 0.4 |
| ./unresolved/20/fuzzy_best/second | number | 0.2105 |
| ./unresolved/20/fuzzy_best/margin | number | 0.1895 |
| ./unresolved/20/fuzzy_best/addr | string | 0xd86c |
| ./unresolved/20/fuzzy_best/ninsn_target | integer | 52 |
| ./unresolved/20/notes | array | 0 |
| ./unresolved/21 | object | 7 |
| ./unresolved/21/names | array | 1 |
| ./unresolved/21/names/0 | string | draw_sprite_list |
| ./unresolved/21/base_start | integer | 48724 |
| ./unresolved/21/base_end | integer | 49273 |
| ./unresolved/21/base_insns | integer | 136 |
| ./unresolved/21/exact_candidates | integer | 0 |
| ./unresolved/21/fuzzy_best | object | 5 |
| ./unresolved/21/fuzzy_best/ratio | number | 0.7324 |
| ./unresolved/21/fuzzy_best/second | number | 0.1324 |
| ./unresolved/21/fuzzy_best/margin | number | 0.6 |
| ./unresolved/21/fuzzy_best/addr | string | 0xd9d4 |
| ./unresolved/21/fuzzy_best/ninsn_target | integer | 148 |
| ./unresolved/21/notes | array | 0 |
| ./unresolved/22 | object | 7 |
| ./unresolved/22/names | array | 1 |
| ./unresolved/22/names/0 | string | draw_screen_background |
| ./unresolved/22/base_start | integer | 49276 |
| ./unresolved/22/base_end | integer | 53054 |
| ./unresolved/22/base_insns | integer | 1027 |
| ./unresolved/22/exact_candidates | integer | 0 |
| ./unresolved/22/fuzzy_best | object | 5 |
| ./unresolved/22/fuzzy_best/ratio | number | 0.3875 |
| ./unresolved/22/fuzzy_best/second | null |  |
| ./unresolved/22/fuzzy_best/margin | null |  |
| ./unresolved/22/fuzzy_best/addr | string | 0xde54 |
| ./unresolved/22/fuzzy_best/ninsn_target | integer | 1027 |
| ./unresolved/22/notes | array | 0 |
| ./unresolved/23 | object | 7 |
| ./unresolved/23/names | array | 1 |
| ./unresolved/23/names/0 | string | update_screen |
| ./unresolved/23/base_start | integer | 53444 |
| ./unresolved/23/base_end | integer | 54217 |
| ./unresolved/23/base_insns | integer | 204 |
| ./unresolved/23/exact_candidates | integer | 0 |
| ./unresolved/23/fuzzy_best | object | 5 |
| ./unresolved/23/fuzzy_best/ratio | number | 0.6225 |
| ./unresolved/23/fuzzy_best/second | number | 0.1814 |
| ./unresolved/23/fuzzy_best/margin | number | 0.4412 |
| ./unresolved/23/fuzzy_best/addr | string | 0xf3c0 |
| ./unresolved/23/fuzzy_best/ninsn_target | integer | 204 |
| ./unresolved/23/notes | array | 0 |
| ./unresolved/24 | object | 7 |
| ./unresolved/24/names | array | 1 |
| ./unresolved/24/names/0 | string | quit |
| ./unresolved/24/base_start | integer | 54896 |
| ./unresolved/24/base_end | integer | 55077 |
| ./unresolved/24/base_insns | integer | 56 |
| ./unresolved/24/exact_candidates | integer | 0 |
| ./unresolved/24/fuzzy_best | object | 5 |
| ./unresolved/24/fuzzy_best/ratio | number | 0.4107 |
| ./unresolved/24/fuzzy_best/second | null |  |
| ./unresolved/24/fuzzy_best/margin | null |  |
| ./unresolved/24/fuzzy_best/addr | string | 0xfb30 |
| ./unresolved/24/fuzzy_best/ninsn_target | integer | 56 |
| ./unresolved/24/notes | array | 0 |
| ./unresolved/25 | object | 7 |
| ./unresolved/25/names | array | 1 |
| ./unresolved/25/names/0 | string | break_up_text_into_lines |
| ./unresolved/25/base_start | integer | 58248 |
| ./unresolved/25/base_end | integer | 59016 |
| ./unresolved/25/base_insns | integer | 226 |
| ./unresolved/25/exact_candidates | integer | 0 |
| ./unresolved/25/fuzzy_best | object | 5 |
| ./unresolved/25/fuzzy_best/ratio | number | 0.6195 |
| ./unresolved/25/fuzzy_best/second | number | 0.1189 |
| ./unresolved/25/fuzzy_best/margin | number | 0.5006 |
| ./unresolved/25/fuzzy_best/addr | string | 0x109c4 |
| ./unresolved/25/fuzzy_best/ninsn_target | integer | 226 |
| ./unresolved/25/notes | array | 0 |
| ./unresolved/26 | object | 7 |
| ./unresolved/26/names | array | 1 |
| ./unresolved/26/names/0 | string | DisplaySpeech |
| ./unresolved/26/base_start | integer | 61164 |
| ./unresolved/26/base_end | integer | 62721 |
| ./unresolved/26/base_insns | integer | 431 |
| ./unresolved/26/exact_candidates | integer | 0 |
| ./unresolved/26/fuzzy_best | object | 5 |
| ./unresolved/26/fuzzy_best/ratio | number | 0.2459 |
| ./unresolved/26/fuzzy_best/second | null |  |
| ./unresolved/26/fuzzy_best/margin | null |  |
| ./unresolved/26/fuzzy_best/addr | string | 0x11dcc |
| ./unresolved/26/fuzzy_best/ninsn_target | integer | 431 |
| ./unresolved/26/notes | array | 0 |
| ./unresolved/27 | object | 7 |
| ./unresolved/27/names | array | 1 |
| ./unresolved/27/names/0 | string | AnimateCharacter |
| ./unresolved/27/base_start | integer | 65152 |
| ./unresolved/27/base_end | integer | 65403 |
| ./unresolved/27/base_insns | integer | 80 |
| ./unresolved/27/exact_candidates | integer | 0 |
| ./unresolved/27/fuzzy_best | object | 5 |
| ./unresolved/27/fuzzy_best/ratio | number | 0.375 |
| ./unresolved/27/fuzzy_best/second | number | 0.241 |
| ./unresolved/27/fuzzy_best/margin | number | 0.134 |
| ./unresolved/27/fuzzy_best/addr | string | 0x13bc8 |
| ./unresolved/27/fuzzy_best/ninsn_target | integer | 80 |
| ./unresolved/27/notes | array | 0 |
| ./unresolved/28 | object | 7 |
| ./unresolved/28/names | array | 1 |
| ./unresolved/28/names/0 | string | fli_callback |
| ./unresolved/28/base_start | integer | 68488 |
| ./unresolved/28/base_end | integer | 68593 |
| ./unresolved/28/base_insns | integer | 37 |
| ./unresolved/28/exact_candidates | integer | 0 |
| ./unresolved/28/fuzzy_best | null |  |
| ./unresolved/28/notes | array | 0 |
| ./unresolved/29 | object | 7 |
| ./unresolved/29/names | array | 1 |
| ./unresolved/29/names/0 | string | is_pos_in_sprite |
| ./unresolved/29/base_start | integer | 72392 |
| ./unresolved/29/base_end | integer | 72712 |
| ./unresolved/29/base_insns | integer | 106 |
| ./unresolved/29/exact_candidates | integer | 0 |
| ./unresolved/29/fuzzy_best | object | 5 |
| ./unresolved/29/fuzzy_best/ratio | number | 0.4381 |
| ./unresolved/29/fuzzy_best/second | number | 0.2512 |
| ./unresolved/29/fuzzy_best/margin | number | 0.1869 |
| ./unresolved/29/fuzzy_best/addr | string | 0x15fe4 |
| ./unresolved/29/fuzzy_best/ninsn_target | integer | 104 |
| ./unresolved/29/notes | array | 0 |
| ./unresolved/30 | object | 7 |
| ./unresolved/30/names | array | 1 |
| ./unresolved/30/names/0 | string | check_click_on_object |
| ./unresolved/30/base_start | integer | 72724 |
| ./unresolved/30/base_end | integer | 73185 |
| ./unresolved/30/base_insns | integer | 129 |
| ./unresolved/30/exact_candidates | integer | 0 |
| ./unresolved/30/fuzzy_best | object | 5 |
| ./unresolved/30/fuzzy_best/ratio | number | 0.1195 |
| ./unresolved/30/fuzzy_best/second | number | 0.0698 |
| ./unresolved/30/fuzzy_best/margin | number | 0.0498 |
| ./unresolved/30/fuzzy_best/addr | string | 0x16b98 |
| ./unresolved/30/fuzzy_best/ninsn_target | integer | 122 |
| ./unresolved/30/notes | array | 0 |
| ./unresolved/31 | object | 7 |
| ./unresolved/31/names | array | 1 |
| ./unresolved/31/names/0 | string | move_object |
| ./unresolved/31/base_start | integer | 74516 |
| ./unresolved/31/base_end | integer | 74803 |
| ./unresolved/31/base_insns | integer | 84 |
| ./unresolved/31/exact_candidates | integer | 0 |
| ./unresolved/31/fuzzy_best | object | 5 |
| ./unresolved/31/fuzzy_best/ratio | number | 0.5165 |
| ./unresolved/31/fuzzy_best/second | number | 0.2619 |
| ./unresolved/31/fuzzy_best/margin | number | 0.2546 |
| ./unresolved/31/fuzzy_best/addr | string | 0x16a4c |
| ./unresolved/31/fuzzy_best/ninsn_target | integer | 98 |
| ./unresolved/31/notes | array | 0 |
| ./unresolved/32 | object | 7 |
| ./unresolved/32/names | array | 1 |
| ./unresolved/32/names/0 | string | do_movelist_move |
| ./unresolved/32/base_start | integer | 75812 |
| ./unresolved/32/base_end | integer | 76960 |
| ./unresolved/32/base_insns | integer | 333 |
| ./unresolved/32/exact_candidates | integer | 0 |
| ./unresolved/32/fuzzy_best | null |  |
| ./unresolved/32/notes | array | 0 |
| ./unresolved/33 | object | 7 |
| ./unresolved/33/names | array | 2 |
| ./unresolved/33/names/0 | string | SetPalette |
| ./unresolved/33/names/1 | string | scSetPal |
| ./unresolved/33/base_start | integer | 81792 |
| ./unresolved/33/base_end | integer | 81817 |
| ./unresolved/33/base_insns | integer | 11 |
| ./unresolved/33/exact_candidates | integer | 0 |
| ./unresolved/33/fuzzy_best | null |  |
| ./unresolved/33/notes | array | 1 |
| ./unresolved/33/notes/0 | string | base export SetPalette removed in 2.20 |
| ./unresolved/34 | object | 7 |
| ./unresolved/34/names | array | 1 |
| ./unresolved/34/names/0 | string | GetPalette |
| ./unresolved/34/base_start | integer | 81820 |
| ./unresolved/34/base_end | integer | 81836 |
| ./unresolved/34/base_insns | integer | 8 |
| ./unresolved/34/exact_candidates | integer | 2 |
| ./unresolved/34/fuzzy_best | null |  |
| ./unresolved/34/notes | array | 1 |
| ./unresolved/34/notes/0 | string | base export GetPalette removed in 2.20 |
| ./unresolved/35 | object | 7 |
| ./unresolved/35/names | array | 1 |
| ./unresolved/35/names/0 | string | do_conversation |
| ./unresolved/35/base_start | integer | 90676 |
| ./unresolved/35/base_end | integer | 92104 |
| ./unresolved/35/base_insns | integer | 440 |
| ./unresolved/35/exact_candidates | integer | 0 |
| ./unresolved/35/fuzzy_best | object | 5 |
| ./unresolved/35/fuzzy_best/ratio | number | 0.6091 |
| ./unresolved/35/fuzzy_best/second | number | 0.1379 |
| ./unresolved/35/fuzzy_best/margin | number | 0.4712 |
| ./unresolved/35/fuzzy_best/addr | string | 0x1bd00 |
| ./unresolved/35/fuzzy_best/ninsn_target | integer | 440 |
| ./unresolved/35/notes | array | 0 |
| ./unresolved/36 | object | 7 |
| ./unresolved/36/names | array | 1 |
| ./unresolved/36/names/0 | string | find_highest_room_entered |
| ./unresolved/36/base_start | integer | 92188 |
| ./unresolved/36/base_end | integer | 92305 |
| ./unresolved/36/base_insns | integer | 40 |
| ./unresolved/36/exact_candidates | integer | 0 |
| ./unresolved/36/fuzzy_best | object | 5 |
| ./unresolved/36/fuzzy_best/ratio | number | 0.5778 |
| ./unresolved/36/fuzzy_best/second | number | 0.175 |
| ./unresolved/36/fuzzy_best/margin | number | 0.4028 |
| ./unresolved/36/fuzzy_best/addr | string | 0x1c3d8 |
| ./unresolved/36/fuzzy_best/ninsn_target | integer | 50 |
| ./unresolved/36/notes | array | 0 |
| ./unresolved/37 | object | 7 |
| ./unresolved/37/names | array | 1 |
| ./unresolved/37/names/0 | string | __actual_invscreen |
| ./unresolved/37/base_start | integer | 96136 |
| ./unresolved/37/base_end | integer | 101397 |
| ./unresolved/37/base_insns | integer | 1060 |
| ./unresolved/37/exact_candidates | integer | 0 |
| ./unresolved/37/fuzzy_best | null |  |
| ./unresolved/37/notes | array | 0 |
| ./unresolved/38 | object | 7 |
| ./unresolved/38/names | array | 1 |
| ./unresolved/38/names/0 | string | mainloop |
| ./unresolved/38/base_start | integer | 104592 |
| ./unresolved/38/base_end | integer | 105186 |
| ./unresolved/38/base_insns | integer | 150 |
| ./unresolved/38/exact_candidates | integer | 0 |
| ./unresolved/38/fuzzy_best | object | 5 |
| ./unresolved/38/fuzzy_best/ratio | number | 0.7 |
| ./unresolved/38/fuzzy_best/second | number | 0.06 |
| ./unresolved/38/fuzzy_best/margin | number | 0.64 |
| ./unresolved/38/fuzzy_best/addr | string | 0x1ff00 |
| ./unresolved/38/fuzzy_best/ninsn_target | integer | 150 |
| ./unresolved/38/notes | array | 0 |
| ./unresolved/39 | object | 7 |
| ./unresolved/39/names | array | 1 |
| ./unresolved/39/names/0 | string | draw |
| ./unresolved/39/base_start | integer | 133536 |
| ./unresolved/39/base_end | integer | 133761 |
| ./unresolved/39/base_insns | integer | 84 |
| ./unresolved/39/exact_candidates | integer | 0 |
| ./unresolved/39/fuzzy_best | null |  |
| ./unresolved/39/notes | array | 0 |
| ./unresolved/40 | object | 7 |
| ./unresolved/40/names | array | 1 |
| ./unresolved/40/names/0 | string | draw |
| ./unresolved/40/base_start | integer | 135256 |
| ./unresolved/40/base_end | integer | 136149 |
| ./unresolved/40/base_insns | integer | 322 |
| ./unresolved/40/exact_candidates | integer | 0 |
| ./unresolved/40/fuzzy_best | null |  |
| ./unresolved/40/notes | array | 0 |
| ./unresolved/41 | object | 7 |
| ./unresolved/41/names | array | 1 |
| ./unresolved/41/names/0 | string | draw |
| ./unresolved/41/base_start | integer | 136520 |
| ./unresolved/41/base_end | integer | 136976 |
| ./unresolved/41/base_insns | integer | 165 |
| ./unresolved/41/exact_candidates | integer | 0 |
| ./unresolved/41/fuzzy_best | null |  |
| ./unresolved/41/notes | array | 0 |
| ./unresolved/42 | object | 7 |
| ./unresolved/42/names | array | 1 |
| ./unresolved/42/names/0 | string | clibfilesize |
| ./unresolved/42/base_start | integer | 151092 |
| ./unresolved/42/base_end | integer | 151241 |
| ./unresolved/42/base_insns | integer | 48 |
| ./unresolved/42/exact_candidates | integer | 0 |
| ./unresolved/42/fuzzy_best | object | 5 |
| ./unresolved/42/fuzzy_best/ratio | number | 0.6452 |
| ./unresolved/42/fuzzy_best/second | number | 0.4426 |
| ./unresolved/42/fuzzy_best/margin | number | 0.2025 |
| ./unresolved/42/fuzzy_best/addr | string | 0x2d094 |
| ./unresolved/42/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/42/notes | array | 0 |
| ./unresolved/43 | object | 7 |
| ./unresolved/43/names | array | 1 |
| ./unresolved/43/names/0 | string | cliboffset |
| ./unresolved/43/base_start | integer | 151244 |
| ./unresolved/43/base_end | integer | 151413 |
| ./unresolved/43/base_insns | integer | 50 |
| ./unresolved/43/exact_candidates | integer | 0 |
| ./unresolved/43/fuzzy_best | object | 5 |
| ./unresolved/43/fuzzy_best/ratio | number | 0.5263 |
| ./unresolved/43/fuzzy_best/second | number | 0.371 |
| ./unresolved/43/fuzzy_best/margin | number | 0.1553 |
| ./unresolved/43/fuzzy_best/addr | string | 0x2d094 |
| ./unresolved/43/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/43/notes | array | 0 |
| ./unresolved/44 | object | 7 |
| ./unresolved/44/names | array | 1 |
| ./unresolved/44/names/0 | string | clibfopen |
| ./unresolved/44/base_start | integer | 151416 |
| ./unresolved/44/base_end | integer | 151817 |
| ./unresolved/44/base_insns | integer | 130 |
| ./unresolved/44/exact_candidates | integer | 0 |
| ./unresolved/44/fuzzy_best | object | 5 |
| ./unresolved/44/fuzzy_best/ratio | number | 0.7385 |
| ./unresolved/44/fuzzy_best/second | number | 0.3308 |
| ./unresolved/44/fuzzy_best/margin | number | 0.4077 |
| ./unresolved/44/fuzzy_best/addr | string | 0x2d2f4 |
| ./unresolved/44/fuzzy_best/ninsn_target | integer | 130 |
| ./unresolved/44/notes | array | 0 |
| ./unresolved/45 | object | 7 |
| ./unresolved/45/names | array | 1 |
| ./unresolved/45/names/0 | string | _getpixel |
| ./unresolved/45/base_start | integer | 218260 |
| ./unresolved/45/base_end | integer | 218319 |
| ./unresolved/45/base_insns | integer | 27 |
| ./unresolved/45/exact_candidates | integer | 1 |
| ./unresolved/45/fuzzy_best | object | 5 |
| ./unresolved/45/fuzzy_best/ratio | number | 0.566 |
| ./unresolved/45/fuzzy_best/second | null |  |
| ./unresolved/45/fuzzy_best/margin | null |  |
| ./unresolved/45/fuzzy_best/addr | string | 0x40a44 |
| ./unresolved/45/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/45/notes | array | 0 |
| ./unresolved/46 | object | 7 |
| ./unresolved/46/names | array | 1 |
| ./unresolved/46/names/0 | string | _putpixel |
| ./unresolved/46/base_start | integer | 218320 |
| ./unresolved/46/base_end | integer | 218374 |
| ./unresolved/46/base_insns | integer | 25 |
| ./unresolved/46/exact_candidates | integer | 1 |
| ./unresolved/46/fuzzy_best | object | 5 |
| ./unresolved/46/fuzzy_best/ratio | number | 0.5882 |
| ./unresolved/46/fuzzy_best/second | null |  |
| ./unresolved/46/fuzzy_best/margin | null |  |
| ./unresolved/46/fuzzy_best/addr | string | 0x40a44 |
| ./unresolved/46/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/46/notes | array | 0 |
| ./unresolved/47 | object | 7 |
| ./unresolved/47/names | array | 1 |
| ./unresolved/47/names/0 | string | bmp_read_line |
| ./unresolved/47/base_start | integer | 218376 |
| ./unresolved/47/base_end | integer | 218414 |
| ./unresolved/47/base_insns | integer | 20 |
| ./unresolved/47/exact_candidates | integer | 1 |
| ./unresolved/47/fuzzy_best | object | 5 |
| ./unresolved/47/fuzzy_best/ratio | number | 0.3913 |
| ./unresolved/47/fuzzy_best/second | null |  |
| ./unresolved/47/fuzzy_best/margin | null |  |
| ./unresolved/47/fuzzy_best/addr | string | 0x40a44 |
| ./unresolved/47/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/47/notes | array | 0 |
| ./unresolved/48 | object | 7 |
| ./unresolved/48/names | array | 1 |
| ./unresolved/48/names/0 | string | bmp_write_line |
| ./unresolved/48/base_start | integer | 218416 |
| ./unresolved/48/base_end | integer | 218454 |
| ./unresolved/48/base_insns | integer | 20 |
| ./unresolved/48/exact_candidates | integer | 1 |
| ./unresolved/48/fuzzy_best | object | 5 |
| ./unresolved/48/fuzzy_best/ratio | number | 0.3913 |
| ./unresolved/48/fuzzy_best/second | null |  |
| ./unresolved/48/fuzzy_best/margin | null |  |
| ./unresolved/48/fuzzy_best/addr | string | 0x40a44 |
| ./unresolved/48/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/48/notes | array | 0 |
| ./unresolved/49 | object | 7 |
| ./unresolved/49/names | array | 1 |
| ./unresolved/49/names/0 | string | abort |
| ./unresolved/49/base_start | integer | 685196 |
| ./unresolved/49/base_end | integer | 685215 |
| ./unresolved/49/base_insns | integer | 8 |
| ./unresolved/49/exact_candidates | integer | 0 |
| ./unresolved/49/fuzzy_best | object | 5 |
| ./unresolved/49/fuzzy_best/ratio | number | 0.25 |
| ./unresolved/49/fuzzy_best/second | null |  |
| ./unresolved/49/fuzzy_best/margin | null |  |
| ./unresolved/49/fuzzy_best/addr | string | 0x98e20 |
| ./unresolved/49/fuzzy_best/ninsn_target | integer | 8 |
| ./unresolved/49/notes | array | 0 |
| ./unresolved/50 | object | 7 |
| ./unresolved/50/names | array | 1 |
| ./unresolved/50/names/0 | string | init_dirent_table |
| ./unresolved/50/base_start | integer | 692512 |
| ./unresolved/50/base_end | integer | 692955 |
| ./unresolved/50/base_insns | integer | 127 |
| ./unresolved/50/exact_candidates | integer | 0 |
| ./unresolved/50/fuzzy_best | null |  |
| ./unresolved/50/notes | array | 0 |
| ./unresolved/51 | object | 7 |
| ./unresolved/51/names | array | 1 |
| ./unresolved/51/names/0 | string | get_inode_from_sda |
| ./unresolved/51/base_start | integer | 692956 |
| ./unresolved/51/base_end | integer | 693305 |
| ./unresolved/51/base_insns | integer | 112 |
| ./unresolved/51/exact_candidates | integer | 0 |
| ./unresolved/51/fuzzy_best | null |  |
| ./unresolved/51/notes | array | 0 |
| ./unresolved/52 | object | 7 |
| ./unresolved/52/names | array | 1 |
| ./unresolved/52/names/0 | string | stat_assist |
| ./unresolved/52/base_start | integer | 693336 |
| ./unresolved/52/base_end | integer | 695172 |
| ./unresolved/52/base_insns | integer | 507 |
| ./unresolved/52/exact_candidates | integer | 0 |
| ./unresolved/52/fuzzy_best | null |  |
| ./unresolved/52/notes | array | 0 |
| ./unresolved/53 | object | 7 |
| ./unresolved/53/names | array | 1 |
| ./unresolved/53/names/0 | string | stat |
| ./unresolved/53/base_start | integer | 695176 |
| ./unresolved/53/base_end | integer | 695371 |
| ./unresolved/53/base_insns | integer | 65 |
| ./unresolved/53/exact_candidates | integer | 0 |
| ./unresolved/53/fuzzy_best | null |  |
| ./unresolved/53/notes | array | 0 |
| ./unresolved/54 | object | 7 |
| ./unresolved/54/names | array | 1 |
| ./unresolved/54/names/0 | string | strdup |
| ./unresolved/54/base_start | integer | 695488 |
| ./unresolved/54/base_end | integer | 695561 |
| ./unresolved/54/base_insns | integer | 37 |
| ./unresolved/54/exact_candidates | integer | 0 |
| ./unresolved/54/fuzzy_best | object | 5 |
| ./unresolved/54/fuzzy_best/ratio | number | 0.3696 |
| ./unresolved/54/fuzzy_best/second | number | 0.2973 |
| ./unresolved/54/fuzzy_best/margin | number | 0.0723 |
| ./unresolved/54/fuzzy_best/addr | string | 0x9e110 |
| ./unresolved/54/fuzzy_best/ninsn_target | integer | 55 |
| ./unresolved/54/notes | array | 0 |
| ./unresolved/55 | object | 7 |
| ./unresolved/55/names | array | 1 |
| ./unresolved/55/names/0 | string | strtoul |
| ./unresolved/55/base_start | integer | 695564 |
| ./unresolved/55/base_end | integer | 695905 |
| ./unresolved/55/base_insns | integer | 120 |
| ./unresolved/55/exact_candidates | integer | 0 |
| ./unresolved/55/fuzzy_best | object | 5 |
| ./unresolved/55/fuzzy_best/ratio | number | 0.1333 |
| ./unresolved/55/fuzzy_best/second | number | 0.1167 |
| ./unresolved/55/fuzzy_best/margin | number | 0.0167 |
| ./unresolved/55/fuzzy_best/addr | string | 0x9e744 |
| ./unresolved/55/fuzzy_best/ninsn_target | integer | 120 |
| ./unresolved/55/notes | array | 0 |
| ./unresolved/56 | object | 7 |
| ./unresolved/56/names | array | 1 |
| ./unresolved/56/names/0 | string | itoa |
| ./unresolved/56/base_start | integer | 695908 |
| ./unresolved/56/base_end | integer | 696082 |
| ./unresolved/56/base_insns | integer | 80 |
| ./unresolved/56/exact_candidates | integer | 0 |
| ./unresolved/56/fuzzy_best | object | 5 |
| ./unresolved/56/fuzzy_best/ratio | number | 0.1375 |
| ./unresolved/56/fuzzy_best/second | number | 0.125 |
| ./unresolved/56/fuzzy_best/margin | number | 0.0125 |
| ./unresolved/56/fuzzy_best/addr | string | 0x9c8e0 |
| ./unresolved/56/fuzzy_best/ninsn_target | integer | 80 |
| ./unresolved/56/notes | array | 0 |
| ./unresolved/57 | object | 7 |
| ./unresolved/57/names | array | 1 |
| ./unresolved/57/names/0 | string | setjmp |
| ./unresolved/57/base_start | integer | 696500 |
| ./unresolved/57/base_end | integer | 696587 |
| ./unresolved/57/base_insns | integer | 32 |
| ./unresolved/57/exact_candidates | integer | 0 |
| ./unresolved/57/fuzzy_best | object | 5 |
| ./unresolved/57/fuzzy_best/ratio | number | 0.1967 |
| ./unresolved/57/fuzzy_best/second | number | 0.1765 |
| ./unresolved/57/fuzzy_best/margin | number | 0.0203 |
| ./unresolved/57/fuzzy_best/addr | string | 0x923f4 |
| ./unresolved/57/fuzzy_best/ninsn_target | integer | 29 |
| ./unresolved/57/notes | array | 1 |
| ./unresolved/57/notes/0 | string | bounds inverted (0x9f990 > 0x9adf0); unbounded fuzzy search |
| ./unresolved/58 | object | 7 |
| ./unresolved/58/names | array | 1 |
| ./unresolved/58/names/0 | string | _is_remote_drive |
| ./unresolved/58/base_start | integer | 727860 |
| ./unresolved/58/base_end | integer | 728009 |
| ./unresolved/58/base_insns | integer | 54 |
| ./unresolved/58/exact_candidates | integer | 0 |
| ./unresolved/58/fuzzy_best | object | 5 |
| ./unresolved/58/fuzzy_best/ratio | number | 0.2963 |
| ./unresolved/58/fuzzy_best/second | number | 0.2778 |
| ./unresolved/58/fuzzy_best/margin | number | 0.0185 |
| ./unresolved/58/fuzzy_best/addr | string | 0x30cb0 |
| ./unresolved/58/fuzzy_best/ninsn_target | integer | 54 |
| ./unresolved/58/notes | array | 1 |
| ./unresolved/58/notes/0 | string | bounds inverted (0xa521c > 0xa412c); unbounded fuzzy search |
| ./entries | array | 723 |
| ./entries/0 | object | 17 |
| ./entries/0/name | string | vga256 |
| ./entries/0/start | integer | 5576 |
| ./entries/0/end | integer | 5648 |
| ./entries/0/kind | string | transferred |
| ./entries/0/source_version | string | 2.07 |
| ./entries/0/method | string | exact |
| ./entries/0/quality | integer | 1 |
| ./entries/0/exact | boolean | true |
| ./entries/0/base_start | integer | 5576 |
| ./entries/0/base_end | integer | 5648 |
| ./entries/0/base_insns | integer | 16 |
| ./entries/0/target_insns | integer | 16 |
| ./entries/0/export_name_of_target | null |  |
| ./entries/0/note | string |  |
| ./entries/0/origin_version | string | 2.06 |
| ./entries/0/match | string | exact |
| ./entries/0/boundary_source | string | matched instruction window |
| ./entries/1 | object | 17 |
| ./entries/1/name | string | wsetmode |
| ./entries/1/start | integer | 5652 |
| ./entries/1/end | integer | 5684 |
| ./entries/1/kind | string | transferred |
| ./entries/1/source_version | string | 2.07 |
| ./entries/1/method | string | exact |
| ./entries/1/quality | integer | 1 |
| ./entries/1/exact | boolean | true |
| ./entries/1/base_start | integer | 5652 |
| ./entries/1/base_end | integer | 5684 |
| ./entries/1/base_insns | integer | 11 |
| ./entries/1/target_insns | integer | 11 |
| ./entries/1/export_name_of_target | null |  |
| ./entries/1/note | string |  |
| ./entries/1/origin_version | string | 2.06 |
| ./entries/1/match | string | exact |
| ./entries/1/boundary_source | string | matched instruction window |
| ./entries/2 | object | 17 |
| ./entries/2/name | string | wgetmode |
| ./entries/2/start | integer | 5688 |
| ./entries/2/end | integer | 5733 |
| ./entries/2/kind | string | transferred |
| ./entries/2/source_version | string | 2.07 |
| ./entries/2/method | string | exact |
| ./entries/2/quality | integer | 1 |
| ./entries/2/exact | boolean | true |
| ./entries/2/base_start | integer | 5688 |
| ./entries/2/base_end | integer | 5733 |
| ./entries/2/base_insns | integer | 13 |
| ./entries/2/target_insns | integer | 13 |
| ./entries/2/export_name_of_target | null |  |
| ./entries/2/note | string |  |
| ./entries/2/origin_version | string | 2.06 |
| ./entries/2/match | string | exact |
| ./entries/2/boundary_source | string | matched instruction window |
| ./entries/3 | object | 17 |
| ./entries/3/name | string | wsetscreen |
| ./entries/3/start | integer | 5736 |
| ./entries/3/end | integer | 5769 |
| ./entries/3/kind | string | transferred |
| ./entries/3/source_version | string | 2.07 |
| ./entries/3/method | string | exact |
| ./entries/3/quality | integer | 1 |
| ./entries/3/exact | boolean | true |
| ./entries/3/base_start | integer | 5752 |
| ./entries/3/base_end | integer | 5785 |
| ./entries/3/base_insns | integer | 12 |
| ./entries/3/target_insns | integer | 12 |
| ./entries/3/export_name_of_target | null |  |
| ./entries/3/note | string |  |
| ./entries/3/origin_version | string | 2.06 |
| ./entries/3/match | string | exact |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/4 | object | 17 |
| ./entries/4/name | string | wsetrgb |
| ./entries/4/start | integer | 5772 |
| ./entries/4/end | integer | 5835 |
| ./entries/4/kind | string | transferred |
| ./entries/4/source_version | string | 2.07 |
| ./entries/4/method | string | exact |
| ./entries/4/quality | integer | 1 |
| ./entries/4/exact | boolean | true |
| ./entries/4/base_start | integer | 5788 |
| ./entries/4/base_end | integer | 5851 |
| ./entries/4/base_insns | integer | 19 |
| ./entries/4/target_insns | integer | 19 |
| ./entries/4/export_name_of_target | null |  |
| ./entries/4/note | string |  |
| ./entries/4/origin_version | string | 2.06 |
| ./entries/4/match | string | exact |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/5 | object | 17 |
| ./entries/5/name | string | wcolrotate |
| ./entries/5/start | integer | 5964 |
| ./entries/5/end | integer | 6092 |
| ./entries/5/kind | string | transferred |
| ./entries/5/source_version | string | 2.07 |
| ./entries/5/method | string | exact |
| ./entries/5/quality | integer | 1 |
| ./entries/5/exact | boolean | true |
| ./entries/5/base_start | integer | 5980 |
| ./entries/5/base_end | integer | 6108 |
| ./entries/5/base_insns | integer | 41 |
| ./entries/5/target_insns | integer | 41 |
| ./entries/5/export_name_of_target | null |  |
| ./entries/5/note | string |  |
| ./entries/5/origin_version | string | 2.06 |
| ./entries/5/match | string | exact |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/6 | object | 17 |
| ./entries/6/name | string | wnewblock |
| ./entries/6/start | integer | 6096 |
| ./entries/6/end | integer | 6253 |
| ./entries/6/kind | string | transferred |
| ./entries/6/source_version | string | 2.07 |
| ./entries/6/method | string | exact |
| ./entries/6/quality | integer | 1 |
| ./entries/6/exact | boolean | true |
| ./entries/6/base_start | integer | 6112 |
| ./entries/6/base_end | integer | 6269 |
| ./entries/6/base_insns | integer | 55 |
| ./entries/6/target_insns | integer | 55 |
| ./entries/6/export_name_of_target | null |  |
| ./entries/6/note | string |  |
| ./entries/6/origin_version | string | 2.06 |
| ./entries/6/match | string | exact |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/7 | object | 17 |
| ./entries/7/name | string | getshort |
| ./entries/7/start | integer | 6256 |
| ./entries/7/end | integer | 6293 |
| ./entries/7/kind | string | transferred |
| ./entries/7/source_version | string | 2.07 |
| ./entries/7/method | string | exact |
| ./entries/7/quality | integer | 1 |
| ./entries/7/exact | boolean | true |
| ./entries/7/base_start | integer | 6272 |
| ./entries/7/base_end | integer | 6309 |
| ./entries/7/base_insns | integer | 17 |
| ./entries/7/target_insns | integer | 17 |
| ./entries/7/export_name_of_target | null |  |
| ./entries/7/note | string |  |
| ./entries/7/origin_version | string | 2.06 |
| ./entries/7/match | string | exact |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/8 | object | 17 |
| ./entries/8/name | string | wloadblock |
| ./entries/8/start | integer | 6296 |
| ./entries/8/end | integer | 6493 |
| ./entries/8/kind | string | transferred |
| ./entries/8/source_version | string | 2.07 |
| ./entries/8/method | string | exact |
| ./entries/8/quality | integer | 1 |
| ./entries/8/exact | boolean | true |
| ./entries/8/base_start | integer | 6312 |
| ./entries/8/base_end | integer | 6509 |
| ./entries/8/base_insns | integer | 67 |
| ./entries/8/target_insns | integer | 67 |
| ./entries/8/export_name_of_target | null |  |
| ./entries/8/note | string |  |
| ./entries/8/origin_version | string | 2.06 |
| ./entries/8/match | string | exact |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/9 | object | 17 |
| ./entries/9/name | string | wloadsprites |
| ./entries/9/start | integer | 6496 |
| ./entries/9/end | integer | 7165 |
| ./entries/9/kind | string | transferred |
| ./entries/9/source_version | string | 2.07 |
| ./entries/9/method | string | fuzzy |
| ./entries/9/quality | number | 0.9434 |
| ./entries/9/exact | boolean | false |
| ./entries/9/base_start | integer | 6512 |
| ./entries/9/base_end | integer | 7153 |
| ./entries/9/base_insns | integer | 208 |
| ./entries/9/target_insns | integer | 216 |
| ./entries/9/export_name_of_target | null |  |
| ./entries/9/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/9/origin_version | string | 2.06 |
| ./entries/9/match | string | fuzzy |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/10 | object | 17 |
| ./entries/10/name | string | wfreesprites |
| ./entries/10/start | integer | 7168 |
| ./entries/10/end | integer | 7265 |
| ./entries/10/kind | string | transferred |
| ./entries/10/source_version | string | 2.07 |
| ./entries/10/method | string | exact |
| ./entries/10/quality | integer | 1 |
| ./entries/10/exact | boolean | true |
| ./entries/10/base_start | integer | 7156 |
| ./entries/10/base_end | integer | 7253 |
| ./entries/10/base_insns | integer | 31 |
| ./entries/10/target_insns | integer | 31 |
| ./entries/10/export_name_of_target | null |  |
| ./entries/10/note | string |  |
| ./entries/10/origin_version | string | 2.06 |
| ./entries/10/match | string | exact |
| ./entries/10/boundary_source | string | matched instruction window |
| ./entries/11 | object | 17 |
| ./entries/11/name | string | wsavesprites |
| ./entries/11/start | integer | 7284 |
| ./entries/11/end | integer | 7825 |
| ./entries/11/kind | string | transferred |
| ./entries/11/source_version | string | 2.07 |
| ./entries/11/method | string | fuzzy |
| ./entries/11/quality | number | 0.9302 |
| ./entries/11/exact | boolean | false |
| ./entries/11/base_start | integer | 7272 |
| ./entries/11/base_end | integer | 7773 |
| ./entries/11/base_insns | integer | 165 |
| ./entries/11/target_insns | integer | 179 |
| ./entries/11/export_name_of_target | null |  |
| ./entries/11/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/11/origin_version | string | 2.06 |
| ./entries/11/match | string | fuzzy |
| ./entries/11/boundary_source | string | matched instruction window |
| ./entries/12 | object | 17 |
| ./entries/12/name | string | wloadfont |
| ./entries/12/start | integer | 7880 |
| ./entries/12/end | integer | 8133 |
| ./entries/12/kind | string | transferred |
| ./entries/12/source_version | string | 2.07 |
| ./entries/12/method | string | exact |
| ./entries/12/quality | integer | 1 |
| ./entries/12/exact | boolean | true |
| ./entries/12/base_start | integer | 7792 |
| ./entries/12/base_end | integer | 8045 |
| ./entries/12/base_insns | integer | 87 |
| ./entries/12/target_insns | integer | 87 |
| ./entries/12/export_name_of_target | null |  |
| ./entries/12/note | string |  |
| ./entries/12/origin_version | string | 2.06 |
| ./entries/12/match | string | exact |
| ./entries/12/boundary_source | string | matched instruction window |
| ./entries/13 | object | 17 |
| ./entries/13/name | string | wtextbackground |
| ./entries/13/start | integer | 8136 |
| ./entries/13/end | integer | 8148 |
| ./entries/13/kind | string | transferred |
| ./entries/13/source_version | string | 2.07 |
| ./entries/13/method | string | exact-monotonic |
| ./entries/13/quality | integer | 1 |
| ./entries/13/exact | boolean | true |
| ./entries/13/base_start | integer | 8048 |
| ./entries/13/base_end | integer | 8060 |
| ./entries/13/base_insns | integer | 6 |
| ./entries/13/target_insns | integer | 6 |
| ./entries/13/export_name_of_target | null |  |
| ./entries/13/note | string | unique inside neighbour bounds |
| ./entries/13/origin_version | string | 2.06 |
| ./entries/13/match | string | exact |
| ./entries/13/boundary_source | string | matched instruction window |
| ./entries/14 | object | 18 |
| ./entries/14/name | string | printchar |
| ./entries/14/start | integer | 8152 |
| ./entries/14/end | integer | 8694 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.07 |
| ./entries/14/method | string | fuzzy |
| ./entries/14/quality | number | 0.9714 |
| ./entries/14/exact | boolean | false |
| ./entries/14/base_start | integer | 8080 |
| ./entries/14/base_end | integer | 8489 |
| ./entries/14/base_insns | integer | 140 |
| ./entries/14/target_insns | integer | 140 |
| ./entries/14/export_name_of_target | null |  |
| ./entries/14/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected 216f -> 21f6 (base end was 'add') |
| ./entries/14/origin_version | string | 2.06 |
| ./entries/14/match | string | fuzzy |
| ./entries/14/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/14/boundary_correction | object | 3 |
| ./entries/14/boundary_correction/from | integer | 8559 |
| ./entries/14/boundary_correction/to | integer | 8694 |
| ./entries/14/boundary_correction/reason | string | base boundary ended on 'add' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/15 | object | 18 |
| ./entries/15/name | string | wgettextwidth |
| ./entries/15/start | integer | 8696 |
| ./entries/15/end | integer | 8829 |
| ./entries/15/kind | string | transferred |
| ./entries/15/source_version | string | 2.07 |
| ./entries/15/method | string | exact |
| ./entries/15/quality | integer | 1 |
| ./entries/15/exact | boolean | true |
| ./entries/15/base_start | integer | 8628 |
| ./entries/15/base_end | integer | 8760 |
| ./entries/15/base_insns | integer | 44 |
| ./entries/15/target_insns | integer | 44 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string | end corrected 227c -> 227d (base end was 'leave') |
| ./entries/15/origin_version | string | 2.06 |
| ./entries/15/match | string | exact |
| ./entries/15/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/15/boundary_correction | object | 3 |
| ./entries/15/boundary_correction/from | integer | 8828 |
| ./entries/15/boundary_correction/to | integer | 8829 |
| ./entries/15/boundary_correction/reason | string | base boundary ended on 'leave' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/16 | object | 18 |
| ./entries/16/name | string | wgettextheight |
| ./entries/16/start | integer | 8832 |
| ./entries/16/end | integer | 8981 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.07 |
| ./entries/16/method | string | exact |
| ./entries/16/quality | integer | 1 |
| ./entries/16/exact | boolean | true |
| ./entries/16/base_start | integer | 8764 |
| ./entries/16/base_end | integer | 8912 |
| ./entries/16/base_insns | integer | 50 |
| ./entries/16/target_insns | integer | 50 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string | end corrected 2314 -> 2315 (base end was 'leave') |
| ./entries/16/origin_version | string | 2.06 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/16/boundary_correction | object | 3 |
| ./entries/16/boundary_correction/from | integer | 8980 |
| ./entries/16/boundary_correction/to | integer | 8981 |
| ./entries/16/boundary_correction/reason | string | base boundary ended on 'leave' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/17 | object | 17 |
| ./entries/17/name | string | wouttextxy |
| ./entries/17/start | integer | 8984 |
| ./entries/17/end | integer | 9081 |
| ./entries/17/kind | string | transferred |
| ./entries/17/source_version | string | 2.07 |
| ./entries/17/method | string | exact |
| ./entries/17/quality | integer | 1 |
| ./entries/17/exact | boolean | true |
| ./entries/17/base_start | integer | 8916 |
| ./entries/17/base_end | integer | 9013 |
| ./entries/17/base_insns | integer | 38 |
| ./entries/17/target_insns | integer | 38 |
| ./entries/17/export_name_of_target | null |  |
| ./entries/17/note | string |  |
| ./entries/17/origin_version | string | 2.06 |
| ./entries/17/match | string | exact |
| ./entries/17/boundary_source | string | matched instruction window |
| ./entries/18 | object | 17 |
| ./entries/18/name | string | wgtprintf |
| ./entries/18/start | integer | 9084 |
| ./entries/18/end | integer | 9156 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.07 |
| ./entries/18/method | string | exact |
| ./entries/18/quality | integer | 1 |
| ./entries/18/exact | boolean | true |
| ./entries/18/base_start | integer | 9016 |
| ./entries/18/base_end | integer | 9088 |
| ./entries/18/base_insns | integer | 25 |
| ./entries/18/target_insns | integer | 25 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string |  |
| ./entries/18/origin_version | string | 2.06 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/19 | object | 17 |
| ./entries/19/name | string | wputblock |
| ./entries/19/start | integer | 9160 |
| ./entries/19/end | integer | 9244 |
| ./entries/19/kind | string | transferred |
| ./entries/19/source_version | string | 2.07 |
| ./entries/19/method | string | exact |
| ./entries/19/quality | integer | 1 |
| ./entries/19/exact | boolean | true |
| ./entries/19/base_start | integer | 9092 |
| ./entries/19/base_end | integer | 9176 |
| ./entries/19/base_insns | integer | 36 |
| ./entries/19/target_insns | integer | 36 |
| ./entries/19/export_name_of_target | null |  |
| ./entries/19/note | string |  |
| ./entries/19/origin_version | string | 2.06 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/20 | object | 21 |
| ./entries/20/name | string | __my_wbutt_body_24cc |
| ./entries/20/start | integer | 9420 |
| ./entries/20/end | integer | 9441 |
| ./entries/20/kind | string | hidden-body |
| ./entries/20/source_version | string | 2.20 |
| ./entries/20/method | string | hidden-body audit |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | null |  |
| ./entries/20/target_insns | integer | 9 |
| ./entries/20/wrapper | string | __my_wbutt |
| ./entries/20/wrapper_names | array | 1 |
| ./entries/20/wrapper_names/0 | string | __my_wbutt |
| ./entries/20/wrapper_ranges | array | 1 |
| ./entries/20/wrapper_ranges/0 | string | 157536-157632 |
| ./entries/20/callee_address | integer | 9420 |
| ./entries/20/instruction_count | integer | 9 |
| ./entries/20/instruction_count_norm | integer | 9 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string | internal callee body of wrapper __my_wbutt (157536-157632); callee address 9420 (0x24cc); 9 instructions (9 normalised); no COFF export - the wrapper is the export |
| ./entries/20/origin_version | string | 2.20 |
| ./entries/20/match | string | hidden-body |
| ./entries/20/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/20/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/21 | object | 17 |
| ./entries/21/name | string | wremap |
| ./entries/21/start | integer | 9528 |
| ./entries/21/end | integer | 10079 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.07 |
| ./entries/21/method | string | exact |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 9180 |
| ./entries/21/base_end | integer | 9731 |
| ./entries/21/base_insns | integer | 121 |
| ./entries/21/target_insns | integer | 121 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string |  |
| ./entries/21/origin_version | string | 2.06 |
| ./entries/21/match | string | exact |
| ./entries/21/boundary_source | string | matched instruction window |
| ./entries/22 | object | 17 |
| ./entries/22/name | string | wremapall |
| ./entries/22/start | integer | 10080 |
| ./entries/22/end | integer | 10116 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.07 |
| ./entries/22/method | string | exact |
| ./entries/22/quality | integer | 1 |
| ./entries/22/exact | boolean | true |
| ./entries/22/base_start | integer | 9732 |
| ./entries/22/base_end | integer | 9768 |
| ./entries/22/base_insns | integer | 14 |
| ./entries/22/target_insns | integer | 14 |
| ./entries/22/export_name_of_target | null |  |
| ./entries/22/note | string |  |
| ./entries/22/origin_version | string | 2.06 |
| ./entries/22/match | string | exact |
| ./entries/22/boundary_source | string | matched instruction window |
| ./entries/23 | object | 17 |
| ./entries/23/name | string | readheader |
| ./entries/23/start | integer | 10120 |
| ./entries/23/end | integer | 10124 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.07 |
| ./entries/23/method | string | exact-order |
| ./entries/23/quality | integer | 1 |
| ./entries/23/exact | boolean | true |
| ./entries/23/base_start | integer | 9772 |
| ./entries/23/base_end | integer | 9776 |
| ./entries/23/base_insns | integer | 4 |
| ./entries/23/target_insns | integer | 4 |
| ./entries/23/export_name_of_target | null |  |
| ./entries/23/note | string | order-preserving within anchored interval |
| ./entries/23/origin_version | string | 2.06 |
| ./entries/23/match | string | exact |
| ./entries/23/boundary_source | string | matched instruction window |
| ./entries/24 | object | 17 |
| ./entries/24/name | string | checkpassword |
| ./entries/24/start | integer | 10136 |
| ./entries/24/end | integer | 10145 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.07 |
| ./entries/24/method | string | exact |
| ./entries/24/quality | integer | 1 |
| ./entries/24/exact | boolean | true |
| ./entries/24/base_start | integer | 9788 |
| ./entries/24/base_end | integer | 9797 |
| ./entries/24/base_insns | integer | 7 |
| ./entries/24/target_insns | integer | 7 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string |  |
| ./entries/24/origin_version | string | 2.06 |
| ./entries/24/match | string | exact |
| ./entries/24/boundary_source | string | matched instruction window |
| ./entries/25 | object | 17 |
| ./entries/25/name | string | wtimer |
| ./entries/25/start | integer | 10148 |
| ./entries/25/end | integer | 10386 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.07 |
| ./entries/25/method | string | exact |
| ./entries/25/quality | integer | 1 |
| ./entries/25/exact | boolean | true |
| ./entries/25/base_start | integer | 9800 |
| ./entries/25/base_end | integer | 10038 |
| ./entries/25/base_insns | integer | 88 |
| ./entries/25/target_insns | integer | 88 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string |  |
| ./entries/25/origin_version | string | 2.06 |
| ./entries/25/match | string | exact |
| ./entries/25/boundary_source | string | matched instruction window |
| ./entries/26 | object | 17 |
| ./entries/26/name | string | wcopyscreen |
| ./entries/26/start | integer | 10388 |
| ./entries/26/end | integer | 10476 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.07 |
| ./entries/26/method | string | exact |
| ./entries/26/quality | integer | 1 |
| ./entries/26/exact | boolean | true |
| ./entries/26/base_start | integer | 10040 |
| ./entries/26/base_end | integer | 10128 |
| ./entries/26/base_insns | integer | 36 |
| ./entries/26/target_insns | integer | 36 |
| ./entries/26/export_name_of_target | null |  |
| ./entries/26/note | string |  |
| ./entries/26/origin_version | string | 2.06 |
| ./entries/26/match | string | exact |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/27 | object | 17 |
| ./entries/27/name | string | cpackbitl |
| ./entries/27/start | integer | 10996 |
| ./entries/27/end | integer | 11388 |
| ./entries/27/kind | string | transferred |
| ./entries/27/source_version | string | 2.07 |
| ./entries/27/method | string | exact |
| ./entries/27/quality | integer | 1 |
| ./entries/27/exact | boolean | true |
| ./entries/27/base_start | integer | 10356 |
| ./entries/27/base_end | integer | 10748 |
| ./entries/27/base_insns | integer | 153 |
| ./entries/27/target_insns | integer | 153 |
| ./entries/27/export_name_of_target | null |  |
| ./entries/27/note | string |  |
| ./entries/27/origin_version | string | 2.06 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/28 | object | 17 |
| ./entries/28/name | string | csavecompressed |
| ./entries/28/start | integer | 11396 |
| ./entries/28/end | integer | 11871 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.07 |
| ./entries/28/method | string | exact |
| ./entries/28/quality | integer | 1 |
| ./entries/28/exact | boolean | true |
| ./entries/28/base_start | integer | 10756 |
| ./entries/28/base_end | integer | 11231 |
| ./entries/28/base_insns | integer | 169 |
| ./entries/28/target_insns | integer | 169 |
| ./entries/28/export_name_of_target | null |  |
| ./entries/28/note | string |  |
| ./entries/28/origin_version | string | 2.06 |
| ./entries/28/match | string | exact |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/29 | object | 17 |
| ./entries/29/name | string | cunpackbitl |
| ./entries/29/start | integer | 11872 |
| ./entries/29/end | integer | 12150 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.07 |
| ./entries/29/method | string | exact |
| ./entries/29/quality | integer | 1 |
| ./entries/29/exact | boolean | true |
| ./entries/29/base_start | integer | 11232 |
| ./entries/29/base_end | integer | 11510 |
| ./entries/29/base_insns | integer | 102 |
| ./entries/29/target_insns | integer | 102 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string |  |
| ./entries/29/origin_version | string | 2.06 |
| ./entries/29/match | string | exact |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/30 | object | 17 |
| ./entries/30/name | string | fputstring |
| ./entries/30/start | integer | 12268 |
| ./entries/30/end | integer | 12343 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.07 |
| ./entries/30/method | string | fuzzy |
| ./entries/30/quality | number | 0.8923 |
| ./entries/30/exact | boolean | false |
| ./entries/30/base_start | integer | 11628 |
| ./entries/30/base_end | integer | 11703 |
| ./entries/30/base_insns | integer | 29 |
| ./entries/30/target_insns | integer | 36 |
| ./entries/30/export_name_of_target | null |  |
| ./entries/30/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/30/origin_version | string | 2.06 |
| ./entries/30/match | string | fuzzy |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/31 | object | 17 |
| ./entries/31/name | string | fgetstring |
| ./entries/31/start | integer | 12344 |
| ./entries/31/end | integer | 12425 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.07 |
| ./entries/31/method | string | exact |
| ./entries/31/quality | integer | 1 |
| ./entries/31/exact | boolean | true |
| ./entries/31/base_start | integer | 11704 |
| ./entries/31/base_end | integer | 11785 |
| ./entries/31/base_insns | integer | 33 |
| ./entries/31/target_insns | integer | 33 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string |  |
| ./entries/31/origin_version | string | 2.06 |
| ./entries/31/match | string | exact |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/32 | object | 17 |
| ./entries/32/name | string | allocall |
| ./entries/32/start | integer | 12516 |
| ./entries/32/end | integer | 12660 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.07 |
| ./entries/32/method | string | fuzzy |
| ./entries/32/quality | number | 0.9882 |
| ./entries/32/exact | boolean | false |
| ./entries/32/base_start | integer | 11876 |
| ./entries/32/base_end | integer | 12020 |
| ./entries/32/base_insns | integer | 42 |
| ./entries/32/target_insns | integer | 43 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/32/origin_version | string | 2.06 |
| ./entries/32/match | string | fuzzy |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/33 | object | 17 |
| ./entries/33/name | string | freemessage |
| ./entries/33/start | integer | 12664 |
| ./entries/33/end | integer | 12756 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.07 |
| ./entries/33/method | string | exact |
| ./entries/33/quality | integer | 1 |
| ./entries/33/exact | boolean | true |
| ./entries/33/base_start | integer | 12024 |
| ./entries/33/base_end | integer | 12116 |
| ./entries/33/base_insns | integer | 29 |
| ./entries/33/target_insns | integer | 29 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string |  |
| ./entries/33/origin_version | string | 2.06 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/34 | object | 17 |
| ./entries/34/name | string | freeall |
| ./entries/34/start | integer | 12760 |
| ./entries/34/end | integer | 12845 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.07 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 12120 |
| ./entries/34/base_end | integer | 12205 |
| ./entries/34/base_insns | integer | 32 |
| ./entries/34/target_insns | integer | 32 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.06 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/35 | object | 17 |
| ./entries/35/name | string | savecompressed_allegro |
| ./entries/35/start | integer | 13716 |
| ./entries/35/end | integer | 13869 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.07 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 12984 |
| ./entries/35/base_end | integer | 13137 |
| ./entries/35/base_insns | integer | 58 |
| ./entries/35/target_insns | integer | 58 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.06 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/36 | object | 17 |
| ./entries/36/name | string | loadcompressed_allegro |
| ./entries/36/start | integer | 13872 |
| ./entries/36/end | integer | 14081 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.07 |
| ./entries/36/method | string | fuzzy |
| ./entries/36/quality | number | 0.9673 |
| ./entries/36/exact | boolean | false |
| ./entries/36/base_start | integer | 13140 |
| ./entries/36/base_end | integer | 13345 |
| ./entries/36/base_insns | integer | 76 |
| ./entries/36/target_insns | integer | 77 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/36/origin_version | string | 2.06 |
| ./entries/36/match | string | fuzzy |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/37 | object | 17 |
| ./entries/37/name | string | decrypt_text |
| ./entries/37/start | integer | 14096 |
| ./entries/37/end | integer | 14188 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.07 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 17556 |
| ./entries/37/base_end | integer | 17648 |
| ./entries/37/base_insns | integer | 34 |
| ./entries/37/target_insns | integer | 34 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.06 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/38 | object | 17 |
| ./entries/38/name | string | freadmissout |
| ./entries/38/start | integer | 14264 |
| ./entries/38/end | integer | 14333 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.07 |
| ./entries/38/method | string | exact |
| ./entries/38/quality | integer | 1 |
| ./entries/38/exact | boolean | true |
| ./entries/38/base_start | integer | 17652 |
| ./entries/38/base_end | integer | 17721 |
| ./entries/38/base_insns | integer | 27 |
| ./entries/38/target_insns | integer | 27 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string |  |
| ./entries/38/origin_version | string | 2.06 |
| ./entries/38/match | string | exact |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/39 | object | 17 |
| ./entries/39/name | string | add_to_eventblock |
| ./entries/39/start | integer | 14336 |
| ./entries/39/end | integer | 14503 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.07 |
| ./entries/39/method | string | exact |
| ./entries/39/quality | integer | 1 |
| ./entries/39/exact | boolean | true |
| ./entries/39/base_start | integer | 17724 |
| ./entries/39/base_end | integer | 17891 |
| ./entries/39/base_insns | integer | 44 |
| ./entries/39/target_insns | integer | 44 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string |  |
| ./entries/39/origin_version | string | 2.06 |
| ./entries/39/match | string | exact |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/40 | object | 17 |
| ./entries/40/name | string | INIerror |
| ./entries/40/start | integer | 24252 |
| ./entries/40/end | integer | 24334 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.07 |
| ./entries/40/method | string | exact |
| ./entries/40/quality | integer | 1 |
| ./entries/40/exact | boolean | true |
| ./entries/40/base_start | integer | 26504 |
| ./entries/40/base_end | integer | 26586 |
| ./entries/40/base_insns | integer | 31 |
| ./entries/40/target_insns | integer | 31 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string |  |
| ./entries/40/origin_version | string | 2.06 |
| ./entries/40/match | string | exact |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/41 | object | 17 |
| ./entries/41/name | string | INIeof |
| ./entries/41/start | integer | 24336 |
| ./entries/41/end | integer | 24365 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.07 |
| ./entries/41/method | string | exact |
| ./entries/41/quality | integer | 1 |
| ./entries/41/exact | boolean | true |
| ./entries/41/base_start | integer | 26588 |
| ./entries/41/base_end | integer | 26617 |
| ./entries/41/base_insns | integer | 12 |
| ./entries/41/target_insns | integer | 12 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string |  |
| ./entries/41/origin_version | string | 2.06 |
| ./entries/41/match | string | exact |
| ./entries/41/boundary_source | string | matched instruction window |
| ./entries/42 | object | 17 |
| ./entries/42/name | string | INIreadchar |
| ./entries/42/start | integer | 24368 |
| ./entries/42/end | integer | 24397 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.07 |
| ./entries/42/method | string | exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 26620 |
| ./entries/42/base_end | integer | 26649 |
| ./entries/42/base_insns | integer | 13 |
| ./entries/42/target_insns | integer | 13 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string |  |
| ./entries/42/origin_version | string | 2.06 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/43 | object | 17 |
| ./entries/43/name | string | INIreaditem |
| ./entries/43/start | integer | 24400 |
| ./entries/43/end | integer | 25556 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.07 |
| ./entries/43/method | string | fuzzy |
| ./entries/43/quality | number | 0.9726 |
| ./entries/43/exact | boolean | false |
| ./entries/43/base_start | integer | 26652 |
| ./entries/43/base_end | integer | 27792 |
| ./entries/43/base_insns | integer | 399 |
| ./entries/43/target_insns | integer | 405 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/43/origin_version | string | 2.06 |
| ./entries/43/match | string | fuzzy |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/44 | object | 17 |
| ./entries/44/name | string | INIreadint |
| ./entries/44/start | integer | 25560 |
| ./entries/44/end | integer | 25645 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.07 |
| ./entries/44/method | string | exact |
| ./entries/44/quality | integer | 1 |
| ./entries/44/exact | boolean | true |
| ./entries/44/base_start | integer | 27796 |
| ./entries/44/base_end | integer | 27881 |
| ./entries/44/base_insns | integer | 34 |
| ./entries/44/target_insns | integer | 34 |
| ./entries/44/export_name_of_target | null |  |
| ./entries/44/note | string |  |
| ./entries/44/origin_version | string | 2.06 |
| ./entries/44/match | string | exact |
| ./entries/44/boundary_source | string | matched instruction window |
| ./entries/45 | object | 17 |
| ./entries/45/name | string | INIgetdirec |
| ./entries/45/start | integer | 25648 |
| ./entries/45/end | integer | 25785 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.07 |
| ./entries/45/method | string | exact |
| ./entries/45/quality | integer | 1 |
| ./entries/45/exact | boolean | true |
| ./entries/45/base_start | integer | 27884 |
| ./entries/45/base_end | integer | 28021 |
| ./entries/45/base_insns | integer | 54 |
| ./entries/45/target_insns | integer | 54 |
| ./entries/45/export_name_of_target | null |  |
| ./entries/45/note | string |  |
| ./entries/45/origin_version | string | 2.06 |
| ./entries/45/match | string | exact |
| ./entries/45/boundary_source | string | matched instruction window |
| ./entries/46 | object | 17 |
| ./entries/46/name | string | RestartGame |
| ./entries/46/start | integer | 27488 |
| ./entries/46/end | integer | 27594 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.07 |
| ./entries/46/method | string | export-anchor-fuzzy |
| ./entries/46/quality | number | 0.5 |
| ./entries/46/exact | boolean | false |
| ./entries/46/base_start | integer | 29548 |
| ./entries/46/base_end | integer | 29584 |
| ./entries/46/base_insns | integer | 13 |
| ./entries/46/target_insns | integer | 35 |
| ./entries/46/export_name_of_target | string | RestartGame |
| ./entries/46/note | string | base export RestartGame -> target 0x6b60; end by next-prologue+last-ret |
| ./entries/46/origin_version | string | 2.07 |
| ./entries/46/match | string | fuzzy |
| ./entries/46/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/47 | object | 12 |
| ./entries/47/name | string | UpdatePalette |
| ./entries/47/start | integer | 27596 |
| ./entries/47/end | integer | 27622 |
| ./entries/47/kind | string | export-alias |
| ./entries/47/source_version | string | 2.20 |
| ./entries/47/method | string | export-alias |
| ./entries/47/quality | integer | 1 |
| ./entries/47/exact | boolean | true |
| ./entries/47/note | string | script export name for transferred setpal |
| ./entries/47/origin_version | string | 2.20 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/48 | object | 17 |
| ./entries/48/name | string | setpal |
| ./entries/48/start | integer | 27596 |
| ./entries/48/end | integer | 27622 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.07 |
| ./entries/48/method | string | exact |
| ./entries/48/quality | integer | 1 |
| ./entries/48/exact | boolean | true |
| ./entries/48/base_start | integer | 29588 |
| ./entries/48/base_end | integer | 29614 |
| ./entries/48/base_insns | integer | 10 |
| ./entries/48/target_insns | integer | 10 |
| ./entries/48/export_name_of_target | null |  |
| ./entries/48/note | string |  |
| ./entries/48/origin_version | string | 2.06 |
| ./entries/48/match | string | exact |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/49 | object | 17 |
| ./entries/49/name | string | dj_timer_handler |
| ./entries/49/start | integer | 28032 |
| ./entries/49/end | integer | 28050 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.07 |
| ./entries/49/method | string | exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 29756 |
| ./entries/49/base_end | integer | 29774 |
| ./entries/49/base_insns | integer | 7 |
| ./entries/49/target_insns | integer | 7 |
| ./entries/49/export_name_of_target | null |  |
| ./entries/49/note | string |  |
| ./entries/49/origin_version | string | 2.06 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/50 | object | 17 |
| ./entries/50/name | string | set_game_speed |
| ./entries/50/start | integer | 28060 |
| ./entries/50/end | integer | 28130 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.07 |
| ./entries/50/method | string | exact |
| ./entries/50/quality | integer | 1 |
| ./entries/50/exact | boolean | true |
| ./entries/50/base_start | integer | 29784 |
| ./entries/50/base_end | integer | 29854 |
| ./entries/50/base_insns | integer | 25 |
| ./entries/50/target_insns | integer | 25 |
| ./entries/50/export_name_of_target | null |  |
| ./entries/50/note | string |  |
| ./entries/50/origin_version | string | 2.06 |
| ./entries/50/match | string | exact |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/51 | object | 17 |
| ./entries/51/name | string | write_screen |
| ./entries/51/start | integer | 28132 |
| ./entries/51/end | integer | 28166 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.07 |
| ./entries/51/method | string | exact |
| ./entries/51/quality | integer | 1 |
| ./entries/51/exact | boolean | true |
| ./entries/51/base_start | integer | 29856 |
| ./entries/51/base_end | integer | 29890 |
| ./entries/51/base_insns | integer | 13 |
| ./entries/51/target_insns | integer | 13 |
| ./entries/51/export_name_of_target | null |  |
| ./entries/51/note | string |  |
| ./entries/51/origin_version | string | 2.06 |
| ./entries/51/match | string | exact |
| ./entries/51/boundary_source | string | matched instruction window |
| ./entries/52 | object | 17 |
| ./entries/52/name | string | cremovemenu |
| ./entries/52/start | integer | 28168 |
| ./entries/52/end | integer | 28206 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.07 |
| ./entries/52/method | string | exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 29892 |
| ./entries/52/base_end | integer | 29930 |
| ./entries/52/base_insns | integer | 15 |
| ./entries/52/target_insns | integer | 15 |
| ./entries/52/export_name_of_target | null |  |
| ./entries/52/note | string |  |
| ./entries/52/origin_version | string | 2.06 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/53 | object | 17 |
| ./entries/53/name | string | setup_for_dialog |
| ./entries/53/start | integer | 28208 |
| ./entries/53/end | integer | 28247 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.07 |
| ./entries/53/method | string | exact |
| ./entries/53/quality | integer | 1 |
| ./entries/53/exact | boolean | true |
| ./entries/53/base_start | integer | 29932 |
| ./entries/53/base_end | integer | 29971 |
| ./entries/53/base_insns | integer | 13 |
| ./entries/53/target_insns | integer | 13 |
| ./entries/53/export_name_of_target | null |  |
| ./entries/53/note | string |  |
| ./entries/53/origin_version | string | 2.06 |
| ./entries/53/match | string | exact |
| ./entries/53/boundary_source | string | matched instruction window |
| ./entries/54 | object | 17 |
| ./entries/54/name | string | restore_after_dialog |
| ./entries/54/start | integer | 28248 |
| ./entries/54/end | integer | 28281 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.07 |
| ./entries/54/method | string | exact |
| ./entries/54/quality | integer | 1 |
| ./entries/54/exact | boolean | true |
| ./entries/54/base_start | integer | 29972 |
| ./entries/54/base_end | integer | 30005 |
| ./entries/54/base_insns | integer | 12 |
| ./entries/54/target_insns | integer | 12 |
| ./entries/54/export_name_of_target | null |  |
| ./entries/54/note | string |  |
| ./entries/54/origin_version | string | 2.06 |
| ./entries/54/match | string | exact |
| ./entries/54/boundary_source | string | matched instruction window |
| ./entries/55 | object | 12 |
| ./entries/55/name | string | RestoreGameSlot |
| ./entries/55/start | integer | 28284 |
| ./entries/55/end | integer | 28327 |
| ./entries/55/kind | string | export-boundary |
| ./entries/55/source_version | string | 2.20 |
| ./entries/55/method | string | export-boundary |
| ./entries/55/quality | null |  |
| ./entries/55/exact | null |  |
| ./entries/55/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/55/origin_version | string | 2.20 |
| ./entries/55/match | string | export |
| ./entries/55/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/56 | object | 12 |
| ./entries/56/name | string | GetSaveSlotDescription |
| ./entries/56/start | integer | 28344 |
| ./entries/56/end | integer | 28401 |
| ./entries/56/kind | string | export-boundary |
| ./entries/56/source_version | string | 2.20 |
| ./entries/56/method | string | export-boundary |
| ./entries/56/quality | null |  |
| ./entries/56/exact | null |  |
| ./entries/56/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/56/origin_version | string | 2.20 |
| ./entries/56/match | string | export |
| ./entries/56/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/57 | object | 17 |
| ./entries/57/name | string | RestoreGameDialog |
| ./entries/57/start | integer | 28436 |
| ./entries/57/end | integer | 28554 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.07 |
| ./entries/57/method | string | export-anchor-fuzzy |
| ./entries/57/quality | number | 0.7879 |
| ./entries/57/exact | boolean | false |
| ./entries/57/base_start | integer | 30044 |
| ./entries/57/base_end | integer | 30135 |
| ./entries/57/base_insns | integer | 30 |
| ./entries/57/target_insns | integer | 36 |
| ./entries/57/export_name_of_target | string | RestoreGameDialog |
| ./entries/57/note | string | base export RestoreGameDialog -> target 0x6f14; end by next-prologue+last-ret |
| ./entries/57/origin_version | string | 2.07 |
| ./entries/57/match | string | fuzzy |
| ./entries/57/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/58 | object | 17 |
| ./entries/58/name | string | restore_game_dialog |
| ./entries/58/start | integer | 28436 |
| ./entries/58/end | integer | 28554 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.07 |
| ./entries/58/method | string | export-anchor-fuzzy |
| ./entries/58/quality | number | 0.7879 |
| ./entries/58/exact | boolean | false |
| ./entries/58/base_start | integer | 30044 |
| ./entries/58/base_end | integer | 30135 |
| ./entries/58/base_insns | integer | 30 |
| ./entries/58/target_insns | integer | 36 |
| ./entries/58/export_name_of_target | string | RestoreGameDialog |
| ./entries/58/note | string | base export RestoreGameDialog -> target 0x6f14; end by next-prologue+last-ret |
| ./entries/58/origin_version | string | 2.06 |
| ./entries/58/match | string | fuzzy |
| ./entries/58/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/59 | object | 17 |
| ./entries/59/name | string | SaveGameDialog |
| ./entries/59/start | integer | 28556 |
| ./entries/59/end | integer | 28606 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.07 |
| ./entries/59/method | string | export-anchor-exact |
| ./entries/59/quality | integer | 1 |
| ./entries/59/exact | boolean | true |
| ./entries/59/base_start | integer | 30136 |
| ./entries/59/base_end | integer | 30186 |
| ./entries/59/base_insns | integer | 17 |
| ./entries/59/target_insns | integer | 17 |
| ./entries/59/export_name_of_target | string | SaveGameDialog |
| ./entries/59/note | string | base export SaveGameDialog -> target 0x6f8c; end by next-prologue+last-ret |
| ./entries/59/origin_version | string | 2.07 |
| ./entries/59/match | string | exact |
| ./entries/59/boundary_source | string | matched instruction window |
| ./entries/60 | object | 17 |
| ./entries/60/name | string | save_game_dialog |
| ./entries/60/start | integer | 28556 |
| ./entries/60/end | integer | 28606 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.07 |
| ./entries/60/method | string | export-anchor-exact |
| ./entries/60/quality | integer | 1 |
| ./entries/60/exact | boolean | true |
| ./entries/60/base_start | integer | 30136 |
| ./entries/60/base_end | integer | 30186 |
| ./entries/60/base_insns | integer | 17 |
| ./entries/60/target_insns | integer | 17 |
| ./entries/60/export_name_of_target | string | SaveGameDialog |
| ./entries/60/note | string | base export SaveGameDialog -> target 0x6f8c; end by next-prologue+last-ret |
| ./entries/60/origin_version | string | 2.06 |
| ./entries/60/match | string | exact |
| ./entries/60/boundary_source | string | matched instruction window |
| ./entries/61 | object | 21 |
| ./entries/61/name | string | CallGlobalScript_body |
| ./entries/61/start | integer | 30212 |
| ./entries/61/end | integer | 30297 |
| ./entries/61/kind | string | hidden-body |
| ./entries/61/source_version | string | 2.20 |
| ./entries/61/method | string | hidden-body audit |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | null |  |
| ./entries/61/target_insns | integer | 34 |
| ./entries/61/wrapper | string | CallGlobalScript |
| ./entries/61/wrapper_names | array | 1 |
| ./entries/61/wrapper_names/0 | string | CallGlobalScript |
| ./entries/61/wrapper_ranges | array | 1 |
| ./entries/61/wrapper_ranges/0 | string | 101996-102072 |
| ./entries/61/callee_address | integer | 30212 |
| ./entries/61/instruction_count | integer | 35 |
| ./entries/61/instruction_count_norm | integer | 34 |
| ./entries/61/export_name_of_target | null |  |
| ./entries/61/note | string | internal callee body of wrapper CallGlobalScript (101996-102072); callee address 30212 (0x7604); 35 instructions (34 normalised); no COFF export - the wrapper is the export |
| ./entries/61/origin_version | string | 2.20 |
| ./entries/61/match | string | hidden-body |
| ./entries/61/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/61/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/62 | object | 17 |
| ./entries/62/name | string | remove_screen_overlay |
| ./entries/62/start | integer | 30392 |
| ./entries/62/end | integer | 30759 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.07 |
| ./entries/62/method | string | exact |
| ./entries/62/quality | integer | 1 |
| ./entries/62/exact | boolean | true |
| ./entries/62/base_start | integer | 30988 |
| ./entries/62/base_end | integer | 31355 |
| ./entries/62/base_insns | integer | 111 |
| ./entries/62/target_insns | integer | 111 |
| ./entries/62/export_name_of_target | null |  |
| ./entries/62/note | string |  |
| ./entries/62/origin_version | string | 2.06 |
| ./entries/62/match | string | exact |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/63 | object | 21 |
| ./entries/63/name | string | RemoveOverlay_body |
| ./entries/63/start | integer | 30760 |
| ./entries/63/end | integer | 30845 |
| ./entries/63/kind | string | hidden-body |
| ./entries/63/source_version | string | 2.20 |
| ./entries/63/method | string | hidden-body audit |
| ./entries/63/quality | integer | 1 |
| ./entries/63/exact | null |  |
| ./entries/63/target_insns | integer | 29 |
| ./entries/63/wrapper | string | RemoveOverlay |
| ./entries/63/wrapper_names | array | 2 |
| ./entries/63/wrapper_names/0 | string | MoveOverlay |
| ./entries/63/wrapper_names/1 | string | RemoveOverlay |
| ./entries/63/wrapper_ranges | array | 2 |
| ./entries/63/wrapper_ranges/0 | string | 71216-71263 |
| ./entries/63/wrapper_ranges/1 | string | 71968-72095 |
| ./entries/63/callee_address | integer | 30760 |
| ./entries/63/instruction_count | integer | 30 |
| ./entries/63/instruction_count_norm | integer | 29 |
| ./entries/63/export_name_of_target | null |  |
| ./entries/63/note | string | internal callee body of wrapper RemoveOverlay (71216-71263, 71968-72095); callee address 30760 (0x7828); 30 instructions (29 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: MoveOverlay, RemoveOverlay |
| ./entries/63/origin_version | string | 2.20 |
| ./entries/63/match | string | hidden-body |
| ./entries/63/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/63/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/64 | object | 21 |
| ./entries/64/name | string | CaptureScreen_body_78a0 |
| ./entries/64/start | integer | 30880 |
| ./entries/64/end | integer | 31173 |
| ./entries/64/kind | string | hidden-body |
| ./entries/64/source_version | string | 2.20 |
| ./entries/64/method | string | hidden-body audit |
| ./entries/64/quality | integer | 1 |
| ./entries/64/exact | null |  |
| ./entries/64/target_insns | integer | 80 |
| ./entries/64/wrapper | string | CaptureScreen |
| ./entries/64/wrapper_names | array | 1 |
| ./entries/64/wrapper_names/0 | string | CaptureScreen |
| ./entries/64/wrapper_ranges | array | 1 |
| ./entries/64/wrapper_ranges/0 | string | 78452-78541 |
| ./entries/64/callee_address | integer | 30880 |
| ./entries/64/instruction_count | integer | 81 |
| ./entries/64/instruction_count_norm | integer | 80 |
| ./entries/64/export_name_of_target | null |  |
| ./entries/64/note | string | internal callee body of wrapper CaptureScreen (78452-78541); callee address 30880 (0x78a0); 81 instructions (80 normalised); no COFF export - the wrapper is the export |
| ./entries/64/origin_version | string | 2.20 |
| ./entries/64/match | string | hidden-body |
| ./entries/64/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/64/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/65 | object | 17 |
| ./entries/65/name | string | my_fade_from_range |
| ./entries/65/start | integer | 31176 |
| ./entries/65/end | integer | 31457 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.07 |
| ./entries/65/method | string | exact |
| ./entries/65/quality | integer | 1 |
| ./entries/65/exact | boolean | true |
| ./entries/65/base_start | integer | 31624 |
| ./entries/65/base_end | integer | 31905 |
| ./entries/65/base_insns | integer | 81 |
| ./entries/65/target_insns | integer | 81 |
| ./entries/65/export_name_of_target | null |  |
| ./entries/65/note | string |  |
| ./entries/65/origin_version | string | 2.06 |
| ./entries/65/match | string | exact |
| ./entries/65/boundary_source | string | matched instruction window |
| ./entries/66 | object | 17 |
| ./entries/66/name | string | my_fade_out |
| ./entries/66/start | integer | 31460 |
| ./entries/66/end | integer | 31517 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.07 |
| ./entries/66/method | string | exact |
| ./entries/66/quality | integer | 1 |
| ./entries/66/exact | boolean | true |
| ./entries/66/base_start | integer | 31908 |
| ./entries/66/base_end | integer | 31965 |
| ./entries/66/base_insns | integer | 20 |
| ./entries/66/target_insns | integer | 20 |
| ./entries/66/export_name_of_target | null |  |
| ./entries/66/note | string |  |
| ./entries/66/origin_version | string | 2.06 |
| ./entries/66/match | string | exact |
| ./entries/66/boundary_source | string | matched instruction window |
| ./entries/67 | object | 17 |
| ./entries/67/name | string | FadeOut |
| ./entries/67/start | integer | 31520 |
| ./entries/67/end | integer | 32067 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.07 |
| ./entries/67/method | string | export-anchor-fuzzy |
| ./entries/67/quality | number | 0.1087 |
| ./entries/67/exact | boolean | false |
| ./entries/67/base_start | integer | 31968 |
| ./entries/67/base_end | integer | 31991 |
| ./entries/67/base_insns | integer | 10 |
| ./entries/67/target_insns | integer | 174 |
| ./entries/67/export_name_of_target | string | FadeOut |
| ./entries/67/note | string | base export FadeOut -> target 0x7b20; end by next-prologue+last-ret |
| ./entries/67/origin_version | string | 2.06 |
| ./entries/67/match | string | fuzzy |
| ./entries/67/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/68 | object | 21 |
| ./entries/68/name | string | FadeIn_body |
| ./entries/68/start | integer | 32068 |
| ./entries/68/end | integer | 32125 |
| ./entries/68/kind | string | hidden-body |
| ./entries/68/source_version | string | 2.20 |
| ./entries/68/method | string | hidden-body audit |
| ./entries/68/quality | integer | 1 |
| ./entries/68/exact | null |  |
| ./entries/68/target_insns | integer | 21 |
| ./entries/68/wrapper | string | FadeIn |
| ./entries/68/wrapper_names | array | 1 |
| ./entries/68/wrapper_names/0 | string | FadeIn |
| ./entries/68/wrapper_ranges | array | 1 |
| ./entries/68/wrapper_ranges/0 | string | 103176-103197 |
| ./entries/68/callee_address | integer | 32068 |
| ./entries/68/instruction_count | integer | 21 |
| ./entries/68/instruction_count_norm | integer | 21 |
| ./entries/68/export_name_of_target | null |  |
| ./entries/68/note | string | internal callee body of wrapper FadeIn (103176-103197); callee address 32068 (0x7d44); 21 instructions (21 normalised); no COFF export - the wrapper is the export |
| ./entries/68/origin_version | string | 2.20 |
| ./entries/68/match | string | hidden-body |
| ./entries/68/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/68/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/69 | object | 17 |
| ./entries/69/name | string | fix_bitmap_size |
| ./entries/69/start | integer | 32128 |
| ./entries/69/end | integer | 32353 |
| ./entries/69/kind | string | transferred |
| ./entries/69/source_version | string | 2.07 |
| ./entries/69/method | string | fuzzy |
| ./entries/69/quality | number | 0.8852 |
| ./entries/69/exact | boolean | false |
| ./entries/69/base_start | integer | 32028 |
| ./entries/69/base_end | integer | 32277 |
| ./entries/69/base_insns | integer | 95 |
| ./entries/69/target_insns | integer | 88 |
| ./entries/69/export_name_of_target | null |  |
| ./entries/69/note | string | best similarity over ret-bounded windows at function starts (margin 0.6431) |
| ./entries/69/origin_version | string | 2.06 |
| ./entries/69/match | string | fuzzy |
| ./entries/69/boundary_source | string | matched instruction window |
| ./entries/70 | object | 21 |
| ./entries/70/name | string | new_room_body_7e64 |
| ./entries/70/start | integer | 32356 |
| ./entries/70/end | integer | 32860 |
| ./entries/70/kind | string | hidden-body |
| ./entries/70/source_version | string | 2.20 |
| ./entries/70/method | string | hidden-body audit |
| ./entries/70/quality | integer | 1 |
| ./entries/70/exact | null |  |
| ./entries/70/target_insns | integer | 132 |
| ./entries/70/wrapper | string | new_room |
| ./entries/70/wrapper_names | array | 1 |
| ./entries/70/wrapper_names/0 | string | new_room |
| ./entries/70/wrapper_ranges | array | 1 |
| ./entries/70/wrapper_ranges/0 | string | 38940-38975 |
| ./entries/70/callee_address | integer | 32356 |
| ./entries/70/instruction_count | integer | 135 |
| ./entries/70/instruction_count_norm | integer | 132 |
| ./entries/70/export_name_of_target | null |  |
| ./entries/70/note | string | internal callee body of wrapper new_room (38940-38975); callee address 32356 (0x7e64); 135 instructions (132 normalised); no COFF export - the wrapper is the export |
| ./entries/70/origin_version | string | 2.20 |
| ./entries/70/match | string | hidden-body |
| ./entries/70/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/70/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/71 | object | 21 |
| ./entries/71/name | string | RemoveWalkableArea_body |
| ./entries/71/start | integer | 32864 |
| ./entries/71/end | integer | 33045 |
| ./entries/71/kind | string | hidden-body |
| ./entries/71/source_version | string | 2.20 |
| ./entries/71/method | string | hidden-body audit |
| ./entries/71/quality | integer | 1 |
| ./entries/71/exact | null |  |
| ./entries/71/target_insns | integer | 63 |
| ./entries/71/wrapper | string | RemoveWalkableArea |
| ./entries/71/wrapper_names | array | 2 |
| ./entries/71/wrapper_names/0 | string | RemoveWalkableArea |
| ./entries/71/wrapper_names/1 | string | RestoreWalkableArea |
| ./entries/71/wrapper_ranges | array | 2 |
| ./entries/71/wrapper_ranges/0 | string | 95176-95240 |
| ./entries/71/wrapper_ranges/1 | string | 95304-95368 |
| ./entries/71/callee_address | integer | 32864 |
| ./entries/71/instruction_count | integer | 63 |
| ./entries/71/instruction_count_norm | integer | 63 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string | internal callee body of wrapper RemoveWalkableArea (95176-95240, 95304-95368); callee address 32864 (0x8060); 63 instructions (63 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: RemoveWalkableArea, RestoreWalkableArea |
| ./entries/71/origin_version | string | 2.20 |
| ./entries/71/match | string | hidden-body |
| ./entries/71/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/71/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/72 | object | 21 |
| ./entries/72/name | string | new_room_body_8158 |
| ./entries/72/start | integer | 33112 |
| ./entries/72/end | integer | 38893 |
| ./entries/72/kind | string | hidden-body |
| ./entries/72/source_version | string | 2.20 |
| ./entries/72/method | string | hidden-body audit |
| ./entries/72/quality | integer | 1 |
| ./entries/72/exact | null |  |
| ./entries/72/target_insns | integer | 1601 |
| ./entries/72/wrapper | string | new_room |
| ./entries/72/wrapper_names | array | 1 |
| ./entries/72/wrapper_names/0 | string | new_room |
| ./entries/72/wrapper_ranges | array | 1 |
| ./entries/72/wrapper_ranges/0 | string | 38940-38975 |
| ./entries/72/callee_address | integer | 33112 |
| ./entries/72/instruction_count | integer | 1621 |
| ./entries/72/instruction_count_norm | integer | 1601 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string | internal callee body of wrapper new_room (38940-38975); callee address 33112 (0x8158); 1621 instructions (1601 normalised); no COFF export - the wrapper is the export |
| ./entries/72/origin_version | string | 2.20 |
| ./entries/72/match | string | hidden-body |
| ./entries/72/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/72/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/73 | object | 21 |
| ./entries/73/name | string | new_room_body_97f4 |
| ./entries/73/start | integer | 38900 |
| ./entries/73/end | integer | 38939 |
| ./entries/73/kind | string | hidden-body |
| ./entries/73/source_version | string | 2.20 |
| ./entries/73/method | string | hidden-body audit |
| ./entries/73/quality | integer | 1 |
| ./entries/73/exact | null |  |
| ./entries/73/target_insns | integer | 13 |
| ./entries/73/wrapper | string | new_room |
| ./entries/73/wrapper_names | array | 1 |
| ./entries/73/wrapper_names/0 | string | new_room |
| ./entries/73/wrapper_ranges | array | 1 |
| ./entries/73/wrapper_ranges/0 | string | 38940-38975 |
| ./entries/73/callee_address | integer | 38900 |
| ./entries/73/instruction_count | integer | 13 |
| ./entries/73/instruction_count_norm | integer | 13 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string | internal callee body of wrapper new_room (38940-38975); callee address 38900 (0x97f4); 13 instructions (13 normalised); no COFF export - the wrapper is the export |
| ./entries/73/origin_version | string | 2.20 |
| ./entries/73/match | string | hidden-body |
| ./entries/73/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/73/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/74 | object | 17 |
| ./entries/74/name | string | new_room |
| ./entries/74/start | integer | 38940 |
| ./entries/74/end | integer | 38975 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.07 |
| ./entries/74/method | string | fuzzy |
| ./entries/74/quality | number | 0.88 |
| ./entries/74/exact | boolean | false |
| ./entries/74/base_start | integer | 37780 |
| ./entries/74/base_end | integer | 37805 |
| ./entries/74/base_insns | integer | 11 |
| ./entries/74/target_insns | integer | 14 |
| ./entries/74/export_name_of_target | null |  |
| ./entries/74/note | string | best similarity over ret-bounded windows at function starts (margin 0.38) |
| ./entries/74/origin_version | string | 2.06 |
| ./entries/74/match | string | fuzzy |
| ./entries/74/boundary_source | string | matched instruction window |
| ./entries/75 | object | 17 |
| ./entries/75/name | string | main_loop_until |
| ./entries/75/start | integer | 38976 |
| ./entries/75/end | integer | 39017 |
| ./entries/75/kind | string | transferred |
| ./entries/75/source_version | string | 2.07 |
| ./entries/75/method | string | exact |
| ./entries/75/quality | integer | 1 |
| ./entries/75/exact | boolean | true |
| ./entries/75/base_start | integer | 37808 |
| ./entries/75/base_end | integer | 37849 |
| ./entries/75/base_insns | integer | 14 |
| ./entries/75/target_insns | integer | 14 |
| ./entries/75/export_name_of_target | null |  |
| ./entries/75/note | string |  |
| ./entries/75/origin_version | string | 2.06 |
| ./entries/75/match | string | exact |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/76 | object | 17 |
| ./entries/76/name | string | run_animation |
| ./entries/76/start | integer | 40124 |
| ./entries/76/end | integer | 40261 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.07 |
| ./entries/76/method | string | exact |
| ./entries/76/quality | integer | 1 |
| ./entries/76/exact | boolean | true |
| ./entries/76/base_start | integer | 38984 |
| ./entries/76/base_end | integer | 39121 |
| ./entries/76/base_insns | integer | 44 |
| ./entries/76/target_insns | integer | 44 |
| ./entries/76/export_name_of_target | null |  |
| ./entries/76/note | string |  |
| ./entries/76/origin_version | string | 2.06 |
| ./entries/76/match | string | exact |
| ./entries/76/boundary_source | string | matched instruction window |
| ./entries/77 | object | 17 |
| ./entries/77/name | string | setevent |
| ./entries/77/start | integer | 40288 |
| ./entries/77/end | integer | 40482 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.07 |
| ./entries/77/method | string | fuzzy |
| ./entries/77/quality | number | 0.9804 |
| ./entries/77/exact | boolean | false |
| ./entries/77/base_start | integer | 39148 |
| ./entries/77/base_end | integer | 39342 |
| ./entries/77/base_insns | integer | 50 |
| ./entries/77/target_insns | integer | 52 |
| ./entries/77/export_name_of_target | null |  |
| ./entries/77/note | string | best similarity over ret-bounded windows at function starts (margin 0.8004) |
| ./entries/77/origin_version | string | 2.06 |
| ./entries/77/match | string | fuzzy |
| ./entries/77/boundary_source | string | matched instruction window |
| ./entries/78 | object | 21 |
| ./entries/78/name | string | processallevents_body |
| ./entries/78/start | integer | 40644 |
| ./entries/78/end | integer | 41943 |
| ./entries/78/kind | string | hidden-body |
| ./entries/78/source_version | string | 2.20 |
| ./entries/78/method | string | hidden-body audit |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | null |  |
| ./entries/78/target_insns | integer | 370 |
| ./entries/78/wrapper | string | processallevents |
| ./entries/78/wrapper_names | array | 1 |
| ./entries/78/wrapper_names/0 | string | processallevents |
| ./entries/78/wrapper_ranges | array | 1 |
| ./entries/78/wrapper_ranges/0 | string | 41944-42047 |
| ./entries/78/callee_address | integer | 40644 |
| ./entries/78/instruction_count | integer | 374 |
| ./entries/78/instruction_count_norm | integer | 370 |
| ./entries/78/export_name_of_target | null |  |
| ./entries/78/note | string | internal callee body of wrapper processallevents (41944-42047); callee address 40644 (0x9ec4); 374 instructions (370 normalised); no COFF export - the wrapper is the export |
| ./entries/78/origin_version | string | 2.20 |
| ./entries/78/match | string | hidden-body |
| ./entries/78/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/78/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/79 | object | 17 |
| ./entries/79/name | string | processallevents |
| ./entries/79/start | integer | 41944 |
| ./entries/79/end | integer | 42047 |
| ./entries/79/kind | string | transferred |
| ./entries/79/source_version | string | 2.07 |
| ./entries/79/method | string | exact |
| ./entries/79/quality | integer | 1 |
| ./entries/79/exact | boolean | true |
| ./entries/79/base_start | integer | 39900 |
| ./entries/79/base_end | integer | 40003 |
| ./entries/79/base_insns | integer | 34 |
| ./entries/79/target_insns | integer | 34 |
| ./entries/79/export_name_of_target | null |  |
| ./entries/79/note | string |  |
| ./entries/79/origin_version | string | 2.06 |
| ./entries/79/match | string | exact |
| ./entries/79/boundary_source | string | matched instruction window |
| ./entries/80 | object | 21 |
| ./entries/80/name | string | SetCursorMode_body |
| ./entries/80/start | integer | 42084 |
| ./entries/80/end | integer | 42291 |
| ./entries/80/kind | string | hidden-body |
| ./entries/80/source_version | string | 2.20 |
| ./entries/80/method | string | hidden-body audit |
| ./entries/80/quality | integer | 1 |
| ./entries/80/exact | null |  |
| ./entries/80/target_insns | integer | 57 |
| ./entries/80/wrapper | string | SetCursorMode |
| ./entries/80/wrapper_names | array | 3 |
| ./entries/80/wrapper_names/0 | string | SetCursorMode |
| ./entries/80/wrapper_names/1 | string | SetInvItemPic |
| ./entries/80/wrapper_names/2 | string | set_cursor_mode |
| ./entries/80/wrapper_ranges | array | 2 |
| ./entries/80/wrapper_ranges/0 | string | 42612-42727 |
| ./entries/80/wrapper_ranges/1 | string | 42780-42900 |
| ./entries/80/callee_address | integer | 42084 |
| ./entries/80/instruction_count | integer | 57 |
| ./entries/80/instruction_count_norm | integer | 57 |
| ./entries/80/export_name_of_target | null |  |
| ./entries/80/note | string | internal callee body of wrapper SetCursorMode (42612-42727, 42780-42900); callee address 42084 (0xa464); 57 instructions (57 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: SetCursorMode, SetInvItemPic, set_cursor_mode |
| ./entries/80/origin_version | string | 2.20 |
| ./entries/80/match | string | hidden-body |
| ./entries/80/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/80/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/81 | object | 17 |
| ./entries/81/name | string | SetMouseCursor |
| ./entries/81/start | integer | 42292 |
| ./entries/81/end | integer | 42443 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.07 |
| ./entries/81/method | string | export-anchor-exact |
| ./entries/81/quality | integer | 1 |
| ./entries/81/exact | boolean | true |
| ./entries/81/base_start | integer | 40004 |
| ./entries/81/base_end | integer | 40155 |
| ./entries/81/base_insns | integer | 38 |
| ./entries/81/target_insns | integer | 38 |
| ./entries/81/export_name_of_target | string | SetMouseCursor |
| ./entries/81/note | string | base export SetMouseCursor -> target 0xa534; end by next-prologue+last-ret |
| ./entries/81/origin_version | string | 2.07 |
| ./entries/81/match | string | exact |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/82 | object | 17 |
| ./entries/82/name | string | set_mouse_cursor |
| ./entries/82/start | integer | 42292 |
| ./entries/82/end | integer | 42443 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.07 |
| ./entries/82/method | string | export-anchor-exact |
| ./entries/82/quality | integer | 1 |
| ./entries/82/exact | boolean | true |
| ./entries/82/base_start | integer | 40004 |
| ./entries/82/base_end | integer | 40155 |
| ./entries/82/base_insns | integer | 38 |
| ./entries/82/target_insns | integer | 38 |
| ./entries/82/export_name_of_target | string | SetMouseCursor |
| ./entries/82/note | string | base export SetMouseCursor -> target 0xa534; end by next-prologue+last-ret |
| ./entries/82/origin_version | string | 2.06 |
| ./entries/82/match | string | exact |
| ./entries/82/boundary_source | string | matched instruction window |
| ./entries/83 | object | 17 |
| ./entries/83/name | string | SetDefaultCursor |
| ./entries/83/start | integer | 42444 |
| ./entries/83/end | integer | 42462 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.07 |
| ./entries/83/method | string | export-anchor-exact |
| ./entries/83/quality | integer | 1 |
| ./entries/83/exact | boolean | true |
| ./entries/83/base_start | integer | 40156 |
| ./entries/83/base_end | integer | 40174 |
| ./entries/83/base_insns | integer | 8 |
| ./entries/83/target_insns | integer | 8 |
| ./entries/83/export_name_of_target | string | SetDefaultCursor |
| ./entries/83/note | string | base export SetDefaultCursor -> target 0xa5cc; end by next-prologue+last-ret |
| ./entries/83/origin_version | string | 2.07 |
| ./entries/83/match | string | exact |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/84 | object | 17 |
| ./entries/84/name | string | set_default_cursor |
| ./entries/84/start | integer | 42444 |
| ./entries/84/end | integer | 42462 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.07 |
| ./entries/84/method | string | export-anchor-exact |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/base_start | integer | 40156 |
| ./entries/84/base_end | integer | 40174 |
| ./entries/84/base_insns | integer | 8 |
| ./entries/84/target_insns | integer | 8 |
| ./entries/84/export_name_of_target | string | SetDefaultCursor |
| ./entries/84/note | string | base export SetDefaultCursor -> target 0xa5cc; end by next-prologue+last-ret |
| ./entries/84/origin_version | string | 2.06 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/85 | object | 17 |
| ./entries/85/name | string | find_next_enabled_cursor |
| ./entries/85/start | integer | 42464 |
| ./entries/85/end | integer | 42609 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.07 |
| ./entries/85/method | string | exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 40176 |
| ./entries/85/base_end | integer | 40321 |
| ./entries/85/base_insns | integer | 49 |
| ./entries/85/target_insns | integer | 49 |
| ./entries/85/export_name_of_target | null |  |
| ./entries/85/note | string |  |
| ./entries/85/origin_version | string | 2.06 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/86 | object | 17 |
| ./entries/86/name | string | SetCursorMode |
| ./entries/86/start | integer | 42612 |
| ./entries/86/end | integer | 42727 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.07 |
| ./entries/86/method | string | export-anchor-fuzzy |
| ./entries/86/quality | number | 0.7458 |
| ./entries/86/exact | boolean | false |
| ./entries/86/base_start | integer | 40324 |
| ./entries/86/base_end | integer | 40390 |
| ./entries/86/base_insns | integer | 22 |
| ./entries/86/target_insns | integer | 37 |
| ./entries/86/export_name_of_target | string | SetCursorMode |
| ./entries/86/note | string | base export SetCursorMode -> target 0xa674; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.07 |
| ./entries/86/match | string | fuzzy |
| ./entries/86/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/87 | object | 17 |
| ./entries/87/name | string | set_cursor_mode |
| ./entries/87/start | integer | 42612 |
| ./entries/87/end | integer | 42727 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.07 |
| ./entries/87/method | string | export-anchor-fuzzy |
| ./entries/87/quality | number | 0.7458 |
| ./entries/87/exact | boolean | false |
| ./entries/87/base_start | integer | 40324 |
| ./entries/87/base_end | integer | 40390 |
| ./entries/87/base_insns | integer | 22 |
| ./entries/87/target_insns | integer | 37 |
| ./entries/87/export_name_of_target | string | SetCursorMode |
| ./entries/87/note | string | base export SetCursorMode -> target 0xa674; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.06 |
| ./entries/87/match | string | fuzzy |
| ./entries/87/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/88 | object | 12 |
| ./entries/88/name | string | SetInvItemPic |
| ./entries/88/start | integer | 42780 |
| ./entries/88/end | integer | 42900 |
| ./entries/88/kind | string | export-boundary |
| ./entries/88/source_version | string | 2.20 |
| ./entries/88/method | string | export-boundary |
| ./entries/88/quality | null |  |
| ./entries/88/exact | null |  |
| ./entries/88/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.20 |
| ./entries/88/match | string | export |
| ./entries/88/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/89 | object | 17 |
| ./entries/89/name | string | EnableCursorMode |
| ./entries/89/start | integer | 42904 |
| ./entries/89/end | integer | 43246 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.07 |
| ./entries/89/method | string | export-anchor-exact |
| ./entries/89/quality | integer | 1 |
| ./entries/89/exact | boolean | true |
| ./entries/89/base_start | integer | 40392 |
| ./entries/89/base_end | integer | 40734 |
| ./entries/89/base_insns | integer | 104 |
| ./entries/89/target_insns | integer | 104 |
| ./entries/89/export_name_of_target | string | EnableCursorMode |
| ./entries/89/note | string | base export EnableCursorMode -> target 0xa798; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.07 |
| ./entries/89/match | string | exact |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/90 | object | 17 |
| ./entries/90/name | string | enable_cursor_mode |
| ./entries/90/start | integer | 42904 |
| ./entries/90/end | integer | 43246 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.07 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 40392 |
| ./entries/90/base_end | integer | 40734 |
| ./entries/90/base_insns | integer | 104 |
| ./entries/90/target_insns | integer | 104 |
| ./entries/90/export_name_of_target | string | EnableCursorMode |
| ./entries/90/note | string | base export EnableCursorMode -> target 0xa798; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.06 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/91 | object | 17 |
| ./entries/91/name | string | DisableCursorMode |
| ./entries/91/start | integer | 43248 |
| ./entries/91/end | integer | 43612 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.07 |
| ./entries/91/method | string | export-anchor-exact |
| ./entries/91/quality | integer | 1 |
| ./entries/91/exact | boolean | true |
| ./entries/91/base_start | integer | 40736 |
| ./entries/91/base_end | integer | 41100 |
| ./entries/91/base_insns | integer | 111 |
| ./entries/91/target_insns | integer | 111 |
| ./entries/91/export_name_of_target | string | DisableCursorMode |
| ./entries/91/note | string | base export DisableCursorMode -> target 0xa8f0; end by next-prologue+last-ret |
| ./entries/91/origin_version | string | 2.07 |
| ./entries/91/match | string | exact |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/92 | object | 17 |
| ./entries/92/name | string | disable_cursor_mode |
| ./entries/92/start | integer | 43248 |
| ./entries/92/end | integer | 43612 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.07 |
| ./entries/92/method | string | export-anchor-exact |
| ./entries/92/quality | integer | 1 |
| ./entries/92/exact | boolean | true |
| ./entries/92/base_start | integer | 40736 |
| ./entries/92/base_end | integer | 41100 |
| ./entries/92/base_insns | integer | 111 |
| ./entries/92/target_insns | integer | 111 |
| ./entries/92/export_name_of_target | string | DisableCursorMode |
| ./entries/92/note | string | base export DisableCursorMode -> target 0xa8f0; end by next-prologue+last-ret |
| ./entries/92/origin_version | string | 2.06 |
| ./entries/92/match | string | exact |
| ./entries/92/boundary_source | string | matched instruction window |
| ./entries/93 | object | 17 |
| ./entries/93/name | string | offset_over_inv |
| ./entries/93/start | integer | 44152 |
| ./entries/93/end | integer | 44362 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.07 |
| ./entries/93/method | string | fuzzy |
| ./entries/93/quality | number | 0.9855 |
| ./entries/93/exact | boolean | false |
| ./entries/93/base_start | integer | 41468 |
| ./entries/93/base_end | integer | 41678 |
| ./entries/93/base_insns | integer | 69 |
| ./entries/93/target_insns | integer | 69 |
| ./entries/93/export_name_of_target | null |  |
| ./entries/93/note | string | best similarity over ret-bounded windows at function starts (margin 0.806) |
| ./entries/93/origin_version | string | 2.06 |
| ./entries/93/match | string | fuzzy |
| ./entries/93/boundary_source | string | matched instruction window |
| ./entries/94 | object | 17 |
| ./entries/94/name | string | run_event_block_inv |
| ./entries/94/start | integer | 44376 |
| ./entries/94/end | integer | 44482 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.07 |
| ./entries/94/method | string | exact |
| ./entries/94/quality | integer | 1 |
| ./entries/94/exact | boolean | true |
| ./entries/94/base_start | integer | 41692 |
| ./entries/94/base_end | integer | 41798 |
| ./entries/94/base_insns | integer | 34 |
| ./entries/94/target_insns | integer | 34 |
| ./entries/94/export_name_of_target | null |  |
| ./entries/94/note | string |  |
| ./entries/94/origin_version | string | 2.06 |
| ./entries/94/match | string | exact |
| ./entries/94/boundary_source | string | matched instruction window |
| ./entries/95 | object | 12 |
| ./entries/95/name | string | SetActiveInventory |
| ./entries/95/start | integer | 44592 |
| ./entries/95/end | integer | 44751 |
| ./entries/95/kind | string | export-boundary |
| ./entries/95/source_version | string | 2.20 |
| ./entries/95/method | string | export-boundary |
| ./entries/95/quality | null |  |
| ./entries/95/exact | null |  |
| ./entries/95/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/95/origin_version | string | 2.20 |
| ./entries/95/match | string | export |
| ./entries/95/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/96 | object | 17 |
| ./entries/96/name | string | update_invorder |
| ./entries/96/start | integer | 54376 |
| ./entries/96/end | integer | 54485 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.07 |
| ./entries/96/method | string | fuzzy |
| ./entries/96/quality | number | 0.9643 |
| ./entries/96/exact | boolean | false |
| ./entries/96/base_start | integer | 47808 |
| ./entries/96/base_end | integer | 47917 |
| ./entries/96/base_insns | integer | 28 |
| ./entries/96/target_insns | integer | 28 |
| ./entries/96/export_name_of_target | null |  |
| ./entries/96/note | string | best similarity over ret-bounded windows at function starts (margin 0.6858) |
| ./entries/96/origin_version | string | 2.06 |
| ./entries/96/match | string | fuzzy |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/97 | object | 17 |
| ./entries/97/name | string | clear_sprite_list |
| ./entries/97/start | integer | 55348 |
| ./entries/97/end | integer | 55362 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.07 |
| ./entries/97/method | string | exact-monotonic |
| ./entries/97/quality | integer | 1 |
| ./entries/97/exact | boolean | true |
| ./entries/97/base_start | integer | 48540 |
| ./entries/97/base_end | integer | 48554 |
| ./entries/97/base_insns | integer | 5 |
| ./entries/97/target_insns | integer | 5 |
| ./entries/97/export_name_of_target | null |  |
| ./entries/97/note | string | unique inside neighbour bounds |
| ./entries/97/origin_version | string | 2.06 |
| ./entries/97/match | string | exact |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/98 | object | 17 |
| ./entries/98/name | string | atexit_handler |
| ./entries/98/start | integer | 63844 |
| ./entries/98/end | integer | 63894 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.07 |
| ./entries/98/method | string | exact |
| ./entries/98/quality | integer | 1 |
| ./entries/98/exact | boolean | true |
| ./entries/98/base_start | integer | 54484 |
| ./entries/98/base_end | integer | 54534 |
| ./entries/98/base_insns | integer | 15 |
| ./entries/98/target_insns | integer | 15 |
| ./entries/98/export_name_of_target | null |  |
| ./entries/98/note | string |  |
| ./entries/98/origin_version | string | 2.06 |
| ./entries/98/match | string | exact |
| ./entries/98/boundary_source | string | matched instruction window |
| ./entries/99 | object | 21 |
| ./entries/99/name | string | RestartGame_body_fb30 |
| ./entries/99/start | integer | 64304 |
| ./entries/99/end | integer | 64931 |
| ./entries/99/kind | string | hidden-body |
| ./entries/99/source_version | string | 2.20 |
| ./entries/99/method | string | hidden-body audit |
| ./entries/99/quality | integer | 1 |
| ./entries/99/exact | null |  |
| ./entries/99/target_insns | integer | 167 |
| ./entries/99/wrapper | string | RestartGame |
| ./entries/99/wrapper_names | array | 42 |
| ./entries/99/wrapper_names/0 | string | AddInventory |
| ./entries/99/wrapper_names/1 | string | DisableHotspot |
| ./entries/99/wrapper_names/2 | string | DisplaySpeech |
| ./entries/99/wrapper_names/3 | string | EnableHotspot |
| ./entries/99/wrapper_names/4 | string | EndCapture |
| ./entries/99/wrapper_names/5 | string | FileClose |
| ./entries/99/wrapper_names/6 | string | FileRead |
| ./entries/99/wrapper_names/7 | string | FileReadInt |
| ./entries/99/wrapper_names/8 | string | FlipScreen |
| ./entries/99/wrapper_names/9 | string | GetGlobalInt |
| ./entries/99/wrapper_names/10 | string | GetInvName |
| ./entries/99/wrapper_names/11 | string | GetObjectX |
| ./entries/99/wrapper_names/12 | string | GetObjectY |
| ./entries/99/wrapper_names/13 | string | IsObjectAnimating |
| ./entries/99/wrapper_names/14 | string | MoveOverlay |
| ./entries/99/wrapper_names/15 | string | ObjectOff |
| ./entries/99/wrapper_names/16 | string | ObjectOn |
| ./entries/99/wrapper_names/17 | string | QuitGame |
| ./entries/99/wrapper_names/18 | string | RemoveOverlay |
| ./entries/99/wrapper_names/19 | string | RemoveWalkableArea |
| ./entries/99/wrapper_names/20 | string | RestartGame |
| ./entries/99/wrapper_names/21 | string | RestoreWalkableArea |
| ./entries/99/wrapper_names/22 | string | RunDialog |
| ./entries/99/wrapper_names/23 | string | SetBackgroundFrame |
| ./entries/99/wrapper_names/24 | string | SetGlobalInt |
| ./entries/99/wrapper_names/25 | string | SetInvItemPic |
| ./entries/99/wrapper_names/26 | string | SetMusicMasterVolume |
| ./entries/99/wrapper_names/27 | string | SetMusicVolume |
| ./entries/99/wrapper_names/28 | string | SetObjectGraphic |
| ./entries/99/wrapper_names/29 | string | SetPlayerCharacter |
| ./entries/99/wrapper_names/30 | string | SetScreenTransition |
| ./entries/99/wrapper_names/31 | string | SetSkipSpeech |
| ./entries/99/wrapper_names/32 | string | SetSoundVolume |
| ./entries/99/wrapper_names/33 | string | SetVoiceMode |
| ./entries/99/wrapper_names/34 | string | SetWalkBehindBase |
| ./entries/99/wrapper_names/35 | string | StopDialog |
| ./entries/99/wrapper_names/36 | string | __sc_displayspeech |
| ./entries/99/wrapper_names/37 | string | add_inventory |
| ./entries/99/wrapper_names/38 | string | additem |
| ./entries/99/wrapper_names/39 | string | ensure_text_valid |
| ./entries/99/wrapper_names/40 | string | play_sound |
| ./entries/99/wrapper_names/41 | string | save_script_configuration |
| ./entries/99/wrapper_ranges | array | 40 |
| ./entries/99/wrapper_ranges/0 | string | 27488-27594 |
| ./entries/99/wrapper_ranges/1 | string | 42780-42900 |
| ./entries/99/wrapper_ranges/2 | string | 64932-64948 |
| ./entries/99/wrapper_ranges/3 | string | 68960-69005 |
| ./entries/99/wrapper_ranges/4 | string | 71216-71263 |
| ./entries/99/wrapper_ranges/5 | string | 71968-72095 |
| ./entries/99/wrapper_ranges/6 | string | 72952-73013 |
| ./entries/99/wrapper_ranges/7 | string | 76492-76558 |
| ./entries/99/wrapper_ranges/8 | string | 76588-76657 |
| ./entries/99/wrapper_ranges/9 | string | 76704-76746 |
| ./entries/99/wrapper_ranges/10 | string | 76800-76842 |
| ./entries/99/wrapper_ranges/11 | string | 77040-77096 |
| ./entries/99/wrapper_ranges/12 | string | 78596-78632 |
| ./entries/99/wrapper_ranges/13 | string | 82208-82287 |
| ./entries/99/wrapper_ranges/14 | string | 82324-82403 |
| ./entries/99/wrapper_ranges/15 | string | 82448-82528 |
| ./entries/99/wrapper_ranges/16 | string | 86444-86573 |
| ./entries/99/wrapper_ranges/17 | string | 86920-86986 |
| ./entries/99/wrapper_ranges/18 | string | 87256-87337 |
| ./entries/99/wrapper_ranges/19 | string | 92392-92453 |
| ./entries/99/wrapper_ranges/20 | string | 92492-92553 |
| ./entries/99/wrapper_ranges/21 | string | 92596-92665 |
| ./entries/99/wrapper_ranges/22 | string | 95176-95240 |
| ./entries/99/wrapper_ranges/23 | string | 95304-95368 |
| ./entries/99/wrapper_ranges/24 | string | 95412-95471 |
| ./entries/99/wrapper_ranges/25 | string | 95516-95575 |
| ./entries/99/wrapper_ranges/26 | string | 95632-95703 |
| ./entries/99/wrapper_ranges/27 | string | 95740-95788 |
| ./entries/99/wrapper_ranges/28 | string | 96400-96448 |
| ./entries/99/wrapper_ranges/29 | string | 96504-96564 |
| ./entries/99/wrapper_ranges/30 | string | 96620-96676 |
| ./entries/99/wrapper_ranges/31 | string | 97580-97674 |
| ./entries/99/wrapper_ranges/32 | string | 98088-98142 |
| ./entries/99/wrapper_ranges/33 | string | 98344-98432 |
| ./entries/99/wrapper_ranges/34 | string | 98516-98573 |
| ./entries/99/wrapper_ranges/35 | string | 102176-102209 |
| ./entries/99/wrapper_ranges/36 | string | 104728-104813 |
| ./entries/99/wrapper_ranges/37 | string | 108260-108347 |
| ./entries/99/wrapper_ranges/38 | string | 167512-167622 |
| ./entries/99/wrapper_ranges/39 | string | 265548-265565 |
| ./entries/99/callee_address | integer | 64304 |
| ./entries/99/instruction_count | integer | 170 |
| ./entries/99/instruction_count_norm | integer | 167 |
| ./entries/99/export_name_of_target | null |  |
| ./entries/99/note | string | internal callee body of wrapper RestartGame (27488-27594, 42780-42900, 64932-64948, 68960-69005, 71216-71263, 71968-72095, 72952-73013, 76492-76558, 76588-76657, 76704-76746, 76800-76842, 77040-77096, 78596-78632, 82208-82287, 82324-82403, 82448-82528, 86444-86573, 86920-86986, 87256-87337, 92392-92453, 92492-92553, 92596-92665, 95176-95240, 95304-95368, 95412-95471, 95516-95575, 95632-95703, 95740-95788, 96400-96448, 96504-96564, 96620-96676, 97580-97674, 98088-98142, 98344-98432, 98516-98573, 102176-102209, 104728-104813, 108260-108347, 167512-167622, 265548-265565); callee address 64304 (0xfb30); 170 instructions (167 normalised); no COFF export - the wrapper is the export; shared helper called by 40 wrapper ranges: AddInventory, DisableHotspot, DisplaySpeech, EnableHotspot, EndCapture, FileClose, FileRead, FileReadInt, FlipScreen, GetGlobalInt, GetInvName, GetObjectX, GetObjectY, IsObjectAnimating, MoveOverlay, ObjectOff, ObjectOn, QuitGame, RemoveOverlay, RemoveWalkableArea, RestartGame, RestoreWalkableArea, RunDialog, SetBackgroundFrame, SetGlobalInt, SetInvItemPic, SetMusicMasterVolume, SetMusicVolume, SetObjectGraphic, SetPlayerCharacter, SetScreenTransition, SetSkipSpeech, SetSoundVolume, SetVoiceMode, SetWalkBehindBase, StopDialog, __sc_displayspeech, add_inventory, additem, ensure_text_valid, play_sound, save_script_configuration |
| ./entries/99/origin_version | string | 2.20 |
| ./entries/99/match | string | hidden-body |
| ./entries/99/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/99/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/100 | object | 17 |
| ./entries/100/name | string | FileClose |
| ./entries/100/start | integer | 64932 |
| ./entries/100/end | integer | 64948 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.07 |
| ./entries/100/method | string | exact-monotonic |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 55180 |
| ./entries/100/base_end | integer | 55196 |
| ./entries/100/base_insns | integer | 8 |
| ./entries/100/target_insns | integer | 8 |
| ./entries/100/export_name_of_target | null |  |
| ./entries/100/note | string | unique inside neighbour bounds; same name as export registered at 0x17fa0 |
| ./entries/100/origin_version | string | 2.06 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/101 | object | 17 |
| ./entries/101/name | string | poll_mp3 |
| ./entries/101/start | integer | 67092 |
| ./entries/101/end | integer | 67131 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.07 |
| ./entries/101/method | string | exact |
| ./entries/101/quality | integer | 1 |
| ./entries/101/exact | boolean | true |
| ./entries/101/base_start | integer | 57320 |
| ./entries/101/base_end | integer | 57359 |
| ./entries/101/base_insns | integer | 12 |
| ./entries/101/target_insns | integer | 12 |
| ./entries/101/export_name_of_target | null |  |
| ./entries/101/note | string |  |
| ./entries/101/origin_version | string | 2.06 |
| ./entries/101/match | string | exact |
| ./entries/101/boundary_source | string | matched instruction window |
| ./entries/102 | object | 17 |
| ./entries/102/name | string | do_corner |
| ./entries/102/start | integer | 67132 |
| ./entries/102/end | integer | 67250 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.07 |
| ./entries/102/method | string | exact |
| ./entries/102/quality | integer | 1 |
| ./entries/102/exact | boolean | true |
| ./entries/102/base_start | integer | 57360 |
| ./entries/102/base_end | integer | 57478 |
| ./entries/102/base_insns | integer | 40 |
| ./entries/102/target_insns | integer | 40 |
| ./entries/102/export_name_of_target | null |  |
| ./entries/102/note | string |  |
| ./entries/102/origin_version | string | 2.06 |
| ./entries/102/match | string | exact |
| ./entries/102/boundary_source | string | matched instruction window |
| ./entries/103 | object | 17 |
| ./entries/103/name | string | ensure_text_valid |
| ./entries/103/start | integer | 68960 |
| ./entries/103/end | integer | 69005 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.07 |
| ./entries/103/method | string | exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 59080 |
| ./entries/103/base_end | integer | 59125 |
| ./entries/103/base_insns | integer | 19 |
| ./entries/103/target_insns | integer | 19 |
| ./entries/103/export_name_of_target | null |  |
| ./entries/103/note | string |  |
| ./entries/103/origin_version | string | 2.06 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/104 | object | 12 |
| ./entries/104/name | string | RemoveOverlay |
| ./entries/104/start | integer | 71216 |
| ./entries/104/end | integer | 71263 |
| ./entries/104/kind | string | export-boundary |
| ./entries/104/source_version | string | 2.20 |
| ./entries/104/method | string | export-boundary |
| ./entries/104/quality | null |  |
| ./entries/104/exact | null |  |
| ./entries/104/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/104/origin_version | string | 2.20 |
| ./entries/104/match | string | export |
| ./entries/104/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/105 | object | 12 |
| ./entries/105/name | string | CreateGraphicOverlay |
| ./entries/105/start | integer | 71264 |
| ./entries/105/end | integer | 71473 |
| ./entries/105/kind | string | export-boundary |
| ./entries/105/source_version | string | 2.20 |
| ./entries/105/method | string | export-boundary |
| ./entries/105/quality | null |  |
| ./entries/105/exact | null |  |
| ./entries/105/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.20 |
| ./entries/105/match | string | export |
| ./entries/105/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/106 | object | 12 |
| ./entries/106/name | string | CreateTextOverlay |
| ./entries/106/start | integer | 71476 |
| ./entries/106/end | integer | 71749 |
| ./entries/106/kind | string | export-boundary |
| ./entries/106/source_version | string | 2.20 |
| ./entries/106/method | string | export-boundary |
| ./entries/106/quality | null |  |
| ./entries/106/exact | null |  |
| ./entries/106/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.20 |
| ./entries/106/match | string | export |
| ./entries/106/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/107 | object | 12 |
| ./entries/107/name | string | SetTextOverlay |
| ./entries/107/start | integer | 71804 |
| ./entries/107/end | integer | 71924 |
| ./entries/107/kind | string | export-boundary |
| ./entries/107/source_version | string | 2.20 |
| ./entries/107/method | string | export-boundary |
| ./entries/107/quality | null |  |
| ./entries/107/exact | null |  |
| ./entries/107/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.20 |
| ./entries/107/match | string | export |
| ./entries/107/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/108 | object | 12 |
| ./entries/108/name | string | MoveOverlay |
| ./entries/108/start | integer | 71968 |
| ./entries/108/end | integer | 72095 |
| ./entries/108/kind | string | export-boundary |
| ./entries/108/source_version | string | 2.20 |
| ./entries/108/method | string | export-boundary |
| ./entries/108/quality | null |  |
| ./entries/108/exact | null |  |
| ./entries/108/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.20 |
| ./entries/108/match | string | export |
| ./entries/108/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/109 | object | 12 |
| ./entries/109/name | string | DisplaySpeechBackground |
| ./entries/109/start | integer | 72096 |
| ./entries/109/end | integer | 72284 |
| ./entries/109/kind | string | export-boundary |
| ./entries/109/source_version | string | 2.20 |
| ./entries/109/method | string | export-boundary |
| ./entries/109/quality | null |  |
| ./entries/109/exact | null |  |
| ./entries/109/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.20 |
| ./entries/109/match | string | export |
| ./entries/109/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/110 | object | 17 |
| ./entries/110/name | string | DisplayAt |
| ./entries/110/start | integer | 72288 |
| ./entries/110/end | integer | 72502 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.07 |
| ./entries/110/method | string | export-anchor-fuzzy |
| ./entries/110/quality | number | 0.9178 |
| ./entries/110/exact | boolean | false |
| ./entries/110/base_start | integer | 60872 |
| ./entries/110/base_end | integer | 61086 |
| ./entries/110/base_insns | integer | 73 |
| ./entries/110/target_insns | integer | 73 |
| ./entries/110/export_name_of_target | string | DisplayAt |
| ./entries/110/note | string | base export DisplayAt -> target 0x11a60; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.06 |
| ./entries/110/match | string | fuzzy |
| ./entries/110/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/111 | object | 12 |
| ./entries/111/name | string | SetVoiceMode |
| ./entries/111/start | integer | 72952 |
| ./entries/111/end | integer | 73013 |
| ./entries/111/kind | string | export-boundary |
| ./entries/111/source_version | string | 2.20 |
| ./entries/111/method | string | export-boundary |
| ./entries/111/quality | null |  |
| ./entries/111/exact | null |  |
| ./entries/111/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/111/origin_version | string | 2.20 |
| ./entries/111/match | string | export |
| ./entries/111/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/112 | object | 21 |
| ./entries/112/name | string | DisplaySpeech |
| ./entries/112/start | integer | 73164 |
| ./entries/112/end | integer | 76461 |
| ./entries/112/kind | string | hidden-body |
| ./entries/112/source_version | string | 2.20 |
| ./entries/112/method | string | hidden-body audit |
| ./entries/112/quality | integer | 1 |
| ./entries/112/exact | null |  |
| ./entries/112/target_insns | integer | 941 |
| ./entries/112/wrapper | string | DisplaySpeech |
| ./entries/112/wrapper_names | array | 2 |
| ./entries/112/wrapper_names/0 | string | DisplaySpeech |
| ./entries/112/wrapper_names/1 | string | __sc_displayspeech |
| ./entries/112/wrapper_ranges | array | 1 |
| ./entries/112/wrapper_ranges/0 | string | 77040-77096 |
| ./entries/112/callee_address | integer | 73164 |
| ./entries/112/instruction_count | integer | 942 |
| ./entries/112/instruction_count_norm | integer | 941 |
| ./entries/112/export_name_of_target | null |  |
| ./entries/112/note | string | internal callee body of wrapper DisplaySpeech (77040-77096); callee address 73164 (0x11dcc); 942 instructions (941 normalised); no COFF export - the wrapper is the export |
| ./entries/112/origin_version | string | 2.20 |
| ./entries/112/match | string | hidden-body |
| ./entries/112/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/112/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/113 | object | 17 |
| ./entries/113/name | string | SetGlobalInt |
| ./entries/113/start | integer | 76492 |
| ./entries/113/end | integer | 76558 |
| ./entries/113/kind | string | transferred |
| ./entries/113/source_version | string | 2.07 |
| ./entries/113/method | string | export-anchor-fuzzy |
| ./entries/113/quality | number | 0.6897 |
| ./entries/113/exact | boolean | false |
| ./entries/113/base_start | integer | 85084 |
| ./entries/113/base_end | integer | 85150 |
| ./entries/113/base_insns | integer | 21 |
| ./entries/113/target_insns | integer | 37 |
| ./entries/113/export_name_of_target | string | SetGlobalInt |
| ./entries/113/note | string | base export SetGlobalInt -> target 0x12acc; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.07 |
| ./entries/113/match | string | fuzzy |
| ./entries/113/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/114 | object | 17 |
| ./entries/114/name | string | GetGlobalInt |
| ./entries/114/start | integer | 76588 |
| ./entries/114/end | integer | 76657 |
| ./entries/114/kind | string | transferred |
| ./entries/114/source_version | string | 2.07 |
| ./entries/114/method | string | export-anchor-fuzzy |
| ./entries/114/quality | number | 0.6984 |
| ./entries/114/exact | boolean | false |
| ./entries/114/base_start | integer | 85180 |
| ./entries/114/base_end | integer | 85249 |
| ./entries/114/base_insns | integer | 23 |
| ./entries/114/target_insns | integer | 40 |
| ./entries/114/export_name_of_target | string | GetGlobalInt |
| ./entries/114/note | string | base export GetGlobalInt -> target 0x12b2c; end by next-prologue+last-ret |
| ./entries/114/origin_version | string | 2.07 |
| ./entries/114/match | string | fuzzy |
| ./entries/114/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/115 | object | 12 |
| ./entries/115/name | string | SetScreenTransition |
| ./entries/115/start | integer | 76704 |
| ./entries/115/end | integer | 76746 |
| ./entries/115/kind | string | export-boundary |
| ./entries/115/source_version | string | 2.20 |
| ./entries/115/method | string | export-boundary |
| ./entries/115/quality | null |  |
| ./entries/115/exact | null |  |
| ./entries/115/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.20 |
| ./entries/115/match | string | export |
| ./entries/115/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/116 | object | 12 |
| ./entries/116/name | string | SetSkipSpeech |
| ./entries/116/start | integer | 76800 |
| ./entries/116/end | integer | 76842 |
| ./entries/116/kind | string | export-boundary |
| ./entries/116/source_version | string | 2.20 |
| ./entries/116/method | string | export-boundary |
| ./entries/116/quality | null |  |
| ./entries/116/exact | null |  |
| ./entries/116/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/116/origin_version | string | 2.20 |
| ./entries/116/match | string | export |
| ./entries/116/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/117 | object | 17 |
| ./entries/117/name | string | Display |
| ./entries/117/start | integer | 76844 |
| ./entries/117/end | integer | 76992 |
| ./entries/117/kind | string | transferred |
| ./entries/117/source_version | string | 2.07 |
| ./entries/117/method | string | export-anchor-fuzzy |
| ./entries/117/quality | number | 0.88 |
| ./entries/117/exact | boolean | false |
| ./entries/117/base_start | integer | 62944 |
| ./entries/117/base_end | integer | 63092 |
| ./entries/117/base_insns | integer | 50 |
| ./entries/117/target_insns | integer | 50 |
| ./entries/117/export_name_of_target | string | Display |
| ./entries/117/note | string | base export Display -> target 0x12c2c; end by next-prologue+last-ret |
| ./entries/117/origin_version | string | 2.06 |
| ./entries/117/match | string | fuzzy |
| ./entries/117/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/118 | object | 17 |
| ./entries/118/name | string | __sc_displayspeech |
| ./entries/118/start | integer | 77040 |
| ./entries/118/end | integer | 77096 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.07 |
| ./entries/118/method | string | export-anchor-exact |
| ./entries/118/quality | integer | 1 |
| ./entries/118/exact | boolean | true |
| ./entries/118/base_start | integer | 63140 |
| ./entries/118/base_end | integer | 63196 |
| ./entries/118/base_insns | integer | 21 |
| ./entries/118/target_insns | integer | 21 |
| ./entries/118/export_name_of_target | string | DisplaySpeech |
| ./entries/118/note | string | base export DisplaySpeech -> target 0x12cf0; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.06 |
| ./entries/118/match | string | exact |
| ./entries/118/boundary_source | string | matched instruction window |
| ./entries/119 | object | 17 |
| ./entries/119/name | string | DisplayMessage |
| ./entries/119/start | integer | 77956 |
| ./entries/119/end | integer | 78449 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.07 |
| ./entries/119/method | string | export-anchor-fuzzy |
| ./entries/119/quality | number | 0.5308 |
| ./entries/119/exact | boolean | false |
| ./entries/119/base_start | integer | 63292 |
| ./entries/119/base_end | integer | 63653 |
| ./entries/119/base_insns | integer | 92 |
| ./entries/119/target_insns | integer | 119 |
| ./entries/119/export_name_of_target | string | DisplayMessage |
| ./entries/119/note | string | base export DisplayMessage -> target 0x13084; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.06 |
| ./entries/119/match | string | fuzzy |
| ./entries/119/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/120 | object | 17 |
| ./entries/120/name | string | CaptureScreen |
| ./entries/120/start | integer | 78452 |
| ./entries/120/end | integer | 78541 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.07 |
| ./entries/120/method | string | export-anchor-exact |
| ./entries/120/quality | integer | 1 |
| ./entries/120/exact | boolean | true |
| ./entries/120/base_start | integer | 63656 |
| ./entries/120/base_end | integer | 63745 |
| ./entries/120/base_insns | integer | 32 |
| ./entries/120/target_insns | integer | 32 |
| ./entries/120/export_name_of_target | string | CaptureScreen |
| ./entries/120/note | string | base export CaptureScreen -> target 0x13274; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.06 |
| ./entries/120/match | string | exact |
| ./entries/120/boundary_source | string | matched instruction window |
| ./entries/121 | object | 17 |
| ./entries/121/name | string | EndCapture |
| ./entries/121/start | integer | 78596 |
| ./entries/121/end | integer | 78632 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.07 |
| ./entries/121/method | string | export-anchor-fuzzy |
| ./entries/121/quality | number | 0.8889 |
| ./entries/121/exact | boolean | false |
| ./entries/121/base_start | integer | 63800 |
| ./entries/121/base_end | integer | 63836 |
| ./entries/121/base_insns | integer | 12 |
| ./entries/121/target_insns | integer | 15 |
| ./entries/121/export_name_of_target | string | EndCapture |
| ./entries/121/note | string | base export EndCapture -> target 0x13304; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.07 |
| ./entries/121/match | string | fuzzy |
| ./entries/121/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/122 | object | 17 |
| ./entries/122/name | string | CapturedPrint |
| ./entries/122/start | integer | 78688 |
| ./entries/122/end | integer | 78952 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.07 |
| ./entries/122/method | string | export-anchor-fuzzy |
| ./entries/122/quality | number | 0.9801 |
| ./entries/122/exact | boolean | false |
| ./entries/122/base_start | integer | 63892 |
| ./entries/122/base_end | integer | 64156 |
| ./entries/122/base_insns | integer | 74 |
| ./entries/122/target_insns | integer | 77 |
| ./entries/122/export_name_of_target | string | CapturedPrint |
| ./entries/122/note | string | base export CapturedPrint -> target 0x13360; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.07 |
| ./entries/122/match | string | fuzzy |
| ./entries/122/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/123 | object | 17 |
| ./entries/123/name | string | SaveScreenShot |
| ./entries/123/start | integer | 78956 |
| ./entries/123/end | integer | 79001 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.07 |
| ./entries/123/method | string | export-anchor-exact |
| ./entries/123/quality | integer | 1 |
| ./entries/123/exact | boolean | true |
| ./entries/123/base_start | integer | 64160 |
| ./entries/123/base_end | integer | 64205 |
| ./entries/123/base_insns | integer | 19 |
| ./entries/123/target_insns | integer | 19 |
| ./entries/123/export_name_of_target | string | SaveScreenShot |
| ./entries/123/note | string | base export SaveScreenShot -> target 0x1346c; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.06 |
| ./entries/123/match | string | exact |
| ./entries/123/boundary_source | string | matched instruction window |
| ./entries/124 | object | 17 |
| ./entries/124/name | string | SetObjectView |
| ./entries/124/start | integer | 79092 |
| ./entries/124/end | integer | 79391 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.07 |
| ./entries/124/method | string | export-anchor-fuzzy |
| ./entries/124/quality | number | 0.6049 |
| ./entries/124/exact | boolean | false |
| ./entries/124/base_start | integer | 64296 |
| ./entries/124/base_end | integer | 64580 |
| ./entries/124/base_insns | integer | 74 |
| ./entries/124/target_insns | integer | 88 |
| ./entries/124/export_name_of_target | string | SetObjectView |
| ./entries/124/note | string | base export SetObjectView -> target 0x134f4; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.06 |
| ./entries/124/match | string | fuzzy |
| ./entries/124/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/125 | object | 17 |
| ./entries/125/name | string | SetObjectFrame |
| ./entries/125/start | integer | 79528 |
| ./entries/125/end | integer | 79908 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.07 |
| ./entries/125/method | string | export-anchor-fuzzy |
| ./entries/125/quality | number | 0.8 |
| ./entries/125/exact | boolean | false |
| ./entries/125/base_start | integer | 64716 |
| ./entries/125/base_end | integer | 65151 |
| ./entries/125/base_insns | integer | 121 |
| ./entries/125/target_insns | integer | 119 |
| ./entries/125/export_name_of_target | string | SetObjectFrame |
| ./entries/125/note | string | base export SetObjectFrame -> target 0x136a8; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.07 |
| ./entries/125/match | string | fuzzy |
| ./entries/125/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/126 | object | 12 |
| ./entries/126/name | string | SetObjectTransparency |
| ./entries/126/start | integer | 80032 |
| ./entries/126/end | integer | 80280 |
| ./entries/126/kind | string | export-boundary |
| ./entries/126/source_version | string | 2.20 |
| ./entries/126/method | string | export-boundary |
| ./entries/126/quality | null |  |
| ./entries/126/exact | null |  |
| ./entries/126/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.20 |
| ./entries/126/match | string | export |
| ./entries/126/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/127 | object | 12 |
| ./entries/127/name | string | SetCharacterTransparency |
| ./entries/127/start | integer | 80400 |
| ./entries/127/end | integer | 80668 |
| ./entries/127/kind | string | export-boundary |
| ./entries/127/source_version | string | 2.20 |
| ./entries/127/method | string | export-boundary |
| ./entries/127/quality | null |  |
| ./entries/127/exact | null |  |
| ./entries/127/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.20 |
| ./entries/127/match | string | export |
| ./entries/127/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/128 | object | 17 |
| ./entries/128/name | string | AnimateObject |
| ./entries/128/start | integer | 81368 |
| ./entries/128/end | integer | 81746 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.07 |
| ./entries/128/method | string | export-anchor-fuzzy |
| ./entries/128/quality | number | 0.7295 |
| ./entries/128/exact | boolean | false |
| ./entries/128/base_start | integer | 65504 |
| ./entries/128/base_end | integer | 65961 |
| ./entries/128/base_insns | integer | 126 |
| ./entries/128/target_insns | integer | 118 |
| ./entries/128/export_name_of_target | string | AnimateObject |
| ./entries/128/note | string | base export AnimateObject -> target 0x13dd8; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.06 |
| ./entries/128/match | string | fuzzy |
| ./entries/128/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/129 | object | 12 |
| ./entries/129/name | string | MergeObject |
| ./entries/129/start | integer | 81856 |
| ./entries/129/end | integer | 82167 |
| ./entries/129/kind | string | export-boundary |
| ./entries/129/source_version | string | 2.20 |
| ./entries/129/method | string | export-boundary |
| ./entries/129/quality | null |  |
| ./entries/129/exact | null |  |
| ./entries/129/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.20 |
| ./entries/129/match | string | export |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/130 | object | 17 |
| ./entries/130/name | string | ObjectOff |
| ./entries/130/start | integer | 82208 |
| ./entries/130/end | integer | 82287 |
| ./entries/130/kind | string | transferred |
| ./entries/130/source_version | string | 2.07 |
| ./entries/130/method | string | export-anchor-fuzzy |
| ./entries/130/quality | number | 0.6667 |
| ./entries/130/exact | boolean | false |
| ./entries/130/base_start | integer | 66000 |
| ./entries/130/base_end | integer | 66067 |
| ./entries/130/base_insns | integer | 21 |
| ./entries/130/target_insns | integer | 27 |
| ./entries/130/export_name_of_target | string | ObjectOff |
| ./entries/130/note | string | base export ObjectOff -> target 0x14120; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.06 |
| ./entries/130/match | string | fuzzy |
| ./entries/130/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/131 | object | 17 |
| ./entries/131/name | string | ObjectOn |
| ./entries/131/start | integer | 82324 |
| ./entries/131/end | integer | 82403 |
| ./entries/131/kind | string | transferred |
| ./entries/131/source_version | string | 2.07 |
| ./entries/131/method | string | export-anchor-fuzzy |
| ./entries/131/quality | number | 0.6667 |
| ./entries/131/exact | boolean | false |
| ./entries/131/base_start | integer | 66104 |
| ./entries/131/base_end | integer | 66171 |
| ./entries/131/base_insns | integer | 21 |
| ./entries/131/target_insns | integer | 27 |
| ./entries/131/export_name_of_target | string | ObjectOn |
| ./entries/131/note | string | base export ObjectOn -> target 0x14194; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.06 |
| ./entries/131/match | string | fuzzy |
| ./entries/131/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132 | object | 17 |
| ./entries/132/name | string | SetObjectGraphic |
| ./entries/132/start | integer | 82448 |
| ./entries/132/end | integer | 82528 |
| ./entries/132/kind | string | transferred |
| ./entries/132/source_version | string | 2.07 |
| ./entries/132/method | string | export-anchor-fuzzy |
| ./entries/132/quality | number | 0.6786 |
| ./entries/132/exact | boolean | false |
| ./entries/132/base_start | integer | 66216 |
| ./entries/132/base_end | integer | 66318 |
| ./entries/132/base_insns | integer | 29 |
| ./entries/132/target_insns | integer | 27 |
| ./entries/132/export_name_of_target | string | SetObjectGraphic |
| ./entries/132/note | string | base export SetObjectGraphic -> target 0x14210; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.07 |
| ./entries/132/match | string | fuzzy |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133 | object | 17 |
| ./entries/133/name | string | AreObjectsColliding |
| ./entries/133/start | integer | 82576 |
| ./entries/133/end | integer | 83343 |
| ./entries/133/kind | string | transferred |
| ./entries/133/source_version | string | 2.07 |
| ./entries/133/method | string | export-anchor-fuzzy |
| ./entries/133/quality | number | 0.3534 |
| ./entries/133/exact | boolean | false |
| ./entries/133/base_start | integer | 66368 |
| ./entries/133/base_end | integer | 67283 |
| ./entries/133/base_insns | integer | 264 |
| ./entries/133/target_insns | integer | 234 |
| ./entries/133/export_name_of_target | string | AreObjectsColliding |
| ./entries/133/note | string | base export AreObjectsColliding -> target 0x14290; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.07 |
| ./entries/133/match | string | fuzzy |
| ./entries/133/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/134 | object | 17 |
| ./entries/134/name | string | AreCharObjColliding |
| ./entries/134/start | integer | 83428 |
| ./entries/134/end | integer | 84383 |
| ./entries/134/kind | string | transferred |
| ./entries/134/source_version | string | 2.07 |
| ./entries/134/method | string | export-anchor-fuzzy |
| ./entries/134/quality | number | 0.6678 |
| ./entries/134/exact | boolean | false |
| ./entries/134/base_start | integer | 67368 |
| ./entries/134/base_end | integer | 68383 |
| ./entries/134/base_insns | integer | 306 |
| ./entries/134/target_insns | integer | 296 |
| ./entries/134/export_name_of_target | string | AreCharObjColliding |
| ./entries/134/note | string | base export AreCharObjColliding -> target 0x145e4; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.07 |
| ./entries/134/match | string | fuzzy |
| ./entries/134/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135 | object | 12 |
| ./entries/135/name | string | AreCharactersColliding |
| ./entries/135/start | integer | 84464 |
| ./entries/135/end | integer | 85207 |
| ./entries/135/kind | string | export-boundary |
| ./entries/135/source_version | string | 2.20 |
| ./entries/135/method | string | export-boundary |
| ./entries/135/quality | null |  |
| ./entries/135/exact | null |  |
| ./entries/135/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/135/origin_version | string | 2.20 |
| ./entries/135/match | string | export |
| ./entries/135/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/136 | object | 17 |
| ./entries/136/name | string | Wait |
| ./entries/136/start | integer | 85208 |
| ./entries/136/end | integer | 85235 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.07 |
| ./entries/136/method | string | export-anchor-exact |
| ./entries/136/quality | integer | 1 |
| ./entries/136/exact | boolean | true |
| ./entries/136/base_start | integer | 68384 |
| ./entries/136/base_end | integer | 68411 |
| ./entries/136/base_insns | integer | 10 |
| ./entries/136/target_insns | integer | 10 |
| ./entries/136/export_name_of_target | string | Wait |
| ./entries/136/note | string | base export Wait -> target 0x14cd8; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.07 |
| ./entries/136/match | string | exact |
| ./entries/136/boundary_source | string | matched instruction window |
| ./entries/137 | object | 12 |
| ./entries/137/name | string | StringToInt |
| ./entries/137/start | integer | 85236 |
| ./entries/137/end | integer | 85261 |
| ./entries/137/kind | string | export-boundary |
| ./entries/137/source_version | string | 2.20 |
| ./entries/137/method | string | export-boundary |
| ./entries/137/quality | null |  |
| ./entries/137/exact | null |  |
| ./entries/137/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.20 |
| ./entries/137/match | string | export |
| ./entries/137/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/138 | object | 12 |
| ./entries/138/name | string | GetTime |
| ./entries/138/start | integer | 85300 |
| ./entries/138/end | integer | 85429 |
| ./entries/138/kind | string | export-boundary |
| ./entries/138/source_version | string | 2.20 |
| ./entries/138/method | string | export-boundary |
| ./entries/138/quality | null |  |
| ./entries/138/exact | null |  |
| ./entries/138/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.20 |
| ./entries/138/match | string | export |
| ./entries/138/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/139 | object | 17 |
| ./entries/139/name | string | make_ts_func_name |
| ./entries/139/start | integer | 85436 |
| ./entries/139/end | integer | 85501 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.07 |
| ./entries/139/method | string | fuzzy |
| ./entries/139/quality | number | 0.9362 |
| ./entries/139/exact | boolean | false |
| ./entries/139/base_start | integer | 68420 |
| ./entries/139/base_end | integer | 68485 |
| ./entries/139/base_insns | integer | 22 |
| ./entries/139/target_insns | integer | 25 |
| ./entries/139/export_name_of_target | null |  |
| ./entries/139/note | string | best similarity over ret-bounded windows at function starts (margin 0.5271) |
| ./entries/139/origin_version | string | 2.06 |
| ./entries/139/match | string | fuzzy |
| ./entries/139/boundary_source | string | matched instruction window |
| ./entries/140 | object | 17 |
| ./entries/140/name | string | PlayFlic |
| ./entries/140/start | integer | 85868 |
| ./entries/140/end | integer | 86410 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.07 |
| ./entries/140/method | string | export-anchor-fuzzy |
| ./entries/140/quality | number | 0.8385 |
| ./entries/140/exact | boolean | false |
| ./entries/140/base_start | integer | 68708 |
| ./entries/140/base_end | integer | 69112 |
| ./entries/140/base_insns | integer | 112 |
| ./entries/140/target_insns | integer | 148 |
| ./entries/140/export_name_of_target | string | PlayFlic |
| ./entries/140/note | string | base export PlayFlic -> target 0x14f6c; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.07 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/141 | object | 17 |
| ./entries/141/name | string | play_flc_file |
| ./entries/141/start | integer | 85868 |
| ./entries/141/end | integer | 86410 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.07 |
| ./entries/141/method | string | export-anchor-fuzzy |
| ./entries/141/quality | number | 0.8385 |
| ./entries/141/exact | boolean | false |
| ./entries/141/base_start | integer | 68708 |
| ./entries/141/base_end | integer | 69112 |
| ./entries/141/base_insns | integer | 112 |
| ./entries/141/target_insns | integer | 148 |
| ./entries/141/export_name_of_target | string | PlayFlic |
| ./entries/141/note | string | base export PlayFlic -> target 0x14f6c; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.06 |
| ./entries/141/match | string | fuzzy |
| ./entries/141/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/142 | object | 17 |
| ./entries/142/name | string | play_sound |
| ./entries/142/start | integer | 86444 |
| ./entries/142/end | integer | 86573 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.07 |
| ./entries/142/method | string | fuzzy |
| ./entries/142/quality | number | 0.9744 |
| ./entries/142/exact | boolean | false |
| ./entries/142/base_start | integer | 69148 |
| ./entries/142/base_end | integer | 69270 |
| ./entries/142/base_insns | integer | 38 |
| ./entries/142/target_insns | integer | 40 |
| ./entries/142/export_name_of_target | null |  |
| ./entries/142/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/142/origin_version | string | 2.06 |
| ./entries/142/match | string | fuzzy |
| ./entries/142/boundary_source | string | matched instruction window |
| ./entries/143 | object | 12 |
| ./entries/143/name | string | IsSoundPlaying |
| ./entries/143/start | integer | 86576 |
| ./entries/143/end | integer | 86625 |
| ./entries/143/kind | string | export-boundary |
| ./entries/143/source_version | string | 2.20 |
| ./entries/143/method | string | export-boundary |
| ./entries/143/quality | null |  |
| ./entries/143/exact | null |  |
| ./entries/143/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.20 |
| ./entries/143/match | string | export |
| ./entries/143/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/144 | object | 17 |
| ./entries/144/name | string | PlaySound |
| ./entries/144/start | integer | 86652 |
| ./entries/144/end | integer | 86879 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.07 |
| ./entries/144/method | string | export-anchor-fuzzy |
| ./entries/144/quality | number | 0.9008 |
| ./entries/144/exact | boolean | false |
| ./entries/144/base_start | integer | 69296 |
| ./entries/144/base_end | integer | 69475 |
| ./entries/144/base_insns | integer | 60 |
| ./entries/144/target_insns | integer | 71 |
| ./entries/144/export_name_of_target | string | PlaySound |
| ./entries/144/note | string | base export PlaySound -> target 0x1527c; end by next-prologue+last-ret |
| ./entries/144/origin_version | string | 2.07 |
| ./entries/144/match | string | fuzzy |
| ./entries/144/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/145 | object | 17 |
| ./entries/145/name | string | play_audio_clip_by_index |
| ./entries/145/start | integer | 86652 |
| ./entries/145/end | integer | 86879 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.07 |
| ./entries/145/method | string | export-anchor-fuzzy |
| ./entries/145/quality | number | 0.9008 |
| ./entries/145/exact | boolean | false |
| ./entries/145/base_start | integer | 69296 |
| ./entries/145/base_end | integer | 69475 |
| ./entries/145/base_insns | integer | 60 |
| ./entries/145/target_insns | integer | 71 |
| ./entries/145/export_name_of_target | string | PlaySound |
| ./entries/145/note | string | base export PlaySound -> target 0x1527c; end by next-prologue+last-ret |
| ./entries/145/origin_version | string | 2.06 |
| ./entries/145/match | string | fuzzy |
| ./entries/145/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/146 | object | 17 |
| ./entries/146/name | string | AddInventory |
| ./entries/146/start | integer | 86920 |
| ./entries/146/end | integer | 86986 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.07 |
| ./entries/146/method | string | export-anchor-fuzzy |
| ./entries/146/quality | number | 0.7925 |
| ./entries/146/exact | boolean | false |
| ./entries/146/base_start | integer | 69516 |
| ./entries/146/base_end | integer | 69582 |
| ./entries/146/base_insns | integer | 21 |
| ./entries/146/target_insns | integer | 32 |
| ./entries/146/export_name_of_target | string | AddInventory |
| ./entries/146/note | string | base export AddInventory -> target 0x15388; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.07 |
| ./entries/146/match | string | fuzzy |
| ./entries/146/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/147 | object | 17 |
| ./entries/147/name | string | add_inventory |
| ./entries/147/start | integer | 86920 |
| ./entries/147/end | integer | 86986 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.07 |
| ./entries/147/method | string | export-anchor-fuzzy |
| ./entries/147/quality | number | 0.7925 |
| ./entries/147/exact | boolean | false |
| ./entries/147/base_start | integer | 69516 |
| ./entries/147/base_end | integer | 69582 |
| ./entries/147/base_insns | integer | 21 |
| ./entries/147/target_insns | integer | 32 |
| ./entries/147/export_name_of_target | string | AddInventory |
| ./entries/147/note | string | base export AddInventory -> target 0x15388; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.06 |
| ./entries/147/match | string | fuzzy |
| ./entries/147/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/148 | object | 17 |
| ./entries/148/name | string | LoseInventory |
| ./entries/148/start | integer | 87028 |
| ./entries/148/end | integer | 87210 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.07 |
| ./entries/148/method | string | export-anchor-fuzzy |
| ./entries/148/quality | number | 0.92 |
| ./entries/148/exact | boolean | false |
| ./entries/148/base_start | integer | 69624 |
| ./entries/148/base_end | integer | 69784 |
| ./entries/148/base_insns | integer | 46 |
| ./entries/148/target_insns | integer | 54 |
| ./entries/148/export_name_of_target | string | LoseInventory |
| ./entries/148/note | string | base export LoseInventory -> target 0x153f4; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.07 |
| ./entries/148/match | string | fuzzy |
| ./entries/148/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/149 | object | 17 |
| ./entries/149/name | string | RunDialog |
| ./entries/149/start | integer | 87256 |
| ./entries/149/end | integer | 87337 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.07 |
| ./entries/149/method | string | export-anchor-fuzzy |
| ./entries/149/quality | number | 0.8679 |
| ./entries/149/exact | boolean | false |
| ./entries/149/base_start | integer | 69828 |
| ./entries/149/base_end | integer | 69905 |
| ./entries/149/base_insns | integer | 26 |
| ./entries/149/target_insns | integer | 27 |
| ./entries/149/export_name_of_target | string | RunDialog |
| ./entries/149/note | string | base export RunDialog -> target 0x154d8; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.06 |
| ./entries/149/match | string | fuzzy |
| ./entries/149/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | run_event_block |
| ./entries/150/start | integer | 87632 |
| ./entries/150/end | integer | 90001 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.07 |
| ./entries/150/method | string | fuzzy |
| ./entries/150/quality | number | 0.9087 |
| ./entries/150/exact | boolean | false |
| ./entries/150/base_start | integer | 70196 |
| ./entries/150/base_end | integer | 72012 |
| ./entries/150/base_insns | integer | 515 |
| ./entries/150/target_insns | integer | 515 |
| ./entries/150/export_name_of_target | null |  |
| ./entries/150/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected 15d69 -> 15f91 (base end was 'mov') |
| ./entries/150/origin_version | string | 2.06 |
| ./entries/150/match | string | fuzzy |
| ./entries/150/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/150/boundary_correction | object | 3 |
| ./entries/150/boundary_correction/from | integer | 89449 |
| ./entries/150/boundary_correction/to | integer | 90001 |
| ./entries/150/boundary_correction/reason | string | base boundary ended on 'mov' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/151 | object | 17 |
| ./entries/151/name | string | isposinbox |
| ./entries/151/start | integer | 90004 |
| ./entries/151/end | integer | 90081 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.07 |
| ./entries/151/method | string | exact |
| ./entries/151/quality | integer | 1 |
| ./entries/151/exact | boolean | true |
| ./entries/151/base_start | integer | 72312 |
| ./entries/151/base_end | integer | 72389 |
| ./entries/151/base_insns | integer | 31 |
| ./entries/151/target_insns | integer | 31 |
| ./entries/151/export_name_of_target | null |  |
| ./entries/151/note | string |  |
| ./entries/151/origin_version | string | 2.06 |
| ./entries/151/match | string | exact |
| ./entries/151/boundary_source | string | matched instruction window |
| ./entries/152 | object | 12 |
| ./entries/152/name | string | GetObjectAt |
| ./entries/152/start | integer | 90376 |
| ./entries/152/end | integer | 90733 |
| ./entries/152/kind | string | export-boundary |
| ./entries/152/source_version | string | 2.20 |
| ./entries/152/method | string | export-boundary |
| ./entries/152/quality | null |  |
| ./entries/152/exact | null |  |
| ./entries/152/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.20 |
| ./entries/152/match | string | export |
| ./entries/152/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/153 | object | 17 |
| ./entries/153/name | string | check_click_on_character |
| ./entries/153/start | integer | 92092 |
| ./entries/153/end | integer | 92353 |
| ./entries/153/kind | string | transferred |
| ./entries/153/source_version | string | 2.07 |
| ./entries/153/method | string | fuzzy |
| ./entries/153/quality | number | 0.9474 |
| ./entries/153/exact | boolean | false |
| ./entries/153/base_start | integer | 74172 |
| ./entries/153/base_end | integer | 74433 |
| ./entries/153/base_insns | integer | 81 |
| ./entries/153/target_insns | integer | 90 |
| ./entries/153/export_name_of_target | null |  |
| ./entries/153/note | string | best similarity over ret-bounded windows at function starts (margin 0.3869) |
| ./entries/153/origin_version | string | 2.06 |
| ./entries/153/match | string | fuzzy |
| ./entries/153/boundary_source | string | matched instruction window |
| ./entries/154 | object | 12 |
| ./entries/154/name | string | GetObjectX |
| ./entries/154/start | integer | 92392 |
| ./entries/154/end | integer | 92453 |
| ./entries/154/kind | string | export-boundary |
| ./entries/154/source_version | string | 2.20 |
| ./entries/154/method | string | export-boundary |
| ./entries/154/quality | null |  |
| ./entries/154/exact | null |  |
| ./entries/154/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.20 |
| ./entries/154/match | string | export |
| ./entries/154/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/155 | object | 12 |
| ./entries/155/name | string | GetObjectY |
| ./entries/155/start | integer | 92492 |
| ./entries/155/end | integer | 92553 |
| ./entries/155/kind | string | export-boundary |
| ./entries/155/source_version | string | 2.20 |
| ./entries/155/method | string | export-boundary |
| ./entries/155/quality | null |  |
| ./entries/155/exact | null |  |
| ./entries/155/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.20 |
| ./entries/155/match | string | export |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/156 | object | 12 |
| ./entries/156/name | string | IsObjectAnimating |
| ./entries/156/start | integer | 92596 |
| ./entries/156/end | integer | 92665 |
| ./entries/156/kind | string | export-boundary |
| ./entries/156/source_version | string | 2.20 |
| ./entries/156/method | string | export-boundary |
| ./entries/156/quality | null |  |
| ./entries/156/exact | null |  |
| ./entries/156/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.20 |
| ./entries/156/match | string | export |
| ./entries/156/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157 | object | 21 |
| ./entries/157/name | string | MoveObject_body |
| ./entries/157/start | integer | 92748 |
| ./entries/157/end | integer | 93009 |
| ./entries/157/kind | string | hidden-body |
| ./entries/157/source_version | string | 2.20 |
| ./entries/157/method | string | hidden-body audit |
| ./entries/157/quality | integer | 1 |
| ./entries/157/exact | null |  |
| ./entries/157/target_insns | integer | 86 |
| ./entries/157/wrapper | string | MoveObject |
| ./entries/157/wrapper_names | array | 2 |
| ./entries/157/wrapper_names/0 | string | MoveObject |
| ./entries/157/wrapper_names/1 | string | MoveObjectDirect |
| ./entries/157/wrapper_ranges | array | 2 |
| ./entries/157/wrapper_ranges/0 | string | 105216-105246 |
| ./entries/157/wrapper_ranges/1 | string | 105248-105278 |
| ./entries/157/callee_address | integer | 92748 |
| ./entries/157/instruction_count | integer | 86 |
| ./entries/157/instruction_count_norm | integer | 86 |
| ./entries/157/export_name_of_target | null |  |
| ./entries/157/note | string | internal callee body of wrapper MoveObject (105216-105246, 105248-105278); callee address 92748 (0x16a4c); 86 instructions (86 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: MoveObject, MoveObjectDirect |
| ./entries/157/origin_version | string | 2.20 |
| ./entries/157/match | string | hidden-body |
| ./entries/157/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/157/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/158 | object | 21 |
| ./entries/158/name | string | MoveCharacter_body |
| ./entries/158/start | integer | 93080 |
| ./entries/158/end | integer | 93434 |
| ./entries/158/kind | string | hidden-body |
| ./entries/158/source_version | string | 2.20 |
| ./entries/158/method | string | hidden-body audit |
| ./entries/158/quality | integer | 1 |
| ./entries/158/exact | null |  |
| ./entries/158/target_insns | integer | 122 |
| ./entries/158/wrapper | string | MoveCharacter |
| ./entries/158/wrapper_names | array | 3 |
| ./entries/158/wrapper_names/0 | string | MoveCharacter |
| ./entries/158/wrapper_names/1 | string | MoveCharacterDirect |
| ./entries/158/wrapper_names/2 | string | MoveCharacterToObject |
| ./entries/158/wrapper_ranges | array | 3 |
| ./entries/158/wrapper_ranges/0 | string | 104816-104844 |
| ./entries/158/wrapper_ranges/1 | string | 104848-104876 |
| ./entries/158/wrapper_ranges/2 | string | 107496-107600 |
| ./entries/158/callee_address | integer | 93080 |
| ./entries/158/instruction_count | integer | 122 |
| ./entries/158/instruction_count_norm | integer | 122 |
| ./entries/158/export_name_of_target | null |  |
| ./entries/158/note | string | internal callee body of wrapper MoveCharacter (104816-104844, 104848-104876, 107496-107600); callee address 93080 (0x16b98); 122 instructions (122 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: MoveCharacter, MoveCharacterDirect, MoveCharacterToObject |
| ./entries/158/origin_version | string | 2.20 |
| ./entries/158/match | string | hidden-body |
| ./entries/158/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/158/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/159 | object | 17 |
| ./entries/159/name | string | ProcessClick |
| ./entries/159/start | integer | 93436 |
| ./entries/159/end | integer | 94055 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.07 |
| ./entries/159/method | string | export-anchor-fuzzy |
| ./entries/159/quality | number | 0.9496 |
| ./entries/159/exact | boolean | false |
| ./entries/159/base_start | integer | 75140 |
| ./entries/159/base_end | integer | 75751 |
| ./entries/159/base_insns | integer | 187 |
| ./entries/159/target_insns | integer | 190 |
| ./entries/159/export_name_of_target | string | ProcessClick |
| ./entries/159/note | string | base export ProcessClick -> target 0x16cfc; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.06 |
| ./entries/159/match | string | fuzzy |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160 | object | 17 |
| ./entries/160/name | string | RemoveWalkableArea |
| ./entries/160/start | integer | 95176 |
| ./entries/160/end | integer | 95240 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.07 |
| ./entries/160/method | string | export-anchor-fuzzy |
| ./entries/160/quality | number | 0.95 |
| ./entries/160/exact | boolean | false |
| ./entries/160/base_start | integer | 77020 |
| ./entries/160/base_end | integer | 77084 |
| ./entries/160/base_insns | integer | 20 |
| ./entries/160/target_insns | integer | 20 |
| ./entries/160/export_name_of_target | string | RemoveWalkableArea |
| ./entries/160/note | string | base export RemoveWalkableArea -> target 0x173c8; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.07 |
| ./entries/160/match | string | fuzzy |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/161 | object | 17 |
| ./entries/161/name | string | RestoreWalkableArea |
| ./entries/161/start | integer | 95304 |
| ./entries/161/end | integer | 95368 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.07 |
| ./entries/161/method | string | export-anchor-fuzzy |
| ./entries/161/quality | number | 0.95 |
| ./entries/161/exact | boolean | false |
| ./entries/161/base_start | integer | 77148 |
| ./entries/161/base_end | integer | 77212 |
| ./entries/161/base_insns | integer | 20 |
| ./entries/161/target_insns | integer | 20 |
| ./entries/161/export_name_of_target | string | RestoreWalkableArea |
| ./entries/161/note | string | base export RestoreWalkableArea -> target 0x17448; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.07 |
| ./entries/161/match | string | fuzzy |
| ./entries/161/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162 | object | 12 |
| ./entries/162/name | string | DisableHotspot |
| ./entries/162/start | integer | 95412 |
| ./entries/162/end | integer | 95471 |
| ./entries/162/kind | string | export-boundary |
| ./entries/162/source_version | string | 2.20 |
| ./entries/162/method | string | export-boundary |
| ./entries/162/quality | null |  |
| ./entries/162/exact | null |  |
| ./entries/162/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.20 |
| ./entries/162/match | string | export |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/163 | object | 12 |
| ./entries/163/name | string | EnableHotspot |
| ./entries/163/start | integer | 95516 |
| ./entries/163/end | integer | 95575 |
| ./entries/163/kind | string | export-boundary |
| ./entries/163/source_version | string | 2.20 |
| ./entries/163/method | string | export-boundary |
| ./entries/163/quality | null |  |
| ./entries/163/exact | null |  |
| ./entries/163/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.20 |
| ./entries/163/match | string | export |
| ./entries/163/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/164 | object | 12 |
| ./entries/164/name | string | SetWalkBehindBase |
| ./entries/164/start | integer | 95632 |
| ./entries/164/end | integer | 95703 |
| ./entries/164/kind | string | export-boundary |
| ./entries/164/source_version | string | 2.20 |
| ./entries/164/method | string | export-boundary |
| ./entries/164/quality | null |  |
| ./entries/164/exact | null |  |
| ./entries/164/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.20 |
| ./entries/164/match | string | export |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165 | object | 12 |
| ./entries/165/name | string | FlipScreen |
| ./entries/165/start | integer | 95740 |
| ./entries/165/end | integer | 95788 |
| ./entries/165/kind | string | export-boundary |
| ./entries/165/source_version | string | 2.20 |
| ./entries/165/method | string | export-boundary |
| ./entries/165/quality | null |  |
| ./entries/165/exact | null |  |
| ./entries/165/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.20 |
| ./entries/165/match | string | export |
| ./entries/165/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | stopmusic |
| ./entries/166/start | integer | 95792 |
| ./entries/166/end | integer | 95969 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.07 |
| ./entries/166/method | string | fuzzy |
| ./entries/166/quality | number | 0.9667 |
| ./entries/166/exact | boolean | false |
| ./entries/166/base_start | integer | 77216 |
| ./entries/166/base_end | integer | 77351 |
| ./entries/166/base_insns | integer | 30 |
| ./entries/166/target_insns | integer | 30 |
| ./entries/166/export_name_of_target | null |  |
| ./entries/166/note | string | best similarity over ret-bounded windows at function starts (margin 0.4); end corrected 176ba -> 176e1 (base end was 'cmp') |
| ./entries/166/origin_version | string | 2.06 |
| ./entries/166/match | string | fuzzy |
| ./entries/166/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/166/boundary_correction | object | 3 |
| ./entries/166/boundary_correction/from | integer | 95930 |
| ./entries/166/boundary_correction/to | integer | 95969 |
| ./entries/166/boundary_correction/reason | string | base boundary ended on 'cmp' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/167 | object | 12 |
| ./entries/167/name | string | IsMusicPlaying |
| ./entries/167/start | integer | 95972 |
| ./entries/167/end | integer | 96101 |
| ./entries/167/kind | string | export-boundary |
| ./entries/167/source_version | string | 2.20 |
| ./entries/167/method | string | export-boundary |
| ./entries/167/quality | null |  |
| ./entries/167/exact | null |  |
| ./entries/167/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.20 |
| ./entries/167/match | string | export |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168 | object | 12 |
| ./entries/168/name | string | SeekMODPattern |
| ./entries/168/start | integer | 96104 |
| ./entries/168/end | integer | 96140 |
| ./entries/168/kind | string | export-boundary |
| ./entries/168/source_version | string | 2.20 |
| ./entries/168/method | string | export-boundary |
| ./entries/168/quality | null |  |
| ./entries/168/exact | null |  |
| ./entries/168/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.20 |
| ./entries/168/match | string | export |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/169 | object | 21 |
| ./entries/169/name | string | SetMusicVolume_body |
| ./entries/169/start | integer | 96144 |
| ./entries/169/end | integer | 96338 |
| ./entries/169/kind | string | hidden-body |
| ./entries/169/source_version | string | 2.20 |
| ./entries/169/method | string | hidden-body audit |
| ./entries/169/quality | integer | 1 |
| ./entries/169/exact | null |  |
| ./entries/169/target_insns | integer | 60 |
| ./entries/169/wrapper | string | SetMusicVolume |
| ./entries/169/wrapper_names | array | 2 |
| ./entries/169/wrapper_names/0 | string | SetMusicMasterVolume |
| ./entries/169/wrapper_names/1 | string | SetMusicVolume |
| ./entries/169/wrapper_ranges | array | 2 |
| ./entries/169/wrapper_ranges/0 | string | 96400-96448 |
| ./entries/169/wrapper_ranges/1 | string | 96504-96564 |
| ./entries/169/callee_address | integer | 96144 |
| ./entries/169/instruction_count | integer | 60 |
| ./entries/169/instruction_count_norm | integer | 60 |
| ./entries/169/export_name_of_target | null |  |
| ./entries/169/note | string | internal callee body of wrapper SetMusicVolume (96400-96448, 96504-96564); callee address 96144 (0x17790); 60 instructions (60 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: SetMusicMasterVolume, SetMusicVolume |
| ./entries/169/origin_version | string | 2.20 |
| ./entries/169/match | string | hidden-body |
| ./entries/169/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/169/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/170 | object | 17 |
| ./entries/170/name | string | SetMusicVolume |
| ./entries/170/start | integer | 96400 |
| ./entries/170/end | integer | 96448 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.07 |
| ./entries/170/method | string | export-anchor-fuzzy |
| ./entries/170/quality | number | 0.9143 |
| ./entries/170/exact | boolean | false |
| ./entries/170/base_start | integer | 77640 |
| ./entries/170/base_end | integer | 77688 |
| ./entries/170/base_insns | integer | 16 |
| ./entries/170/target_insns | integer | 19 |
| ./entries/170/export_name_of_target | string | SetMusicVolume |
| ./entries/170/note | string | base export SetMusicVolume -> target 0x17890; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.07 |
| ./entries/170/match | string | fuzzy |
| ./entries/170/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/171 | object | 17 |
| ./entries/171/name | string | SetMusicMasterVolume |
| ./entries/171/start | integer | 96504 |
| ./entries/171/end | integer | 96564 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.07 |
| ./entries/171/method | string | export-anchor-exact |
| ./entries/171/quality | integer | 1 |
| ./entries/171/exact | boolean | true |
| ./entries/171/base_start | integer | 77744 |
| ./entries/171/base_end | integer | 77804 |
| ./entries/171/base_insns | integer | 21 |
| ./entries/171/target_insns | integer | 21 |
| ./entries/171/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/171/note | string | base export SetMusicMasterVolume -> target 0x178f8; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.07 |
| ./entries/171/match | string | exact |
| ./entries/171/boundary_source | string | matched instruction window |
| ./entries/172 | object | 17 |
| ./entries/172/name | string | SetSoundVolume |
| ./entries/172/start | integer | 96620 |
| ./entries/172/end | integer | 96676 |
| ./entries/172/kind | string | transferred |
| ./entries/172/source_version | string | 2.07 |
| ./entries/172/method | string | export-anchor-exact |
| ./entries/172/quality | integer | 1 |
| ./entries/172/exact | boolean | true |
| ./entries/172/base_start | integer | 77860 |
| ./entries/172/base_end | integer | 77916 |
| ./entries/172/base_insns | integer | 20 |
| ./entries/172/target_insns | integer | 20 |
| ./entries/172/export_name_of_target | string | SetSoundVolume |
| ./entries/172/note | string | base export SetSoundVolume -> target 0x1796c; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.07 |
| ./entries/172/match | string | exact |
| ./entries/172/boundary_source | string | matched instruction window |
| ./entries/173 | object | 17 |
| ./entries/173/name | string | GetCurrentMusic |
| ./entries/173/start | integer | 96680 |
| ./entries/173/end | integer | 96697 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.07 |
| ./entries/173/method | string | export-anchor-exact |
| ./entries/173/quality | integer | 1 |
| ./entries/173/exact | boolean | true |
| ./entries/173/base_start | integer | 77920 |
| ./entries/173/base_end | integer | 77937 |
| ./entries/173/base_insns | integer | 8 |
| ./entries/173/target_insns | integer | 8 |
| ./entries/173/export_name_of_target | string | GetCurrentMusic |
| ./entries/173/note | string | base export GetCurrentMusic -> target 0x179a8; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.07 |
| ./entries/173/match | string | exact |
| ./entries/173/boundary_source | string | matched instruction window |
| ./entries/174 | object | 17 |
| ./entries/174/name | string | SetMusicRepeat |
| ./entries/174/start | integer | 96700 |
| ./entries/174/end | integer | 96712 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.07 |
| ./entries/174/method | string | export-anchor-exact |
| ./entries/174/quality | integer | 1 |
| ./entries/174/exact | boolean | true |
| ./entries/174/base_start | integer | 77940 |
| ./entries/174/base_end | integer | 77952 |
| ./entries/174/base_insns | integer | 6 |
| ./entries/174/target_insns | integer | 6 |
| ./entries/174/export_name_of_target | string | SetMusicRepeat |
| ./entries/174/note | string | base export SetMusicRepeat -> target 0x179bc; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.07 |
| ./entries/174/match | string | exact |
| ./entries/174/boundary_source | string | matched instruction window |
| ./entries/175 | object | 17 |
| ./entries/175/name | string | PlayMusic |
| ./entries/175/start | integer | 96812 |
| ./entries/175/end | integer | 97527 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.07 |
| ./entries/175/method | string | export-anchor-fuzzy |
| ./entries/175/quality | number | 0.8346 |
| ./entries/175/exact | boolean | false |
| ./entries/175/base_start | integer | 78052 |
| ./entries/175/base_end | integer | 78743 |
| ./entries/175/base_insns | integer | 192 |
| ./entries/175/target_insns | integer | 201 |
| ./entries/175/export_name_of_target | string | PlayMusic |
| ./entries/175/note | string | base export PlayMusic -> target 0x17a2c; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.07 |
| ./entries/175/match | string | fuzzy |
| ./entries/175/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/176 | object | 17 |
| ./entries/176/name | string | SetPlayerCharacter |
| ./entries/176/start | integer | 97580 |
| ./entries/176/end | integer | 97674 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.07 |
| ./entries/176/method | string | export-anchor-fuzzy |
| ./entries/176/quality | number | 0.6667 |
| ./entries/176/exact | boolean | false |
| ./entries/176/base_start | integer | 78796 |
| ./entries/176/base_end | integer | 78903 |
| ./entries/176/base_insns | integer | 35 |
| ./entries/176/target_insns | integer | 31 |
| ./entries/176/export_name_of_target | string | SetPlayerCharacter |
| ./entries/176/note | string | base export SetPlayerCharacter -> target 0x17d2c; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.07 |
| ./entries/176/match | string | fuzzy |
| ./entries/176/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/177 | object | 12 |
| ./entries/177/name | string | FollowCharacterEx |
| ./entries/177/start | integer | 97724 |
| ./entries/177/end | integer | 97869 |
| ./entries/177/kind | string | export-boundary |
| ./entries/177/source_version | string | 2.20 |
| ./entries/177/method | string | export-boundary |
| ./entries/177/quality | null |  |
| ./entries/177/exact | null |  |
| ./entries/177/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.20 |
| ./entries/177/match | string | export |
| ./entries/177/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/178 | object | 12 |
| ./entries/178/name | string | FollowCharacter |
| ./entries/178/start | integer | 97872 |
| ./entries/178/end | integer | 97896 |
| ./entries/178/kind | string | export-boundary |
| ./entries/178/source_version | string | 2.20 |
| ./entries/178/method | string | export-boundary |
| ./entries/178/quality | null |  |
| ./entries/178/exact | null |  |
| ./entries/178/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.20 |
| ./entries/178/match | string | export |
| ./entries/178/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/179 | object | 12 |
| ./entries/179/name | string | SetCharacterIdle |
| ./entries/179/start | integer | 97944 |
| ./entries/179/end | integer | 98067 |
| ./entries/179/kind | string | export-boundary |
| ./entries/179/source_version | string | 2.20 |
| ./entries/179/method | string | export-boundary |
| ./entries/179/quality | null |  |
| ./entries/179/exact | null |  |
| ./entries/179/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.20 |
| ./entries/179/match | string | export |
| ./entries/179/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/180 | object | 17 |
| ./entries/180/name | string | QuitGame |
| ./entries/180/start | integer | 98088 |
| ./entries/180/end | integer | 98142 |
| ./entries/180/kind | string | transferred |
| ./entries/180/source_version | string | 2.07 |
| ./entries/180/method | string | export-anchor-exact |
| ./entries/180/quality | integer | 1 |
| ./entries/180/exact | boolean | true |
| ./entries/180/base_start | integer | 78924 |
| ./entries/180/base_end | integer | 78978 |
| ./entries/180/base_insns | integer | 18 |
| ./entries/180/target_insns | integer | 18 |
| ./entries/180/export_name_of_target | string | QuitGame |
| ./entries/180/note | string | base export QuitGame -> target 0x17f28; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.07 |
| ./entries/180/match | string | exact |
| ./entries/180/boundary_source | string | matched instruction window |
| ./entries/181 | object | 12 |
| ./entries/181/name | string | InputBox |
| ./entries/181/start | integer | 98144 |
| ./entries/181/end | integer | 98174 |
| ./entries/181/kind | string | export-boundary |
| ./entries/181/source_version | string | 2.20 |
| ./entries/181/method | string | export-boundary |
| ./entries/181/quality | null |  |
| ./entries/181/exact | null |  |
| ./entries/181/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.20 |
| ./entries/181/match | string | export |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/182 | object | 17 |
| ./entries/182/name | string | FileOpen |
| ./entries/182/start | integer | 98176 |
| ./entries/182/end | integer | 98205 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.07 |
| ./entries/182/method | string | export-anchor-exact |
| ./entries/182/quality | integer | 1 |
| ./entries/182/exact | boolean | true |
| ./entries/182/base_start | integer | 78980 |
| ./entries/182/base_end | integer | 79009 |
| ./entries/182/base_insns | integer | 14 |
| ./entries/182/target_insns | integer | 14 |
| ./entries/182/export_name_of_target | string | FileOpen |
| ./entries/182/note | string | base export FileOpen -> target 0x17f80; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.06 |
| ./entries/182/match | string | exact |
| ./entries/182/boundary_source | string | matched instruction window |
| ./entries/183 | object | 17 |
| ./entries/183/name | string | FileClose |
| ./entries/183/start | integer | 98208 |
| ./entries/183/end | integer | 98224 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.07 |
| ./entries/183/method | string | export-anchor-exact |
| ./entries/183/quality | integer | 1 |
| ./entries/183/exact | boolean | true |
| ./entries/183/base_start | integer | 79012 |
| ./entries/183/base_end | integer | 79028 |
| ./entries/183/base_insns | integer | 8 |
| ./entries/183/target_insns | integer | 8 |
| ./entries/183/export_name_of_target | string | FileClose |
| ./entries/183/note | string | base export FileClose -> target 0x17fa0; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.07 |
| ./entries/183/match | string | exact |
| ./entries/183/boundary_source | string | matched instruction window |
| ./entries/184 | object | 17 |
| ./entries/184/name | string | FileWrite |
| ./entries/184/start | integer | 98228 |
| ./entries/184/end | integer | 98298 |
| ./entries/184/kind | string | transferred |
| ./entries/184/source_version | string | 2.07 |
| ./entries/184/method | string | export-anchor-exact |
| ./entries/184/quality | integer | 1 |
| ./entries/184/exact | boolean | true |
| ./entries/184/base_start | integer | 79032 |
| ./entries/184/base_end | integer | 79102 |
| ./entries/184/base_insns | integer | 29 |
| ./entries/184/target_insns | integer | 29 |
| ./entries/184/export_name_of_target | string | FileWrite |
| ./entries/184/note | string | base export FileWrite -> target 0x17fb4; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.06 |
| ./entries/184/match | string | exact |
| ./entries/184/boundary_source | string | matched instruction window |
| ./entries/185 | object | 17 |
| ./entries/185/name | string | FileRead |
| ./entries/185/start | integer | 98344 |
| ./entries/185/end | integer | 98432 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.07 |
| ./entries/185/method | string | export-anchor-fuzzy |
| ./entries/185/quality | number | 0.8889 |
| ./entries/185/exact | boolean | false |
| ./entries/185/base_start | integer | 79148 |
| ./entries/185/base_end | integer | 79236 |
| ./entries/185/base_insns | integer | 32 |
| ./entries/185/target_insns | integer | 40 |
| ./entries/185/export_name_of_target | string | FileRead |
| ./entries/185/note | string | base export FileRead -> target 0x18028; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.07 |
| ./entries/185/match | string | fuzzy |
| ./entries/185/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/186 | object | 17 |
| ./entries/186/name | string | FileWriteInt |
| ./entries/186/start | integer | 98436 |
| ./entries/186/end | integer | 98470 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.07 |
| ./entries/186/method | string | export-anchor-exact |
| ./entries/186/quality | integer | 1 |
| ./entries/186/exact | boolean | true |
| ./entries/186/base_start | integer | 79240 |
| ./entries/186/base_end | integer | 79274 |
| ./entries/186/base_insns | integer | 15 |
| ./entries/186/target_insns | integer | 15 |
| ./entries/186/export_name_of_target | string | FileWriteInt |
| ./entries/186/note | string | base export FileWriteInt -> target 0x18084; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.07 |
| ./entries/186/match | string | exact |
| ./entries/186/boundary_source | string | matched instruction window |
| ./entries/187 | object | 17 |
| ./entries/187/name | string | FileReadInt |
| ./entries/187/start | integer | 98516 |
| ./entries/187/end | integer | 98573 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.07 |
| ./entries/187/method | string | export-anchor-exact |
| ./entries/187/quality | integer | 1 |
| ./entries/187/exact | boolean | true |
| ./entries/187/base_start | integer | 79320 |
| ./entries/187/base_end | integer | 79377 |
| ./entries/187/base_insns | integer | 22 |
| ./entries/187/target_insns | integer | 22 |
| ./entries/187/export_name_of_target | string | FileReadInt |
| ./entries/187/note | string | base export FileReadInt -> target 0x180d4; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.07 |
| ./entries/187/match | string | exact |
| ./entries/187/boundary_source | string | matched instruction window |
| ./entries/188 | object | 12 |
| ./entries/188/name | string | FileReadRawChar |
| ./entries/188/start | integer | 98576 |
| ./entries/188/end | integer | 98601 |
| ./entries/188/kind | string | export-boundary |
| ./entries/188/source_version | string | 2.20 |
| ./entries/188/method | string | export-boundary |
| ./entries/188/quality | null |  |
| ./entries/188/exact | null |  |
| ./entries/188/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.20 |
| ./entries/188/match | string | export |
| ./entries/188/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/189 | object | 12 |
| ./entries/189/name | string | FileReadRawInt |
| ./entries/189/start | integer | 98604 |
| ./entries/189/end | integer | 98629 |
| ./entries/189/kind | string | export-boundary |
| ./entries/189/source_version | string | 2.20 |
| ./entries/189/method | string | export-boundary |
| ./entries/189/quality | null |  |
| ./entries/189/exact | null |  |
| ./entries/189/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.20 |
| ./entries/189/match | string | export |
| ./entries/189/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/190 | object | 17 |
| ./entries/190/name | string | InterfaceOn |
| ./entries/190/start | integer | 98668 |
| ./entries/190/end | integer | 98917 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.07 |
| ./entries/190/method | string | export-anchor-exact |
| ./entries/190/quality | integer | 1 |
| ./entries/190/exact | boolean | true |
| ./entries/190/base_start | integer | 79416 |
| ./entries/190/base_end | integer | 79665 |
| ./entries/190/base_insns | integer | 73 |
| ./entries/190/target_insns | integer | 73 |
| ./entries/190/export_name_of_target | string | InterfaceOn |
| ./entries/190/note | string | base export InterfaceOn -> target 0x1816c; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.07 |
| ./entries/190/match | string | exact |
| ./entries/190/boundary_source | string | matched instruction window |
| ./entries/191 | object | 17 |
| ./entries/191/name | string | InterfaceOff |
| ./entries/191/start | integer | 98956 |
| ./entries/191/end | integer | 99241 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.07 |
| ./entries/191/method | string | export-anchor-fuzzy |
| ./entries/191/quality | number | 0.9068 |
| ./entries/191/exact | boolean | false |
| ./entries/191/base_start | integer | 79704 |
| ./entries/191/base_end | integer | 79953 |
| ./entries/191/base_insns | integer | 73 |
| ./entries/191/target_insns | integer | 88 |
| ./entries/191/export_name_of_target | string | InterfaceOff |
| ./entries/191/note | string | base export InterfaceOff -> target 0x1828c; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.07 |
| ./entries/191/match | string | fuzzy |
| ./entries/191/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/192 | object | 12 |
| ./entries/192/name | string | SetGUIPosition |
| ./entries/192/start | integer | 99344 |
| ./entries/192/end | integer | 99535 |
| ./entries/192/kind | string | export-boundary |
| ./entries/192/source_version | string | 2.20 |
| ./entries/192/method | string | export-boundary |
| ./entries/192/quality | null |  |
| ./entries/192/exact | null |  |
| ./entries/192/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.20 |
| ./entries/192/match | string | export |
| ./entries/192/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/193 | object | 17 |
| ./entries/193/name | string | IsGamePaused |
| ./entries/193/start | integer | 99536 |
| ./entries/193/end | integer | 99561 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.07 |
| ./entries/193/method | string | export-anchor-exact |
| ./entries/193/quality | integer | 1 |
| ./entries/193/exact | boolean | true |
| ./entries/193/base_start | integer | 79956 |
| ./entries/193/base_end | integer | 79981 |
| ./entries/193/base_insns | integer | 11 |
| ./entries/193/target_insns | integer | 11 |
| ./entries/193/export_name_of_target | string | IsGamePaused |
| ./entries/193/note | string | base export IsGamePaused -> target 0x184d0; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.06 |
| ./entries/193/match | string | exact |
| ./entries/193/boundary_source | string | matched instruction window |
| ./entries/194 | object | 17 |
| ./entries/194/name | string | PauseGame |
| ./entries/194/start | integer | 99564 |
| ./entries/194/end | integer | 99574 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.07 |
| ./entries/194/method | string | export-anchor-exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 79984 |
| ./entries/194/base_end | integer | 79994 |
| ./entries/194/base_insns | integer | 5 |
| ./entries/194/target_insns | integer | 5 |
| ./entries/194/export_name_of_target | string | PauseGame |
| ./entries/194/note | string | base export PauseGame -> target 0x184ec; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.07 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/195 | object | 17 |
| ./entries/195/name | string | UnPauseGame |
| ./entries/195/start | integer | 99576 |
| ./entries/195/end | integer | 99586 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.07 |
| ./entries/195/method | string | export-anchor-exact |
| ./entries/195/quality | integer | 1 |
| ./entries/195/exact | boolean | true |
| ./entries/195/base_start | integer | 79996 |
| ./entries/195/base_end | integer | 80006 |
| ./entries/195/base_insns | integer | 5 |
| ./entries/195/target_insns | integer | 5 |
| ./entries/195/export_name_of_target | string | UnPauseGame |
| ./entries/195/note | string | base export UnPauseGame -> target 0x184f8; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.07 |
| ./entries/195/match | string | exact |
| ./entries/195/boundary_source | string | matched instruction window |
| ./entries/196 | object | 17 |
| ./entries/196/name | string | SetLabelText |
| ./entries/196/start | integer | 99736 |
| ./entries/196/end | integer | 100024 |
| ./entries/196/kind | string | transferred |
| ./entries/196/source_version | string | 2.07 |
| ./entries/196/method | string | export-anchor-fuzzy |
| ./entries/196/quality | number | 0.8984 |
| ./entries/196/exact | boolean | false |
| ./entries/196/base_start | integer | 80152 |
| ./entries/196/base_end | integer | 80447 |
| ./entries/196/base_insns | integer | 92 |
| ./entries/196/target_insns | integer | 95 |
| ./entries/196/export_name_of_target | string | SetLabelText |
| ./entries/196/note | string | base export SetLabelText -> target 0x18598; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.07 |
| ./entries/196/match | string | fuzzy |
| ./entries/196/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197 | object | 12 |
| ./entries/197/name | string | SetSliderValue |
| ./entries/197/start | integer | 100112 |
| ./entries/197/end | integer | 100329 |
| ./entries/197/kind | string | export-boundary |
| ./entries/197/source_version | string | 2.20 |
| ./entries/197/method | string | export-boundary |
| ./entries/197/quality | null |  |
| ./entries/197/exact | null |  |
| ./entries/197/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.20 |
| ./entries/197/match | string | export |
| ./entries/197/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/198 | object | 12 |
| ./entries/198/name | string | GetSliderValue |
| ./entries/198/start | integer | 100420 |
| ./entries/198/end | integer | 100600 |
| ./entries/198/kind | string | export-boundary |
| ./entries/198/source_version | string | 2.20 |
| ./entries/198/method | string | export-boundary |
| ./entries/198/quality | null |  |
| ./entries/198/exact | null |  |
| ./entries/198/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.20 |
| ./entries/198/match | string | export |
| ./entries/198/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/199 | object | 12 |
| ./entries/199/name | string | SetButtonPic |
| ./entries/199/start | integer | 100756 |
| ./entries/199/end | integer | 101147 |
| ./entries/199/kind | string | export-boundary |
| ./entries/199/source_version | string | 2.20 |
| ./entries/199/method | string | export-boundary |
| ./entries/199/quality | null |  |
| ./entries/199/exact | null |  |
| ./entries/199/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.20 |
| ./entries/199/match | string | export |
| ./entries/199/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/200 | object | 17 |
| ./entries/200/name | string | DisableInterface |
| ./entries/200/start | integer | 101148 |
| ./entries/200/end | integer | 101168 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.07 |
| ./entries/200/method | string | export-anchor-exact |
| ./entries/200/quality | integer | 1 |
| ./entries/200/exact | boolean | true |
| ./entries/200/base_start | integer | 80448 |
| ./entries/200/base_end | integer | 80468 |
| ./entries/200/base_insns | integer | 8 |
| ./entries/200/target_insns | integer | 8 |
| ./entries/200/export_name_of_target | string | DisableInterface |
| ./entries/200/note | string | base export DisableInterface -> target 0x18b1c; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.07 |
| ./entries/200/match | string | exact |
| ./entries/200/boundary_source | string | matched instruction window |
| ./entries/201 | object | 17 |
| ./entries/201/name | string | EnableInterface |
| ./entries/201/start | integer | 101172 |
| ./entries/201/end | integer | 101206 |
| ./entries/201/kind | string | transferred |
| ./entries/201/source_version | string | 2.07 |
| ./entries/201/method | string | export-anchor-exact |
| ./entries/201/quality | integer | 1 |
| ./entries/201/exact | boolean | true |
| ./entries/201/base_start | integer | 80472 |
| ./entries/201/base_end | integer | 80506 |
| ./entries/201/base_insns | integer | 9 |
| ./entries/201/target_insns | integer | 9 |
| ./entries/201/export_name_of_target | string | EnableInterface |
| ./entries/201/note | string | base export EnableInterface -> target 0x18b34; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.07 |
| ./entries/201/match | string | exact |
| ./entries/201/boundary_source | string | matched instruction window |
| ./entries/202 | object | 17 |
| ./entries/202/name | string | NewRoom |
| ./entries/202/start | integer | 101332 |
| ./entries/202/end | integer | 101510 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.07 |
| ./entries/202/method | string | export-anchor-fuzzy |
| ./entries/202/quality | number | 0.54 |
| ./entries/202/exact | boolean | false |
| ./entries/202/base_start | integer | 80560 |
| ./entries/202/base_end | integer | 80647 |
| ./entries/202/base_insns | integer | 28 |
| ./entries/202/target_insns | integer | 72 |
| ./entries/202/export_name_of_target | string | NewRoom |
| ./entries/202/note | string | base export NewRoom -> target 0x18bd4; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.06 |
| ./entries/202/match | string | fuzzy |
| ./entries/202/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/203 | object | 17 |
| ./entries/203/name | string | NewRoomEx |
| ./entries/203/start | integer | 101512 |
| ./entries/203/end | integer | 101560 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.07 |
| ./entries/203/method | string | export-anchor-fuzzy |
| ./entries/203/quality | number | 0.75 |
| ./entries/203/exact | boolean | false |
| ./entries/203/base_start | integer | 80704 |
| ./entries/203/base_end | integer | 80783 |
| ./entries/203/base_insns | integer | 25 |
| ./entries/203/target_insns | integer | 15 |
| ./entries/203/export_name_of_target | string | NewRoomEx |
| ./entries/203/note | string | base export NewRoomEx -> target 0x18c88; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.07 |
| ./entries/203/match | string | fuzzy |
| ./entries/203/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/204 | object | 12 |
| ./entries/204/name | string | ResetRoom |
| ./entries/204/start | integer | 101632 |
| ./entries/204/end | integer | 101973 |
| ./entries/204/kind | string | export-boundary |
| ./entries/204/source_version | string | 2.20 |
| ./entries/204/method | string | export-boundary |
| ./entries/204/quality | null |  |
| ./entries/204/exact | null |  |
| ./entries/204/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.20 |
| ./entries/204/match | string | export |
| ./entries/204/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/205 | object | 12 |
| ./entries/205/name | string | CallGlobalScript |
| ./entries/205/start | integer | 101996 |
| ./entries/205/end | integer | 102072 |
| ./entries/205/kind | string | export-boundary |
| ./entries/205/source_version | string | 2.20 |
| ./entries/205/method | string | export-boundary |
| ./entries/205/quality | null |  |
| ./entries/205/exact | null |  |
| ./entries/205/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.20 |
| ./entries/205/match | string | export |
| ./entries/205/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/206 | object | 17 |
| ./entries/206/name | string | SetGameSpeed |
| ./entries/206/start | integer | 102076 |
| ./entries/206/end | integer | 102118 |
| ./entries/206/kind | string | transferred |
| ./entries/206/source_version | string | 2.07 |
| ./entries/206/method | string | export-anchor-exact |
| ./entries/206/quality | integer | 1 |
| ./entries/206/exact | boolean | true |
| ./entries/206/base_start | integer | 80784 |
| ./entries/206/base_end | integer | 80826 |
| ./entries/206/base_insns | integer | 14 |
| ./entries/206/target_insns | integer | 14 |
| ./entries/206/export_name_of_target | string | SetGameSpeed |
| ./entries/206/note | string | base export SetGameSpeed -> target 0x18ebc; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.06 |
| ./entries/206/match | string | exact |
| ./entries/206/boundary_source | string | matched instruction window |
| ./entries/207 | object | 12 |
| ./entries/207/name | string | GetGameSpeed |
| ./entries/207/start | integer | 102120 |
| ./entries/207/end | integer | 102137 |
| ./entries/207/kind | string | export-boundary |
| ./entries/207/source_version | string | 2.20 |
| ./entries/207/method | string | export-boundary |
| ./entries/207/quality | null |  |
| ./entries/207/exact | null |  |
| ./entries/207/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.20 |
| ./entries/207/match | string | export |
| ./entries/207/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208 | object | 12 |
| ./entries/208/name | string | StopDialog |
| ./entries/208/start | integer | 102176 |
| ./entries/208/end | integer | 102209 |
| ./entries/208/kind | string | export-boundary |
| ./entries/208/source_version | string | 2.20 |
| ./entries/208/method | string | export-boundary |
| ./entries/208/quality | null |  |
| ./entries/208/exact | null |  |
| ./entries/208/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.20 |
| ./entries/208/match | string | export |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209 | object | 17 |
| ./entries/209/name | string | SetDialogOption |
| ./entries/209/start | integer | 102312 |
| ./entries/209/end | integer | 102862 |
| ./entries/209/kind | string | transferred |
| ./entries/209/source_version | string | 2.07 |
| ./entries/209/method | string | export-anchor-exact |
| ./entries/209/quality | integer | 1 |
| ./entries/209/exact | boolean | true |
| ./entries/209/base_start | integer | 80928 |
| ./entries/209/base_end | integer | 81478 |
| ./entries/209/base_insns | integer | 166 |
| ./entries/209/target_insns | integer | 166 |
| ./entries/209/export_name_of_target | string | SetDialogOption |
| ./entries/209/note | string | base export SetDialogOption -> target 0x18fa8; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.07 |
| ./entries/209/match | string | exact |
| ./entries/209/boundary_source | string | matched instruction window |
| ./entries/210 | object | 17 |
| ./entries/210/name | string | ShakeScreen |
| ./entries/210/start | integer | 102864 |
| ./entries/210/end | integer | 103059 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.07 |
| ./entries/210/method | string | export-anchor-exact |
| ./entries/210/quality | integer | 1 |
| ./entries/210/exact | boolean | true |
| ./entries/210/base_start | integer | 81480 |
| ./entries/210/base_end | integer | 81675 |
| ./entries/210/base_insns | integer | 70 |
| ./entries/210/target_insns | integer | 70 |
| ./entries/210/export_name_of_target | string | ShakeScreen |
| ./entries/210/note | string | base export ShakeScreen -> target 0x191d0; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.07 |
| ./entries/210/match | string | exact |
| ./entries/210/boundary_source | string | matched instruction window |
| ./entries/211 | object | 17 |
| ./entries/211/name | string | CyclePalette |
| ./entries/211/start | integer | 103060 |
| ./entries/211/end | integer | 103112 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.07 |
| ./entries/211/method | string | export-anchor-exact |
| ./entries/211/quality | integer | 1 |
| ./entries/211/exact | boolean | true |
| ./entries/211/base_start | integer | 81676 |
| ./entries/211/base_end | integer | 81728 |
| ./entries/211/base_insns | integer | 20 |
| ./entries/211/target_insns | integer | 20 |
| ./entries/211/export_name_of_target | string | CyclePalette |
| ./entries/211/note | string | base export CyclePalette -> target 0x19294; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.06 |
| ./entries/211/match | string | exact |
| ./entries/211/boundary_source | string | matched instruction window |
| ./entries/212 | object | 17 |
| ./entries/212/name | string | SetPalRGB |
| ./entries/212/start | integer | 103116 |
| ./entries/212/end | integer | 103172 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.07 |
| ./entries/212/method | string | export-anchor-exact |
| ./entries/212/quality | integer | 1 |
| ./entries/212/exact | boolean | true |
| ./entries/212/base_start | integer | 81732 |
| ./entries/212/base_end | integer | 81788 |
| ./entries/212/base_insns | integer | 23 |
| ./entries/212/target_insns | integer | 23 |
| ./entries/212/export_name_of_target | string | SetPalRGB |
| ./entries/212/note | string | base export SetPalRGB -> target 0x192cc; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.06 |
| ./entries/212/match | string | exact |
| ./entries/212/boundary_source | string | matched instruction window |
| ./entries/213 | object | 17 |
| ./entries/213/name | string | FadeIn |
| ./entries/213/start | integer | 103176 |
| ./entries/213/end | integer | 103197 |
| ./entries/213/kind | string | transferred |
| ./entries/213/source_version | string | 2.07 |
| ./entries/213/method | string | export-anchor-exact |
| ./entries/213/quality | integer | 1 |
| ./entries/213/exact | boolean | true |
| ./entries/213/base_start | integer | 81840 |
| ./entries/213/base_end | integer | 81861 |
| ./entries/213/base_insns | integer | 9 |
| ./entries/213/target_insns | integer | 9 |
| ./entries/213/export_name_of_target | string | FadeIn |
| ./entries/213/note | string | base export FadeIn -> target 0x19308; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.06 |
| ./entries/213/match | string | exact |
| ./entries/213/boundary_source | string | matched instruction window |
| ./entries/214 | object | 17 |
| ./entries/214/name | string | Random |
| ./entries/214/start | integer | 103200 |
| ./entries/214/end | integer | 103233 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.07 |
| ./entries/214/method | string | export-anchor-fuzzy |
| ./entries/214/quality | number | 0.8966 |
| ./entries/214/exact | boolean | false |
| ./entries/214/base_start | integer | 81864 |
| ./entries/214/base_end | integer | 81893 |
| ./entries/214/base_insns | integer | 14 |
| ./entries/214/target_insns | integer | 15 |
| ./entries/214/export_name_of_target | string | Random |
| ./entries/214/note | string | base export Random -> target 0x19320; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.07 |
| ./entries/214/match | string | fuzzy |
| ./entries/214/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/215 | object | 17 |
| ./entries/215/name | string | __Rand |
| ./entries/215/start | integer | 103200 |
| ./entries/215/end | integer | 103233 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.07 |
| ./entries/215/method | string | export-anchor-fuzzy |
| ./entries/215/quality | number | 0.8966 |
| ./entries/215/exact | boolean | false |
| ./entries/215/base_start | integer | 81864 |
| ./entries/215/base_end | integer | 81893 |
| ./entries/215/base_insns | integer | 14 |
| ./entries/215/target_insns | integer | 15 |
| ./entries/215/export_name_of_target | string | Random |
| ./entries/215/note | string | base export Random -> target 0x19320; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.06 |
| ./entries/215/match | string | fuzzy |
| ./entries/215/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/216 | object | 17 |
| ./entries/216/name | string | RefreshMouse |
| ./entries/216/start | integer | 103236 |
| ./entries/216/end | integer | 103285 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.07 |
| ./entries/216/method | string | export-anchor-exact |
| ./entries/216/quality | integer | 1 |
| ./entries/216/exact | boolean | true |
| ./entries/216/base_start | integer | 81896 |
| ./entries/216/base_end | integer | 81945 |
| ./entries/216/base_insns | integer | 15 |
| ./entries/216/target_insns | integer | 15 |
| ./entries/216/export_name_of_target | string | RefreshMouse |
| ./entries/216/note | string | base export RefreshMouse -> target 0x19344; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.06 |
| ./entries/216/match | string | exact |
| ./entries/216/boundary_source | string | matched instruction window |
| ./entries/217 | object | 17 |
| ./entries/217/name | string | GetCursorMode |
| ./entries/217/start | integer | 103288 |
| ./entries/217/end | integer | 103305 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.07 |
| ./entries/217/method | string | export-anchor-exact |
| ./entries/217/quality | integer | 1 |
| ./entries/217/exact | boolean | true |
| ./entries/217/base_start | integer | 81948 |
| ./entries/217/base_end | integer | 81965 |
| ./entries/217/base_insns | integer | 8 |
| ./entries/217/target_insns | integer | 8 |
| ./entries/217/export_name_of_target | string | GetCursorMode |
| ./entries/217/note | string | base export GetCursorMode -> target 0x19378; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.06 |
| ./entries/217/match | string | exact |
| ./entries/217/boundary_source | string | matched instruction window |
| ./entries/218 | object | 17 |
| ./entries/218/name | string | GiveScore |
| ./entries/218/start | integer | 103308 |
| ./entries/218/end | integer | 103352 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.07 |
| ./entries/218/method | string | export-anchor-exact |
| ./entries/218/quality | integer | 1 |
| ./entries/218/exact | boolean | true |
| ./entries/218/base_start | integer | 81968 |
| ./entries/218/base_end | integer | 82012 |
| ./entries/218/base_insns | integer | 14 |
| ./entries/218/target_insns | integer | 14 |
| ./entries/218/export_name_of_target | string | GiveScore |
| ./entries/218/note | string | base export GiveScore -> target 0x1938c; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.06 |
| ./entries/218/match | string | exact |
| ./entries/218/boundary_source | string | matched instruction window |
| ./entries/219 | object | 12 |
| ./entries/219/name | string | GetHotspotAt |
| ./entries/219/start | integer | 103356 |
| ./entries/219/end | integer | 103481 |
| ./entries/219/kind | string | export-boundary |
| ./entries/219/source_version | string | 2.20 |
| ./entries/219/method | string | export-boundary |
| ./entries/219/quality | null |  |
| ./entries/219/exact | null |  |
| ./entries/219/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.20 |
| ./entries/219/match | string | export |
| ./entries/219/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/220 | object | 12 |
| ./entries/220/name | string | GetLocationType |
| ./entries/220/start | integer | 103484 |
| ./entries/220/end | integer | 103737 |
| ./entries/220/kind | string | export-boundary |
| ./entries/220/source_version | string | 2.20 |
| ./entries/220/method | string | export-boundary |
| ./entries/220/quality | null |  |
| ./entries/220/exact | null |  |
| ./entries/220/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.20 |
| ./entries/220/match | string | export |
| ./entries/220/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/221 | object | 17 |
| ./entries/221/name | string | GetLocationName |
| ./entries/221/start | integer | 103740 |
| ./entries/221/end | integer | 104681 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.07 |
| ./entries/221/method | string | export-anchor-fuzzy |
| ./entries/221/quality | number | 0.8527 |
| ./entries/221/exact | boolean | false |
| ./entries/221/base_start | integer | 82024 |
| ./entries/221/base_end | integer | 83215 |
| ./entries/221/base_insns | integer | 352 |
| ./entries/221/target_insns | integer | 286 |
| ./entries/221/export_name_of_target | string | GetLocationName |
| ./entries/221/note | string | base export GetLocationName -> target 0x1953c; end by next-prologue+last-ret |
| ./entries/221/origin_version | string | 2.06 |
| ./entries/221/match | string | fuzzy |
| ./entries/221/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/222 | object | 17 |
| ./entries/222/name | string | GetInvName |
| ./entries/222/start | integer | 104728 |
| ./entries/222/end | integer | 104813 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.07 |
| ./entries/222/method | string | export-anchor-exact |
| ./entries/222/quality | integer | 1 |
| ./entries/222/exact | boolean | true |
| ./entries/222/base_start | integer | 83264 |
| ./entries/222/base_end | integer | 83349 |
| ./entries/222/base_insns | integer | 29 |
| ./entries/222/target_insns | integer | 29 |
| ./entries/222/export_name_of_target | string | GetInvName |
| ./entries/222/note | string | base export GetInvName -> target 0x19918; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.06 |
| ./entries/222/match | string | exact |
| ./entries/222/boundary_source | string | matched instruction window |
| ./entries/223 | object | 17 |
| ./entries/223/name | string | MoveCharacter |
| ./entries/223/start | integer | 104816 |
| ./entries/223/end | integer | 104844 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.07 |
| ./entries/223/method | string | export-anchor-exact |
| ./entries/223/quality | integer | 1 |
| ./entries/223/exact | boolean | true |
| ./entries/223/base_start | integer | 83352 |
| ./entries/223/base_end | integer | 83380 |
| ./entries/223/base_insns | integer | 14 |
| ./entries/223/target_insns | integer | 14 |
| ./entries/223/export_name_of_target | string | MoveCharacter |
| ./entries/223/note | string | base export MoveCharacter -> target 0x19970; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.06 |
| ./entries/223/match | string | exact |
| ./entries/223/boundary_source | string | matched instruction window |
| ./entries/224 | object | 17 |
| ./entries/224/name | string | MoveCharacterDirect |
| ./entries/224/start | integer | 104848 |
| ./entries/224/end | integer | 104876 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.07 |
| ./entries/224/method | string | export-anchor-exact |
| ./entries/224/quality | integer | 1 |
| ./entries/224/exact | boolean | true |
| ./entries/224/base_start | integer | 83384 |
| ./entries/224/base_end | integer | 83412 |
| ./entries/224/base_insns | integer | 14 |
| ./entries/224/target_insns | integer | 14 |
| ./entries/224/export_name_of_target | string | MoveCharacterDirect |
| ./entries/224/note | string | base export MoveCharacterDirect -> target 0x19990; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.07 |
| ./entries/224/match | string | exact |
| ./entries/224/boundary_source | string | matched instruction window |
| ./entries/225 | object | 12 |
| ./entries/225/name | string | MoveCharacterStraight |
| ./entries/225/start | integer | 104996 |
| ./entries/225/end | integer | 105213 |
| ./entries/225/kind | string | export-boundary |
| ./entries/225/source_version | string | 2.20 |
| ./entries/225/method | string | export-boundary |
| ./entries/225/quality | null |  |
| ./entries/225/exact | null |  |
| ./entries/225/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.20 |
| ./entries/225/match | string | export |
| ./entries/225/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/226 | object | 17 |
| ./entries/226/name | string | MoveObject |
| ./entries/226/start | integer | 105216 |
| ./entries/226/end | integer | 105246 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.07 |
| ./entries/226/method | string | export-anchor-exact |
| ./entries/226/quality | integer | 1 |
| ./entries/226/exact | boolean | true |
| ./entries/226/base_start | integer | 83416 |
| ./entries/226/base_end | integer | 83446 |
| ./entries/226/base_insns | integer | 15 |
| ./entries/226/target_insns | integer | 15 |
| ./entries/226/export_name_of_target | string | MoveObject |
| ./entries/226/note | string | base export MoveObject -> target 0x19b00; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.06 |
| ./entries/226/match | string | exact |
| ./entries/226/boundary_source | string | matched instruction window |
| ./entries/227 | object | 12 |
| ./entries/227/name | string | MoveObjectDirect |
| ./entries/227/start | integer | 105248 |
| ./entries/227/end | integer | 105278 |
| ./entries/227/kind | string | export-boundary |
| ./entries/227/source_version | string | 2.20 |
| ./entries/227/method | string | export-boundary |
| ./entries/227/quality | null |  |
| ./entries/227/exact | null |  |
| ./entries/227/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.20 |
| ./entries/227/match | string | export |
| ./entries/227/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/228 | object | 17 |
| ./entries/228/name | string | GetPlayerCharacter |
| ./entries/228/start | integer | 105280 |
| ./entries/228/end | integer | 105297 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.07 |
| ./entries/228/method | string | export-anchor-exact |
| ./entries/228/quality | integer | 1 |
| ./entries/228/exact | boolean | true |
| ./entries/228/base_start | integer | 83448 |
| ./entries/228/base_end | integer | 83465 |
| ./entries/228/base_insns | integer | 8 |
| ./entries/228/target_insns | integer | 8 |
| ./entries/228/export_name_of_target | string | GetPlayerCharacter |
| ./entries/228/note | string | base export GetPlayerCharacter -> target 0x19b40; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.07 |
| ./entries/228/match | string | exact |
| ./entries/228/boundary_source | string | matched instruction window |
| ./entries/229 | object | 12 |
| ./entries/229/name | string | SetCharacterSpeed |
| ./entries/229/start | integer | 105432 |
| ./entries/229/end | integer | 105575 |
| ./entries/229/kind | string | export-boundary |
| ./entries/229/source_version | string | 2.20 |
| ./entries/229/method | string | export-boundary |
| ./entries/229/quality | null |  |
| ./entries/229/exact | null |  |
| ./entries/229/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.20 |
| ./entries/229/match | string | export |
| ./entries/229/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/230 | object | 12 |
| ./entries/230/name | string | SetTalkingColor |
| ./entries/230/start | integer | 105656 |
| ./entries/230/end | integer | 105867 |
| ./entries/230/kind | string | export-boundary |
| ./entries/230/source_version | string | 2.20 |
| ./entries/230/method | string | export-boundary |
| ./entries/230/quality | null |  |
| ./entries/230/exact | null |  |
| ./entries/230/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.20 |
| ./entries/230/match | string | export |
| ./entries/230/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/231 | object | 17 |
| ./entries/231/name | string | SetCharacterView |
| ./entries/231/start | integer | 105916 |
| ./entries/231/end | integer | 106116 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.07 |
| ./entries/231/method | string | export-anchor-fuzzy |
| ./entries/231/quality | number | 0.6789 |
| ./entries/231/exact | boolean | false |
| ./entries/231/base_start | integer | 83516 |
| ./entries/231/base_end | integer | 83653 |
| ./entries/231/base_insns | integer | 43 |
| ./entries/231/target_insns | integer | 66 |
| ./entries/231/export_name_of_target | string | SetCharacterView |
| ./entries/231/note | string | base export SetCharacterView -> target 0x19dbc; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.06 |
| ./entries/231/match | string | fuzzy |
| ./entries/231/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/232 | object | 17 |
| ./entries/232/name | string | ReleaseCharacterView |
| ./entries/232/start | integer | 106168 |
| ./entries/232/end | integer | 106465 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.07 |
| ./entries/232/method | string | export-anchor-fuzzy |
| ./entries/232/quality | number | 0.4741 |
| ./entries/232/exact | boolean | false |
| ./entries/232/base_start | integer | 83704 |
| ./entries/232/base_end | integer | 83799 |
| ./entries/232/base_insns | integer | 36 |
| ./entries/232/target_insns | integer | 99 |
| ./entries/232/export_name_of_target | string | ReleaseCharacterView |
| ./entries/232/note | string | base export ReleaseCharacterView -> target 0x19eb8; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.07 |
| ./entries/232/match | string | fuzzy |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/233 | object | 17 |
| ./entries/233/name | string | ChangeCharacterView |
| ./entries/233/start | integer | 106516 |
| ./entries/233/end | integer | 106700 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.07 |
| ./entries/233/method | string | export-anchor-fuzzy |
| ./entries/233/quality | number | 0.7083 |
| ./entries/233/exact | boolean | false |
| ./entries/233/base_start | integer | 83852 |
| ./entries/233/base_end | integer | 83964 |
| ./entries/233/base_insns | integer | 37 |
| ./entries/233/target_insns | integer | 59 |
| ./entries/233/export_name_of_target | string | ChangeCharacterView |
| ./entries/233/note | string | base export ChangeCharacterView -> target 0x1a014; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.07 |
| ./entries/233/match | string | fuzzy |
| ./entries/233/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/234 | object | 12 |
| ./entries/234/name | string | SetCharacterClickable |
| ./entries/234/start | integer | 106756 |
| ./entries/234/end | integer | 106910 |
| ./entries/234/kind | string | export-boundary |
| ./entries/234/source_version | string | 2.20 |
| ./entries/234/method | string | export-boundary |
| ./entries/234/quality | null |  |
| ./entries/234/exact | null |  |
| ./entries/234/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.20 |
| ./entries/234/match | string | export |
| ./entries/234/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/235 | object | 17 |
| ./entries/235/name | string | FaceLocation |
| ./entries/235/start | integer | 106956 |
| ./entries/235/end | integer | 107218 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.07 |
| ./entries/235/method | string | export-anchor-exact |
| ./entries/235/quality | integer | 1 |
| ./entries/235/exact | boolean | true |
| ./entries/235/base_start | integer | 84008 |
| ./entries/235/base_end | integer | 84270 |
| ./entries/235/base_insns | integer | 85 |
| ./entries/235/target_insns | integer | 85 |
| ./entries/235/export_name_of_target | string | FaceLocation |
| ./entries/235/note | string | base export FaceLocation -> target 0x1a1cc; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.07 |
| ./entries/235/match | string | exact |
| ./entries/235/boundary_source | string | matched instruction window |
| ./entries/236 | object | 17 |
| ./entries/236/name | string | FaceCharacter |
| ./entries/236/start | integer | 107316 |
| ./entries/236/end | integer | 107492 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.07 |
| ./entries/236/method | string | export-anchor-exact |
| ./entries/236/quality | integer | 1 |
| ./entries/236/exact | boolean | true |
| ./entries/236/base_start | integer | 84368 |
| ./entries/236/base_end | integer | 84544 |
| ./entries/236/base_insns | integer | 66 |
| ./entries/236/target_insns | integer | 66 |
| ./entries/236/export_name_of_target | string | FaceCharacter |
| ./entries/236/note | string | base export FaceCharacter -> target 0x1a334; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.06 |
| ./entries/236/match | string | exact |
| ./entries/236/boundary_source | string | matched instruction window |
| ./entries/237 | object | 17 |
| ./entries/237/name | string | MoveCharacterToObject |
| ./entries/237/start | integer | 107496 |
| ./entries/237/end | integer | 107600 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.07 |
| ./entries/237/method | string | export-anchor-fuzzy |
| ./entries/237/quality | number | 0.825 |
| ./entries/237/exact | boolean | false |
| ./entries/237/base_start | integer | 84548 |
| ./entries/237/base_end | integer | 84674 |
| ./entries/237/base_insns | integer | 41 |
| ./entries/237/target_insns | integer | 39 |
| ./entries/237/export_name_of_target | string | MoveCharacterToObject |
| ./entries/237/note | string | base export MoveCharacterToObject -> target 0x1a3e8; end by next-prologue+last-ret |
| ./entries/237/origin_version | string | 2.06 |
| ./entries/237/match | string | fuzzy |
| ./entries/237/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/238 | object | 17 |
| ./entries/238/name | string | MoveCharacterToHotspot |
| ./entries/238/start | integer | 107644 |
| ./entries/238/end | integer | 107814 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.07 |
| ./entries/238/method | string | export-anchor-exact |
| ./entries/238/quality | integer | 1 |
| ./entries/238/exact | boolean | true |
| ./entries/238/base_start | integer | 84716 |
| ./entries/238/base_end | integer | 84886 |
| ./entries/238/base_insns | integer | 52 |
| ./entries/238/target_insns | integer | 52 |
| ./entries/238/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/238/note | string | base export MoveCharacterToHotspot -> target 0x1a47c; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.06 |
| ./entries/238/match | string | exact |
| ./entries/238/boundary_source | string | matched instruction window |
| ./entries/239 | object | 12 |
| ./entries/239/name | string | MoveCharacterBlocking |
| ./entries/239/start | integer | 107816 |
| ./entries/239/end | integer | 107906 |
| ./entries/239/kind | string | export-boundary |
| ./entries/239/source_version | string | 2.20 |
| ./entries/239/method | string | export-boundary |
| ./entries/239/quality | null |  |
| ./entries/239/exact | null |  |
| ./entries/239/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.20 |
| ./entries/239/match | string | export |
| ./entries/239/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/240 | object | 17 |
| ./entries/240/name | string | StopMoving |
| ./entries/240/start | integer | 107908 |
| ./entries/240/end | integer | 107966 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.07 |
| ./entries/240/method | string | export-anchor-exact |
| ./entries/240/quality | integer | 1 |
| ./entries/240/exact | boolean | true |
| ./entries/240/base_start | integer | 84888 |
| ./entries/240/base_end | integer | 84946 |
| ./entries/240/base_insns | integer | 20 |
| ./entries/240/target_insns | integer | 20 |
| ./entries/240/export_name_of_target | string | StopMoving |
| ./entries/240/note | string | base export StopMoving -> target 0x1a584; end by next-prologue+last-ret |
| ./entries/240/origin_version | string | 2.06 |
| ./entries/240/match | string | exact |
| ./entries/240/boundary_source | string | matched instruction window |
| ./entries/241 | object | 17 |
| ./entries/241/name | string | GetLanguageString |
| ./entries/241/start | integer | 107992 |
| ./entries/241/end | integer | 108073 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.07 |
| ./entries/241/method | string | export-anchor-fuzzy |
| ./entries/241/quality | number | 0.9062 |
| ./entries/241/exact | boolean | false |
| ./entries/241/base_start | integer | 84972 |
| ./entries/241/base_end | integer | 85053 |
| ./entries/241/base_insns | integer | 29 |
| ./entries/241/target_insns | integer | 35 |
| ./entries/241/export_name_of_target | string | GetLanguageString |
| ./entries/241/note | string | base export GetLanguageString -> target 0x1a5d8; end by next-prologue+last-ret |
| ./entries/241/origin_version | string | 2.07 |
| ./entries/241/match | string | fuzzy |
| ./entries/241/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/242 | object | 12 |
| ./entries/242/name | string | SetViewport |
| ./entries/242/start | integer | 108076 |
| ./entries/242/end | integer | 108119 |
| ./entries/242/kind | string | export-boundary |
| ./entries/242/source_version | string | 2.20 |
| ./entries/242/method | string | export-boundary |
| ./entries/242/quality | null |  |
| ./entries/242/exact | null |  |
| ./entries/242/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.20 |
| ./entries/242/match | string | export |
| ./entries/242/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/243 | object | 12 |
| ./entries/243/name | string | ReleaseViewport |
| ./entries/243/start | integer | 108120 |
| ./entries/243/end | integer | 108133 |
| ./entries/243/kind | string | export-boundary |
| ./entries/243/source_version | string | 2.20 |
| ./entries/243/method | string | export-boundary |
| ./entries/243/quality | null |  |
| ./entries/243/exact | null |  |
| ./entries/243/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.20 |
| ./entries/243/match | string | export |
| ./entries/243/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/244 | object | 12 |
| ./entries/244/name | string | GetViewportX |
| ./entries/244/start | integer | 108136 |
| ./entries/244/end | integer | 108169 |
| ./entries/244/kind | string | export-boundary |
| ./entries/244/source_version | string | 2.20 |
| ./entries/244/method | string | export-boundary |
| ./entries/244/quality | null |  |
| ./entries/244/exact | null |  |
| ./entries/244/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/244/origin_version | string | 2.20 |
| ./entries/244/match | string | export |
| ./entries/244/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/245 | object | 12 |
| ./entries/245/name | string | GetViewportY |
| ./entries/245/start | integer | 108172 |
| ./entries/245/end | integer | 108205 |
| ./entries/245/kind | string | export-boundary |
| ./entries/245/source_version | string | 2.20 |
| ./entries/245/method | string | export-boundary |
| ./entries/245/quality | null |  |
| ./entries/245/exact | null |  |
| ./entries/245/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.20 |
| ./entries/245/match | string | export |
| ./entries/245/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/246 | object | 17 |
| ./entries/246/name | string | SetBackgroundFrame |
| ./entries/246/start | integer | 108260 |
| ./entries/246/end | integer | 108347 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.07 |
| ./entries/246/method | string | export-anchor-exact |
| ./entries/246/quality | integer | 1 |
| ./entries/246/exact | boolean | true |
| ./entries/246/base_start | integer | 85304 |
| ./entries/246/base_end | integer | 85391 |
| ./entries/246/base_insns | integer | 25 |
| ./entries/246/target_insns | integer | 25 |
| ./entries/246/export_name_of_target | string | SetBackgroundFrame |
| ./entries/246/note | string | base export SetBackgroundFrame -> target 0x1a6e4; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.07 |
| ./entries/246/match | string | exact |
| ./entries/246/boundary_source | string | matched instruction window |
| ./entries/247 | object | 12 |
| ./entries/247/name | string | GetBackgroundFrame |
| ./entries/247/start | integer | 108348 |
| ./entries/247/end | integer | 108365 |
| ./entries/247/kind | string | export-boundary |
| ./entries/247/source_version | string | 2.20 |
| ./entries/247/method | string | export-boundary |
| ./entries/247/quality | null |  |
| ./entries/247/exact | null |  |
| ./entries/247/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.20 |
| ./entries/247/match | string | export |
| ./entries/247/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/248 | object | 17 |
| ./entries/248/name | string | Debug |
| ./entries/248/start | integer | 108520 |
| ./entries/248/end | integer | 109074 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.07 |
| ./entries/248/method | string | export-anchor-fuzzy |
| ./entries/248/quality | number | 0.9731 |
| ./entries/248/exact | boolean | false |
| ./entries/248/base_start | integer | 85544 |
| ./entries/248/base_end | integer | 86098 |
| ./entries/248/base_insns | integer | 184 |
| ./entries/248/target_insns | integer | 188 |
| ./entries/248/export_name_of_target | string | Debug |
| ./entries/248/note | string | base export Debug -> target 0x1a7e8; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.07 |
| ./entries/248/match | string | fuzzy |
| ./entries/248/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/249 | object | 17 |
| ./entries/249/name | string | CDAudio |
| ./entries/249/start | integer | 109108 |
| ./entries/249/end | integer | 109529 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.07 |
| ./entries/249/method | string | export-anchor-fuzzy |
| ./entries/249/quality | number | 0.9841 |
| ./entries/249/exact | boolean | false |
| ./entries/249/base_start | integer | 86132 |
| ./entries/249/base_end | integer | 86537 |
| ./entries/249/base_insns | integer | 125 |
| ./entries/249/target_insns | integer | 127 |
| ./entries/249/export_name_of_target | string | CDAudio |
| ./entries/249/note | string | base export CDAudio -> target 0x1aa34; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.07 |
| ./entries/249/match | string | fuzzy |
| ./entries/249/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/250 | object | 17 |
| ./entries/250/name | string | StrCat |
| ./entries/250/start | integer | 109532 |
| ./entries/250/end | integer | 109612 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.07 |
| ./entries/250/method | string | export-anchor-fuzzy |
| ./entries/250/quality | number | 0.6286 |
| ./entries/250/exact | boolean | false |
| ./entries/250/base_start | integer | 86540 |
| ./entries/250/base_end | integer | 86654 |
| ./entries/250/base_insns | integer | 39 |
| ./entries/250/target_insns | integer | 31 |
| ./entries/250/export_name_of_target | string | StrCat |
| ./entries/250/note | string | base export StrCat -> target 0x1abdc; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.07 |
| ./entries/250/match | string | fuzzy |
| ./entries/250/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/251 | object | 17 |
| ./entries/251/name | string | _sc_strcat |
| ./entries/251/start | integer | 109532 |
| ./entries/251/end | integer | 109612 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.07 |
| ./entries/251/method | string | export-anchor-fuzzy |
| ./entries/251/quality | number | 0.6286 |
| ./entries/251/exact | boolean | false |
| ./entries/251/base_start | integer | 86540 |
| ./entries/251/base_end | integer | 86654 |
| ./entries/251/base_insns | integer | 39 |
| ./entries/251/target_insns | integer | 31 |
| ./entries/251/export_name_of_target | string | StrCat |
| ./entries/251/note | string | base export StrCat -> target 0x1abdc; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.06 |
| ./entries/251/match | string | fuzzy |
| ./entries/251/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/252 | object | 17 |
| ./entries/252/name | string | StrCopy |
| ./entries/252/start | integer | 109616 |
| ./entries/252/end | integer | 109652 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.07 |
| ./entries/252/method | string | export-anchor-fuzzy |
| ./entries/252/quality | number | 0.2353 |
| ./entries/252/exact | boolean | false |
| ./entries/252/base_start | integer | 669244 |
| ./entries/252/base_end | integer | 669280 |
| ./entries/252/base_insns | integer | 20 |
| ./entries/252/target_insns | integer | 14 |
| ./entries/252/export_name_of_target | string | StrCopy |
| ./entries/252/note | string | base export StrCopy -> target 0x1ac30; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.07 |
| ./entries/252/match | string | fuzzy |
| ./entries/252/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/253 | object | 17 |
| ./entries/253/name | string | strcpy |
| ./entries/253/start | integer | 109616 |
| ./entries/253/end | integer | 109652 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.07 |
| ./entries/253/method | string | export-anchor-fuzzy |
| ./entries/253/quality | number | 0.2353 |
| ./entries/253/exact | boolean | false |
| ./entries/253/base_start | integer | 669244 |
| ./entries/253/base_end | integer | 669280 |
| ./entries/253/base_insns | integer | 20 |
| ./entries/253/target_insns | integer | 14 |
| ./entries/253/export_name_of_target | string | StrCopy |
| ./entries/253/note | string | base export StrCopy -> target 0x1ac30; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.06 |
| ./entries/253/match | string | fuzzy |
| ./entries/253/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/254 | object | 12 |
| ./entries/254/name | string | StrFormat |
| ./entries/254/start | integer | 109656 |
| ./entries/254/end | integer | 109736 |
| ./entries/254/kind | string | export-boundary |
| ./entries/254/source_version | string | 2.20 |
| ./entries/254/method | string | export-boundary |
| ./entries/254/quality | null |  |
| ./entries/254/exact | null |  |
| ./entries/254/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.20 |
| ./entries/254/match | string | export |
| ./entries/254/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/255 | object | 17 |
| ./entries/255/name | string | get_graph_variable |
| ./entries/255/start | integer | 109740 |
| ./entries/255/end | integer | 109812 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.07 |
| ./entries/255/method | string | fuzzy |
| ./entries/255/quality | number | 0.9565 |
| ./entries/255/exact | boolean | false |
| ./entries/255/base_start | integer | 86656 |
| ./entries/255/base_end | integer | 86728 |
| ./entries/255/base_insns | integer | 23 |
| ./entries/255/target_insns | integer | 23 |
| ./entries/255/export_name_of_target | null |  |
| ./entries/255/note | string | best similarity over ret-bounded windows at function starts (margin 0.4803) |
| ./entries/255/origin_version | string | 2.06 |
| ./entries/255/match | string | fuzzy |
| ./entries/255/boundary_source | string | matched instruction window |
| ./entries/256 | object | 17 |
| ./entries/256/name | string | set_graph_variable |
| ./entries/256/start | integer | 109816 |
| ./entries/256/end | integer | 109881 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.07 |
| ./entries/256/method | string | fuzzy |
| ./entries/256/quality | number | 0.9474 |
| ./entries/256/exact | boolean | false |
| ./entries/256/base_start | integer | 86732 |
| ./entries/256/base_end | integer | 86797 |
| ./entries/256/base_insns | integer | 19 |
| ./entries/256/target_insns | integer | 19 |
| ./entries/256/export_name_of_target | null |  |
| ./entries/256/note | string | best similarity over ret-bounded windows at function starts (margin 0.7895) |
| ./entries/256/origin_version | string | 2.06 |
| ./entries/256/match | string | fuzzy |
| ./entries/256/boundary_source | string | matched instruction window |
| ./entries/257 | object | 17 |
| ./entries/257/name | string | fget_long |
| ./entries/257/start | integer | 112588 |
| ./entries/257/end | integer | 112625 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.07 |
| ./entries/257/method | string | exact-monotonic |
| ./entries/257/quality | integer | 1 |
| ./entries/257/exact | boolean | true |
| ./entries/257/base_start | integer | 89520 |
| ./entries/257/base_end | integer | 89557 |
| ./entries/257/base_insns | integer | 17 |
| ./entries/257/target_insns | integer | 17 |
| ./entries/257/export_name_of_target | null |  |
| ./entries/257/note | string | unique inside neighbour bounds |
| ./entries/257/origin_version | string | 2.06 |
| ./entries/257/match | string | exact |
| ./entries/257/boundary_source | string | matched instruction window |
| ./entries/258 | object | 17 |
| ./entries/258/name | string | run_graph_script |
| ./entries/258/start | integer | 112752 |
| ./entries/258/end | integer | 113102 |
| ./entries/258/kind | string | transferred |
| ./entries/258/source_version | string | 2.07 |
| ./entries/258/method | string | fuzzy |
| ./entries/258/quality | number | 0.9118 |
| ./entries/258/exact | boolean | false |
| ./entries/258/base_start | integer | 89680 |
| ./entries/258/base_end | integer | 90006 |
| ./entries/258/base_insns | integer | 100 |
| ./entries/258/target_insns | integer | 104 |
| ./entries/258/export_name_of_target | null |  |
| ./entries/258/note | string | best similarity over ret-bounded windows at function starts (margin 0.5518) |
| ./entries/258/origin_version | string | 2.06 |
| ./entries/258/match | string | fuzzy |
| ./entries/258/boundary_source | string | matched instruction window |
| ./entries/259 | object | 21 |
| ./entries/259/name | string | RunDialog_body |
| ./entries/259/start | integer | 113920 |
| ./entries/259/end | integer | 115588 |
| ./entries/259/kind | string | hidden-body |
| ./entries/259/source_version | string | 2.20 |
| ./entries/259/method | string | hidden-body audit |
| ./entries/259/quality | integer | 1 |
| ./entries/259/exact | null |  |
| ./entries/259/target_insns | integer | 509 |
| ./entries/259/wrapper | string | RunDialog |
| ./entries/259/wrapper_names | array | 1 |
| ./entries/259/wrapper_names/0 | string | RunDialog |
| ./entries/259/wrapper_ranges | array | 1 |
| ./entries/259/wrapper_ranges/0 | string | 87256-87337 |
| ./entries/259/callee_address | integer | 113920 |
| ./entries/259/instruction_count | integer | 515 |
| ./entries/259/instruction_count_norm | integer | 509 |
| ./entries/259/export_name_of_target | null |  |
| ./entries/259/note | string | internal callee body of wrapper RunDialog (87256-87337); callee address 113920 (0x1bd00); 515 instructions (509 normalised); no COFF export - the wrapper is the export |
| ./entries/259/origin_version | string | 2.20 |
| ./entries/259/match | string | hidden-body |
| ./entries/259/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/259/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/260 | object | 12 |
| ./entries/260/name | string | SaveGameSlot |
| ./entries/260/start | integer | 115796 |
| ./entries/260/end | integer | 117272 |
| ./entries/260/kind | string | export-boundary |
| ./entries/260/source_version | string | 2.20 |
| ./entries/260/method | string | export-boundary |
| ./entries/260/quality | null |  |
| ./entries/260/exact | null |  |
| ./entries/260/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/260/origin_version | string | 2.20 |
| ./entries/260/match | string | export |
| ./entries/260/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/261 | object | 21 |
| ./entries/261/name | string | RestartGame_body_1cb60 |
| ./entries/261/start | integer | 117600 |
| ./entries/261/end | integer | 120665 |
| ./entries/261/kind | string | hidden-body |
| ./entries/261/source_version | string | 2.20 |
| ./entries/261/method | string | hidden-body audit |
| ./entries/261/quality | integer | 1 |
| ./entries/261/exact | null |  |
| ./entries/261/target_insns | integer | 832 |
| ./entries/261/wrapper | string | RestartGame |
| ./entries/261/wrapper_names | array | 5 |
| ./entries/261/wrapper_names/0 | string | GetSaveSlotDescription |
| ./entries/261/wrapper_names/1 | string | RestartGame |
| ./entries/261/wrapper_names/2 | string | RestoreGameDialog |
| ./entries/261/wrapper_names/3 | string | RestoreGameSlot |
| ./entries/261/wrapper_names/4 | string | restore_game_dialog |
| ./entries/261/wrapper_ranges | array | 4 |
| ./entries/261/wrapper_ranges/0 | string | 27488-27594 |
| ./entries/261/wrapper_ranges/1 | string | 28284-28327 |
| ./entries/261/wrapper_ranges/2 | string | 28344-28401 |
| ./entries/261/wrapper_ranges/3 | string | 28436-28554 |
| ./entries/261/callee_address | integer | 117600 |
| ./entries/261/instruction_count | integer | 835 |
| ./entries/261/instruction_count_norm | integer | 832 |
| ./entries/261/export_name_of_target | null |  |
| ./entries/261/note | string | internal callee body of wrapper RestartGame (27488-27594, 28284-28327, 28344-28401, 28436-28554); callee address 117600 (0x1cb60); 835 instructions (832 normalised); no COFF export - the wrapper is the export; shared helper called by 4 wrapper ranges: GetSaveSlotDescription, RestartGame, RestoreGameDialog, RestoreGameSlot, restore_game_dialog |
| ./entries/261/origin_version | string | 2.20 |
| ./entries/261/match | string | hidden-body |
| ./entries/261/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/261/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/262 | object | 21 |
| ./entries/262/name | string | invscreen_body |
| ./entries/262/start | integer | 120668 |
| ./entries/262/end | integer | 125501 |
| ./entries/262/kind | string | hidden-body |
| ./entries/262/source_version | string | 2.20 |
| ./entries/262/method | string | hidden-body audit |
| ./entries/262/quality | integer | 1 |
| ./entries/262/exact | null |  |
| ./entries/262/target_insns | integer | 971 |
| ./entries/262/wrapper | string | invscreen |
| ./entries/262/wrapper_names | array | 1 |
| ./entries/262/wrapper_names/0 | string | invscreen |
| ./entries/262/wrapper_ranges | array | 1 |
| ./entries/262/wrapper_ranges/0 | string | 125504-125565 |
| ./entries/262/callee_address | integer | 120668 |
| ./entries/262/instruction_count | integer | 981 |
| ./entries/262/instruction_count_norm | integer | 971 |
| ./entries/262/export_name_of_target | null |  |
| ./entries/262/note | string | internal callee body of wrapper invscreen (125504-125565); callee address 120668 (0x1d75c); 981 instructions (971 normalised); no COFF export - the wrapper is the export |
| ./entries/262/origin_version | string | 2.20 |
| ./entries/262/match | string | hidden-body |
| ./entries/262/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/262/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/263 | object | 17 |
| ./entries/263/name | string | invscreen |
| ./entries/263/start | integer | 125504 |
| ./entries/263/end | integer | 125565 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.07 |
| ./entries/263/method | string | exact |
| ./entries/263/quality | integer | 1 |
| ./entries/263/exact | boolean | true |
| ./entries/263/base_start | integer | 101400 |
| ./entries/263/base_end | integer | 101461 |
| ./entries/263/base_insns | integer | 22 |
| ./entries/263/target_insns | integer | 22 |
| ./entries/263/export_name_of_target | null |  |
| ./entries/263/note | string |  |
| ./entries/263/origin_version | string | 2.06 |
| ./entries/263/match | string | exact |
| ./entries/263/boundary_source | string | matched instruction window |
| ./entries/264 | object | 17 |
| ./entries/264/name | string | InventoryScreen |
| ./entries/264/start | integer | 125568 |
| ./entries/264/end | integer | 125584 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.07 |
| ./entries/264/method | string | export-anchor-fuzzy |
| ./entries/264/quality | number | 0.7273 |
| ./entries/264/exact | boolean | false |
| ./entries/264/base_start | integer | 101464 |
| ./entries/264/base_end | integer | 101478 |
| ./entries/264/base_insns | integer | 5 |
| ./entries/264/target_insns | integer | 6 |
| ./entries/264/export_name_of_target | string | InventoryScreen |
| ./entries/264/note | string | base export InventoryScreen -> target 0x1ea80; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.07 |
| ./entries/264/match | string | fuzzy |
| ./entries/264/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/265 | object | 17 |
| ./entries/265/name | string | sc_invscreen |
| ./entries/265/start | integer | 125568 |
| ./entries/265/end | integer | 125584 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.07 |
| ./entries/265/method | string | export-anchor-fuzzy |
| ./entries/265/quality | number | 0.7273 |
| ./entries/265/exact | boolean | false |
| ./entries/265/base_start | integer | 101464 |
| ./entries/265/base_end | integer | 101478 |
| ./entries/265/base_insns | integer | 5 |
| ./entries/265/target_insns | integer | 6 |
| ./entries/265/export_name_of_target | string | InventoryScreen |
| ./entries/265/note | string | base export InventoryScreen -> target 0x1ea80; end by next-prologue+last-ret |
| ./entries/265/origin_version | string | 2.06 |
| ./entries/265/match | string | fuzzy |
| ./entries/265/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/266 | object | 17 |
| ./entries/266/name | string | check_write_access |
| ./entries/266/start | integer | 131604 |
| ./entries/266/end | integer | 131773 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.07 |
| ./entries/266/method | string | exact |
| ./entries/266/quality | integer | 1 |
| ./entries/266/exact | boolean | true |
| ./entries/266/base_start | integer | 105272 |
| ./entries/266/base_end | integer | 105441 |
| ./entries/266/base_insns | integer | 58 |
| ./entries/266/target_insns | integer | 58 |
| ./entries/266/export_name_of_target | null |  |
| ./entries/266/note | string |  |
| ./entries/266/origin_version | string | 2.06 |
| ./entries/266/match | string | exact |
| ./entries/266/boundary_source | string | matched instruction window |
| ./entries/267 | object | 21 |
| ./entries/267/name | string | do_main_cycle_body |
| ./entries/267/start | integer | 131856 |
| ./entries/267/end | integer | 132221 |
| ./entries/267/kind | string | hidden-body |
| ./entries/267/source_version | string | 2.20 |
| ./entries/267/method | string | hidden-body audit |
| ./entries/267/quality | integer | 1 |
| ./entries/267/exact | null |  |
| ./entries/267/target_insns | integer | 88 |
| ./entries/267/wrapper | string | do_main_cycle |
| ./entries/267/wrapper_names | array | 1 |
| ./entries/267/wrapper_names/0 | string | do_main_cycle |
| ./entries/267/wrapper_ranges | array | 1 |
| ./entries/267/wrapper_ranges/0 | string | 132224-132273 |
| ./entries/267/callee_address | integer | 131856 |
| ./entries/267/instruction_count | integer | 89 |
| ./entries/267/instruction_count_norm | integer | 88 |
| ./entries/267/export_name_of_target | null |  |
| ./entries/267/note | string | internal callee body of wrapper do_main_cycle (132224-132273); callee address 131856 (0x20310); 89 instructions (88 normalised); no COFF export - the wrapper is the export |
| ./entries/267/origin_version | string | 2.20 |
| ./entries/267/match | string | hidden-body |
| ./entries/267/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/267/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/268 | object | 17 |
| ./entries/268/name | string | do_main_cycle |
| ./entries/268/start | integer | 132224 |
| ./entries/268/end | integer | 132273 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.07 |
| ./entries/268/method | string | exact |
| ./entries/268/quality | integer | 1 |
| ./entries/268/exact | boolean | true |
| ./entries/268/base_start | integer | 105884 |
| ./entries/268/base_end | integer | 105933 |
| ./entries/268/base_insns | integer | 19 |
| ./entries/268/target_insns | integer | 19 |
| ./entries/268/export_name_of_target | null |  |
| ./entries/268/note | string |  |
| ./entries/268/origin_version | string | 2.06 |
| ./entries/268/match | string | exact |
| ./entries/268/boundary_source | string | matched instruction window |
| ./entries/269 | object | 17 |
| ./entries/269/name | string | init_cd_player |
| ./entries/269/start | integer | 132276 |
| ./entries/269/end | integer | 132385 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.07 |
| ./entries/269/method | string | exact |
| ./entries/269/quality | integer | 1 |
| ./entries/269/exact | boolean | true |
| ./entries/269/base_start | integer | 105936 |
| ./entries/269/base_end | integer | 106045 |
| ./entries/269/base_insns | integer | 29 |
| ./entries/269/target_insns | integer | 29 |
| ./entries/269/export_name_of_target | null |  |
| ./entries/269/note | string |  |
| ./entries/269/origin_version | string | 2.06 |
| ./entries/269/match | string | exact |
| ./entries/269/boundary_source | string | matched instruction window |
| ./entries/270 | object | 17 |
| ./entries/270/name | string | GameStruct |
| ./entries/270/start | integer | 146880 |
| ./entries/270/end | integer | 147015 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.07 |
| ./entries/270/method | string | exact |
| ./entries/270/quality | integer | 1 |
| ./entries/270/exact | boolean | true |
| ./entries/270/base_start | integer | 117616 |
| ./entries/270/base_end | integer | 117751 |
| ./entries/270/base_insns | integer | 50 |
| ./entries/270/target_insns | integer | 50 |
| ./entries/270/export_name_of_target | null |  |
| ./entries/270/note | string |  |
| ./entries/270/origin_version | string | 2.06 |
| ./entries/270/match | string | exact |
| ./entries/270/boundary_source | string | matched instruction window |
| ./entries/271 | object | 17 |
| ./entries/271/name | string | GameStruct |
| ./entries/271/start | integer | 147016 |
| ./entries/271/end | integer | 147040 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.07 |
| ./entries/271/method | string | exact-order |
| ./entries/271/quality | integer | 1 |
| ./entries/271/exact | boolean | true |
| ./entries/271/base_start | integer | 117752 |
| ./entries/271/base_end | integer | 117776 |
| ./entries/271/base_insns | integer | 12 |
| ./entries/271/target_insns | integer | 12 |
| ./entries/271/export_name_of_target | null |  |
| ./entries/271/note | string | order-preserving within anchored interval |
| ./entries/271/origin_version | string | 2.06 |
| ./entries/271/match | string | exact |
| ./entries/271/boundary_source | string | matched instruction window |
| ./entries/272 | object | 17 |
| ./entries/272/name | string | is_valid_object |
| ./entries/272/start | integer | 147460 |
| ./entries/272/end | integer | 147512 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.07 |
| ./entries/272/method | string | exact |
| ./entries/272/quality | integer | 1 |
| ./entries/272/exact | boolean | true |
| ./entries/272/base_start | integer | 118072 |
| ./entries/272/base_end | integer | 118124 |
| ./entries/272/base_insns | integer | 22 |
| ./entries/272/target_insns | integer | 22 |
| ./entries/272/export_name_of_target | null |  |
| ./entries/272/note | string |  |
| ./entries/272/origin_version | string | 2.06 |
| ./entries/272/match | string | exact |
| ./entries/272/boundary_source | string | matched instruction window |
| ./entries/273 | object | 17 |
| ./entries/273/name | string | is_valid_character |
| ./entries/273/start | integer | 147516 |
| ./entries/273/end | integer | 147564 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.07 |
| ./entries/273/method | string | exact |
| ./entries/273/quality | integer | 1 |
| ./entries/273/exact | boolean | true |
| ./entries/273/base_start | integer | 118128 |
| ./entries/273/base_end | integer | 118176 |
| ./entries/273/base_insns | integer | 21 |
| ./entries/273/target_insns | integer | 21 |
| ./entries/273/export_name_of_target | null |  |
| ./entries/273/note | string |  |
| ./entries/273/origin_version | string | 2.06 |
| ./entries/273/match | string | exact |
| ./entries/273/boundary_source | string | matched instruction window |
| ./entries/274 | object | 17 |
| ./entries/274/name | string | GameSetup |
| ./entries/274/start | integer | 147668 |
| ./entries/274/end | integer | 147721 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.07 |
| ./entries/274/method | string | fuzzy |
| ./entries/274/quality | number | 0.9231 |
| ./entries/274/exact | boolean | false |
| ./entries/274/base_start | integer | 118180 |
| ./entries/274/base_end | integer | 118225 |
| ./entries/274/base_insns | integer | 12 |
| ./entries/274/target_insns | integer | 14 |
| ./entries/274/export_name_of_target | null |  |
| ./entries/274/note | string | best similarity over ret-bounded windows at function starts (margin 0.2564) |
| ./entries/274/origin_version | string | 2.06 |
| ./entries/274/match | string | fuzzy |
| ./entries/274/boundary_source | string | matched instruction window |
| ./entries/275 | object | 17 |
| ./entries/275/name | string | RoomStatus |
| ./entries/275/start | integer | 147724 |
| ./entries/275/end | integer | 147769 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.07 |
| ./entries/275/method | string | fuzzy |
| ./entries/275/quality | number | 0.8333 |
| ./entries/275/exact | boolean | false |
| ./entries/275/base_start | integer | 118228 |
| ./entries/275/base_end | integer | 118273 |
| ./entries/275/base_insns | integer | 12 |
| ./entries/275/target_insns | integer | 12 |
| ./entries/275/export_name_of_target | null |  |
| ./entries/275/note | string | best similarity over ret-bounded windows at function starts (margin 0.1667) |
| ./entries/275/origin_version | string | 2.06 |
| ./entries/275/match | string | fuzzy |
| ./entries/275/boundary_source | string | matched instruction window |
| ./entries/276 | object | 17 |
| ./entries/276/name | string | MouseCursor |
| ./entries/276/start | integer | 150728 |
| ./entries/276/end | integer | 150773 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.07 |
| ./entries/276/method | string | exact |
| ./entries/276/quality | integer | 1 |
| ./entries/276/exact | boolean | true |
| ./entries/276/base_start | integer | 120988 |
| ./entries/276/base_end | integer | 121033 |
| ./entries/276/base_insns | integer | 14 |
| ./entries/276/target_insns | integer | 14 |
| ./entries/276/export_name_of_target | null |  |
| ./entries/276/note | string |  |
| ./entries/276/origin_version | string | 2.06 |
| ./entries/276/match | string | exact |
| ./entries/276/boundary_source | string | matched instruction window |
| ./entries/277 | object | 17 |
| ./entries/277/name | string | roomstruct |
| ./entries/277/start | integer | 150776 |
| ./entries/277/end | integer | 151267 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.07 |
| ./entries/277/method | string | fuzzy |
| ./entries/277/quality | number | 0.9315 |
| ./entries/277/exact | boolean | false |
| ./entries/277/base_start | integer | 121036 |
| ./entries/277/base_end | integer | 121499 |
| ./entries/277/base_insns | integer | 106 |
| ./entries/277/target_insns | integer | 113 |
| ./entries/277/export_name_of_target | null |  |
| ./entries/277/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/277/origin_version | string | 2.06 |
| ./entries/277/match | string | fuzzy |
| ./entries/277/boundary_source | string | matched instruction window |
| ./entries/278 | object | 17 |
| ./entries/278/name | string | InterfaceElement |
| ./entries/278/start | integer | 151268 |
| ./entries/278/end | integer | 151360 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.07 |
| ./entries/278/method | string | exact |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 121500 |
| ./entries/278/base_end | integer | 121592 |
| ./entries/278/base_insns | integer | 23 |
| ./entries/278/target_insns | integer | 23 |
| ./entries/278/export_name_of_target | null |  |
| ./entries/278/note | string |  |
| ./entries/278/origin_version | string | 2.06 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/279 | object | 17 |
| ./entries/279/name | string | PolyPoints |
| ./entries/279/start | integer | 151364 |
| ./entries/279/end | integer | 151385 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.07 |
| ./entries/279/method | string | exact |
| ./entries/279/quality | integer | 1 |
| ./entries/279/exact | boolean | true |
| ./entries/279/base_start | integer | 121596 |
| ./entries/279/base_end | integer | 121617 |
| ./entries/279/base_insns | integer | 8 |
| ./entries/279/target_insns | integer | 8 |
| ./entries/279/export_name_of_target | null |  |
| ./entries/279/note | string |  |
| ./entries/279/origin_version | string | 2.06 |
| ./entries/279/match | string | exact |
| ./entries/279/boundary_source | string | matched instruction window |
| ./entries/280 | object | 17 |
| ./entries/280/name | string | FullAnimation |
| ./entries/280/start | integer | 151388 |
| ./entries/280/end | integer | 151467 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.07 |
| ./entries/280/method | string | exact |
| ./entries/280/quality | integer | 1 |
| ./entries/280/exact | boolean | true |
| ./entries/280/base_start | integer | 121620 |
| ./entries/280/base_end | integer | 121699 |
| ./entries/280/base_insns | integer | 34 |
| ./entries/280/target_insns | integer | 34 |
| ./entries/280/export_name_of_target | null |  |
| ./entries/280/note | string |  |
| ./entries/280/origin_version | string | 2.06 |
| ./entries/280/match | string | exact |
| ./entries/280/boundary_source | string | matched instruction window |
| ./entries/281 | object | 17 |
| ./entries/281/name | string | AnimationStruct |
| ./entries/281/start | integer | 151468 |
| ./entries/281/end | integer | 151501 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.07 |
| ./entries/281/method | string | exact |
| ./entries/281/quality | integer | 1 |
| ./entries/281/exact | boolean | true |
| ./entries/281/base_start | integer | 121700 |
| ./entries/281/base_end | integer | 121733 |
| ./entries/281/base_insns | integer | 11 |
| ./entries/281/target_insns | integer | 11 |
| ./entries/281/export_name_of_target | null |  |
| ./entries/281/note | string |  |
| ./entries/281/origin_version | string | 2.06 |
| ./entries/281/match | string | exact |
| ./entries/281/boundary_source | string | matched instruction window |
| ./entries/282 | object | 17 |
| ./entries/282/name | string | sprstruc |
| ./entries/282/start | integer | 151504 |
| ./entries/282/end | integer | 151521 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.07 |
| ./entries/282/method | string | exact |
| ./entries/282/quality | integer | 1 |
| ./entries/282/exact | boolean | true |
| ./entries/282/base_start | integer | 121736 |
| ./entries/282/base_end | integer | 121753 |
| ./entries/282/base_insns | integer | 8 |
| ./entries/282/target_insns | integer | 8 |
| ./entries/282/export_name_of_target | null |  |
| ./entries/282/note | string |  |
| ./entries/282/origin_version | string | 2.06 |
| ./entries/282/match | string | exact |
| ./entries/282/boundary_source | string | matched instruction window |
| ./entries/283 | object | 17 |
| ./entries/283/name | string | fixtof |
| ./entries/283/start | integer | 151532 |
| ./entries/283/end | integer | 151565 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.07 |
| ./entries/283/method | string | exact |
| ./entries/283/quality | integer | 1 |
| ./entries/283/exact | boolean | true |
| ./entries/283/base_start | integer | 121764 |
| ./entries/283/base_end | integer | 121797 |
| ./entries/283/base_insns | integer | 14 |
| ./entries/283/target_insns | integer | 14 |
| ./entries/283/export_name_of_target | null |  |
| ./entries/283/note | string |  |
| ./entries/283/origin_version | string | 2.06 |
| ./entries/283/match | string | exact |
| ./entries/283/boundary_source | string | matched instruction window |
| ./entries/284 | object | 17 |
| ./entries/284/name | string | fixtoi |
| ./entries/284/start | integer | 151568 |
| ./entries/284/end | integer | 151604 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.07 |
| ./entries/284/method | string | exact-monotonic |
| ./entries/284/quality | integer | 1 |
| ./entries/284/exact | boolean | true |
| ./entries/284/base_start | integer | 121800 |
| ./entries/284/base_end | integer | 121836 |
| ./entries/284/base_insns | integer | 17 |
| ./entries/284/target_insns | integer | 17 |
| ./entries/284/export_name_of_target | null |  |
| ./entries/284/note | string | unique inside neighbour bounds |
| ./entries/284/origin_version | string | 2.06 |
| ./entries/284/match | string | exact |
| ./entries/284/boundary_source | string | matched instruction window |
| ./entries/285 | object | 17 |
| ./entries/285/name | string | _getpixel |
| ./entries/285/start | integer | 151608 |
| ./entries/285/end | integer | 151667 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.07 |
| ./entries/285/method | string | exact |
| ./entries/285/quality | integer | 1 |
| ./entries/285/exact | boolean | true |
| ./entries/285/base_start | integer | 121840 |
| ./entries/285/base_end | integer | 121899 |
| ./entries/285/base_insns | integer | 27 |
| ./entries/285/target_insns | integer | 27 |
| ./entries/285/export_name_of_target | null |  |
| ./entries/285/note | string |  |
| ./entries/285/origin_version | string | 2.06 |
| ./entries/285/match | string | exact |
| ./entries/285/boundary_source | string | matched instruction window |
| ./entries/286 | object | 17 |
| ./entries/286/name | string | _putpixel |
| ./entries/286/start | integer | 151668 |
| ./entries/286/end | integer | 151722 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.07 |
| ./entries/286/method | string | exact |
| ./entries/286/quality | integer | 1 |
| ./entries/286/exact | boolean | true |
| ./entries/286/base_start | integer | 121900 |
| ./entries/286/base_end | integer | 121954 |
| ./entries/286/base_insns | integer | 25 |
| ./entries/286/target_insns | integer | 25 |
| ./entries/286/export_name_of_target | null |  |
| ./entries/286/note | string |  |
| ./entries/286/origin_version | string | 2.06 |
| ./entries/286/match | string | exact |
| ./entries/286/boundary_source | string | matched instruction window |
| ./entries/287 | object | 17 |
| ./entries/287/name | string | bmp_read_line |
| ./entries/287/start | integer | 151724 |
| ./entries/287/end | integer | 151762 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.07 |
| ./entries/287/method | string | exact |
| ./entries/287/quality | integer | 1 |
| ./entries/287/exact | boolean | true |
| ./entries/287/base_start | integer | 121956 |
| ./entries/287/base_end | integer | 121994 |
| ./entries/287/base_insns | integer | 20 |
| ./entries/287/target_insns | integer | 20 |
| ./entries/287/export_name_of_target | null |  |
| ./entries/287/note | string |  |
| ./entries/287/origin_version | string | 2.06 |
| ./entries/287/match | string | exact |
| ./entries/287/boundary_source | string | matched instruction window |
| ./entries/288 | object | 17 |
| ./entries/288/name | string | bmp_write_line |
| ./entries/288/start | integer | 151764 |
| ./entries/288/end | integer | 151802 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.07 |
| ./entries/288/method | string | exact |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 121996 |
| ./entries/288/base_end | integer | 122034 |
| ./entries/288/base_insns | integer | 20 |
| ./entries/288/target_insns | integer | 20 |
| ./entries/288/export_name_of_target | null |  |
| ./entries/288/note | string |  |
| ./entries/288/origin_version | string | 2.06 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/289 | object | 17 |
| ./entries/289/name | string | clear_to_color |
| ./entries/289/start | integer | 151804 |
| ./entries/289/end | integer | 151836 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.07 |
| ./entries/289/method | string | exact |
| ./entries/289/quality | integer | 1 |
| ./entries/289/exact | boolean | true |
| ./entries/289/base_start | integer | 122036 |
| ./entries/289/base_end | integer | 122068 |
| ./entries/289/base_insns | integer | 19 |
| ./entries/289/target_insns | integer | 19 |
| ./entries/289/export_name_of_target | null |  |
| ./entries/289/note | string |  |
| ./entries/289/origin_version | string | 2.06 |
| ./entries/289/match | string | exact |
| ./entries/289/boundary_source | string | matched instruction window |
| ./entries/290 | object | 17 |
| ./entries/290/name | string | draw_sprite |
| ./entries/290/start | integer | 152104 |
| ./entries/290/end | integer | 152193 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.07 |
| ./entries/290/method | string | exact |
| ./entries/290/quality | integer | 1 |
| ./entries/290/exact | boolean | true |
| ./entries/290/base_start | integer | 122072 |
| ./entries/290/base_end | integer | 122161 |
| ./entries/290/base_insns | integer | 42 |
| ./entries/290/target_insns | integer | 42 |
| ./entries/290/export_name_of_target | null |  |
| ./entries/290/note | string |  |
| ./entries/290/origin_version | string | 2.06 |
| ./entries/290/match | string | exact |
| ./entries/290/boundary_source | string | matched instruction window |
| ./entries/291 | object | 17 |
| ./entries/291/name | string | rectfill |
| ./entries/291/start | integer | 152196 |
| ./entries/291/end | integer | 152253 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.07 |
| ./entries/291/method | string | exact-monotonic |
| ./entries/291/quality | integer | 1 |
| ./entries/291/exact | boolean | true |
| ./entries/291/base_start | integer | 122164 |
| ./entries/291/base_end | integer | 122221 |
| ./entries/291/base_insns | integer | 28 |
| ./entries/291/target_insns | integer | 28 |
| ./entries/291/export_name_of_target | null |  |
| ./entries/291/note | string | unique inside neighbour bounds |
| ./entries/291/origin_version | string | 2.06 |
| ./entries/291/match | string | exact |
| ./entries/291/boundary_source | string | matched instruction window |
| ./entries/292 | object | 17 |
| ./entries/292/name | string | line |
| ./entries/292/start | integer | 152256 |
| ./entries/292/end | integer | 152313 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.07 |
| ./entries/292/method | string | exact-monotonic |
| ./entries/292/quality | integer | 1 |
| ./entries/292/exact | boolean | true |
| ./entries/292/base_start | integer | 122224 |
| ./entries/292/base_end | integer | 122281 |
| ./entries/292/base_insns | integer | 28 |
| ./entries/292/target_insns | integer | 28 |
| ./entries/292/export_name_of_target | null |  |
| ./entries/292/note | string | unique inside neighbour bounds |
| ./entries/292/origin_version | string | 2.06 |
| ./entries/292/match | string | exact |
| ./entries/292/boundary_source | string | matched instruction window |
| ./entries/293 | object | 17 |
| ./entries/293/name | string | hline |
| ./entries/293/start | integer | 152316 |
| ./entries/293/end | integer | 152370 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.07 |
| ./entries/293/method | string | exact |
| ./entries/293/quality | integer | 1 |
| ./entries/293/exact | boolean | true |
| ./entries/293/base_start | integer | 122284 |
| ./entries/293/base_end | integer | 122338 |
| ./entries/293/base_insns | integer | 27 |
| ./entries/293/target_insns | integer | 27 |
| ./entries/293/export_name_of_target | null |  |
| ./entries/293/note | string |  |
| ./entries/293/origin_version | string | 2.06 |
| ./entries/293/match | string | exact |
| ./entries/293/boundary_source | string | matched instruction window |
| ./entries/294 | object | 17 |
| ./entries/294/name | string | putpixel |
| ./entries/294/start | integer | 152372 |
| ./entries/294/end | integer | 152423 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.07 |
| ./entries/294/method | string | exact-monotonic |
| ./entries/294/quality | integer | 1 |
| ./entries/294/exact | boolean | true |
| ./entries/294/base_start | integer | 122340 |
| ./entries/294/base_end | integer | 122391 |
| ./entries/294/base_insns | integer | 26 |
| ./entries/294/target_insns | integer | 26 |
| ./entries/294/export_name_of_target | null |  |
| ./entries/294/note | string | unique inside neighbour bounds |
| ./entries/294/origin_version | string | 2.06 |
| ./entries/294/match | string | exact |
| ./entries/294/boundary_source | string | matched instruction window |
| ./entries/295 | object | 17 |
| ./entries/295/name | string | getpixel |
| ./entries/295/start | integer | 152424 |
| ./entries/295/end | integer | 152475 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.07 |
| ./entries/295/method | string | exact-monotonic |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 122392 |
| ./entries/295/base_end | integer | 122443 |
| ./entries/295/base_insns | integer | 27 |
| ./entries/295/target_insns | integer | 27 |
| ./entries/295/export_name_of_target | null |  |
| ./entries/295/note | string | unique inside neighbour bounds |
| ./entries/295/origin_version | string | 2.06 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/296 | object | 17 |
| ./entries/296/name | string | __my_wbutt |
| ./entries/296/start | integer | 157536 |
| ./entries/296/end | integer | 157632 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.07 |
| ./entries/296/method | string | fuzzy |
| ./entries/296/quality | number | 0.8333 |
| ./entries/296/exact | boolean | false |
| ./entries/296/base_start | integer | 124956 |
| ./entries/296/base_end | integer | 125050 |
| ./entries/296/base_insns | integer | 34 |
| ./entries/296/target_insns | integer | 38 |
| ./entries/296/export_name_of_target | null |  |
| ./entries/296/note | string | best similarity over ret-bounded windows at function starts (margin 0.6841) |
| ./entries/296/origin_version | string | 2.06 |
| ./entries/296/match | string | fuzzy |
| ./entries/296/boundary_source | string | matched instruction window |
| ./entries/297 | object | 17 |
| ./entries/297/name | string | multiply_up |
| ./entries/297/start | integer | 157696 |
| ./entries/297/end | integer | 157768 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.07 |
| ./entries/297/method | string | exact |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 125116 |
| ./entries/297/base_end | integer | 125188 |
| ./entries/297/base_insns | integer | 24 |
| ./entries/297/target_insns | integer | 24 |
| ./entries/297/export_name_of_target | null |  |
| ./entries/297/note | string |  |
| ./entries/297/origin_version | string | 2.06 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | matched instruction window |
| ./entries/298 | object | 17 |
| ./entries/298/name | string | CSCIEraseWindow |
| ./entries/298/start | integer | 158144 |
| ./entries/298/end | integer | 158316 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.07 |
| ./entries/298/method | string | exact |
| ./entries/298/quality | integer | 1 |
| ./entries/298/exact | boolean | true |
| ./entries/298/base_start | integer | 125564 |
| ./entries/298/base_end | integer | 125736 |
| ./entries/298/base_insns | integer | 57 |
| ./entries/298/target_insns | integer | 57 |
| ./entries/298/export_name_of_target | null |  |
| ./entries/298/note | string |  |
| ./entries/298/origin_version | string | 2.06 |
| ./entries/298/match | string | exact |
| ./entries/298/boundary_source | string | matched instruction window |
| ./entries/299 | object | 17 |
| ./entries/299/name | string | checkcontrols |
| ./entries/299/start | integer | 158320 |
| ./entries/299/end | integer | 158515 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.07 |
| ./entries/299/method | string | exact |
| ./entries/299/quality | integer | 1 |
| ./entries/299/exact | boolean | true |
| ./entries/299/base_start | integer | 125740 |
| ./entries/299/base_end | integer | 125935 |
| ./entries/299/base_insns | integer | 63 |
| ./entries/299/target_insns | integer | 63 |
| ./entries/299/export_name_of_target | null |  |
| ./entries/299/note | string |  |
| ./entries/299/origin_version | string | 2.06 |
| ./entries/299/match | string | exact |
| ./entries/299/boundary_source | string | matched instruction window |
| ./entries/300 | object | 17 |
| ./entries/300/name | string | finddefaultcontrol |
| ./entries/300/start | integer | 158516 |
| ./entries/300/end | integer | 158661 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.07 |
| ./entries/300/method | string | exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 125936 |
| ./entries/300/base_end | integer | 126081 |
| ./entries/300/base_insns | integer | 47 |
| ./entries/300/target_insns | integer | 47 |
| ./entries/300/export_name_of_target | null |  |
| ./entries/300/note | string |  |
| ./entries/300/origin_version | string | 2.06 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/301 | object | 17 |
| ./entries/301/name | string | CSCIWaitMessage |
| ./entries/301/start | integer | 158664 |
| ./entries/301/end | integer | 159319 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.07 |
| ./entries/301/method | string | exact |
| ./entries/301/quality | integer | 1 |
| ./entries/301/exact | boolean | true |
| ./entries/301/base_start | integer | 126084 |
| ./entries/301/base_end | integer | 126739 |
| ./entries/301/base_insns | integer | 205 |
| ./entries/301/target_insns | integer | 205 |
| ./entries/301/export_name_of_target | null |  |
| ./entries/301/note | string |  |
| ./entries/301/origin_version | string | 2.06 |
| ./entries/301/match | string | exact |
| ./entries/301/boundary_source | string | matched instruction window |
| ./entries/302 | object | 17 |
| ./entries/302/name | string | CSCIDeleteControl |
| ./entries/302/start | integer | 160256 |
| ./entries/302/end | integer | 160313 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.07 |
| ./entries/302/method | string | exact |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 127676 |
| ./entries/302/base_end | integer | 127733 |
| ./entries/302/base_insns | integer | 17 |
| ./entries/302/target_insns | integer | 17 |
| ./entries/302/export_name_of_target | null |  |
| ./entries/302/note | string |  |
| ./entries/302/origin_version | string | 2.06 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/303 | object | 17 |
| ./entries/303/name | string | CSCISendControlMessage |
| ./entries/303/start | integer | 160316 |
| ./entries/303/end | integer | 160439 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.07 |
| ./entries/303/method | string | exact |
| ./entries/303/quality | integer | 1 |
| ./entries/303/exact | boolean | true |
| ./entries/303/base_start | integer | 127736 |
| ./entries/303/base_end | integer | 127859 |
| ./entries/303/base_insns | integer | 47 |
| ./entries/303/target_insns | integer | 47 |
| ./entries/303/export_name_of_target | null |  |
| ./entries/303/note | string |  |
| ./entries/303/origin_version | string | 2.06 |
| ./entries/303/match | string | exact |
| ./entries/303/boundary_source | string | matched instruction window |
| ./entries/304 | object | 17 |
| ./entries/304/name | string | loadgamedialog |
| ./entries/304/start | integer | 161400 |
| ./entries/304/end | integer | 162004 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.07 |
| ./entries/304/method | string | fuzzy |
| ./entries/304/quality | number | 0.8802 |
| ./entries/304/exact | boolean | false |
| ./entries/304/base_start | integer | 128820 |
| ./entries/304/base_end | integer | 129422 |
| ./entries/304/base_insns | integer | 206 |
| ./entries/304/target_insns | integer | 203 |
| ./entries/304/export_name_of_target | null |  |
| ./entries/304/note | string | best similarity over ret-bounded windows at function starts (margin 0.5064) |
| ./entries/304/origin_version | string | 2.06 |
| ./entries/304/match | string | fuzzy |
| ./entries/304/boundary_source | string | matched instruction window |
| ./entries/305 | object | 21 |
| ./entries/305/name | string | InputBox_body |
| ./entries/305/start | integer | 162008 |
| ./entries/305/end | integer | 162291 |
| ./entries/305/kind | string | hidden-body |
| ./entries/305/source_version | string | 2.20 |
| ./entries/305/method | string | hidden-body audit |
| ./entries/305/quality | integer | 1 |
| ./entries/305/exact | null |  |
| ./entries/305/target_insns | integer | 101 |
| ./entries/305/wrapper | string | InputBox |
| ./entries/305/wrapper_names | array | 1 |
| ./entries/305/wrapper_names/0 | string | InputBox |
| ./entries/305/wrapper_ranges | array | 1 |
| ./entries/305/wrapper_ranges/0 | string | 98144-98174 |
| ./entries/305/callee_address | integer | 162008 |
| ./entries/305/instruction_count | integer | 101 |
| ./entries/305/instruction_count_norm | integer | 101 |
| ./entries/305/export_name_of_target | null |  |
| ./entries/305/note | string | internal callee body of wrapper InputBox (98144-98174); callee address 162008 (0x278d8); 101 instructions (101 normalised); no COFF export - the wrapper is the export |
| ./entries/305/origin_version | string | 2.20 |
| ./entries/305/match | string | hidden-body |
| ./entries/305/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/305/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/306 | object | 17 |
| ./entries/306/name | string | savegamedialog |
| ./entries/306/start | integer | 162392 |
| ./entries/306/end | integer | 164207 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.07 |
| ./entries/306/method | string | fuzzy |
| ./entries/306/quality | number | 0.9936 |
| ./entries/306/exact | boolean | false |
| ./entries/306/base_start | integer | 129760 |
| ./entries/306/base_end | integer | 131555 |
| ./entries/306/base_insns | integer | 542 |
| ./entries/306/target_insns | integer | 545 |
| ./entries/306/export_name_of_target | null |  |
| ./entries/306/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/306/origin_version | string | 2.06 |
| ./entries/306/match | string | fuzzy |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/307 | object | 17 |
| ./entries/307/name | string | myscimessagebox |
| ./entries/307/start | integer | 164208 |
| ./entries/307/end | integer | 164485 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.07 |
| ./entries/307/method | string | exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 131556 |
| ./entries/307/base_end | integer | 131833 |
| ./entries/307/base_insns | integer | 93 |
| ./entries/307/target_insns | integer | 93 |
| ./entries/307/export_name_of_target | null |  |
| ./entries/307/note | string |  |
| ./entries/307/origin_version | string | 2.06 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/308 | object | 17 |
| ./entries/308/name | string | introdialog |
| ./entries/308/start | integer | 164488 |
| ./entries/308/end | integer | 164837 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.07 |
| ./entries/308/method | string | exact |
| ./entries/308/quality | integer | 1 |
| ./entries/308/exact | boolean | true |
| ./entries/308/base_start | integer | 131836 |
| ./entries/308/base_end | integer | 132185 |
| ./entries/308/base_insns | integer | 118 |
| ./entries/308/target_insns | integer | 118 |
| ./entries/308/export_name_of_target | null |  |
| ./entries/308/note | string |  |
| ./entries/308/origin_version | string | 2.06 |
| ./entries/308/match | string | exact |
| ./entries/308/boundary_source | string | matched instruction window |
| ./entries/309 | object | 17 |
| ./entries/309/name | string | quitdialog |
| ./entries/309/start | integer | 164840 |
| ./entries/309/end | integer | 164933 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.07 |
| ./entries/309/method | string | exact |
| ./entries/309/quality | integer | 1 |
| ./entries/309/exact | boolean | true |
| ./entries/309/base_start | integer | 132188 |
| ./entries/309/base_end | integer | 132281 |
| ./entries/309/base_insns | integer | 38 |
| ./entries/309/target_insns | integer | 38 |
| ./entries/309/export_name_of_target | null |  |
| ./entries/309/note | string |  |
| ./entries/309/origin_version | string | 2.06 |
| ./entries/309/match | string | exact |
| ./entries/309/boundary_source | string | matched instruction window |
| ./entries/310 | object | 17 |
| ./entries/310/name | string | MyTextBox |
| ./entries/310/start | integer | 164936 |
| ./entries/310/end | integer | 165051 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.07 |
| ./entries/310/method | string | exact |
| ./entries/310/quality | integer | 1 |
| ./entries/310/exact | boolean | true |
| ./entries/310/base_start | integer | 132284 |
| ./entries/310/base_end | integer | 132399 |
| ./entries/310/base_insns | integer | 44 |
| ./entries/310/target_insns | integer | 44 |
| ./entries/310/export_name_of_target | null |  |
| ./entries/310/note | string |  |
| ./entries/310/origin_version | string | 2.06 |
| ./entries/310/match | string | exact |
| ./entries/310/boundary_source | string | matched instruction window |
| ./entries/311 | object | 17 |
| ./entries/311/name | string | MyLabel |
| ./entries/311/start | integer | 165052 |
| ./entries/311/end | integer | 165147 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.07 |
| ./entries/311/method | string | exact |
| ./entries/311/quality | integer | 1 |
| ./entries/311/exact | boolean | true |
| ./entries/311/base_start | integer | 132400 |
| ./entries/311/base_end | integer | 132495 |
| ./entries/311/base_insns | integer | 37 |
| ./entries/311/target_insns | integer | 37 |
| ./entries/311/export_name_of_target | null |  |
| ./entries/311/note | string |  |
| ./entries/311/origin_version | string | 2.06 |
| ./entries/311/match | string | exact |
| ./entries/311/boundary_source | string | matched instruction window |
| ./entries/312 | object | 17 |
| ./entries/312/name | string | MyListBox |
| ./entries/312/start | integer | 165148 |
| ./entries/312/end | integer | 165311 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.07 |
| ./entries/312/method | string | exact |
| ./entries/312/quality | integer | 1 |
| ./entries/312/exact | boolean | true |
| ./entries/312/base_start | integer | 132496 |
| ./entries/312/base_end | integer | 132659 |
| ./entries/312/base_insns | integer | 56 |
| ./entries/312/target_insns | integer | 56 |
| ./entries/312/export_name_of_target | null |  |
| ./entries/312/note | string |  |
| ./entries/312/origin_version | string | 2.06 |
| ./entries/312/match | string | exact |
| ./entries/312/boundary_source | string | matched instruction window |
| ./entries/313 | object | 17 |
| ./entries/313/name | string | PushButton |
| ./entries/313/start | integer | 165312 |
| ./entries/313/end | integer | 165415 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.07 |
| ./entries/313/method | string | exact |
| ./entries/313/quality | integer | 1 |
| ./entries/313/exact | boolean | true |
| ./entries/313/base_start | integer | 132660 |
| ./entries/313/base_end | integer | 132763 |
| ./entries/313/base_insns | integer | 39 |
| ./entries/313/target_insns | integer | 39 |
| ./entries/313/export_name_of_target | null |  |
| ./entries/313/note | string |  |
| ./entries/313/origin_version | string | 2.06 |
| ./entries/313/match | string | exact |
| ./entries/313/boundary_source | string | matched instruction window |
| ./entries/314 | object | 17 |
| ./entries/314/name | string | drawifneeded |
| ./entries/314/start | integer | 165416 |
| ./entries/314/end | integer | 165478 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.07 |
| ./entries/314/method | string | exact |
| ./entries/314/quality | integer | 1 |
| ./entries/314/exact | boolean | true |
| ./entries/314/base_start | integer | 132764 |
| ./entries/314/base_end | integer | 132826 |
| ./entries/314/base_insns | integer | 28 |
| ./entries/314/target_insns | integer | 28 |
| ./entries/314/export_name_of_target | null |  |
| ./entries/314/note | string |  |
| ./entries/314/origin_version | string | 2.06 |
| ./entries/314/match | string | exact |
| ./entries/314/boundary_source | string | matched instruction window |
| ./entries/315 | object | 17 |
| ./entries/315/name | string | mouseisinarea |
| ./entries/315/start | integer | 165480 |
| ./entries/315/end | integer | 165596 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.07 |
| ./entries/315/method | string | exact |
| ./entries/315/quality | integer | 1 |
| ./entries/315/exact | boolean | true |
| ./entries/315/base_start | integer | 132828 |
| ./entries/315/base_end | integer | 132944 |
| ./entries/315/base_insns | integer | 42 |
| ./entries/315/target_insns | integer | 42 |
| ./entries/315/export_name_of_target | null |  |
| ./entries/315/note | string |  |
| ./entries/315/origin_version | string | 2.06 |
| ./entries/315/match | string | exact |
| ./entries/315/boundary_source | string | matched instruction window |
| ./entries/316 | object | 17 |
| ./entries/316/name | string | NewControl |
| ./entries/316/start | integer | 165600 |
| ./entries/316/end | integer | 165629 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.07 |
| ./entries/316/method | string | exact |
| ./entries/316/quality | integer | 1 |
| ./entries/316/exact | boolean | true |
| ./entries/316/base_start | integer | 132948 |
| ./entries/316/base_end | integer | 132977 |
| ./entries/316/base_insns | integer | 11 |
| ./entries/316/target_insns | integer | 11 |
| ./entries/316/export_name_of_target | null |  |
| ./entries/316/note | string |  |
| ./entries/316/origin_version | string | 2.06 |
| ./entries/316/match | string | exact |
| ./entries/316/boundary_source | string | matched instruction window |
| ./entries/317 | object | 17 |
| ./entries/317/name | string | rectfill |
| ./entries/317/start | integer | 165632 |
| ./entries/317/end | integer | 165689 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.07 |
| ./entries/317/method | string | exact-monotonic |
| ./entries/317/quality | integer | 1 |
| ./entries/317/exact | boolean | true |
| ./entries/317/base_start | integer | 132980 |
| ./entries/317/base_end | integer | 133037 |
| ./entries/317/base_insns | integer | 28 |
| ./entries/317/target_insns | integer | 28 |
| ./entries/317/export_name_of_target | null |  |
| ./entries/317/note | string | unique inside neighbour bounds |
| ./entries/317/origin_version | string | 2.06 |
| ./entries/317/match | string | exact |
| ./entries/317/boundary_source | string | matched instruction window |
| ./entries/318 | object | 17 |
| ./entries/318/name | string | pressedon |
| ./entries/318/start | integer | 166172 |
| ./entries/318/end | integer | 166185 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.07 |
| ./entries/318/method | string | exact-monotonic |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 133520 |
| ./entries/318/base_end | integer | 133533 |
| ./entries/318/base_insns | integer | 8 |
| ./entries/318/target_insns | integer | 8 |
| ./entries/318/export_name_of_target | null |  |
| ./entries/318/note | string | unique inside neighbour bounds |
| ./entries/318/origin_version | string | 2.06 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/319 | object | 17 |
| ./entries/319/name | string | processmessage |
| ./entries/319/start | integer | 166484 |
| ./entries/319/end | integer | 166514 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.07 |
| ./entries/319/method | string | exact-monotonic |
| ./entries/319/quality | integer | 1 |
| ./entries/319/exact | boolean | true |
| ./entries/319/base_start | integer | 133832 |
| ./entries/319/base_end | integer | 133862 |
| ./entries/319/base_insns | integer | 15 |
| ./entries/319/target_insns | integer | 15 |
| ./entries/319/export_name_of_target | null |  |
| ./entries/319/note | string | unique inside neighbour bounds |
| ./entries/319/origin_version | string | 2.06 |
| ./entries/319/match | string | exact |
| ./entries/319/boundary_source | string | matched instruction window |
| ./entries/320 | object | 17 |
| ./entries/320/name | string | draw |
| ./entries/320/start | integer | 166532 |
| ./entries/320/end | integer | 166847 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.07 |
| ./entries/320/method | string | exact |
| ./entries/320/quality | integer | 1 |
| ./entries/320/exact | boolean | true |
| ./entries/320/base_start | integer | 133880 |
| ./entries/320/base_end | integer | 134195 |
| ./entries/320/base_insns | integer | 114 |
| ./entries/320/target_insns | integer | 114 |
| ./entries/320/export_name_of_target | null |  |
| ./entries/320/note | string |  |
| ./entries/320/origin_version | string | 2.06 |
| ./entries/320/match | string | exact |
| ./entries/320/boundary_source | string | matched instruction window |
| ./entries/321 | object | 17 |
| ./entries/321/name | string | processmessage |
| ./entries/321/start | integer | 166916 |
| ./entries/321/end | integer | 167511 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.07 |
| ./entries/321/method | string | exact |
| ./entries/321/quality | integer | 1 |
| ./entries/321/exact | boolean | true |
| ./entries/321/base_start | integer | 134264 |
| ./entries/321/base_end | integer | 134859 |
| ./entries/321/base_insns | integer | 199 |
| ./entries/321/target_insns | integer | 199 |
| ./entries/321/export_name_of_target | null |  |
| ./entries/321/note | string |  |
| ./entries/321/origin_version | string | 2.06 |
| ./entries/321/match | string | exact |
| ./entries/321/boundary_source | string | matched instruction window |
| ./entries/322 | object | 17 |
| ./entries/322/name | string | additem |
| ./entries/322/start | integer | 167512 |
| ./entries/322/end | integer | 167622 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.07 |
| ./entries/322/method | string | exact |
| ./entries/322/quality | integer | 1 |
| ./entries/322/exact | boolean | true |
| ./entries/322/base_start | integer | 134860 |
| ./entries/322/base_end | integer | 134970 |
| ./entries/322/base_insns | integer | 39 |
| ./entries/322/target_insns | integer | 39 |
| ./entries/322/export_name_of_target | null |  |
| ./entries/322/note | string |  |
| ./entries/322/origin_version | string | 2.06 |
| ./entries/322/match | string | exact |
| ./entries/322/boundary_source | string | matched instruction window |
| ./entries/323 | object | 17 |
| ./entries/323/name | string | pressedon |
| ./entries/323/start | integer | 167624 |
| ./entries/323/end | integer | 167907 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.07 |
| ./entries/323/method | string | exact |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 134972 |
| ./entries/323/base_end | integer | 135255 |
| ./entries/323/base_insns | integer | 105 |
| ./entries/323/target_insns | integer | 105 |
| ./entries/323/export_name_of_target | null |  |
| ./entries/323/note | string |  |
| ./entries/323/origin_version | string | 2.06 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/324 | object | 17 |
| ./entries/324/name | string | clearlist |
| ./entries/324/start | integer | 168808 |
| ./entries/324/end | integer | 168879 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.07 |
| ./entries/324/method | string | exact |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 136152 |
| ./entries/324/base_end | integer | 136223 |
| ./entries/324/base_insns | integer | 25 |
| ./entries/324/target_insns | integer | 25 |
| ./entries/324/export_name_of_target | null |  |
| ./entries/324/note | string |  |
| ./entries/324/origin_version | string | 2.06 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/325 | object | 17 |
| ./entries/325/name | string | pressedon |
| ./entries/325/start | integer | 168980 |
| ./entries/325/end | integer | 169175 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.07 |
| ./entries/325/method | string | exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 136324 |
| ./entries/325/base_end | integer | 136519 |
| ./entries/325/base_insns | integer | 75 |
| ./entries/325/target_insns | integer | 75 |
| ./entries/325/export_name_of_target | null |  |
| ./entries/325/note | string |  |
| ./entries/325/origin_version | string | 2.06 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/326 | object | 17 |
| ./entries/326/name | string | drawandmouse |
| ./entries/326/start | integer | 169712 |
| ./entries/326/end | integer | 169769 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.07 |
| ./entries/326/method | string | exact |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | boolean | true |
| ./entries/326/base_start | integer | 137048 |
| ./entries/326/base_end | integer | 137105 |
| ./entries/326/base_insns | integer | 26 |
| ./entries/326/target_insns | integer | 26 |
| ./entries/326/export_name_of_target | null |  |
| ./entries/326/note | string |  |
| ./entries/326/origin_version | string | 2.06 |
| ./entries/326/match | string | exact |
| ./entries/326/boundary_source | string | matched instruction window |
| ./entries/327 | object | 17 |
| ./entries/327/name | string | line |
| ./entries/327/start | integer | 169828 |
| ./entries/327/end | integer | 169885 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.07 |
| ./entries/327/method | string | exact-monotonic |
| ./entries/327/quality | integer | 1 |
| ./entries/327/exact | boolean | true |
| ./entries/327/base_start | integer | 137164 |
| ./entries/327/base_end | integer | 137221 |
| ./entries/327/base_insns | integer | 28 |
| ./entries/327/target_insns | integer | 28 |
| ./entries/327/export_name_of_target | null |  |
| ./entries/327/note | string | unique inside neighbour bounds |
| ./entries/327/origin_version | string | 2.06 |
| ./entries/327/match | string | exact |
| ./entries/327/boundary_source | string | matched instruction window |
| ./entries/328 | object | 21 |
| ./entries/328/name | string | GetLanguageString_body_29818 |
| ./entries/328/start | integer | 170008 |
| ./entries/328/end | integer | 170519 |
| ./entries/328/kind | string | hidden-body |
| ./entries/328/source_version | string | 2.20 |
| ./entries/328/method | string | hidden-body audit |
| ./entries/328/quality | integer | 1 |
| ./entries/328/exact | null |  |
| ./entries/328/target_insns | integer | 151 |
| ./entries/328/wrapper | string | GetLanguageString |
| ./entries/328/wrapper_names | array | 2 |
| ./entries/328/wrapper_names/0 | string | GetLanguageString |
| ./entries/328/wrapper_names/1 | string | quitdialog |
| ./entries/328/wrapper_ranges | array | 2 |
| ./entries/328/wrapper_ranges/0 | string | 107992-108073 |
| ./entries/328/wrapper_ranges/1 | string | 164840-164933 |
| ./entries/328/callee_address | integer | 170008 |
| ./entries/328/instruction_count | integer | 155 |
| ./entries/328/instruction_count_norm | integer | 151 |
| ./entries/328/export_name_of_target | null |  |
| ./entries/328/note | string | internal callee body of wrapper GetLanguageString (107992-108073, 164840-164933); callee address 170008 (0x29818); 155 instructions (151 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: GetLanguageString, quitdialog |
| ./entries/328/origin_version | string | 2.20 |
| ./entries/328/match | string | hidden-body |
| ./entries/328/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/328/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/329 | object | 17 |
| ./entries/329/name | string | init_language_text |
| ./entries/329/start | integer | 170780 |
| ./entries/329/end | integer | 171009 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.07 |
| ./entries/329/method | string | exact |
| ./entries/329/quality | integer | 1 |
| ./entries/329/exact | boolean | true |
| ./entries/329/base_start | integer | 138116 |
| ./entries/329/base_end | integer | 138345 |
| ./entries/329/base_insns | integer | 70 |
| ./entries/329/target_insns | integer | 70 |
| ./entries/329/export_name_of_target | null |  |
| ./entries/329/note | string |  |
| ./entries/329/origin_version | string | 2.06 |
| ./entries/329/match | string | exact |
| ./entries/329/boundary_source | string | matched instruction window |
| ./entries/330 | object | 17 |
| ./entries/330/name | string | draw_box |
| ./entries/330/start | integer | 171040 |
| ./entries/330/end | integer | 171773 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.07 |
| ./entries/330/method | string | exact |
| ./entries/330/quality | integer | 1 |
| ./entries/330/exact | boolean | true |
| ./entries/330/base_start | integer | 138376 |
| ./entries/330/base_end | integer | 139109 |
| ./entries/330/base_insns | integer | 211 |
| ./entries/330/target_insns | integer | 211 |
| ./entries/330/export_name_of_target | null |  |
| ./entries/330/note | string |  |
| ./entries/330/origin_version | string | 2.06 |
| ./entries/330/match | string | exact |
| ./entries/330/boundary_source | string | matched instruction window |
| ./entries/331 | object | 17 |
| ./entries/331/name | string | restore_backup_line |
| ./entries/331/start | integer | 171776 |
| ./entries/331/end | integer | 171949 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.07 |
| ./entries/331/method | string | exact |
| ./entries/331/quality | integer | 1 |
| ./entries/331/exact | boolean | true |
| ./entries/331/base_start | integer | 139112 |
| ./entries/331/base_end | integer | 139285 |
| ./entries/331/base_insns | integer | 52 |
| ./entries/331/target_insns | integer | 52 |
| ./entries/331/export_name_of_target | null |  |
| ./entries/331/note | string |  |
| ./entries/331/origin_version | string | 2.06 |
| ./entries/331/match | string | exact |
| ./entries/331/boundary_source | string | matched instruction window |
| ./entries/332 | object | 17 |
| ./entries/332/name | string | set_text_color |
| ./entries/332/start | integer | 171952 |
| ./entries/332/end | integer | 171998 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.07 |
| ./entries/332/method | string | exact |
| ./entries/332/quality | integer | 1 |
| ./entries/332/exact | boolean | true |
| ./entries/332/base_start | integer | 139288 |
| ./entries/332/base_end | integer | 139334 |
| ./entries/332/base_insns | integer | 16 |
| ./entries/332/target_insns | integer | 16 |
| ./entries/332/export_name_of_target | null |  |
| ./entries/332/note | string |  |
| ./entries/332/origin_version | string | 2.06 |
| ./entries/332/match | string | exact |
| ./entries/332/boundary_source | string | matched instruction window |
| ./entries/333 | object | 17 |
| ./entries/333/name | string | draw_text_centre |
| ./entries/333/start | integer | 172000 |
| ./entries/333/end | integer | 172057 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.07 |
| ./entries/333/method | string | exact |
| ./entries/333/quality | integer | 1 |
| ./entries/333/exact | boolean | true |
| ./entries/333/base_start | integer | 139336 |
| ./entries/333/base_end | integer | 139393 |
| ./entries/333/base_insns | integer | 23 |
| ./entries/333/target_insns | integer | 23 |
| ./entries/333/export_name_of_target | null |  |
| ./entries/333/note | string |  |
| ./entries/333/origin_version | string | 2.06 |
| ./entries/333/match | string | exact |
| ./entries/333/boundary_source | string | matched instruction window |
| ./entries/334 | object | 17 |
| ./entries/334/name | string | cgetch |
| ./entries/334/start | integer | 172060 |
| ./entries/334/end | integer | 172109 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.07 |
| ./entries/334/method | string | exact |
| ./entries/334/quality | integer | 1 |
| ./entries/334/exact | boolean | true |
| ./entries/334/base_start | integer | 139396 |
| ./entries/334/base_end | integer | 139445 |
| ./entries/334/base_insns | integer | 18 |
| ./entries/334/target_insns | integer | 18 |
| ./entries/334/export_name_of_target | null |  |
| ./entries/334/note | string |  |
| ./entries/334/origin_version | string | 2.06 |
| ./entries/334/match | string | exact |
| ./entries/334/boundary_source | string | matched instruction window |
| ./entries/335 | object | 17 |
| ./entries/335/name | string | domessagebox |
| ./entries/335/start | integer | 173792 |
| ./entries/335/end | integer | 174022 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.07 |
| ./entries/335/method | string | exact |
| ./entries/335/quality | integer | 1 |
| ./entries/335/exact | boolean | true |
| ./entries/335/base_start | integer | 141128 |
| ./entries/335/base_end | integer | 141358 |
| ./entries/335/base_insns | integer | 79 |
| ./entries/335/target_insns | integer | 79 |
| ./entries/335/export_name_of_target | null |  |
| ./entries/335/note | string |  |
| ./entries/335/origin_version | string | 2.06 |
| ./entries/335/match | string | exact |
| ./entries/335/boundary_source | string | matched instruction window |
| ./entries/336 | object | 17 |
| ./entries/336/name | string | setupmain |
| ./entries/336/start | integer | 174880 |
| ./entries/336/end | integer | 176606 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.07 |
| ./entries/336/method | string | exact |
| ./entries/336/quality | integer | 1 |
| ./entries/336/exact | boolean | true |
| ./entries/336/base_start | integer | 142216 |
| ./entries/336/base_end | integer | 143942 |
| ./entries/336/base_insns | integer | 500 |
| ./entries/336/target_insns | integer | 500 |
| ./entries/336/export_name_of_target | null |  |
| ./entries/336/note | string |  |
| ./entries/336/origin_version | string | 2.06 |
| ./entries/336/match | string | exact |
| ./entries/336/boundary_source | string | matched instruction window |
| ./entries/337 | object | 21 |
| ./entries/337/name | string | GetLanguageString_body_2b840 |
| ./entries/337/start | integer | 178240 |
| ./entries/337/end | integer | 178472 |
| ./entries/337/kind | string | hidden-body |
| ./entries/337/source_version | string | 2.20 |
| ./entries/337/method | string | hidden-body audit |
| ./entries/337/quality | integer | 1 |
| ./entries/337/exact | null |  |
| ./entries/337/target_insns | integer | 69 |
| ./entries/337/wrapper | string | GetLanguageString |
| ./entries/337/wrapper_names | array | 1 |
| ./entries/337/wrapper_names/0 | string | GetLanguageString |
| ./entries/337/wrapper_ranges | array | 1 |
| ./entries/337/wrapper_ranges/0 | string | 178668-178749 |
| ./entries/337/callee_address | integer | 178240 |
| ./entries/337/instruction_count | integer | 70 |
| ./entries/337/instruction_count_norm | integer | 69 |
| ./entries/337/export_name_of_target | null |  |
| ./entries/337/note | string | internal callee body of wrapper GetLanguageString (178668-178749); callee address 178240 (0x2b840); 70 instructions (69 normalised); no COFF export - the wrapper is the export |
| ./entries/337/origin_version | string | 2.20 |
| ./entries/337/match | string | hidden-body |
| ./entries/337/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/337/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | GetLanguageString |
| ./entries/338/start | integer | 178668 |
| ./entries/338/end | integer | 178749 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.07 |
| ./entries/338/method | string | exact |
| ./entries/338/quality | integer | 1 |
| ./entries/338/exact | boolean | true |
| ./entries/338/base_start | integer | 146004 |
| ./entries/338/base_end | integer | 146084 |
| ./entries/338/base_insns | integer | 29 |
| ./entries/338/target_insns | integer | 29 |
| ./entries/338/export_name_of_target | null |  |
| ./entries/338/note | string | same name as export registered at 0x1a5d8; end corrected 2ba3c -> 2ba3d (base end was 'leave') |
| ./entries/338/origin_version | string | 2.06 |
| ./entries/338/match | string | exact |
| ./entries/338/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/338/boundary_correction | object | 3 |
| ./entries/338/boundary_correction/from | integer | 178748 |
| ./entries/338/boundary_correction/to | integer | 178749 |
| ./entries/338/boundary_correction/reason | string | base boundary ended on 'leave' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/339 | object | 21 |
| ./entries/339/name | string | poll_mp3_body_2bbe8 |
| ./entries/339/start | integer | 179176 |
| ./entries/339/end | integer | 179924 |
| ./entries/339/kind | string | hidden-body |
| ./entries/339/source_version | string | 2.20 |
| ./entries/339/method | string | hidden-body audit |
| ./entries/339/quality | integer | 1 |
| ./entries/339/exact | null |  |
| ./entries/339/target_insns | integer | 174 |
| ./entries/339/wrapper | string | poll_mp3 |
| ./entries/339/wrapper_names | array | 1 |
| ./entries/339/wrapper_names/0 | string | poll_mp3 |
| ./entries/339/wrapper_ranges | array | 1 |
| ./entries/339/wrapper_ranges/0 | string | 67092-67131 |
| ./entries/339/callee_address | integer | 179176 |
| ./entries/339/instruction_count | integer | 174 |
| ./entries/339/instruction_count_norm | integer | 174 |
| ./entries/339/export_name_of_target | null |  |
| ./entries/339/note | string | internal callee body of wrapper poll_mp3 (67092-67131); callee address 179176 (0x2bbe8); 174 instructions (174 normalised); no COFF export - the wrapper is the export |
| ./entries/339/origin_version | string | 2.20 |
| ./entries/339/match | string | hidden-body |
| ./entries/339/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/339/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/340 | object | 21 |
| ./entries/340/name | string | poll_mp3_body_2c4f4 |
| ./entries/340/start | integer | 181492 |
| ./entries/340/end | integer | 181629 |
| ./entries/340/kind | string | hidden-body |
| ./entries/340/source_version | string | 2.20 |
| ./entries/340/method | string | hidden-body audit |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | null |  |
| ./entries/340/target_insns | integer | 30 |
| ./entries/340/wrapper | string | poll_mp3 |
| ./entries/340/wrapper_names | array | 2 |
| ./entries/340/wrapper_names/0 | string | poll_mp3 |
| ./entries/340/wrapper_names/1 | string | stopmusic |
| ./entries/340/wrapper_ranges | array | 2 |
| ./entries/340/wrapper_ranges/0 | string | 67092-67131 |
| ./entries/340/wrapper_ranges/1 | string | 95792-95969 |
| ./entries/340/callee_address | integer | 181492 |
| ./entries/340/instruction_count | integer | 30 |
| ./entries/340/instruction_count_norm | integer | 30 |
| ./entries/340/export_name_of_target | null |  |
| ./entries/340/note | string | internal callee body of wrapper poll_mp3 (67092-67131, 95792-95969); callee address 181492 (0x2c4f4); 30 instructions (30 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: poll_mp3, stopmusic |
| ./entries/340/origin_version | string | 2.20 |
| ./entries/340/match | string | hidden-body |
| ./entries/340/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/340/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/341 | object | 21 |
| ./entries/341/name | string | GetLanguageString_body_2c580 |
| ./entries/341/start | integer | 181632 |
| ./entries/341/end | integer | 181636 |
| ./entries/341/kind | string | hidden-body |
| ./entries/341/source_version | string | 2.20 |
| ./entries/341/method | string | hidden-body audit |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | null |  |
| ./entries/341/target_insns | integer | 4 |
| ./entries/341/wrapper | string | GetLanguageString |
| ./entries/341/wrapper_names | array | 1 |
| ./entries/341/wrapper_names/0 | string | GetLanguageString |
| ./entries/341/wrapper_ranges | array | 1 |
| ./entries/341/wrapper_ranges/0 | string | 178668-178749 |
| ./entries/341/callee_address | integer | 181632 |
| ./entries/341/instruction_count | integer | 4 |
| ./entries/341/instruction_count_norm | integer | 4 |
| ./entries/341/export_name_of_target | null |  |
| ./entries/341/note | string | internal callee body of wrapper GetLanguageString (178668-178749); callee address 181632 (0x2c580); 4 instructions (4 normalised); no COFF export - the wrapper is the export |
| ./entries/341/origin_version | string | 2.20 |
| ./entries/341/match | string | hidden-body |
| ./entries/341/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/341/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/342 | object | 17 |
| ./entries/342/name | string | cd_installed |
| ./entries/342/start | integer | 181640 |
| ./entries/342/end | integer | 181721 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.07 |
| ./entries/342/method | string | exact |
| ./entries/342/quality | integer | 1 |
| ./entries/342/exact | boolean | true |
| ./entries/342/base_start | integer | 148976 |
| ./entries/342/base_end | integer | 149057 |
| ./entries/342/base_insns | integer | 24 |
| ./entries/342/target_insns | integer | 24 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string |  |
| ./entries/342/origin_version | string | 2.06 |
| ./entries/342/match | string | exact |
| ./entries/342/boundary_source | string | matched instruction window |
| ./entries/343 | object | 17 |
| ./entries/343/name | string | cd_getversion |
| ./entries/343/start | integer | 181724 |
| ./entries/343/end | integer | 181793 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.07 |
| ./entries/343/method | string | exact |
| ./entries/343/quality | integer | 1 |
| ./entries/343/exact | boolean | true |
| ./entries/343/base_start | integer | 149060 |
| ./entries/343/base_end | integer | 149129 |
| ./entries/343/base_insns | integer | 19 |
| ./entries/343/target_insns | integer | 19 |
| ./entries/343/export_name_of_target | null |  |
| ./entries/343/note | string |  |
| ./entries/343/origin_version | string | 2.06 |
| ./entries/343/match | string | exact |
| ./entries/343/boundary_source | string | matched instruction window |
| ./entries/344 | object | 17 |
| ./entries/344/name | string | cd_getdriveletters |
| ./entries/344/start | integer | 181796 |
| ./entries/344/end | integer | 181889 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.07 |
| ./entries/344/method | string | exact |
| ./entries/344/quality | integer | 1 |
| ./entries/344/exact | boolean | true |
| ./entries/344/base_start | integer | 149132 |
| ./entries/344/base_end | integer | 149225 |
| ./entries/344/base_insns | integer | 28 |
| ./entries/344/target_insns | integer | 28 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string |  |
| ./entries/344/origin_version | string | 2.06 |
| ./entries/344/match | string | exact |
| ./entries/344/boundary_source | string | matched instruction window |
| ./entries/345 | object | 17 |
| ./entries/345/name | string | cd_sendrequest |
| ./entries/345/start | integer | 181892 |
| ./entries/345/end | integer | 182026 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.07 |
| ./entries/345/method | string | exact |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | boolean | true |
| ./entries/345/base_start | integer | 149228 |
| ./entries/345/base_end | integer | 149362 |
| ./entries/345/base_insns | integer | 40 |
| ./entries/345/target_insns | integer | 40 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string |  |
| ./entries/345/origin_version | string | 2.06 |
| ./entries/345/match | string | exact |
| ./entries/345/boundary_source | string | matched instruction window |
| ./entries/346 | object | 17 |
| ./entries/346/name | string | cd_ioctl |
| ./entries/346/start | integer | 182028 |
| ./entries/346/end | integer | 182178 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.07 |
| ./entries/346/method | string | exact |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 149364 |
| ./entries/346/base_end | integer | 149514 |
| ./entries/346/base_insns | integer | 44 |
| ./entries/346/target_insns | integer | 44 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string |  |
| ./entries/346/origin_version | string | 2.06 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/347 | object | 17 |
| ./entries/347/name | string | cd_ioctloutput |
| ./entries/347/start | integer | 182180 |
| ./entries/347/end | integer | 182202 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.07 |
| ./entries/347/method | string | exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 149516 |
| ./entries/347/base_end | integer | 149538 |
| ./entries/347/base_insns | integer | 11 |
| ./entries/347/target_insns | integer | 11 |
| ./entries/347/export_name_of_target | null |  |
| ./entries/347/note | string |  |
| ./entries/347/origin_version | string | 2.06 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/348 | object | 17 |
| ./entries/348/name | string | cd_ioctlinput |
| ./entries/348/start | integer | 182204 |
| ./entries/348/end | integer | 182226 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.07 |
| ./entries/348/method | string | exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 149540 |
| ./entries/348/base_end | integer | 149562 |
| ./entries/348/base_insns | integer | 11 |
| ./entries/348/target_insns | integer | 11 |
| ./entries/348/export_name_of_target | null |  |
| ./entries/348/note | string |  |
| ./entries/348/origin_version | string | 2.06 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/349 | object | 17 |
| ./entries/349/name | string | cd_driverinit |
| ./entries/349/start | integer | 182228 |
| ./entries/349/end | integer | 182256 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.07 |
| ./entries/349/method | string | exact |
| ./entries/349/quality | integer | 1 |
| ./entries/349/exact | boolean | true |
| ./entries/349/base_start | integer | 149564 |
| ./entries/349/base_end | integer | 149592 |
| ./entries/349/base_insns | integer | 10 |
| ./entries/349/target_insns | integer | 10 |
| ./entries/349/export_name_of_target | null |  |
| ./entries/349/note | string |  |
| ./entries/349/origin_version | string | 2.06 |
| ./entries/349/match | string | exact |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/350 | object | 17 |
| ./entries/350/name | string | cd_driverclose |
| ./entries/350/start | integer | 182260 |
| ./entries/350/end | integer | 182288 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.07 |
| ./entries/350/method | string | exact |
| ./entries/350/quality | integer | 1 |
| ./entries/350/exact | boolean | true |
| ./entries/350/base_start | integer | 149596 |
| ./entries/350/base_end | integer | 149624 |
| ./entries/350/base_insns | integer | 10 |
| ./entries/350/target_insns | integer | 10 |
| ./entries/350/export_name_of_target | null |  |
| ./entries/350/note | string |  |
| ./entries/350/origin_version | string | 2.06 |
| ./entries/350/match | string | exact |
| ./entries/350/boundary_source | string | matched instruction window |
| ./entries/351 | object | 17 |
| ./entries/351/name | string | cd_getstatus |
| ./entries/351/start | integer | 182292 |
| ./entries/351/end | integer | 182356 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.07 |
| ./entries/351/method | string | exact |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 149628 |
| ./entries/351/base_end | integer | 149692 |
| ./entries/351/base_insns | integer | 27 |
| ./entries/351/target_insns | integer | 27 |
| ./entries/351/export_name_of_target | null |  |
| ./entries/351/note | string |  |
| ./entries/351/origin_version | string | 2.06 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/352 | object | 17 |
| ./entries/352/name | string | cd_stopmusic |
| ./entries/352/start | integer | 182360 |
| ./entries/352/end | integer | 182388 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.07 |
| ./entries/352/method | string | exact |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 149696 |
| ./entries/352/base_end | integer | 149724 |
| ./entries/352/base_insns | integer | 10 |
| ./entries/352/target_insns | integer | 10 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string |  |
| ./entries/352/origin_version | string | 2.06 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/353 | object | 17 |
| ./entries/353/name | string | cd_resumemusic |
| ./entries/353/start | integer | 182392 |
| ./entries/353/end | integer | 182420 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.07 |
| ./entries/353/method | string | exact |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 149728 |
| ./entries/353/base_end | integer | 149756 |
| ./entries/353/base_insns | integer | 10 |
| ./entries/353/target_insns | integer | 10 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string |  |
| ./entries/353/origin_version | string | 2.06 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/354 | object | 17 |
| ./entries/354/name | string | cd_eject |
| ./entries/354/start | integer | 182424 |
| ./entries/354/end | integer | 182462 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.07 |
| ./entries/354/method | string | exact |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 149760 |
| ./entries/354/base_end | integer | 149798 |
| ./entries/354/base_insns | integer | 14 |
| ./entries/354/target_insns | integer | 14 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string |  |
| ./entries/354/origin_version | string | 2.06 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/355 | object | 17 |
| ./entries/355/name | string | cd_uneject |
| ./entries/355/start | integer | 182464 |
| ./entries/355/end | integer | 182509 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.07 |
| ./entries/355/method | string | exact |
| ./entries/355/quality | integer | 1 |
| ./entries/355/exact | boolean | true |
| ./entries/355/base_start | integer | 149800 |
| ./entries/355/base_end | integer | 149845 |
| ./entries/355/base_insns | integer | 15 |
| ./entries/355/target_insns | integer | 15 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string |  |
| ./entries/355/origin_version | string | 2.06 |
| ./entries/355/match | string | exact |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/356 | object | 17 |
| ./entries/356/name | string | cd_getlastsector |
| ./entries/356/start | integer | 182512 |
| ./entries/356/end | integer | 182577 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.07 |
| ./entries/356/method | string | exact |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 149848 |
| ./entries/356/base_end | integer | 149913 |
| ./entries/356/base_insns | integer | 22 |
| ./entries/356/target_insns | integer | 22 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string |  |
| ./entries/356/origin_version | string | 2.06 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/357 | object | 17 |
| ./entries/357/name | string | cd_getlasttrack |
| ./entries/357/start | integer | 182580 |
| ./entries/357/end | integer | 182609 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.07 |
| ./entries/357/method | string | exact |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 149916 |
| ./entries/357/base_end | integer | 149945 |
| ./entries/357/base_insns | integer | 12 |
| ./entries/357/target_insns | integer | 12 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string |  |
| ./entries/357/origin_version | string | 2.06 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/358 | object | 17 |
| ./entries/358/name | string | cd_gettrackaddr |
| ./entries/358/start | integer | 182612 |
| ./entries/358/end | integer | 182685 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.07 |
| ./entries/358/method | string | exact |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | boolean | true |
| ./entries/358/base_start | integer | 149948 |
| ./entries/358/base_end | integer | 150021 |
| ./entries/358/base_insns | integer | 23 |
| ./entries/358/target_insns | integer | 23 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string |  |
| ./entries/358/origin_version | string | 2.06 |
| ./entries/358/match | string | exact |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/359 | object | 17 |
| ./entries/359/name | string | cd_isplayingaudio |
| ./entries/359/start | integer | 182688 |
| ./entries/359/end | integer | 182729 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.07 |
| ./entries/359/method | string | exact |
| ./entries/359/quality | integer | 1 |
| ./entries/359/exact | boolean | true |
| ./entries/359/base_start | integer | 150024 |
| ./entries/359/base_end | integer | 150065 |
| ./entries/359/base_insns | integer | 16 |
| ./entries/359/target_insns | integer | 16 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string |  |
| ./entries/359/origin_version | string | 2.06 |
| ./entries/359/match | string | exact |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/360 | object | 17 |
| ./entries/360/name | string | cd_playtrack |
| ./entries/360/start | integer | 182732 |
| ./entries/360/end | integer | 182853 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.07 |
| ./entries/360/method | string | exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 150068 |
| ./entries/360/base_end | integer | 150189 |
| ./entries/360/base_insns | integer | 38 |
| ./entries/360/target_insns | integer | 38 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string |  |
| ./entries/360/origin_version | string | 2.06 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/361 | object | 17 |
| ./entries/361/name | string | CD_IOCTL |
| ./entries/361/start | integer | 182888 |
| ./entries/361/end | integer | 182921 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.07 |
| ./entries/361/method | string | exact |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 150224 |
| ./entries/361/base_end | integer | 150257 |
| ./entries/361/base_insns | integer | 12 |
| ./entries/361/target_insns | integer | 12 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string |  |
| ./entries/361/origin_version | string | 2.06 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/362 | object | 17 |
| ./entries/362/name | string | CD_DEVINFO |
| ./entries/362/start | integer | 182924 |
| ./entries/362/end | integer | 182945 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.07 |
| ./entries/362/method | string | exact |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 150260 |
| ./entries/362/base_end | integer | 150281 |
| ./entries/362/base_insns | integer | 10 |
| ./entries/362/target_insns | integer | 10 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string |  |
| ./entries/362/origin_version | string | 2.06 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/363 | object | 21 |
| ./entries/363/name | string | GetLanguageString_body_32a48 |
| ./entries/363/start | integer | 207432 |
| ./entries/363/end | integer | 207713 |
| ./entries/363/kind | string | hidden-body |
| ./entries/363/source_version | string | 2.20 |
| ./entries/363/method | string | hidden-body audit |
| ./entries/363/quality | integer | 1 |
| ./entries/363/exact | null |  |
| ./entries/363/target_insns | integer | 98 |
| ./entries/363/wrapper | string | GetLanguageString |
| ./entries/363/wrapper_names | array | 1 |
| ./entries/363/wrapper_names/0 | string | GetLanguageString |
| ./entries/363/wrapper_ranges | array | 1 |
| ./entries/363/wrapper_ranges/0 | string | 178668-178749 |
| ./entries/363/callee_address | integer | 207432 |
| ./entries/363/instruction_count | integer | 99 |
| ./entries/363/instruction_count_norm | integer | 98 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string | internal callee body of wrapper GetLanguageString (178668-178749); callee address 207432 (0x32a48); 99 instructions (98 normalised); no COFF export - the wrapper is the export |
| ./entries/363/origin_version | string | 2.20 |
| ./entries/363/match | string | hidden-body |
| ./entries/363/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/363/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/364 | object | 21 |
| ./entries/364/name | string | GetLanguageString_body_32b64 |
| ./entries/364/start | integer | 207716 |
| ./entries/364/end | integer | 207740 |
| ./entries/364/kind | string | hidden-body |
| ./entries/364/source_version | string | 2.20 |
| ./entries/364/method | string | hidden-body audit |
| ./entries/364/quality | integer | 1 |
| ./entries/364/exact | null |  |
| ./entries/364/target_insns | integer | 10 |
| ./entries/364/wrapper | string | GetLanguageString |
| ./entries/364/wrapper_names | array | 1 |
| ./entries/364/wrapper_names/0 | string | GetLanguageString |
| ./entries/364/wrapper_ranges | array | 1 |
| ./entries/364/wrapper_ranges/0 | string | 178668-178749 |
| ./entries/364/callee_address | integer | 207716 |
| ./entries/364/instruction_count | integer | 10 |
| ./entries/364/instruction_count_norm | integer | 10 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string | internal callee body of wrapper GetLanguageString (178668-178749); callee address 207716 (0x32b64); 10 instructions (10 normalised); no COFF export - the wrapper is the export |
| ./entries/364/origin_version | string | 2.20 |
| ./entries/364/match | string | hidden-body |
| ./entries/364/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/364/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/365 | object | 17 |
| ./entries/365/name | string | insert |
| ./entries/365/start | integer | 229132 |
| ./entries/365/end | integer | 229856 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.07 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 183504 |
| ./entries/365/base_end | integer | 184228 |
| ./entries/365/base_insns | integer | 198 |
| ./entries/365/target_insns | integer | 198 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.06 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/366 | object | 17 |
| ./entries/366/name | string | _delete |
| ./entries/366/start | integer | 229860 |
| ./entries/366/end | integer | 230683 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.07 |
| ./entries/366/method | string | exact |
| ./entries/366/quality | integer | 1 |
| ./entries/366/exact | boolean | true |
| ./entries/366/base_start | integer | 184232 |
| ./entries/366/base_end | integer | 185055 |
| ./entries/366/base_insns | integer | 205 |
| ./entries/366/target_insns | integer | 205 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string |  |
| ./entries/366/origin_version | string | 2.06 |
| ./entries/366/match | string | exact |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/367 | object | 17 |
| ./entries/367/name | string | myputc |
| ./entries/367/start | integer | 231440 |
| ./entries/367/end | integer | 231529 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.07 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 185812 |
| ./entries/367/base_end | integer | 185901 |
| ./entries/367/base_insns | integer | 27 |
| ./entries/367/target_insns | integer | 27 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.06 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/368 | object | 21 |
| ./entries/368/name | string | lzwexpand_to_mem_body |
| ./entries/368/start | integer | 231552 |
| ./entries/368/end | integer | 231954 |
| ./entries/368/kind | string | hidden-body |
| ./entries/368/source_version | string | 2.20 |
| ./entries/368/method | string | hidden-body audit |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | null |  |
| ./entries/368/target_insns | integer | 131 |
| ./entries/368/wrapper | string | lzwexpand_to_mem |
| ./entries/368/wrapper_names | array | 1 |
| ./entries/368/wrapper_names/0 | string | lzwexpand_to_mem |
| ./entries/368/wrapper_ranges | array | 1 |
| ./entries/368/wrapper_ranges/0 | string | 231956-232025 |
| ./entries/368/callee_address | integer | 231552 |
| ./entries/368/instruction_count | integer | 131 |
| ./entries/368/instruction_count_norm | integer | 131 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string | internal callee body of wrapper lzwexpand_to_mem (231956-232025); callee address 231552 (0x38880); 131 instructions (131 normalised); no COFF export - the wrapper is the export |
| ./entries/368/origin_version | string | 2.20 |
| ./entries/368/match | string | hidden-body |
| ./entries/368/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/368/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/369 | object | 17 |
| ./entries/369/name | string | lzwexpand_to_mem |
| ./entries/369/start | integer | 231956 |
| ./entries/369/end | integer | 232025 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.07 |
| ./entries/369/method | string | exact |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 186328 |
| ./entries/369/base_end | integer | 186397 |
| ./entries/369/base_insns | integer | 23 |
| ./entries/369/target_insns | integer | 23 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string |  |
| ./entries/369/origin_version | string | 2.06 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/370 | object | 17 |
| ./entries/370/name | string | intr |
| ./entries/370/start | integer | 254944 |
| ./entries/370/end | integer | 255080 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.07 |
| ./entries/370/method | string | exact |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/base_start | integer | 209316 |
| ./entries/370/base_end | integer | 209452 |
| ./entries/370/base_insns | integer | 34 |
| ./entries/370/target_insns | integer | 34 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string |  |
| ./entries/370/origin_version | string | 2.06 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/371 | object | 17 |
| ./entries/371/name | string | mgetgraphpos |
| ./entries/371/start | integer | 255120 |
| ./entries/371/end | integer | 255549 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.07 |
| ./entries/371/method | string | fuzzy |
| ./entries/371/quality | number | 0.9057 |
| ./entries/371/exact | boolean | false |
| ./entries/371/base_start | integer | 209492 |
| ./entries/371/base_end | integer | 209849 |
| ./entries/371/base_insns | integer | 96 |
| ./entries/371/target_insns | integer | 116 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/371/origin_version | string | 2.06 |
| ./entries/371/match | string | fuzzy |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/372 | object | 17 |
| ./entries/372/name | string | domouse |
| ./entries/372/start | integer | 255552 |
| ./entries/372/end | integer | 256244 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.07 |
| ./entries/372/method | string | exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 209852 |
| ./entries/372/base_end | integer | 210544 |
| ./entries/372/base_insns | integer | 199 |
| ./entries/372/target_insns | integer | 199 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string |  |
| ./entries/372/origin_version | string | 2.06 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/373 | object | 17 |
| ./entries/373/name | string | ismouseinbox |
| ./entries/373/start | integer | 256248 |
| ./entries/373/end | integer | 256337 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.07 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 210548 |
| ./entries/373/base_end | integer | 210637 |
| ./entries/373/base_insns | integer | 32 |
| ./entries/373/target_insns | integer | 32 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.06 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/374 | object | 17 |
| ./entries/374/name | string | mfreemem |
| ./entries/374/start | integer | 256340 |
| ./entries/374/end | integer | 256429 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.07 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 210640 |
| ./entries/374/base_end | integer | 210729 |
| ./entries/374/base_insns | integer | 28 |
| ./entries/374/target_insns | integer | 28 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.06 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/375 | object | 17 |
| ./entries/375/name | string | mnewcursor |
| ./entries/375/start | integer | 256432 |
| ./entries/375/end | integer | 256474 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.07 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 210732 |
| ./entries/375/base_end | integer | 210774 |
| ./entries/375/base_insns | integer | 15 |
| ./entries/375/target_insns | integer | 15 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.06 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/376 | object | 17 |
| ./entries/376/name | string | mgetbutton |
| ./entries/376/start | integer | 256596 |
| ./entries/376/end | integer | 256789 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.07 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 210896 |
| ./entries/376/base_end | integer | 211089 |
| ./entries/376/base_insns | integer | 40 |
| ./entries/376/target_insns | integer | 40 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.06 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/377 | object | 17 |
| ./entries/377/name | string | mbutrelease |
| ./entries/377/start | integer | 256792 |
| ./entries/377/end | integer | 256881 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.07 |
| ./entries/377/method | string | exact |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/base_start | integer | 211092 |
| ./entries/377/base_end | integer | 211181 |
| ./entries/377/base_insns | integer | 20 |
| ./entries/377/target_insns | integer | 20 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string |  |
| ./entries/377/origin_version | string | 2.06 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/378 | object | 17 |
| ./entries/378/name | string | misbuttondown |
| ./entries/378/start | integer | 256884 |
| ./entries/378/end | integer | 256965 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.07 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 211184 |
| ./entries/378/base_end | integer | 211265 |
| ./entries/378/base_insns | integer | 25 |
| ./entries/378/target_insns | integer | 25 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.06 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/379 | object | 17 |
| ./entries/379/name | string | mgetbuttonmask |
| ./entries/379/start | integer | 256968 |
| ./entries/379/end | integer | 257009 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.07 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 211268 |
| ./entries/379/base_end | integer | 211309 |
| ./entries/379/base_insns | integer | 13 |
| ./entries/379/target_insns | integer | 13 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.06 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/380 | object | 17 |
| ./entries/380/name | string | mconfine |
| ./entries/380/start | integer | 257012 |
| ./entries/380/end | integer | 257136 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.07 |
| ./entries/380/method | string | exact |
| ./entries/380/quality | integer | 1 |
| ./entries/380/exact | boolean | true |
| ./entries/380/base_start | integer | 211312 |
| ./entries/380/base_end | integer | 211436 |
| ./entries/380/base_insns | integer | 30 |
| ./entries/380/target_insns | integer | 30 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string |  |
| ./entries/380/origin_version | string | 2.06 |
| ./entries/380/match | string | exact |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/381 | object | 17 |
| ./entries/381/name | string | mgraphconfine |
| ./entries/381/start | integer | 257140 |
| ./entries/381/end | integer | 257246 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.07 |
| ./entries/381/method | string | exact |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 211440 |
| ./entries/381/base_end | integer | 211546 |
| ./entries/381/base_insns | integer | 26 |
| ./entries/381/target_insns | integer | 26 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string |  |
| ./entries/381/origin_version | string | 2.06 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/382 | object | 17 |
| ./entries/382/name | string | mgetpos |
| ./entries/382/start | integer | 257248 |
| ./entries/382/end | integer | 257326 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.07 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 211548 |
| ./entries/382/base_end | integer | 211626 |
| ./entries/382/base_insns | integer | 21 |
| ./entries/382/target_insns | integer | 21 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.06 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/383 | object | 17 |
| ./entries/383/name | string | msetpos |
| ./entries/383/start | integer | 257328 |
| ./entries/383/end | integer | 257392 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.07 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 211628 |
| ./entries/383/base_end | integer | 211692 |
| ./entries/383/base_insns | integer | 17 |
| ./entries/383/target_insns | integer | 17 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.06 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/384 | object | 17 |
| ./entries/384/name | string | msetgraphpos |
| ./entries/384/start | integer | 257396 |
| ./entries/384/end | integer | 257848 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.07 |
| ./entries/384/method | string | fuzzy |
| ./entries/384/quality | number | 0.9058 |
| ./entries/384/exact | boolean | false |
| ./entries/384/base_start | integer | 211696 |
| ./entries/384/base_end | integer | 212074 |
| ./entries/384/base_insns | integer | 101 |
| ./entries/384/target_insns | integer | 122 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/384/origin_version | string | 2.06 |
| ./entries/384/match | string | fuzzy |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/385 | object | 17 |
| ./entries/385/name | string | mchangestyle |
| ./entries/385/start | integer | 257852 |
| ./entries/385/end | integer | 257907 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.07 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 212076 |
| ./entries/385/base_end | integer | 212131 |
| ./entries/385/base_insns | integer | 14 |
| ./entries/385/target_insns | integer | 14 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.06 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/386 | object | 17 |
| ./entries/386/name | string | mshow |
| ./entries/386/start | integer | 257908 |
| ./entries/386/end | integer | 257936 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.07 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 212132 |
| ./entries/386/base_end | integer | 212160 |
| ./entries/386/base_insns | integer | 9 |
| ./entries/386/target_insns | integer | 9 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.06 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/387 | object | 17 |
| ./entries/387/name | string | mhide |
| ./entries/387/start | integer | 257940 |
| ./entries/387/end | integer | 257968 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.07 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 212164 |
| ./entries/387/base_end | integer | 212192 |
| ./entries/387/base_insns | integer | 9 |
| ./entries/387/target_insns | integer | 9 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.06 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/388 | object | 17 |
| ./entries/388/name | string | msethotspot |
| ./entries/388/start | integer | 257972 |
| ./entries/388/end | integer | 257992 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.07 |
| ./entries/388/method | string | exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 212196 |
| ./entries/388/base_end | integer | 212216 |
| ./entries/388/base_insns | integer | 8 |
| ./entries/388/target_insns | integer | 8 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string |  |
| ./entries/388/origin_version | string | 2.06 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/389 | object | 17 |
| ./entries/389/name | string | minstalled |
| ./entries/389/start | integer | 257996 |
| ./entries/389/end | integer | 258053 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.07 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 212220 |
| ./entries/389/base_end | integer | 212277 |
| ./entries/389/base_insns | integer | 18 |
| ./entries/389/target_insns | integer | 18 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.06 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/390 | object | 17 |
| ./entries/390/name | string | can_see_from |
| ./entries/390/start | integer | 260180 |
| ./entries/390/end | integer | 260273 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.07 |
| ./entries/390/method | string | exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 213592 |
| ./entries/390/base_end | integer | 213685 |
| ./entries/390/base_insns | integer | 28 |
| ./entries/390/target_insns | integer | 28 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string |  |
| ./entries/390/origin_version | string | 2.06 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/391 | object | 17 |
| ./entries/391/name | string | try_this_square |
| ./entries/391/start | integer | 260936 |
| ./entries/391/end | integer | 261910 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.07 |
| ./entries/391/method | string | exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 214348 |
| ./entries/391/base_end | integer | 215322 |
| ./entries/391/base_insns | integer | 303 |
| ./entries/391/target_insns | integer | 303 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string |  |
| ./entries/391/origin_version | string | 2.06 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/392 | object | 17 |
| ./entries/392/name | string | __find_route |
| ./entries/392/start | integer | 261932 |
| ./entries/392/end | integer | 262297 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.07 |
| ./entries/392/method | string | fuzzy |
| ./entries/392/quality | number | 0.8533 |
| ./entries/392/exact | boolean | false |
| ./entries/392/base_start | integer | 215324 |
| ./entries/392/base_end | integer | 215637 |
| ./entries/392/base_insns | integer | 107 |
| ./entries/392/target_insns | integer | 118 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string | best similarity over ret-bounded windows at function starts (margin 0.6197) |
| ./entries/392/origin_version | string | 2.06 |
| ./entries/392/match | string | fuzzy |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/393 | object | 17 |
| ./entries/393/name | string | fixtoi |
| ./entries/393/start | integer | 264712 |
| ./entries/393/end | integer | 264748 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.07 |
| ./entries/393/method | string | exact-monotonic |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 218200 |
| ./entries/393/base_end | integer | 218236 |
| ./entries/393/base_insns | integer | 17 |
| ./entries/393/target_insns | integer | 17 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string | unique inside neighbour bounds |
| ./entries/393/origin_version | string | 2.06 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/394 | object | 17 |
| ./entries/394/name | string | getpixel |
| ./entries/394/start | integer | 264824 |
| ./entries/394/end | integer | 264875 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.07 |
| ./entries/394/method | string | exact-monotonic |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 218456 |
| ./entries/394/base_end | integer | 218507 |
| ./entries/394/base_insns | integer | 27 |
| ./entries/394/target_insns | integer | 27 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string | unique inside neighbour bounds |
| ./entries/394/origin_version | string | 2.06 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/395 | object | 17 |
| ./entries/395/name | string | fget_long |
| ./entries/395/start | integer | 265296 |
| ./entries/395/end | integer | 265333 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.07 |
| ./entries/395/method | string | exact-monotonic |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 218644 |
| ./entries/395/base_end | integer | 218681 |
| ./entries/395/base_insns | integer | 17 |
| ./entries/395/target_insns | integer | 17 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string | unique inside neighbour bounds |
| ./entries/395/origin_version | string | 2.06 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/396 | object | 17 |
| ./entries/396/name | string | load_script_configuration |
| ./entries/396/start | integer | 265432 |
| ./entries/396/end | integer | 265545 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.07 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 218780 |
| ./entries/396/base_end | integer | 218893 |
| ./entries/396/base_insns | integer | 41 |
| ./entries/396/target_insns | integer | 41 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.06 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/397 | object | 17 |
| ./entries/397/name | string | save_script_configuration |
| ./entries/397/start | integer | 265548 |
| ./entries/397/end | integer | 265565 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.07 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 218896 |
| ./entries/397/base_end | integer | 218913 |
| ./entries/397/base_insns | integer | 7 |
| ./entries/397/target_insns | integer | 7 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.06 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/398 | object | 21 |
| ./entries/398/name | string | vga256_body_46abc |
| ./entries/398/start | integer | 289468 |
| ./entries/398/end | integer | 290413 |
| ./entries/398/kind | string | hidden-body |
| ./entries/398/source_version | string | 2.20 |
| ./entries/398/method | string | hidden-body audit |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | null |  |
| ./entries/398/target_insns | integer | 224 |
| ./entries/398/wrapper | string | vga256 |
| ./entries/398/wrapper_names | array | 1 |
| ./entries/398/wrapper_names/0 | string | vga256 |
| ./entries/398/wrapper_ranges | array | 1 |
| ./entries/398/wrapper_ranges/0 | string | 5576-5648 |
| ./entries/398/callee_address | integer | 289468 |
| ./entries/398/instruction_count | integer | 229 |
| ./entries/398/instruction_count_norm | integer | 224 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string | internal callee body of wrapper vga256 (5576-5648); callee address 289468 (0x46abc); 229 instructions (224 normalised); no COFF export - the wrapper is the export |
| ./entries/398/origin_version | string | 2.20 |
| ./entries/398/match | string | hidden-body |
| ./entries/398/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/398/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/399 | object | 21 |
| ./entries/399/name | string | vga256_body_47354 |
| ./entries/399/start | integer | 291668 |
| ./entries/399/end | integer | 292715 |
| ./entries/399/kind | string | hidden-body |
| ./entries/399/source_version | string | 2.20 |
| ./entries/399/method | string | hidden-body audit |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | null |  |
| ./entries/399/target_insns | integer | 266 |
| ./entries/399/wrapper | string | vga256 |
| ./entries/399/wrapper_names | array | 1 |
| ./entries/399/wrapper_names/0 | string | vga256 |
| ./entries/399/wrapper_ranges | array | 1 |
| ./entries/399/wrapper_ranges/0 | string | 5576-5648 |
| ./entries/399/callee_address | integer | 291668 |
| ./entries/399/instruction_count | integer | 269 |
| ./entries/399/instruction_count_norm | integer | 266 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string | internal callee body of wrapper vga256 (5576-5648); callee address 291668 (0x47354); 269 instructions (266 normalised); no COFF export - the wrapper is the export |
| ./entries/399/origin_version | string | 2.20 |
| ./entries/399/match | string | hidden-body |
| ./entries/399/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/399/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/400 | object | 21 |
| ./entries/400/name | string | CaptureScreen_body_482b4 |
| ./entries/400/start | integer | 295604 |
| ./entries/400/end | integer | 295626 |
| ./entries/400/kind | string | hidden-body |
| ./entries/400/source_version | string | 2.20 |
| ./entries/400/method | string | hidden-body audit |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | null |  |
| ./entries/400/target_insns | integer | 6 |
| ./entries/400/wrapper | string | CaptureScreen |
| ./entries/400/wrapper_names | array | 1 |
| ./entries/400/wrapper_names/0 | string | CaptureScreen |
| ./entries/400/wrapper_ranges | array | 1 |
| ./entries/400/wrapper_ranges/0 | string | 78452-78541 |
| ./entries/400/callee_address | integer | 295604 |
| ./entries/400/instruction_count | integer | 6 |
| ./entries/400/instruction_count_norm | integer | 6 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string | internal callee body of wrapper CaptureScreen (78452-78541); callee address 295604 (0x482b4); 6 instructions (6 normalised); no COFF export - the wrapper is the export |
| ./entries/400/origin_version | string | 2.20 |
| ./entries/400/match | string | hidden-body |
| ./entries/400/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/400/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/401 | object | 21 |
| ./entries/401/name | string | wfreesprites_body |
| ./entries/401/start | integer | 295628 |
| ./entries/401/end | integer | 295796 |
| ./entries/401/kind | string | hidden-body |
| ./entries/401/source_version | string | 2.20 |
| ./entries/401/method | string | hidden-body audit |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | null |  |
| ./entries/401/target_insns | integer | 64 |
| ./entries/401/wrapper | string | wfreesprites |
| ./entries/401/wrapper_names | array | 3 |
| ./entries/401/wrapper_names/0 | string | freeall |
| ./entries/401/wrapper_names/1 | string | mfreemem |
| ./entries/401/wrapper_names/2 | string | wfreesprites |
| ./entries/401/wrapper_ranges | array | 3 |
| ./entries/401/wrapper_ranges/0 | string | 7168-7265 |
| ./entries/401/wrapper_ranges/1 | string | 12760-12845 |
| ./entries/401/wrapper_ranges/2 | string | 256340-256429 |
| ./entries/401/callee_address | integer | 295628 |
| ./entries/401/instruction_count | integer | 66 |
| ./entries/401/instruction_count_norm | integer | 64 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string | internal callee body of wrapper wfreesprites (7168-7265, 12760-12845, 256340-256429); callee address 295628 (0x482cc); 66 instructions (64 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: freeall, mfreemem, wfreesprites |
| ./entries/401/origin_version | string | 2.20 |
| ./entries/401/match | string | hidden-body |
| ./entries/401/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/401/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/402 | object | 21 |
| ./entries/402/name | string | wputblock_body |
| ./entries/402/start | integer | 304160 |
| ./entries/402/end | integer | 305277 |
| ./entries/402/kind | string | hidden-body |
| ./entries/402/source_version | string | 2.20 |
| ./entries/402/method | string | hidden-body audit |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | null |  |
| ./entries/402/target_insns | integer | 327 |
| ./entries/402/wrapper | string | wputblock |
| ./entries/402/wrapper_names | array | 2 |
| ./entries/402/wrapper_names/0 | string | wcopyscreen |
| ./entries/402/wrapper_names/1 | string | wputblock |
| ./entries/402/wrapper_ranges | array | 2 |
| ./entries/402/wrapper_ranges/0 | string | 9160-9244 |
| ./entries/402/wrapper_ranges/1 | string | 10388-10476 |
| ./entries/402/callee_address | integer | 304160 |
| ./entries/402/instruction_count | integer | 329 |
| ./entries/402/instruction_count_norm | integer | 327 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string | internal callee body of wrapper wputblock (9160-9244, 10388-10476); callee address 304160 (0x4a420); 329 instructions (327 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: wcopyscreen, wputblock |
| ./entries/402/origin_version | string | 2.20 |
| ./entries/402/match | string | hidden-body |
| ./entries/402/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/402/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/403 | object | 21 |
| ./entries/403/name | string | can_see_from_body |
| ./entries/403/start | integer | 316864 |
| ./entries/403/end | integer | 317652 |
| ./entries/403/kind | string | hidden-body |
| ./entries/403/source_version | string | 2.20 |
| ./entries/403/method | string | hidden-body audit |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | null |  |
| ./entries/403/target_insns | integer | 277 |
| ./entries/403/wrapper | string | can_see_from |
| ./entries/403/wrapper_names | array | 1 |
| ./entries/403/wrapper_names/0 | string | can_see_from |
| ./entries/403/wrapper_ranges | array | 1 |
| ./entries/403/wrapper_ranges/0 | string | 260180-260273 |
| ./entries/403/callee_address | integer | 316864 |
| ./entries/403/instruction_count | integer | 279 |
| ./entries/403/instruction_count_norm | integer | 277 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string | internal callee body of wrapper can_see_from (260180-260273); callee address 316864 (0x4d5c0); 279 instructions (277 normalised); no COFF export - the wrapper is the export |
| ./entries/403/origin_version | string | 2.20 |
| ./entries/403/match | string | hidden-body |
| ./entries/403/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/403/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/404 | object | 21 |
| ./entries/404/name | string | UpdatePalette_body |
| ./entries/404/start | integer | 321920 |
| ./entries/404/end | integer | 322101 |
| ./entries/404/kind | string | hidden-body |
| ./entries/404/source_version | string | 2.20 |
| ./entries/404/method | string | hidden-body audit |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | null |  |
| ./entries/404/target_insns | integer | 58 |
| ./entries/404/wrapper | string | UpdatePalette |
| ./entries/404/wrapper_names | array | 4 |
| ./entries/404/wrapper_names/0 | string | CyclePalette |
| ./entries/404/wrapper_names/1 | string | SetPalRGB |
| ./entries/404/wrapper_names/2 | string | UpdatePalette |
| ./entries/404/wrapper_names/3 | string | setpal |
| ./entries/404/wrapper_ranges | array | 3 |
| ./entries/404/wrapper_ranges/0 | string | 27596-27622 |
| ./entries/404/wrapper_ranges/1 | string | 103060-103112 |
| ./entries/404/wrapper_ranges/2 | string | 103116-103172 |
| ./entries/404/callee_address | integer | 321920 |
| ./entries/404/instruction_count | integer | 58 |
| ./entries/404/instruction_count_norm | integer | 58 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string | internal callee body of wrapper UpdatePalette (27596-27622, 103060-103112, 103116-103172); callee address 321920 (0x4e980); 58 instructions (58 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: CyclePalette, SetPalRGB, UpdatePalette, setpal |
| ./entries/404/origin_version | string | 2.20 |
| ./entries/404/match | string | hidden-body |
| ./entries/404/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/404/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/405 | object | 21 |
| ./entries/405/name | string | my_fade_out_body |
| ./entries/405/start | integer | 322132 |
| ./entries/405/end | integer | 322151 |
| ./entries/405/kind | string | hidden-body |
| ./entries/405/source_version | string | 2.20 |
| ./entries/405/method | string | hidden-body audit |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | null |  |
| ./entries/405/target_insns | integer | 6 |
| ./entries/405/wrapper | string | my_fade_out |
| ./entries/405/wrapper_names | array | 1 |
| ./entries/405/wrapper_names/0 | string | my_fade_out |
| ./entries/405/wrapper_ranges | array | 1 |
| ./entries/405/wrapper_ranges/0 | string | 31460-31517 |
| ./entries/405/callee_address | integer | 322132 |
| ./entries/405/instruction_count | integer | 6 |
| ./entries/405/instruction_count_norm | integer | 6 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string | internal callee body of wrapper my_fade_out (31460-31517); callee address 322132 (0x4ea54); 6 instructions (6 normalised); no COFF export - the wrapper is the export |
| ./entries/405/origin_version | string | 2.20 |
| ./entries/405/match | string | hidden-body |
| ./entries/405/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/405/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/406 | object | 21 |
| ./entries/406/name | string | __my_wbutt_body_4f04c |
| ./entries/406/start | integer | 323660 |
| ./entries/406/end | integer | 323822 |
| ./entries/406/kind | string | hidden-body |
| ./entries/406/source_version | string | 2.20 |
| ./entries/406/method | string | hidden-body audit |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | null |  |
| ./entries/406/target_insns | integer | 71 |
| ./entries/406/wrapper | string | __my_wbutt |
| ./entries/406/wrapper_names | array | 1 |
| ./entries/406/wrapper_names/0 | string | __my_wbutt |
| ./entries/406/wrapper_ranges | array | 1 |
| ./entries/406/wrapper_ranges/0 | string | 157536-157632 |
| ./entries/406/callee_address | integer | 323660 |
| ./entries/406/instruction_count | integer | 71 |
| ./entries/406/instruction_count_norm | integer | 71 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string | internal callee body of wrapper __my_wbutt (157536-157632); callee address 323660 (0x4f04c); 71 instructions (71 normalised); no COFF export - the wrapper is the export |
| ./entries/406/origin_version | string | 2.20 |
| ./entries/406/match | string | hidden-body |
| ./entries/406/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/406/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/407 | object | 21 |
| ./entries/407/name | string | set_game_speed_body |
| ./entries/407/start | integer | 326176 |
| ./entries/407/end | integer | 326386 |
| ./entries/407/kind | string | hidden-body |
| ./entries/407/source_version | string | 2.20 |
| ./entries/407/method | string | hidden-body audit |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | null |  |
| ./entries/407/target_insns | integer | 72 |
| ./entries/407/wrapper | string | set_game_speed |
| ./entries/407/wrapper_names | array | 1 |
| ./entries/407/wrapper_names/0 | string | set_game_speed |
| ./entries/407/wrapper_ranges | array | 1 |
| ./entries/407/wrapper_ranges/0 | string | 28060-28130 |
| ./entries/407/callee_address | integer | 326176 |
| ./entries/407/instruction_count | integer | 72 |
| ./entries/407/instruction_count_norm | integer | 72 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string | internal callee body of wrapper set_game_speed (28060-28130); callee address 326176 (0x4fa20); 72 instructions (72 normalised); no COFF export - the wrapper is the export |
| ./entries/407/origin_version | string | 2.20 |
| ./entries/407/match | string | hidden-body |
| ./entries/407/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/407/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/408 | object | 21 |
| ./entries/408/name | string | SetSoundVolume_body |
| ./entries/408/start | integer | 345960 |
| ./entries/408/end | integer | 346140 |
| ./entries/408/kind | string | hidden-body |
| ./entries/408/source_version | string | 2.20 |
| ./entries/408/method | string | hidden-body audit |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | null |  |
| ./entries/408/target_insns | integer | 61 |
| ./entries/408/wrapper | string | SetSoundVolume |
| ./entries/408/wrapper_names | array | 1 |
| ./entries/408/wrapper_names/0 | string | SetSoundVolume |
| ./entries/408/wrapper_ranges | array | 1 |
| ./entries/408/wrapper_ranges/0 | string | 96620-96676 |
| ./entries/408/callee_address | integer | 345960 |
| ./entries/408/instruction_count | integer | 61 |
| ./entries/408/instruction_count_norm | integer | 61 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string | internal callee body of wrapper SetSoundVolume (96620-96676); callee address 345960 (0x54768); 61 instructions (61 normalised); no COFF export - the wrapper is the export |
| ./entries/408/origin_version | string | 2.20 |
| ./entries/408/match | string | hidden-body |
| ./entries/408/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/408/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/409 | object | 21 |
| ./entries/409/name | string | play_sound_body_54820 |
| ./entries/409/start | integer | 346144 |
| ./entries/409/end | integer | 346231 |
| ./entries/409/kind | string | hidden-body |
| ./entries/409/source_version | string | 2.20 |
| ./entries/409/method | string | hidden-body audit |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | null |  |
| ./entries/409/target_insns | integer | 32 |
| ./entries/409/wrapper | string | play_sound |
| ./entries/409/wrapper_names | array | 1 |
| ./entries/409/wrapper_names/0 | string | play_sound |
| ./entries/409/wrapper_ranges | array | 1 |
| ./entries/409/wrapper_ranges/0 | string | 86444-86573 |
| ./entries/409/callee_address | integer | 346144 |
| ./entries/409/instruction_count | integer | 33 |
| ./entries/409/instruction_count_norm | integer | 32 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string | internal callee body of wrapper play_sound (86444-86573); callee address 346144 (0x54820); 33 instructions (32 normalised); no COFF export - the wrapper is the export |
| ./entries/409/origin_version | string | 2.20 |
| ./entries/409/match | string | hidden-body |
| ./entries/409/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/409/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/410 | object | 21 |
| ./entries/410/name | string | play_sound_body_5494c |
| ./entries/410/start | integer | 346444 |
| ./entries/410/end | integer | 346523 |
| ./entries/410/kind | string | hidden-body |
| ./entries/410/source_version | string | 2.20 |
| ./entries/410/method | string | hidden-body audit |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | null |  |
| ./entries/410/target_insns | integer | 31 |
| ./entries/410/wrapper | string | play_sound |
| ./entries/410/wrapper_names | array | 2 |
| ./entries/410/wrapper_names/0 | string | play_sound |
| ./entries/410/wrapper_names/1 | string | stopmusic |
| ./entries/410/wrapper_ranges | array | 2 |
| ./entries/410/wrapper_ranges/0 | string | 86444-86573 |
| ./entries/410/wrapper_ranges/1 | string | 95792-95969 |
| ./entries/410/callee_address | integer | 346444 |
| ./entries/410/instruction_count | integer | 31 |
| ./entries/410/instruction_count_norm | integer | 31 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string | internal callee body of wrapper play_sound (86444-86573, 95792-95969); callee address 346444 (0x5494c); 31 instructions (31 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: play_sound, stopmusic |
| ./entries/410/origin_version | string | 2.20 |
| ./entries/410/match | string | hidden-body |
| ./entries/410/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/410/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/411 | object | 21 |
| ./entries/411/name | string | play_sound_body_5499c |
| ./entries/411/start | integer | 346524 |
| ./entries/411/end | integer | 346672 |
| ./entries/411/kind | string | hidden-body |
| ./entries/411/source_version | string | 2.20 |
| ./entries/411/method | string | hidden-body audit |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | null |  |
| ./entries/411/target_insns | integer | 54 |
| ./entries/411/wrapper | string | play_sound |
| ./entries/411/wrapper_names | array | 1 |
| ./entries/411/wrapper_names/0 | string | play_sound |
| ./entries/411/wrapper_ranges | array | 1 |
| ./entries/411/wrapper_ranges/0 | string | 86444-86573 |
| ./entries/411/callee_address | integer | 346524 |
| ./entries/411/instruction_count | integer | 54 |
| ./entries/411/instruction_count_norm | integer | 54 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string | internal callee body of wrapper play_sound (86444-86573); callee address 346524 (0x5499c); 54 instructions (54 normalised); no COFF export - the wrapper is the export |
| ./entries/411/origin_version | string | 2.20 |
| ./entries/411/match | string | hidden-body |
| ./entries/411/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/411/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/412 | object | 21 |
| ./entries/412/name | string | IsSoundPlaying_body |
| ./entries/412/start | integer | 347276 |
| ./entries/412/end | integer | 347317 |
| ./entries/412/kind | string | hidden-body |
| ./entries/412/source_version | string | 2.20 |
| ./entries/412/method | string | hidden-body audit |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | null |  |
| ./entries/412/target_insns | integer | 14 |
| ./entries/412/wrapper | string | IsSoundPlaying |
| ./entries/412/wrapper_names | array | 1 |
| ./entries/412/wrapper_names/0 | string | IsSoundPlaying |
| ./entries/412/wrapper_ranges | array | 1 |
| ./entries/412/wrapper_ranges/0 | string | 86576-86625 |
| ./entries/412/callee_address | integer | 347276 |
| ./entries/412/instruction_count | integer | 14 |
| ./entries/412/instruction_count_norm | integer | 14 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string | internal callee body of wrapper IsSoundPlaying (86576-86625); callee address 347276 (0x54c8c); 14 instructions (14 normalised); no COFF export - the wrapper is the export |
| ./entries/412/origin_version | string | 2.20 |
| ./entries/412/match | string | hidden-body |
| ./entries/412/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/412/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/413 | object | 21 |
| ./entries/413/name | string | SaveScreenShot_body |
| ./entries/413/start | integer | 371928 |
| ./entries/413/end | integer | 372029 |
| ./entries/413/kind | string | hidden-body |
| ./entries/413/source_version | string | 2.20 |
| ./entries/413/method | string | hidden-body audit |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | null |  |
| ./entries/413/target_insns | integer | 41 |
| ./entries/413/wrapper | string | SaveScreenShot |
| ./entries/413/wrapper_names | array | 1 |
| ./entries/413/wrapper_names/0 | string | SaveScreenShot |
| ./entries/413/wrapper_ranges | array | 1 |
| ./entries/413/wrapper_ranges/0 | string | 78956-79001 |
| ./entries/413/callee_address | integer | 371928 |
| ./entries/413/instruction_count | integer | 42 |
| ./entries/413/instruction_count_norm | integer | 41 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string | internal callee body of wrapper SaveScreenShot (78956-79001); callee address 371928 (0x5acd8); 42 instructions (41 normalised); no COFF export - the wrapper is the export |
| ./entries/413/origin_version | string | 2.20 |
| ./entries/413/match | string | hidden-body |
| ./entries/413/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/413/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/414 | object | 21 |
| ./entries/414/name | string | stopmusic_body_5e024 |
| ./entries/414/start | integer | 385060 |
| ./entries/414/end | integer | 385154 |
| ./entries/414/kind | string | hidden-body |
| ./entries/414/source_version | string | 2.20 |
| ./entries/414/method | string | hidden-body audit |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | null |  |
| ./entries/414/target_insns | integer | 34 |
| ./entries/414/wrapper | string | stopmusic |
| ./entries/414/wrapper_names | array | 1 |
| ./entries/414/wrapper_names/0 | string | stopmusic |
| ./entries/414/wrapper_ranges | array | 1 |
| ./entries/414/wrapper_ranges/0 | string | 95792-95969 |
| ./entries/414/callee_address | integer | 385060 |
| ./entries/414/instruction_count | integer | 34 |
| ./entries/414/instruction_count_norm | integer | 34 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string | internal callee body of wrapper stopmusic (95792-95969); callee address 385060 (0x5e024); 34 instructions (34 normalised); no COFF export - the wrapper is the export |
| ./entries/414/origin_version | string | 2.20 |
| ./entries/414/match | string | hidden-body |
| ./entries/414/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/414/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/415 | object | 21 |
| ./entries/415/name | string | stopmusic_body_5e0b8 |
| ./entries/415/start | integer | 385208 |
| ./entries/415/end | integer | 385220 |
| ./entries/415/kind | string | hidden-body |
| ./entries/415/source_version | string | 2.20 |
| ./entries/415/method | string | hidden-body audit |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | null |  |
| ./entries/415/target_insns | integer | 5 |
| ./entries/415/wrapper | string | stopmusic |
| ./entries/415/wrapper_names | array | 1 |
| ./entries/415/wrapper_names/0 | string | stopmusic |
| ./entries/415/wrapper_ranges | array | 1 |
| ./entries/415/wrapper_ranges/0 | string | 95792-95969 |
| ./entries/415/callee_address | integer | 385208 |
| ./entries/415/instruction_count | integer | 5 |
| ./entries/415/instruction_count_norm | integer | 5 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string | internal callee body of wrapper stopmusic (95792-95969); callee address 385208 (0x5e0b8); 5 instructions (5 normalised); no COFF export - the wrapper is the export |
| ./entries/415/origin_version | string | 2.20 |
| ./entries/415/match | string | hidden-body |
| ./entries/415/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/415/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/416 | object | 21 |
| ./entries/416/name | string | stopmusic_body_88a34 |
| ./entries/416/start | integer | 559668 |
| ./entries/416/end | integer | 560118 |
| ./entries/416/kind | string | hidden-body |
| ./entries/416/source_version | string | 2.20 |
| ./entries/416/method | string | hidden-body audit |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | null |  |
| ./entries/416/target_insns | integer | 141 |
| ./entries/416/wrapper | string | stopmusic |
| ./entries/416/wrapper_names | array | 1 |
| ./entries/416/wrapper_names/0 | string | stopmusic |
| ./entries/416/wrapper_ranges | array | 1 |
| ./entries/416/wrapper_ranges/0 | string | 95792-95969 |
| ./entries/416/callee_address | integer | 559668 |
| ./entries/416/instruction_count | integer | 142 |
| ./entries/416/instruction_count_norm | integer | 141 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string | internal callee body of wrapper stopmusic (95792-95969); callee address 559668 (0x88a34); 142 instructions (141 normalised); no COFF export - the wrapper is the export |
| ./entries/416/origin_version | string | 2.20 |
| ./entries/416/match | string | hidden-body |
| ./entries/416/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/416/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/417 | object | 21 |
| ./entries/417/name | string | SeekMODPattern_body |
| ./entries/417/start | integer | 561160 |
| ./entries/417/end | integer | 561219 |
| ./entries/417/kind | string | hidden-body |
| ./entries/417/source_version | string | 2.20 |
| ./entries/417/method | string | hidden-body audit |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | null |  |
| ./entries/417/target_insns | integer | 11 |
| ./entries/417/wrapper | string | SeekMODPattern |
| ./entries/417/wrapper_names | array | 1 |
| ./entries/417/wrapper_names/0 | string | SeekMODPattern |
| ./entries/417/wrapper_ranges | array | 1 |
| ./entries/417/wrapper_ranges/0 | string | 96104-96140 |
| ./entries/417/callee_address | integer | 561160 |
| ./entries/417/instruction_count | integer | 11 |
| ./entries/417/instruction_count_norm | integer | 11 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string | internal callee body of wrapper SeekMODPattern (96104-96140); callee address 561160 (0x89008); 11 instructions (11 normalised); no COFF export - the wrapper is the export |
| ./entries/417/origin_version | string | 2.20 |
| ./entries/417/match | string | hidden-body |
| ./entries/417/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/417/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/418 | object | 21 |
| ./entries/418/name | string | stopmusic_body_89044 |
| ./entries/418/start | integer | 561220 |
| ./entries/418/end | integer | 561343 |
| ./entries/418/kind | string | hidden-body |
| ./entries/418/source_version | string | 2.20 |
| ./entries/418/method | string | hidden-body audit |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | null |  |
| ./entries/418/target_insns | integer | 33 |
| ./entries/418/wrapper | string | stopmusic |
| ./entries/418/wrapper_names | array | 1 |
| ./entries/418/wrapper_names/0 | string | stopmusic |
| ./entries/418/wrapper_ranges | array | 1 |
| ./entries/418/wrapper_ranges/0 | string | 95792-95969 |
| ./entries/418/callee_address | integer | 561220 |
| ./entries/418/instruction_count | integer | 33 |
| ./entries/418/instruction_count_norm | integer | 33 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string | internal callee body of wrapper stopmusic (95792-95969); callee address 561220 (0x89044); 33 instructions (33 normalised); no COFF export - the wrapper is the export |
| ./entries/418/origin_version | string | 2.20 |
| ./entries/418/match | string | hidden-body |
| ./entries/418/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/418/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/419 | object | 21 |
| ./entries/419/name | string | stopmusic_body_890c0 |
| ./entries/419/start | integer | 561344 |
| ./entries/419/end | integer | 561349 |
| ./entries/419/kind | string | hidden-body |
| ./entries/419/source_version | string | 2.20 |
| ./entries/419/method | string | hidden-body audit |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | null |  |
| ./entries/419/target_insns | integer | 2 |
| ./entries/419/wrapper | string | stopmusic |
| ./entries/419/wrapper_names | array | 2 |
| ./entries/419/wrapper_names/0 | string | SeekMODPattern |
| ./entries/419/wrapper_names/1 | string | stopmusic |
| ./entries/419/wrapper_ranges | array | 2 |
| ./entries/419/wrapper_ranges/0 | string | 95792-95969 |
| ./entries/419/wrapper_ranges/1 | string | 96104-96140 |
| ./entries/419/callee_address | integer | 561344 |
| ./entries/419/instruction_count | integer | 2 |
| ./entries/419/instruction_count_norm | integer | 2 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string | internal callee body of wrapper stopmusic (95792-95969, 96104-96140); callee address 561344 (0x890c0); 2 instructions (2 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: SeekMODPattern, stopmusic |
| ./entries/419/origin_version | string | 2.20 |
| ./entries/419/match | string | hidden-body |
| ./entries/419/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/419/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/420 | object | 17 |
| ./entries/420/name | string | xfree |
| ./entries/420/start | integer | 595504 |
| ./entries/420/end | integer | 595521 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.07 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 654524 |
| ./entries/420/base_end | integer | 654541 |
| ./entries/420/base_insns | integer | 9 |
| ./entries/420/target_insns | integer | 9 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.06 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/421 | object | 17 |
| ./entries/421/name | string | _npxsetup |
| ./entries/421/start | integer | 604328 |
| ./entries/421/end | integer | 604669 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.07 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 663348 |
| ./entries/421/base_end | integer | 663689 |
| ./entries/421/base_insns | integer | 105 |
| ./entries/421/target_insns | integer | 105 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.06 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/422 | object | 17 |
| ./entries/422/name | string | setup_core_selector |
| ./entries/422/start | integer | 604724 |
| ./entries/422/end | integer | 604776 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.07 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 663744 |
| ./entries/422/base_end | integer | 663796 |
| ./entries/422/base_insns | integer | 18 |
| ./entries/422/target_insns | integer | 18 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.06 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/423 | object | 17 |
| ./entries/423/name | string | setup_screens |
| ./entries/423/start | integer | 604780 |
| ./entries/423/end | integer | 604893 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.07 |
| ./entries/423/method | string | fuzzy |
| ./entries/423/quality | number | 0.9259 |
| ./entries/423/exact | boolean | false |
| ./entries/423/base_start | integer | 663800 |
| ./entries/423/base_end | integer | 663913 |
| ./entries/423/base_insns | integer | 27 |
| ./entries/423/target_insns | integer | 27 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/423/origin_version | string | 2.06 |
| ./entries/423/match | string | fuzzy |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/424 | object | 17 |
| ./entries/424/name | string | setup_go32_info_block |
| ./entries/424/start | integer | 604896 |
| ./entries/424/end | integer | 605034 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.07 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 663916 |
| ./entries/424/base_end | integer | 664054 |
| ./entries/424/base_insns | integer | 32 |
| ./entries/424/target_insns | integer | 32 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.06 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/425 | object | 17 |
| ./entries/425/name | string | setup_environment |
| ./entries/425/start | integer | 605036 |
| ./entries/425/end | integer | 605374 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.07 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 664056 |
| ./entries/425/base_end | integer | 664394 |
| ./entries/425/base_insns | integer | 123 |
| ./entries/425/target_insns | integer | 123 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.06 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/426 | object | 17 |
| ./entries/426/name | string | __djgpp_hw_exception |
| ./entries/426/start | integer | 606360 |
| ./entries/426/end | integer | 606419 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.07 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 665380 |
| ./entries/426/base_end | integer | 665439 |
| ./entries/426/base_insns | integer | 20 |
| ./entries/426/target_insns | integer | 20 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.06 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/427 | object | 21 |
| ./entries/427/name | string | wsetmode_body |
| ./entries/427/start | integer | 606424 |
| ./entries/427/end | integer | 607353 |
| ./entries/427/kind | string | hidden-body |
| ./entries/427/source_version | string | 2.20 |
| ./entries/427/method | string | hidden-body audit |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | null |  |
| ./entries/427/target_insns | integer | 438 |
| ./entries/427/wrapper | string | wsetmode |
| ./entries/427/wrapper_names | array | 3 |
| ./entries/427/wrapper_names/0 | string | intr |
| ./entries/427/wrapper_names/1 | string | wgetmode |
| ./entries/427/wrapper_names/2 | string | wsetmode |
| ./entries/427/wrapper_ranges | array | 3 |
| ./entries/427/wrapper_ranges/0 | string | 5652-5684 |
| ./entries/427/wrapper_ranges/1 | string | 5688-5733 |
| ./entries/427/wrapper_ranges/2 | string | 254944-255080 |
| ./entries/427/callee_address | integer | 606424 |
| ./entries/427/instruction_count | integer | 442 |
| ./entries/427/instruction_count_norm | integer | 438 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string | internal callee body of wrapper wsetmode (5652-5684, 5688-5733, 254944-255080); callee address 606424 (0x940d8); 442 instructions (438 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: intr, wgetmode, wsetmode |
| ./entries/427/origin_version | string | 2.20 |
| ./entries/427/match | string | hidden-body |
| ./entries/427/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/427/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/428 | object | 17 |
| ./entries/428/name | string | fread |
| ./entries/428/start | integer | 607356 |
| ./entries/428/end | integer | 607653 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.07 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 666376 |
| ./entries/428/base_end | integer | 666673 |
| ./entries/428/base_insns | integer | 125 |
| ./entries/428/target_insns | integer | 125 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.06 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/429 | object | 17 |
| ./entries/429/name | string | fclose |
| ./entries/429/start | integer | 607656 |
| ./entries/429/end | integer | 607827 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.07 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 666676 |
| ./entries/429/base_end | integer | 666847 |
| ./entries/429/base_insns | integer | 52 |
| ./entries/429/target_insns | integer | 52 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.06 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/430 | object | 17 |
| ./entries/430/name | string | feof |
| ./entries/430/start | integer | 607828 |
| ./entries/430/end | integer | 607841 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.07 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 666848 |
| ./entries/430/base_end | integer | 666861 |
| ./entries/430/base_insns | integer | 7 |
| ./entries/430/target_insns | integer | 7 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.06 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/431 | object | 17 |
| ./entries/431/name | string | fseek |
| ./entries/431/start | integer | 607844 |
| ./entries/431/end | integer | 608083 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.07 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 666864 |
| ./entries/431/base_end | integer | 667103 |
| ./entries/431/base_insns | integer | 90 |
| ./entries/431/target_insns | integer | 90 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.06 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/432 | object | 17 |
| ./entries/432/name | string | fwrite |
| ./entries/432/start | integer | 608084 |
| ./entries/432/end | integer | 608613 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.07 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 667104 |
| ./entries/432/base_end | integer | 667633 |
| ./entries/432/base_insns | integer | 210 |
| ./entries/432/target_insns | integer | 210 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.06 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/433 | object | 17 |
| ./entries/433/name | string | StrComp |
| ./entries/433/start | integer | 608616 |
| ./entries/433/end | integer | 608655 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.07 |
| ./entries/433/method | string | export-anchor-exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 667636 |
| ./entries/433/base_end | integer | 667675 |
| ./entries/433/base_insns | integer | 22 |
| ./entries/433/target_insns | integer | 22 |
| ./entries/433/export_name_of_target | string | StrComp |
| ./entries/433/note | string | base export StrComp -> target 0x94968; end by next-prologue+last-ret |
| ./entries/433/origin_version | string | 2.07 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/434 | object | 17 |
| ./entries/434/name | string | strcmp |
| ./entries/434/start | integer | 608616 |
| ./entries/434/end | integer | 608655 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.07 |
| ./entries/434/method | string | export-anchor-exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 667636 |
| ./entries/434/base_end | integer | 667675 |
| ./entries/434/base_insns | integer | 22 |
| ./entries/434/target_insns | integer | 22 |
| ./entries/434/export_name_of_target | string | StrComp |
| ./entries/434/note | string | base export StrComp -> target 0x94968; end by next-prologue+last-ret |
| ./entries/434/origin_version | string | 2.06 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/435 | object | 17 |
| ./entries/435/name | string | fileno |
| ./entries/435/start | integer | 608656 |
| ./entries/435/end | integer | 608675 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.07 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 667676 |
| ./entries/435/base_end | integer | 667695 |
| ./entries/435/base_insns | integer | 9 |
| ./entries/435/target_insns | integer | 9 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.06 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/436 | object | 17 |
| ./entries/436/name | string | malloc |
| ./entries/436/start | integer | 608684 |
| ./entries/436/end | integer | 608900 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.07 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 667704 |
| ./entries/436/base_end | integer | 667920 |
| ./entries/436/base_insns | integer | 74 |
| ./entries/436/target_insns | integer | 74 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.06 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/437 | object | 17 |
| ./entries/437/name | string | morecore |
| ./entries/437/start | integer | 608904 |
| ./entries/437/end | integer | 609005 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.07 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 667924 |
| ./entries/437/base_end | integer | 668025 |
| ./entries/437/base_insns | integer | 43 |
| ./entries/437/target_insns | integer | 43 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.06 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/438 | object | 17 |
| ./entries/438/name | string | free |
| ./entries/438/start | integer | 609008 |
| ./entries/438/end | integer | 609053 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.07 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 668028 |
| ./entries/438/base_end | integer | 668073 |
| ./entries/438/base_insns | integer | 16 |
| ./entries/438/target_insns | integer | 16 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.06 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/439 | object | 17 |
| ./entries/439/name | string | realloc |
| ./entries/439/start | integer | 609056 |
| ./entries/439/end | integer | 609246 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.07 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 668076 |
| ./entries/439/base_end | integer | 668266 |
| ./entries/439/base_insns | integer | 75 |
| ./entries/439/target_insns | integer | 75 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.06 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/440 | object | 17 |
| ./entries/440/name | string | StrLen |
| ./entries/440/start | integer | 609248 |
| ./entries/440/end | integer | 609281 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.07 |
| ./entries/440/method | string | export-anchor-exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 668268 |
| ./entries/440/base_end | integer | 668301 |
| ./entries/440/base_insns | integer | 20 |
| ./entries/440/target_insns | integer | 20 |
| ./entries/440/export_name_of_target | string | StrLen |
| ./entries/440/note | string | base export StrLen -> target 0x94be0; end by next-prologue+last-ret |
| ./entries/440/origin_version | string | 2.07 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/441 | object | 17 |
| ./entries/441/name | string | strlen |
| ./entries/441/start | integer | 609248 |
| ./entries/441/end | integer | 609281 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.07 |
| ./entries/441/method | string | export-anchor-exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 668268 |
| ./entries/441/base_end | integer | 668301 |
| ./entries/441/base_insns | integer | 20 |
| ./entries/441/target_insns | integer | 20 |
| ./entries/441/export_name_of_target | string | StrLen |
| ./entries/441/note | string | base export StrLen -> target 0x94be0; end by next-prologue+last-ret |
| ./entries/441/origin_version | string | 2.06 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/442 | object | 17 |
| ./entries/442/name | string | vsprintf |
| ./entries/442/start | integer | 609284 |
| ./entries/442/end | integer | 609338 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.07 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 668304 |
| ./entries/442/base_end | integer | 668358 |
| ./entries/442/base_insns | integer | 20 |
| ./entries/442/target_insns | integer | 20 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.06 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/443 | object | 21 |
| ./entries/443/name | string | fputstring_body |
| ./entries/443/start | integer | 609340 |
| ./entries/443/end | integer | 609466 |
| ./entries/443/kind | string | hidden-body |
| ./entries/443/source_version | string | 2.20 |
| ./entries/443/method | string | hidden-body audit |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | null |  |
| ./entries/443/target_insns | integer | 55 |
| ./entries/443/wrapper | string | fputstring |
| ./entries/443/wrapper_names | array | 3 |
| ./entries/443/wrapper_names/0 | string | FileWriteInt |
| ./entries/443/wrapper_names/1 | string | fputstring |
| ./entries/443/wrapper_names/2 | string | myputc |
| ./entries/443/wrapper_ranges | array | 3 |
| ./entries/443/wrapper_ranges/0 | string | 12268-12343 |
| ./entries/443/wrapper_ranges/1 | string | 98436-98470 |
| ./entries/443/wrapper_ranges/2 | string | 231440-231529 |
| ./entries/443/callee_address | integer | 609340 |
| ./entries/443/instruction_count | integer | 55 |
| ./entries/443/instruction_count_norm | integer | 55 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string | internal callee body of wrapper fputstring (12268-12343, 98436-98470, 231440-231529); callee address 609340 (0x94c3c); 55 instructions (55 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: FileWriteInt, fputstring, myputc |
| ./entries/443/origin_version | string | 2.20 |
| ./entries/443/match | string | hidden-body |
| ./entries/443/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/443/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/444 | object | 17 |
| ./entries/444/name | string | fopen |
| ./entries/444/start | integer | 609468 |
| ./entries/444/end | integer | 609778 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.07 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 668488 |
| ./entries/444/base_end | integer | 668798 |
| ./entries/444/base_insns | integer | 111 |
| ./entries/444/target_insns | integer | 111 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.06 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/445 | object | 17 |
| ./entries/445/name | string | ftell |
| ./entries/445/start | integer | 609780 |
| ./entries/445/end | integer | 609874 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.07 |
| ./entries/445/method | string | exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 668800 |
| ./entries/445/base_end | integer | 668894 |
| ./entries/445/base_insns | integer | 39 |
| ./entries/445/target_insns | integer | 39 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string |  |
| ./entries/445/origin_version | string | 2.06 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/446 | object | 21 |
| ./entries/446/name | string | fgetstring_body |
| ./entries/446/start | integer | 609876 |
| ./entries/446/end | integer | 609992 |
| ./entries/446/kind | string | hidden-body |
| ./entries/446/source_version | string | 2.20 |
| ./entries/446/method | string | hidden-body audit |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | null |  |
| ./entries/446/target_insns | integer | 50 |
| ./entries/446/wrapper | string | fgetstring |
| ./entries/446/wrapper_names | array | 4 |
| ./entries/446/wrapper_names/0 | string | FileReadInt |
| ./entries/446/wrapper_names/1 | string | FileReadRawChar |
| ./entries/446/wrapper_names/2 | string | INIreadchar |
| ./entries/446/wrapper_names/3 | string | fgetstring |
| ./entries/446/wrapper_ranges | array | 4 |
| ./entries/446/wrapper_ranges/0 | string | 12344-12425 |
| ./entries/446/wrapper_ranges/1 | string | 24368-24397 |
| ./entries/446/wrapper_ranges/2 | string | 98516-98573 |
| ./entries/446/wrapper_ranges/3 | string | 98576-98601 |
| ./entries/446/callee_address | integer | 609876 |
| ./entries/446/instruction_count | integer | 50 |
| ./entries/446/instruction_count_norm | integer | 50 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string | internal callee body of wrapper fgetstring (12344-12425, 24368-24397, 98516-98573, 98576-98601); callee address 609876 (0x94e54); 50 instructions (50 normalised); no COFF export - the wrapper is the export; shared helper called by 4 wrapper ranges: FileReadInt, FileReadRawChar, INIreadchar, fgetstring |
| ./entries/446/origin_version | string | 2.20 |
| ./entries/446/match | string | hidden-body |
| ./entries/446/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/446/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/447 | object | 17 |
| ./entries/447/name | string | ferror |
| ./entries/447/start | integer | 609996 |
| ./entries/447/end | integer | 610011 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.07 |
| ./entries/447/method | string | exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 669016 |
| ./entries/447/base_end | integer | 669031 |
| ./entries/447/base_insns | integer | 7 |
| ./entries/447/target_insns | integer | 7 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string |  |
| ./entries/447/origin_version | string | 2.06 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/448 | object | 17 |
| ./entries/448/name | string | putw |
| ./entries/448/start | integer | 610012 |
| ./entries/448/end | integer | 610065 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.07 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 669032 |
| ./entries/448/base_end | integer | 669085 |
| ./entries/448/base_insns | integer | 26 |
| ./entries/448/target_insns | integer | 26 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.06 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/449 | object | 17 |
| ./entries/449/name | string | memcpy |
| ./entries/449/start | integer | 610076 |
| ./entries/449/end | integer | 610101 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.07 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 669096 |
| ./entries/449/base_end | integer | 669121 |
| ./entries/449/base_insns | integer | 13 |
| ./entries/449/target_insns | integer | 13 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.06 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/450 | object | 17 |
| ./entries/450/name | string | getw |
| ./entries/450/start | integer | 610104 |
| ./entries/450/end | integer | 610164 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.07 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 669496 |
| ./entries/450/base_end | integer | 669556 |
| ./entries/450/base_insns | integer | 28 |
| ./entries/450/target_insns | integer | 28 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.06 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/451 | object | 17 |
| ./entries/451/name | string | memset |
| ./entries/451/start | integer | 610168 |
| ./entries/451/end | integer | 610228 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.07 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 669124 |
| ./entries/451/base_end | integer | 669184 |
| ./entries/451/base_insns | integer | 28 |
| ./entries/451/target_insns | integer | 28 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.06 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/452 | object | 17 |
| ./entries/452/name | string | sprintf |
| ./entries/452/start | integer | 610232 |
| ./entries/452/end | integer | 610285 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.07 |
| ./entries/452/method | string | exact |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 669188 |
| ./entries/452/base_end | integer | 669241 |
| ./entries/452/base_insns | integer | 19 |
| ./entries/452/target_insns | integer | 19 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string |  |
| ./entries/452/origin_version | string | 2.06 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/453 | object | 21 |
| ./entries/453/name | string | GetSaveSlotDescription_body |
| ./entries/453/start | integer | 610288 |
| ./entries/453/end | integer | 610324 |
| ./entries/453/kind | string | hidden-body |
| ./entries/453/source_version | string | 2.20 |
| ./entries/453/method | string | hidden-body audit |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | null |  |
| ./entries/453/target_insns | integer | 20 |
| ./entries/453/wrapper | string | GetSaveSlotDescription |
| ./entries/453/wrapper_names | array | 9 |
| ./entries/453/wrapper_names/0 | string | GetInvName |
| ./entries/453/wrapper_names/1 | string | GetLanguageString |
| ./entries/453/wrapper_names/2 | string | GetSaveSlotDescription |
| ./entries/453/wrapper_names/3 | string | InterfaceElement |
| ./entries/453/wrapper_names/4 | string | MyLabel |
| ./entries/453/wrapper_names/5 | string | PushButton |
| ./entries/453/wrapper_names/6 | string | additem |
| ./entries/453/wrapper_names/7 | string | quitdialog |
| ./entries/453/wrapper_names/8 | string | tzdir |
| ./entries/453/wrapper_ranges | array | 9 |
| ./entries/453/wrapper_ranges/0 | string | 28344-28401 |
| ./entries/453/wrapper_ranges/1 | string | 104728-104813 |
| ./entries/453/wrapper_ranges/2 | string | 107992-108073 |
| ./entries/453/wrapper_ranges/3 | string | 151268-151360 |
| ./entries/453/wrapper_ranges/4 | string | 164840-164933 |
| ./entries/453/wrapper_ranges/5 | string | 165052-165147 |
| ./entries/453/wrapper_ranges/6 | string | 165312-165415 |
| ./entries/453/wrapper_ranges/7 | string | 167512-167622 |
| ./entries/453/wrapper_ranges/8 | string | 666072-666202 |
| ./entries/453/callee_address | integer | 610288 |
| ./entries/453/instruction_count | integer | 20 |
| ./entries/453/instruction_count_norm | integer | 20 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string | internal callee body of wrapper GetSaveSlotDescription (28344-28401, 104728-104813, 107992-108073, 151268-151360, 164840-164933, 165052-165147, 165312-165415, 167512-167622, 666072-666202); callee address 610288 (0x94ff0); 20 instructions (20 normalised); no COFF export - the wrapper is the export; shared helper called by 9 wrapper ranges: GetInvName, GetLanguageString, GetSaveSlotDescription, InterfaceElement, MyLabel, PushButton, additem, quitdialog, tzdir |
| ./entries/453/origin_version | string | 2.20 |
| ./entries/453/match | string | hidden-body |
| ./entries/453/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/453/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/454 | object | 17 |
| ./entries/454/name | string | printf |
| ./entries/454/start | integer | 610328 |
| ./entries/454/end | integer | 610367 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.07 |
| ./entries/454/method | string | exact |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 669284 |
| ./entries/454/base_end | integer | 669323 |
| ./entries/454/base_insns | integer | 14 |
| ./entries/454/target_insns | integer | 14 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string |  |
| ./entries/454/origin_version | string | 2.06 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/455 | object | 17 |
| ./entries/455/name | string | exit |
| ./entries/455/start | integer | 610368 |
| ./entries/455/end | integer | 610466 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.07 |
| ./entries/455/method | string | fuzzy |
| ./entries/455/quality | number | 0.9722 |
| ./entries/455/exact | boolean | false |
| ./entries/455/base_start | integer | 669324 |
| ./entries/455/base_end | integer | 669422 |
| ./entries/455/base_insns | integer | 36 |
| ./entries/455/target_insns | integer | 36 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string | bounds inverted (0x95018 > 0x94f38); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.6944) |
| ./entries/455/origin_version | string | 2.06 |
| ./entries/455/match | string | fuzzy |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/456 | object | 21 |
| ./entries/456/name | string | INIreadint_body |
| ./entries/456/start | integer | 610520 |
| ./entries/456/end | integer | 610536 |
| ./entries/456/kind | string | hidden-body |
| ./entries/456/source_version | string | 2.20 |
| ./entries/456/method | string | hidden-body audit |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | null |  |
| ./entries/456/target_insns | integer | 8 |
| ./entries/456/wrapper | string | INIreadint |
| ./entries/456/wrapper_names | array | 2 |
| ./entries/456/wrapper_names/0 | string | INIreadint |
| ./entries/456/wrapper_names/1 | string | StringToInt |
| ./entries/456/wrapper_ranges | array | 2 |
| ./entries/456/wrapper_ranges/0 | string | 25560-25645 |
| ./entries/456/wrapper_ranges/1 | string | 85236-85261 |
| ./entries/456/callee_address | integer | 610520 |
| ./entries/456/instruction_count | integer | 8 |
| ./entries/456/instruction_count_norm | integer | 8 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string | internal callee body of wrapper INIreadint (25560-25645, 85236-85261); callee address 610520 (0x950d8); 8 instructions (8 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: INIreadint, StringToInt |
| ./entries/456/origin_version | string | 2.20 |
| ./entries/456/match | string | hidden-body |
| ./entries/456/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/456/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/457 | object | 17 |
| ./entries/457/name | string | fprintf |
| ./entries/457/start | integer | 610540 |
| ./entries/457/end | integer | 610669 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.07 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 676392 |
| ./entries/457/base_end | integer | 676521 |
| ./entries/457/base_insns | integer | 43 |
| ./entries/457/target_insns | integer | 43 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.06 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/458 | object | 17 |
| ./entries/458/name | string | puttext |
| ./entries/458/start | integer | 610672 |
| ./entries/458/end | integer | 610786 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.07 |
| ./entries/458/method | string | exact |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | boolean | true |
| ./entries/458/base_start | integer | 669560 |
| ./entries/458/base_end | integer | 669674 |
| ./entries/458/base_insns | integer | 46 |
| ./entries/458/target_insns | integer | 46 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string |  |
| ./entries/458/origin_version | string | 2.06 |
| ./entries/458/match | string | exact |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/459 | object | 17 |
| ./entries/459/name | string | gettext |
| ./entries/459/start | integer | 610788 |
| ./entries/459/end | integer | 610902 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.07 |
| ./entries/459/method | string | exact |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | boolean | true |
| ./entries/459/base_start | integer | 669676 |
| ./entries/459/base_end | integer | 669790 |
| ./entries/459/base_insns | integer | 46 |
| ./entries/459/target_insns | integer | 46 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string |  |
| ./entries/459/origin_version | string | 2.06 |
| ./entries/459/match | string | exact |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/460 | object | 17 |
| ./entries/460/name | string | gotoxy |
| ./entries/460/start | integer | 610904 |
| ./entries/460/end | integer | 610964 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.07 |
| ./entries/460/method | string | exact |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | boolean | true |
| ./entries/460/base_start | integer | 669792 |
| ./entries/460/base_end | integer | 669852 |
| ./entries/460/base_insns | integer | 21 |
| ./entries/460/target_insns | integer | 21 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string |  |
| ./entries/460/origin_version | string | 2.06 |
| ./entries/460/match | string | exact |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/461 | object | 17 |
| ./entries/461/name | string | wherex |
| ./entries/461/start | integer | 610968 |
| ./entries/461/end | integer | 611005 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.07 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 669856 |
| ./entries/461/base_end | integer | 669893 |
| ./entries/461/base_insns | integer | 15 |
| ./entries/461/target_insns | integer | 15 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.06 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/462 | object | 17 |
| ./entries/462/name | string | textcolor |
| ./entries/462/start | integer | 611232 |
| ./entries/462/end | integer | 611264 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.07 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 670120 |
| ./entries/462/base_end | integer | 670152 |
| ./entries/462/base_insns | integer | 11 |
| ./entries/462/target_insns | integer | 11 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.06 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/463 | object | 17 |
| ./entries/463/name | string | textbackground |
| ./entries/463/start | integer | 611268 |
| ./entries/463/end | integer | 611303 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.07 |
| ./entries/463/method | string | exact |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 670156 |
| ./entries/463/base_end | integer | 670191 |
| ./entries/463/base_insns | integer | 12 |
| ./entries/463/target_insns | integer | 12 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string |  |
| ./entries/463/origin_version | string | 2.06 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/464 | object | 17 |
| ./entries/464/name | string | _setcursortype |
| ./entries/464/start | integer | 611384 |
| ./entries/464/end | integer | 611432 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.07 |
| ./entries/464/method | string | exact |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 670272 |
| ./entries/464/base_end | integer | 670320 |
| ./entries/464/base_insns | integer | 20 |
| ./entries/464/target_insns | integer | 20 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string |  |
| ./entries/464/origin_version | string | 2.06 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/465 | object | 17 |
| ./entries/465/name | string | setcursor |
| ./entries/465/start | integer | 611436 |
| ./entries/465/end | integer | 611465 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.07 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 670324 |
| ./entries/465/base_end | integer | 670353 |
| ./entries/465/base_insns | integer | 12 |
| ./entries/465/target_insns | integer | 12 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.06 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/466 | object | 17 |
| ./entries/466/name | string | fillrow |
| ./entries/466/start | integer | 611612 |
| ./entries/466/end | integer | 611713 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.07 |
| ./entries/466/method | string | exact |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | boolean | true |
| ./entries/466/base_start | integer | 670500 |
| ./entries/466/base_end | integer | 670601 |
| ./entries/466/base_insns | integer | 42 |
| ./entries/466/target_insns | integer | 42 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string |  |
| ./entries/466/origin_version | string | 2.06 |
| ./entries/466/match | string | exact |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/467 | object | 17 |
| ./entries/467/name | string | clrscr |
| ./entries/467/start | integer | 611716 |
| ./entries/467/end | integer | 611900 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.07 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 670604 |
| ./entries/467/base_end | integer | 670788 |
| ./entries/467/base_insns | integer | 58 |
| ./entries/467/target_insns | integer | 58 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.06 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/468 | object | 17 |
| ./entries/468/name | string | putch |
| ./entries/468/start | integer | 611904 |
| ./entries/468/end | integer | 612179 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.07 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 670792 |
| ./entries/468/base_end | integer | 671067 |
| ./entries/468/base_insns | integer | 89 |
| ./entries/468/target_insns | integer | 89 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.06 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/469 | object | 17 |
| ./entries/469/name | string | getche |
| ./entries/469/start | integer | 612180 |
| ./entries/469/end | integer | 612214 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.07 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 671068 |
| ./entries/469/base_end | integer | 671102 |
| ./entries/469/base_insns | integer | 13 |
| ./entries/469/target_insns | integer | 13 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.06 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/470 | object | 17 |
| ./entries/470/name | string | getch |
| ./entries/470/start | integer | 612216 |
| ./entries/470/end | integer | 612270 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.07 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 671104 |
| ./entries/470/base_end | integer | 671158 |
| ./entries/470/base_insns | integer | 17 |
| ./entries/470/target_insns | integer | 17 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.06 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/471 | object | 17 |
| ./entries/471/name | string | ungetch |
| ./entries/471/start | integer | 612272 |
| ./entries/471/end | integer | 612310 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.07 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 671160 |
| ./entries/471/base_end | integer | 671198 |
| ./entries/471/base_insns | integer | 12 |
| ./entries/471/target_insns | integer | 12 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.06 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/472 | object | 17 |
| ./entries/472/name | string | _conio_kbhit |
| ./entries/472/start | integer | 612312 |
| ./entries/472/end | integer | 612338 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.07 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 671200 |
| ./entries/472/base_end | integer | 671226 |
| ./entries/472/base_insns | integer | 11 |
| ./entries/472/target_insns | integer | 11 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.06 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/473 | object | 17 |
| ./entries/473/name | string | run_setup |
| ./entries/473/start | integer | 612340 |
| ./entries/473/end | integer | 612349 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.07 |
| ./entries/473/method | string | exact-monotonic |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 671228 |
| ./entries/473/base_end | integer | 671237 |
| ./entries/473/base_insns | integer | 5 |
| ./entries/473/target_insns | integer | 5 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string | unique inside neighbour bounds |
| ./entries/473/origin_version | string | 2.06 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/474 | object | 17 |
| ./entries/474/name | string | delline |
| ./entries/474/start | integer | 612540 |
| ./entries/474/end | integer | 612727 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.07 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 671428 |
| ./entries/474/base_end | integer | 671615 |
| ./entries/474/base_insns | integer | 66 |
| ./entries/474/target_insns | integer | 66 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.06 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/475 | object | 17 |
| ./entries/475/name | string | cputs |
| ./entries/475/start | integer | 612824 |
| ./entries/475/end | integer | 613281 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.07 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 671712 |
| ./entries/475/base_end | integer | 672169 |
| ./entries/475/base_insns | integer | 141 |
| ./entries/475/target_insns | integer | 141 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.06 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/476 | object | 17 |
| ./entries/476/name | string | cprintf |
| ./entries/476/start | integer | 613284 |
| ./entries/476/end | integer | 613333 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.07 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 672172 |
| ./entries/476/base_end | integer | 672221 |
| ./entries/476/base_insns | integer | 20 |
| ./entries/476/target_insns | integer | 20 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.06 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/477 | object | 17 |
| ./entries/477/name | string | _gettextinfo |
| ./entries/477/start | integer | 613612 |
| ./entries/477/end | integer | 613714 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.07 |
| ./entries/477/method | string | exact |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 672500 |
| ./entries/477/base_end | integer | 672602 |
| ./entries/477/base_insns | integer | 34 |
| ./entries/477/target_insns | integer | 34 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string |  |
| ./entries/477/origin_version | string | 2.06 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/478 | object | 17 |
| ./entries/478/name | string | gettextinfo |
| ./entries/478/start | integer | 613716 |
| ./entries/478/end | integer | 613757 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.07 |
| ./entries/478/method | string | exact |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 672604 |
| ./entries/478/base_end | integer | 672645 |
| ./entries/478/base_insns | integer | 13 |
| ./entries/478/target_insns | integer | 13 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string |  |
| ./entries/478/origin_version | string | 2.06 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/479 | object | 17 |
| ./entries/479/name | string | getvideomode |
| ./entries/479/start | integer | 613760 |
| ./entries/479/end | integer | 613797 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.07 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 672648 |
| ./entries/479/base_end | integer | 672685 |
| ./entries/479/base_insns | integer | 15 |
| ./entries/479/target_insns | integer | 15 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.06 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/480 | object | 17 |
| ./entries/480/name | string | bell |
| ./entries/480/start | integer | 613800 |
| ./entries/480/end | integer | 613826 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.07 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 672688 |
| ./entries/480/base_end | integer | 672714 |
| ./entries/480/base_insns | integer | 11 |
| ./entries/480/target_insns | integer | 11 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.06 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/481 | object | 17 |
| ./entries/481/name | string | get_screenattrib |
| ./entries/481/start | integer | 613828 |
| ./entries/481/end | integer | 613860 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.07 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 672716 |
| ./entries/481/base_end | integer | 672748 |
| ./entries/481/base_insns | integer | 13 |
| ./entries/481/target_insns | integer | 13 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.06 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/482 | object | 21 |
| ./entries/482/name | string | gppconio_init_body |
| ./entries/482/start | integer | 613864 |
| ./entries/482/end | integer | 614051 |
| ./entries/482/kind | string | hidden-body |
| ./entries/482/source_version | string | 2.20 |
| ./entries/482/method | string | hidden-body audit |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | null |  |
| ./entries/482/target_insns | integer | 65 |
| ./entries/482/wrapper | string | gppconio_init |
| ./entries/482/wrapper_names | array | 1 |
| ./entries/482/wrapper_names/0 | string | gppconio_init |
| ./entries/482/wrapper_ranges | array | 1 |
| ./entries/482/wrapper_ranges/0 | string | 614932-615063 |
| ./entries/482/callee_address | integer | 613864 |
| ./entries/482/instruction_count | integer | 65 |
| ./entries/482/instruction_count_norm | integer | 65 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string | internal callee body of wrapper gppconio_init (614932-615063); callee address 613864 (0x95de8); 65 instructions (65 normalised); no COFF export - the wrapper is the export |
| ./entries/482/origin_version | string | 2.20 |
| ./entries/482/match | string | hidden-body |
| ./entries/482/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/482/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/483 | object | 17 |
| ./entries/483/name | string | set_scan_lines_and_font |
| ./entries/483/start | integer | 614052 |
| ./entries/483/end | integer | 614144 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.07 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 672940 |
| ./entries/483/base_end | integer | 673032 |
| ./entries/483/base_insns | integer | 31 |
| ./entries/483/target_insns | integer | 31 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.06 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/484 | object | 17 |
| ./entries/484/name | string | maybe_create_8x10_font |
| ./entries/484/start | integer | 614148 |
| ./entries/484/end | integer | 614357 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.07 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 673036 |
| ./entries/484/base_end | integer | 673245 |
| ./entries/484/base_insns | integer | 67 |
| ./entries/484/target_insns | integer | 67 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.06 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/485 | object | 17 |
| ./entries/485/name | string | load_8x10_font |
| ./entries/485/start | integer | 614360 |
| ./entries/485/end | integer | 614429 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.07 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 673248 |
| ./entries/485/base_end | integer | 673317 |
| ./entries/485/base_insns | integer | 20 |
| ./entries/485/target_insns | integer | 20 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.06 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/486 | object | 17 |
| ./entries/486/name | string | set_scan_lines_and_8x10_font |
| ./entries/486/start | integer | 614432 |
| ./entries/486/end | integer | 614507 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.07 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 673320 |
| ./entries/486/base_end | integer | 673395 |
| ./entries/486/base_insns | integer | 25 |
| ./entries/486/target_insns | integer | 25 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.06 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/487 | object | 17 |
| ./entries/487/name | string | gppconio_init |
| ./entries/487/start | integer | 614932 |
| ./entries/487/end | integer | 615063 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.07 |
| ./entries/487/method | string | fuzzy |
| ./entries/487/quality | number | 0.9643 |
| ./entries/487/exact | boolean | false |
| ./entries/487/base_start | integer | 673820 |
| ./entries/487/base_end | integer | 673951 |
| ./entries/487/base_insns | integer | 28 |
| ./entries/487/target_insns | integer | 28 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string | best similarity over ret-bounded windows at function starts (margin 0.8571) |
| ./entries/487/origin_version | string | 2.06 |
| ./entries/487/match | string | fuzzy |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/488 | object | 17 |
| ./entries/488/name | string | rand |
| ./entries/488/start | integer | 615080 |
| ./entries/488/end | integer | 615195 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.07 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 674348 |
| ./entries/488/base_end | integer | 674463 |
| ./entries/488/base_insns | integer | 38 |
| ./entries/488/target_insns | integer | 38 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.06 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/489 | object | 17 |
| ./entries/489/name | string | srand |
| ./entries/489/start | integer | 615196 |
| ./entries/489/end | integer | 615217 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.07 |
| ./entries/489/method | string | exact |
| ./entries/489/quality | integer | 1 |
| ./entries/489/exact | boolean | true |
| ./entries/489/base_start | integer | 674464 |
| ./entries/489/base_end | integer | 674485 |
| ./entries/489/base_insns | integer | 8 |
| ./entries/489/target_insns | integer | 8 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string |  |
| ./entries/489/origin_version | string | 2.06 |
| ./entries/489/match | string | exact |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/490 | object | 17 |
| ./entries/490/name | string | strcat |
| ./entries/490/start | integer | 615220 |
| ./entries/490/end | integer | 615264 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.07 |
| ./entries/490/method | string | exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 673968 |
| ./entries/490/base_end | integer | 674012 |
| ./entries/490/base_insns | integer | 26 |
| ./entries/490/target_insns | integer | 26 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string |  |
| ./entries/490/origin_version | string | 2.06 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/491 | object | 17 |
| ./entries/491/name | string | calloc |
| ./entries/491/start | integer | 615284 |
| ./entries/491/end | integer | 615328 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.07 |
| ./entries/491/method | string | exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 674032 |
| ./entries/491/base_end | integer | 674076 |
| ./entries/491/base_insns | integer | 22 |
| ./entries/491/target_insns | integer | 22 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string |  |
| ./entries/491/origin_version | string | 2.06 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/492 | object | 17 |
| ./entries/492/name | string | strncpy |
| ./entries/492/start | integer | 615332 |
| ./entries/492/end | integer | 615391 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.07 |
| ./entries/492/method | string | exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 674488 |
| ./entries/492/base_end | integer | 674547 |
| ./entries/492/base_insns | integer | 37 |
| ./entries/492/target_insns | integer | 37 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string |  |
| ./entries/492/origin_version | string | 2.06 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/493 | object | 17 |
| ./entries/493/name | string | strncmp |
| ./entries/493/start | integer | 615392 |
| ./entries/493/end | integer | 615451 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.07 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 676668 |
| ./entries/493/base_end | integer | 676727 |
| ./entries/493/base_insns | integer | 33 |
| ./entries/493/target_insns | integer | 33 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.06 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/494 | object | 17 |
| ./entries/494/name | string | gettime |
| ./entries/494/start | integer | 615452 |
| ./entries/494/end | integer | 615504 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.07 |
| ./entries/494/method | string | exact |
| ./entries/494/quality | integer | 1 |
| ./entries/494/exact | boolean | true |
| ./entries/494/base_start | integer | 674548 |
| ./entries/494/base_end | integer | 674600 |
| ./entries/494/base_insns | integer | 21 |
| ./entries/494/target_insns | integer | 21 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string |  |
| ./entries/494/origin_version | string | 2.06 |
| ./entries/494/match | string | exact |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/495 | object | 17 |
| ./entries/495/name | string | strstr |
| ./entries/495/start | integer | 615560 |
| ./entries/495/end | integer | 615651 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.07 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 674080 |
| ./entries/495/base_end | integer | 674171 |
| ./entries/495/base_insns | integer | 49 |
| ./entries/495/target_insns | integer | 49 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.06 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/496 | object | 17 |
| ./entries/496/name | string | strnicmp |
| ./entries/496/start | integer | 615652 |
| ./entries/496/end | integer | 615738 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.07 |
| ./entries/496/method | string | exact |
| ./entries/496/quality | integer | 1 |
| ./entries/496/exact | boolean | true |
| ./entries/496/base_start | integer | 674172 |
| ./entries/496/base_end | integer | 674258 |
| ./entries/496/base_insns | integer | 35 |
| ./entries/496/target_insns | integer | 35 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string |  |
| ./entries/496/origin_version | string | 2.06 |
| ./entries/496/match | string | exact |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/497 | object | 17 |
| ./entries/497/name | string | delay |
| ./entries/497/start | integer | 615740 |
| ./entries/497/end | integer | 615826 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.07 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 674260 |
| ./entries/497/base_end | integer | 674346 |
| ./entries/497/base_insns | integer | 35 |
| ./entries/497/target_insns | integer | 35 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.06 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/498 | object | 17 |
| ./entries/498/name | string | _dos_getdiskfree |
| ./entries/498/start | integer | 615828 |
| ./entries/498/end | integer | 615942 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.07 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 674604 |
| ./entries/498/base_end | integer | 674718 |
| ./entries/498/base_insns | integer | 33 |
| ./entries/498/target_insns | integer | 33 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.06 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/499 | object | 17 |
| ./entries/499/name | string | atexit |
| ./entries/499/start | integer | 615944 |
| ./entries/499/end | integer | 615997 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.07 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 674720 |
| ./entries/499/base_end | integer | 674773 |
| ./entries/499/base_insns | integer | 21 |
| ./entries/499/target_insns | integer | 21 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.06 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/500 | object | 17 |
| ./entries/500/name | string | time |
| ./entries/500/start | integer | 616000 |
| ./entries/500/end | integer | 616048 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.07 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 674776 |
| ./entries/500/base_end | integer | 674824 |
| ./entries/500/base_insns | integer | 21 |
| ./entries/500/target_insns | integer | 21 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.06 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/501 | object | 17 |
| ./entries/501/name | string | _go32_dpmi_lock_data |
| ./entries/501/start | integer | 616052 |
| ./entries/501/end | integer | 616139 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.07 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 674828 |
| ./entries/501/base_end | integer | 674915 |
| ./entries/501/base_insns | integer | 37 |
| ./entries/501/target_insns | integer | 37 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.06 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/502 | object | 17 |
| ./entries/502/name | string | _go32_dpmi_lock_code |
| ./entries/502/start | integer | 616140 |
| ./entries/502/end | integer | 616227 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.07 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 674916 |
| ./entries/502/base_end | integer | 675003 |
| ./entries/502/base_insns | integer | 37 |
| ./entries/502/target_insns | integer | 37 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.06 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/503 | object | 17 |
| ./entries/503/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/503/start | integer | 616228 |
| ./entries/503/end | integer | 616724 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.07 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 675004 |
| ./entries/503/base_end | integer | 675500 |
| ./entries/503/base_insns | integer | 154 |
| ./entries/503/target_insns | integer | 154 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.06 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/504 | object | 17 |
| ./entries/504/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/504/start | integer | 616748 |
| ./entries/504/end | integer | 617168 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.07 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 675524 |
| ./entries/504/base_end | integer | 675944 |
| ./entries/504/base_insns | integer | 135 |
| ./entries/504/target_insns | integer | 135 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.06 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/505 | object | 17 |
| ./entries/505/name | string | fgets |
| ./entries/505/start | integer | 617236 |
| ./entries/505/end | integer | 617452 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.07 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 676012 |
| ./entries/505/base_end | integer | 676228 |
| ./entries/505/base_insns | integer | 85 |
| ./entries/505/target_insns | integer | 85 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.06 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/506 | object | 17 |
| ./entries/506/name | string | sscanf |
| ./entries/506/start | integer | 617456 |
| ./entries/506/end | integer | 617522 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.07 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 676232 |
| ./entries/506/base_end | integer | 676298 |
| ./entries/506/base_insns | integer | 25 |
| ./entries/506/target_insns | integer | 25 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.06 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/507 | object | 17 |
| ./entries/507/name | string | getenv |
| ./entries/507/start | integer | 617524 |
| ./entries/507/end | integer | 617614 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.07 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 676300 |
| ./entries/507/base_end | integer | 676390 |
| ./entries/507/base_insns | integer | 47 |
| ./entries/507/target_insns | integer | 47 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.06 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/508 | object | 17 |
| ./entries/508/name | string | __dpmi_int |
| ./entries/508/start | integer | 617616 |
| ./entries/508/end | integer | 617742 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.07 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 676524 |
| ./entries/508/base_end | integer | 676650 |
| ./entries/508/base_insns | integer | 37 |
| ./entries/508/target_insns | integer | 37 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.06 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/509 | object | 17 |
| ./entries/509/name | string | strchr |
| ./entries/509/start | integer | 617760 |
| ./entries/509/end | integer | 617801 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.07 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 678452 |
| ./entries/509/base_end | integer | 678493 |
| ./entries/509/base_insns | integer | 26 |
| ./entries/509/target_insns | integer | 26 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.06 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/510 | object | 17 |
| ./entries/510/name | string | _get_volume_info |
| ./entries/510/start | integer | 617804 |
| ./entries/510/end | integer | 618231 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.07 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 676728 |
| ./entries/510/base_end | integer | 677155 |
| ./entries/510/base_insns | integer | 145 |
| ./entries/510/target_insns | integer | 145 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.06 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/511 | object | 17 |
| ./entries/511/name | string | _use_lfn |
| ./entries/511/start | integer | 618236 |
| ./entries/511/end | integer | 618510 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.07 |
| ./entries/511/method | string | fuzzy |
| ./entries/511/quality | number | 0.9822 |
| ./entries/511/exact | boolean | false |
| ./entries/511/base_start | integer | 677160 |
| ./entries/511/base_end | integer | 677434 |
| ./entries/511/base_insns | integer | 83 |
| ./entries/511/target_insns | integer | 86 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/511/origin_version | string | 2.06 |
| ./entries/511/match | string | fuzzy |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/512 | object | 17 |
| ./entries/512/name | string | strncat |
| ./entries/512/start | integer | 618512 |
| ./entries/512/end | integer | 618572 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.07 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 677436 |
| ./entries/512/base_end | integer | 677496 |
| ./entries/512/base_insns | integer | 34 |
| ./entries/512/target_insns | integer | 34 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.06 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/513 | object | 17 |
| ./entries/513/name | string | __get_current_directory |
| ./entries/513/start | integer | 618576 |
| ./entries/513/end | integer | 618765 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.07 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 677500 |
| ./entries/513/base_end | integer | 677689 |
| ./entries/513/base_insns | integer | 64 |
| ./entries/513/target_insns | integer | 64 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.06 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/514 | object | 17 |
| ./entries/514/name | string | _fixpath |
| ./entries/514/start | integer | 618768 |
| ./entries/514/end | integer | 619487 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.07 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 677692 |
| ./entries/514/base_end | integer | 678411 |
| ./entries/514/base_insns | integer | 246 |
| ./entries/514/target_insns | integer | 246 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.06 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/515 | object | 17 |
| ./entries/515/name | string | memmove |
| ./entries/515/start | integer | 619488 |
| ./entries/515/end | integer | 619525 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.07 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 678412 |
| ./entries/515/base_end | integer | 678449 |
| ./entries/515/base_insns | integer | 23 |
| ./entries/515/target_insns | integer | 23 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.06 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/516 | object | 17 |
| ./entries/516/name | string | try |
| ./entries/516/start | integer | 619552 |
| ./entries/516/end | integer | 619684 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.07 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 678520 |
| ./entries/516/base_end | integer | 678652 |
| ./entries/516/base_insns | integer | 41 |
| ./entries/516/target_insns | integer | 41 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.06 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/517 | object | 17 |
| ./entries/517/name | string | tmpnam |
| ./entries/517/start | integer | 619704 |
| ./entries/517/end | integer | 619937 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.07 |
| ./entries/517/method | string | fuzzy |
| ./entries/517/quality | number | 0.9924 |
| ./entries/517/exact | boolean | false |
| ./entries/517/base_start | integer | 678672 |
| ./entries/517/base_end | integer | 678905 |
| ./entries/517/base_insns | integer | 65 |
| ./entries/517/target_insns | integer | 66 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/517/origin_version | string | 2.06 |
| ./entries/517/match | string | fuzzy |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/518 | object | 21 |
| ./entries/518/name | string | getw_body |
| ./entries/518/start | integer | 619956 |
| ./entries/518/end | integer | 620072 |
| ./entries/518/kind | string | hidden-body |
| ./entries/518/source_version | string | 2.20 |
| ./entries/518/method | string | hidden-body audit |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | null |  |
| ./entries/518/target_insns | integer | 50 |
| ./entries/518/wrapper | string | getw |
| ./entries/518/wrapper_names | array | 1 |
| ./entries/518/wrapper_names/0 | string | getw |
| ./entries/518/wrapper_ranges | array | 1 |
| ./entries/518/wrapper_ranges/0 | string | 610104-610164 |
| ./entries/518/callee_address | integer | 619956 |
| ./entries/518/instruction_count | integer | 50 |
| ./entries/518/instruction_count_norm | integer | 50 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string | internal callee body of wrapper getw (610104-610164); callee address 619956 (0x975b4); 50 instructions (50 normalised); no COFF export - the wrapper is the export |
| ./entries/518/origin_version | string | 2.20 |
| ./entries/518/match | string | hidden-body |
| ./entries/518/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/518/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/519 | object | 17 |
| ./entries/519/name | string | pow |
| ./entries/519/start | integer | 620158 |
| ./entries/519/end | integer | 620257 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.07 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 679126 |
| ./entries/519/base_end | integer | 679225 |
| ./entries/519/base_insns | integer | 42 |
| ./entries/519/target_insns | integer | 42 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.06 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/520 | object | 17 |
| ./entries/520/name | string | sin |
| ./entries/520/start | integer | 620292 |
| ./entries/520/end | integer | 620311 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.07 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 679236 |
| ./entries/520/base_end | integer | 679255 |
| ./entries/520/base_insns | integer | 8 |
| ./entries/520/target_insns | integer | 8 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.06 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/521 | object | 17 |
| ./entries/521/name | string | _get_dos_version |
| ./entries/521/start | integer | 620492 |
| ./entries/521/end | integer | 620756 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.07 |
| ./entries/521/method | string | fuzzy |
| ./entries/521/quality | number | 0.9814 |
| ./entries/521/exact | boolean | false |
| ./entries/521/base_start | integer | 679436 |
| ./entries/521/base_end | integer | 679700 |
| ./entries/521/base_insns | integer | 79 |
| ./entries/521/target_insns | integer | 82 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/521/origin_version | string | 2.06 |
| ./entries/521/match | string | fuzzy |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/522 | object | 17 |
| ./entries/522/name | string | itox |
| ./entries/522/start | integer | 620760 |
| ./entries/522/end | integer | 620834 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.07 |
| ./entries/522/method | string | exact |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | boolean | true |
| ./entries/522/base_start | integer | 679704 |
| ./entries/522/base_end | integer | 679778 |
| ./entries/522/base_insns | integer | 34 |
| ./entries/522/target_insns | integer | 34 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string |  |
| ./entries/522/origin_version | string | 2.06 |
| ./entries/522/match | string | exact |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/523 | object | 17 |
| ./entries/523/name | string | show_call_frame |
| ./entries/523/start | integer | 621044 |
| ./entries/523/end | integer | 621194 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.07 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 679988 |
| ./entries/523/base_end | integer | 680138 |
| ./entries/523/base_insns | integer | 55 |
| ./entries/523/target_insns | integer | 55 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.06 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/524 | object | 17 |
| ./entries/524/name | string | dump_selector |
| ./entries/524/start | integer | 621480 |
| ./entries/524/end | integer | 621646 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.07 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 680424 |
| ./entries/524/base_end | integer | 680590 |
| ./entries/524/base_insns | integer | 59 |
| ./entries/524/target_insns | integer | 59 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.06 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/525 | object | 17 |
| ./entries/525/name | string | do_faulting_finish_message |
| ./entries/525/start | integer | 621820 |
| ./entries/525/end | integer | 622610 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.07 |
| ./entries/525/method | string | fuzzy |
| ./entries/525/quality | number | 0.9958 |
| ./entries/525/exact | boolean | false |
| ./entries/525/base_start | integer | 680764 |
| ./entries/525/base_end | integer | 681554 |
| ./entries/525/base_insns | integer | 236 |
| ./entries/525/target_insns | integer | 236 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/525/origin_version | string | 2.06 |
| ./entries/525/match | string | fuzzy |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/526 | object | 17 |
| ./entries/526/name | string | signal |
| ./entries/526/start | integer | 622616 |
| ./entries/526/end | integer | 622675 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.07 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 681560 |
| ./entries/526/base_end | integer | 681619 |
| ./entries/526/base_insns | integer | 17 |
| ./entries/526/target_insns | integer | 17 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.06 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/527 | object | 17 |
| ./entries/527/name | string | raise |
| ./entries/527/start | integer | 622812 |
| ./entries/527/end | integer | 623023 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.07 |
| ./entries/527/method | string | exact |
| ./entries/527/quality | integer | 1 |
| ./entries/527/exact | boolean | true |
| ./entries/527/base_start | integer | 681756 |
| ./entries/527/base_end | integer | 681967 |
| ./entries/527/base_insns | integer | 69 |
| ./entries/527/target_insns | integer | 69 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string |  |
| ./entries/527/origin_version | string | 2.06 |
| ./entries/527/match | string | exact |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/528 | object | 17 |
| ./entries/528/name | string | __djgpp_exception_toggle |
| ./entries/528/start | integer | 623180 |
| ./entries/528/end | integer | 623445 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.07 |
| ./entries/528/method | string | exact |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | boolean | true |
| ./entries/528/base_start | integer | 682124 |
| ./entries/528/base_end | integer | 682389 |
| ./entries/528/base_insns | integer | 77 |
| ./entries/528/target_insns | integer | 77 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string |  |
| ./entries/528/origin_version | string | 2.06 |
| ./entries/528/match | string | exact |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/529 | object | 17 |
| ./entries/529/name | string | __djgpp_exception_setup |
| ./entries/529/start | integer | 623448 |
| ./entries/529/end | integer | 623745 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.07 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 682392 |
| ./entries/529/base_end | integer | 682689 |
| ./entries/529/base_insns | integer | 69 |
| ./entries/529/target_insns | integer | 69 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.06 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/530 | object | 17 |
| ./entries/530/name | string | __djgpp_set_ctrl_c |
| ./entries/530/start | integer | 623748 |
| ./entries/530/end | integer | 623795 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.07 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 682692 |
| ./entries/530/base_end | integer | 682739 |
| ./entries/530/base_insns | integer | 17 |
| ./entries/530/target_insns | integer | 17 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.06 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/531 | object | 17 |
| ./entries/531/name | string | _exit |
| ./entries/531/start | integer | 623796 |
| ./entries/531/end | integer | 623835 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.07 |
| ./entries/531/method | string | fuzzy |
| ./entries/531/quality | number | 0.9091 |
| ./entries/531/exact | boolean | false |
| ./entries/531/base_start | integer | 682740 |
| ./entries/531/base_end | integer | 682779 |
| ./entries/531/base_insns | integer | 11 |
| ./entries/531/target_insns | integer | 11 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/531/origin_version | string | 2.06 |
| ./entries/531/match | string | fuzzy |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/532 | object | 17 |
| ./entries/532/name | string | _write |
| ./entries/532/start | integer | 623840 |
| ./entries/532/end | integer | 624073 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.07 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 682784 |
| ./entries/532/base_end | integer | 683017 |
| ./entries/532/base_insns | integer | 84 |
| ./entries/532/target_insns | integer | 84 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.06 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/533 | object | 17 |
| ./entries/533/name | string | fmod |
| ./entries/533/start | integer | 624076 |
| ./entries/533/end | integer | 624106 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.07 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 683020 |
| ./entries/533/base_end | integer | 683050 |
| ./entries/533/base_insns | integer | 15 |
| ./entries/533/target_insns | integer | 15 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.06 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/534 | object | 17 |
| ./entries/534/name | string | strtol |
| ./entries/534/start | integer | 624108 |
| ./entries/534/end | integer | 624489 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.07 |
| ./entries/534/method | string | exact |
| ./entries/534/quality | integer | 1 |
| ./entries/534/exact | boolean | true |
| ./entries/534/base_start | integer | 683052 |
| ./entries/534/base_end | integer | 683433 |
| ./entries/534/base_insns | integer | 132 |
| ./entries/534/target_insns | integer | 132 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string |  |
| ./entries/534/origin_version | string | 2.06 |
| ./entries/534/match | string | exact |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/535 | object | 17 |
| ./entries/535/name | string | strpbrk |
| ./entries/535/start | integer | 624492 |
| ./entries/535/end | integer | 624557 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.07 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 683436 |
| ./entries/535/base_end | integer | 683501 |
| ./entries/535/base_insns | integer | 38 |
| ./entries/535/target_insns | integer | 38 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.06 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/536 | object | 17 |
| ./entries/536/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./entries/536/start | integer | 624576 |
| ./entries/536/end | integer | 624903 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.07 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 683520 |
| ./entries/536/base_end | integer | 683847 |
| ./entries/536/base_insns | integer | 107 |
| ./entries/536/target_insns | integer | 107 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.06 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/537 | object | 17 |
| ./entries/537/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./entries/537/start | integer | 624924 |
| ./entries/537/end | integer | 625255 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.07 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 683868 |
| ./entries/537/base_end | integer | 684199 |
| ./entries/537/base_insns | integer | 109 |
| ./entries/537/target_insns | integer | 109 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.06 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/538 | object | 17 |
| ./entries/538/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/538/start | integer | 625276 |
| ./entries/538/end | integer | 625326 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.07 |
| ./entries/538/method | string | exact |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 684220 |
| ./entries/538/base_end | integer | 684270 |
| ./entries/538/base_insns | integer | 20 |
| ./entries/538/target_insns | integer | 20 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string |  |
| ./entries/538/origin_version | string | 2.06 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/539 | object | 17 |
| ./entries/539/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/539/start | integer | 625328 |
| ./entries/539/end | integer | 625371 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.07 |
| ./entries/539/method | string | exact |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | boolean | true |
| ./entries/539/base_start | integer | 684272 |
| ./entries/539/base_end | integer | 684315 |
| ./entries/539/base_insns | integer | 18 |
| ./entries/539/target_insns | integer | 18 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string |  |
| ./entries/539/origin_version | string | 2.06 |
| ./entries/539/match | string | exact |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/540 | object | 17 |
| ./entries/540/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/540/start | integer | 625372 |
| ./entries/540/end | integer | 625415 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.07 |
| ./entries/540/method | string | exact |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | boolean | true |
| ./entries/540/base_start | integer | 684316 |
| ./entries/540/base_end | integer | 684359 |
| ./entries/540/base_insns | integer | 18 |
| ./entries/540/target_insns | integer | 18 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string |  |
| ./entries/540/origin_version | string | 2.06 |
| ./entries/540/match | string | exact |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/541 | object | 17 |
| ./entries/541/name | string | __dpmi_allocate_dos_memory |
| ./entries/541/start | integer | 625416 |
| ./entries/541/end | integer | 625472 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.07 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 684360 |
| ./entries/541/base_end | integer | 684416 |
| ./entries/541/base_insns | integer | 23 |
| ./entries/541/target_insns | integer | 23 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.06 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/542 | object | 17 |
| ./entries/542/name | string | __dpmi_physical_address_mapping |
| ./entries/542/start | integer | 625476 |
| ./entries/542/end | integer | 625541 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.07 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 684420 |
| ./entries/542/base_end | integer | 684485 |
| ./entries/542/base_insns | integer | 26 |
| ./entries/542/target_insns | integer | 26 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.06 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/543 | object | 17 |
| ./entries/543/name | string | __dpmi_lock_linear_region |
| ./entries/543/start | integer | 625544 |
| ./entries/543/end | integer | 625598 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.07 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 684488 |
| ./entries/543/base_end | integer | 684542 |
| ./entries/543/base_insns | integer | 23 |
| ./entries/543/target_insns | integer | 23 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.06 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/544 | object | 17 |
| ./entries/544/name | string | __dpmi_free_physical_address_mapping |
| ./entries/544/start | integer | 625600 |
| ./entries/544/end | integer | 625642 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.07 |
| ./entries/544/method | string | fuzzy |
| ./entries/544/quality | number | 0.9444 |
| ./entries/544/exact | boolean | false |
| ./entries/544/base_start | integer | 684544 |
| ./entries/544/base_end | integer | 684586 |
| ./entries/544/base_insns | integer | 17 |
| ./entries/544/target_insns | integer | 19 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/544/origin_version | string | 2.06 |
| ./entries/544/match | string | fuzzy |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/545 | object | 17 |
| ./entries/545/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/545/start | integer | 625644 |
| ./entries/545/end | integer | 625677 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.07 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 684588 |
| ./entries/545/base_end | integer | 684621 |
| ./entries/545/base_insns | integer | 13 |
| ./entries/545/target_insns | integer | 13 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.06 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/546 | object | 17 |
| ./entries/546/name | string | __dpmi_set_segment_base_address |
| ./entries/546/start | integer | 625680 |
| ./entries/546/end | integer | 625722 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.07 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 684624 |
| ./entries/546/base_end | integer | 684666 |
| ./entries/546/base_insns | integer | 17 |
| ./entries/546/target_insns | integer | 17 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.06 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/547 | object | 17 |
| ./entries/547/name | string | __dpmi_set_segment_limit |
| ./entries/547/start | integer | 625724 |
| ./entries/547/end | integer | 625766 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.07 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 684668 |
| ./entries/547/base_end | integer | 684710 |
| ./entries/547/base_insns | integer | 17 |
| ./entries/547/target_insns | integer | 17 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.06 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/548 | object | 17 |
| ./entries/548/name | string | __dpmi_free_ldt_descriptor |
| ./entries/548/start | integer | 625768 |
| ./entries/548/end | integer | 625802 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.07 |
| ./entries/548/method | string | exact |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 684712 |
| ./entries/548/base_end | integer | 684746 |
| ./entries/548/base_insns | integer | 15 |
| ./entries/548/target_insns | integer | 15 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string |  |
| ./entries/548/origin_version | string | 2.06 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/549 | object | 17 |
| ./entries/549/name | string | __dpmi_get_segment_base_address |
| ./entries/549/start | integer | 625804 |
| ./entries/549/end | integer | 625847 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.07 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 684748 |
| ./entries/549/base_end | integer | 684791 |
| ./entries/549/base_insns | integer | 18 |
| ./entries/549/target_insns | integer | 18 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.06 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/550 | object | 17 |
| ./entries/550/name | string | __dpmi_unlock_linear_region |
| ./entries/550/start | integer | 625848 |
| ./entries/550/end | integer | 625902 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.07 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 684792 |
| ./entries/550/base_end | integer | 684846 |
| ./entries/550/base_insns | integer | 23 |
| ./entries/550/target_insns | integer | 23 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.06 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/551 | object | 17 |
| ./entries/551/name | string | __djgpp_nearptr_enable |
| ./entries/551/start | integer | 625904 |
| ./entries/551/end | integer | 625998 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.07 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 684848 |
| ./entries/551/base_end | integer | 684942 |
| ./entries/551/base_insns | integer | 38 |
| ./entries/551/target_insns | integer | 38 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.06 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/552 | object | 17 |
| ./entries/552/name | string | __djgpp_nearptr_disable |
| ./entries/552/start | integer | 626000 |
| ./entries/552/end | integer | 626080 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.07 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 684944 |
| ./entries/552/base_end | integer | 685024 |
| ./entries/552/base_insns | integer | 25 |
| ./entries/552/target_insns | integer | 25 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.06 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/553 | object | 17 |
| ./entries/553/name | string | __dpmi_free_dos_memory |
| ./entries/553/start | integer | 626084 |
| ./entries/553/end | integer | 626116 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.07 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 685160 |
| ./entries/553/base_end | integer | 685192 |
| ./entries/553/base_insns | integer | 13 |
| ./entries/553/target_insns | integer | 13 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.06 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/554 | object | 17 |
| ./entries/554/name | string | _shell_command |
| ./entries/554/start | integer | 626208 |
| ./entries/554/end | integer | 626888 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.07 |
| ./entries/554/method | string | fuzzy |
| ./entries/554/quality | number | 0.9934 |
| ./entries/554/exact | boolean | false |
| ./entries/554/base_start | integer | 685308 |
| ./entries/554/base_end | integer | 685988 |
| ./entries/554/base_insns | integer | 227 |
| ./entries/554/target_insns | integer | 230 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/554/origin_version | string | 2.06 |
| ./entries/554/match | string | fuzzy |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/555 | object | 17 |
| ./entries/555/name | string | plainsystem |
| ./entries/555/start | integer | 626920 |
| ./entries/555/end | integer | 627579 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.07 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 686020 |
| ./entries/555/base_end | integer | 686679 |
| ./entries/555/base_insns | integer | 210 |
| ./entries/555/target_insns | integer | 210 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.06 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/556 | object | 17 |
| ./entries/556/name | string | check_for |
| ./entries/556/start | integer | 627580 |
| ./entries/556/end | integer | 627644 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.07 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 686680 |
| ./entries/556/base_end | integer | 686744 |
| ./entries/556/base_insns | integer | 30 |
| ./entries/556/target_insns | integer | 30 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.06 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/557 | object | 17 |
| ./entries/557/name | string | system1 |
| ./entries/557/start | integer | 627752 |
| ./entries/557/end | integer | 628184 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.07 |
| ./entries/557/method | string | fuzzy |
| ./entries/557/quality | number | 0.9856 |
| ./entries/557/exact | boolean | false |
| ./entries/557/base_start | integer | 686852 |
| ./entries/557/base_end | integer | 687284 |
| ./entries/557/base_insns | integer | 137 |
| ./entries/557/target_insns | integer | 141 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/557/origin_version | string | 2.06 |
| ./entries/557/match | string | fuzzy |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/558 | object | 17 |
| ./entries/558/name | string | __unquote |
| ./entries/558/start | integer | 628188 |
| ./entries/558/end | integer | 628308 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.07 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 687288 |
| ./entries/558/base_end | integer | 687408 |
| ./entries/558/base_insns | integer | 59 |
| ./entries/558/target_insns | integer | 59 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.06 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/559 | object | 17 |
| ./entries/559/name | string | get_sym |
| ./entries/559/start | integer | 628316 |
| ./entries/559/end | integer | 628659 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.07 |
| ./entries/559/method | string | fuzzy |
| ./entries/559/quality | number | 0.9963 |
| ./entries/559/exact | boolean | false |
| ./entries/559/base_start | integer | 687416 |
| ./entries/559/base_end | integer | 687759 |
| ./entries/559/base_insns | integer | 134 |
| ./entries/559/target_insns | integer | 135 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/559/origin_version | string | 2.06 |
| ./entries/559/match | string | fuzzy |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/560 | object | 17 |
| ./entries/560/name | string | remove |
| ./entries/560/start | integer | 630884 |
| ./entries/560/end | integer | 631068 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.07 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 689984 |
| ./entries/560/base_end | integer | 690168 |
| ./entries/560/base_insns | integer | 65 |
| ./entries/560/target_insns | integer | 65 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.06 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/561 | object | 17 |
| ./entries/561/name | string | init_stack |
| ./entries/561/start | integer | 631072 |
| ./entries/561/end | integer | 631231 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.07 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 690172 |
| ./entries/561/base_end | integer | 690331 |
| ./entries/561/base_insns | integer | 37 |
| ./entries/561/target_insns | integer | 37 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.06 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/562 | object | 17 |
| ./entries/562/name | string | push_dir |
| ./entries/562/start | integer | 631232 |
| ./entries/562/end | integer | 631472 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.07 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 690332 |
| ./entries/562/base_end | integer | 690572 |
| ./entries/562/base_insns | integer | 78 |
| ./entries/562/target_insns | integer | 78 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.06 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/563 | object | 17 |
| ./entries/563/name | string | pop_dir |
| ./entries/563/start | integer | 631476 |
| ./entries/563/end | integer | 631517 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.07 |
| ./entries/563/method | string | exact |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 690576 |
| ./entries/563/base_end | integer | 690617 |
| ./entries/563/base_insns | integer | 17 |
| ./entries/563/target_insns | integer | 17 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string |  |
| ./entries/563/origin_version | string | 2.06 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/564 | object | 17 |
| ./entries/564/name | string | is_parent |
| ./entries/564/start | integer | 631520 |
| ./entries/564/end | integer | 631608 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.07 |
| ./entries/564/method | string | exact |
| ./entries/564/quality | integer | 1 |
| ./entries/564/exact | boolean | true |
| ./entries/564/base_start | integer | 690620 |
| ./entries/564/base_end | integer | 690708 |
| ./entries/564/base_insns | integer | 37 |
| ./entries/564/target_insns | integer | 37 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string |  |
| ./entries/564/origin_version | string | 2.06 |
| ./entries/564/match | string | exact |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/565 | object | 17 |
| ./entries/565/name | string | _dos_setfileattr |
| ./entries/565/start | integer | 632824 |
| ./entries/565/end | integer | 632922 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.07 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 691924 |
| ./entries/565/base_end | integer | 692022 |
| ./entries/565/base_insns | integer | 33 |
| ./entries/565/target_insns | integer | 33 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.06 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/566 | object | 17 |
| ./entries/566/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/566/start | integer | 632924 |
| ./entries/566/end | integer | 632981 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.07 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 692024 |
| ./entries/566/base_end | integer | 692081 |
| ./entries/566/base_insns | integer | 23 |
| ./entries/566/target_insns | integer | 23 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.06 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/567 | object | 17 |
| ./entries/567/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/567/start | integer | 632984 |
| ./entries/567/end | integer | 633039 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.07 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 692084 |
| ./entries/567/base_end | integer | 692139 |
| ./entries/567/base_insns | integer | 23 |
| ./entries/567/target_insns | integer | 23 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.06 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/568 | object | 17 |
| ./entries/568/name | string | __dpmi_get_free_memory_information |
| ./entries/568/start | integer | 633040 |
| ./entries/568/end | integer | 633074 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.07 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 692140 |
| ./entries/568/base_end | integer | 692174 |
| ./entries/568/base_insns | integer | 15 |
| ./entries/568/target_insns | integer | 15 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.06 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/569 | object | 17 |
| ./entries/569/name | string | fflush |
| ./entries/569/start | integer | 633080 |
| ./entries/569/end | integer | 633207 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.07 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 692180 |
| ./entries/569/base_end | integer | 692307 |
| ./entries/569/base_insns | integer | 53 |
| ./entries/569/target_insns | integer | 53 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.06 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/570 | object | 17 |
| ./entries/570/name | string | gethostname |
| ./entries/570/start | integer | 633228 |
| ./entries/570/end | integer | 633397 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.07 |
| ./entries/570/method | string | fuzzy |
| ./entries/570/quality | number | 0.9748 |
| ./entries/570/exact | boolean | false |
| ./entries/570/base_start | integer | 692328 |
| ./entries/570/base_end | integer | 692497 |
| ./entries/570/base_insns | integer | 58 |
| ./entries/570/target_insns | integer | 61 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/570/origin_version | string | 2.06 |
| ./entries/570/match | string | fuzzy |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/571 | object | 17 |
| ./entries/571/name | string | strtok |
| ./entries/571/start | integer | 633400 |
| ./entries/571/end | integer | 633531 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.07 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 685028 |
| ./entries/571/base_end | integer | 685159 |
| ./entries/571/base_insns | integer | 67 |
| ./entries/571/target_insns | integer | 67 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.06 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/572 | object | 17 |
| ./entries/572/name | string | log10 |
| ./entries/572/start | integer | 633532 |
| ./entries/572/end | integer | 633540 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.07 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 692500 |
| ./entries/572/base_end | integer | 692508 |
| ./entries/572/base_insns | integer | 4 |
| ./entries/572/target_insns | integer | 4 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.06 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/573 | object | 17 |
| ./entries/573/name | string | random |
| ./entries/573/start | integer | 634352 |
| ./entries/573/end | integer | 634488 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.07 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 697396 |
| ./entries/573/base_end | integer | 697532 |
| ./entries/573/base_insns | integer | 36 |
| ./entries/573/target_insns | integer | 36 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.06 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/574 | object | 17 |
| ./entries/574/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/574/start | integer | 634492 |
| ./entries/574/end | integer | 634530 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.07 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 697536 |
| ./entries/574/base_end | integer | 697574 |
| ./entries/574/base_insns | integer | 19 |
| ./entries/574/target_insns | integer | 19 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.06 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/575 | object | 17 |
| ./entries/575/name | string | _detect_80387 |
| ./entries/575/start | integer | 634532 |
| ./entries/575/end | integer | 634606 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.07 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 697576 |
| ./entries/575/base_end | integer | 697650 |
| ./entries/575/base_insns | integer | 34 |
| ./entries/575/target_insns | integer | 34 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.06 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/576 | object | 17 |
| ./entries/576/name | string | _control87 |
| ./entries/576/start | integer | 634608 |
| ./entries/576/end | integer | 634645 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.07 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 697652 |
| ./entries/576/base_end | integer | 697689 |
| ./entries/576/base_insns | integer | 19 |
| ./entries/576/target_insns | integer | 19 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.06 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/577 | object | 17 |
| ./entries/577/name | string | _dxe_load |
| ./entries/577/start | integer | 634648 |
| ./entries/577/end | integer | 634840 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.07 |
| ./entries/577/method | string | exact |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | boolean | true |
| ./entries/577/base_start | integer | 697692 |
| ./entries/577/base_end | integer | 697884 |
| ./entries/577/base_insns | integer | 72 |
| ./entries/577/target_insns | integer | 72 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string |  |
| ./entries/577/origin_version | string | 2.06 |
| ./entries/577/match | string | exact |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/578 | object | 17 |
| ./entries/578/name | string | longjmp |
| ./entries/578/start | integer | 634844 |
| ./entries/578/end | integer | 634956 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.07 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 695372 |
| ./entries/578/base_end | integer | 695484 |
| ./entries/578/base_insns | integer | 35 |
| ./entries/578/target_insns | integer | 35 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.06 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/579 | object | 17 |
| ./entries/579/name | string | __dpmi_get_version |
| ./entries/579/start | integer | 634960 |
| ./entries/579/end | integer | 635014 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.07 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 697888 |
| ./entries/579/base_end | integer | 697942 |
| ./entries/579/base_insns | integer | 23 |
| ./entries/579/target_insns | integer | 23 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.06 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/580 | object | 17 |
| ./entries/580/name | string | __movedata |
| ./entries/580/start | integer | 635016 |
| ./entries/580/end | integer | 635056 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.07 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 697944 |
| ./entries/580/base_end | integer | 697984 |
| ./entries/580/base_insns | integer | 19 |
| ./entries/580/target_insns | integer | 19 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.06 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/581 | object | 17 |
| ./entries/581/name | string | __putenv |
| ./entries/581/start | integer | 635060 |
| ./entries/581/end | integer | 635671 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.07 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 697988 |
| ./entries/581/base_end | integer | 698599 |
| ./entries/581/base_insns | integer | 177 |
| ./entries/581/target_insns | integer | 177 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.06 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/582 | object | 17 |
| ./entries/582/name | string | c1xmalloc |
| ./entries/582/start | integer | 635704 |
| ./entries/582/end | integer | 635745 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.07 |
| ./entries/582/method | string | fuzzy |
| ./entries/582/quality | number | 0.9412 |
| ./entries/582/exact | boolean | false |
| ./entries/582/base_start | integer | 698632 |
| ./entries/582/base_end | integer | 698673 |
| ./entries/582/base_insns | integer | 16 |
| ./entries/582/target_insns | integer | 18 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/582/origin_version | string | 2.06 |
| ./entries/582/match | string | fuzzy |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/583 | object | 17 |
| ./entries/583/name | string | far_strlen |
| ./entries/583/start | integer | 635748 |
| ./entries/583/end | integer | 635777 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.07 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 698676 |
| ./entries/583/base_end | integer | 698705 |
| ./entries/583/base_insns | integer | 15 |
| ./entries/583/target_insns | integer | 15 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.06 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/584 | object | 17 |
| ./entries/584/name | string | atohex |
| ./entries/584/start | integer | 635780 |
| ./entries/584/end | integer | 635828 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.07 |
| ./entries/584/method | string | exact |
| ./entries/584/quality | integer | 1 |
| ./entries/584/exact | boolean | true |
| ./entries/584/base_start | integer | 698708 |
| ./entries/584/base_end | integer | 698756 |
| ./entries/584/base_insns | integer | 22 |
| ./entries/584/target_insns | integer | 22 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string |  |
| ./entries/584/origin_version | string | 2.06 |
| ./entries/584/match | string | exact |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/585 | object | 17 |
| ./entries/585/name | string | new_arg |
| ./entries/585/start | integer | 635832 |
| ./entries/585/end | integer | 635861 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.07 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 698760 |
| ./entries/585/base_end | integer | 698789 |
| ./entries/585/base_insns | integer | 14 |
| ./entries/585/target_insns | integer | 14 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.06 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/586 | object | 17 |
| ./entries/586/name | string | delete_arg |
| ./entries/586/start | integer | 635864 |
| ./entries/586/end | integer | 635964 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.07 |
| ./entries/586/method | string | exact |
| ./entries/586/quality | integer | 1 |
| ./entries/586/exact | boolean | true |
| ./entries/586/base_start | integer | 698792 |
| ./entries/586/base_end | integer | 698892 |
| ./entries/586/base_insns | integer | 41 |
| ./entries/586/target_insns | integer | 41 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string |  |
| ./entries/586/origin_version | string | 2.06 |
| ./entries/586/match | string | exact |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/587 | object | 17 |
| ./entries/587/name | string | new_arglist |
| ./entries/587/start | integer | 635968 |
| ./entries/587/end | integer | 636020 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.07 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 698896 |
| ./entries/587/base_end | integer | 698948 |
| ./entries/587/base_insns | integer | 23 |
| ./entries/587/target_insns | integer | 23 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.06 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/588 | object | 17 |
| ./entries/588/name | string | delete_arglist |
| ./entries/588/start | integer | 636024 |
| ./entries/588/end | integer | 636079 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.07 |
| ./entries/588/method | string | exact |
| ./entries/588/quality | integer | 1 |
| ./entries/588/exact | boolean | true |
| ./entries/588/base_start | integer | 698952 |
| ./entries/588/base_end | integer | 699007 |
| ./entries/588/base_insns | integer | 25 |
| ./entries/588/target_insns | integer | 25 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string |  |
| ./entries/588/origin_version | string | 2.06 |
| ./entries/588/match | string | exact |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/589 | object | 17 |
| ./entries/589/name | string | parse_arg |
| ./entries/589/start | integer | 636092 |
| ./entries/589/end | integer | 636298 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.07 |
| ./entries/589/method | string | exact |
| ./entries/589/quality | integer | 1 |
| ./entries/589/exact | boolean | true |
| ./entries/589/base_start | integer | 699020 |
| ./entries/589/base_end | integer | 699226 |
| ./entries/589/base_insns | integer | 82 |
| ./entries/589/target_insns | integer | 82 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string |  |
| ./entries/589/origin_version | string | 2.06 |
| ./entries/589/match | string | exact |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/590 | object | 17 |
| ./entries/590/name | string | parse_bytes |
| ./entries/590/start | integer | 636300 |
| ./entries/590/end | integer | 636488 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.07 |
| ./entries/590/method | string | exact |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 699228 |
| ./entries/590/base_end | integer | 699416 |
| ./entries/590/base_insns | integer | 77 |
| ./entries/590/target_insns | integer | 77 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string |  |
| ./entries/590/origin_version | string | 2.06 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/591 | object | 17 |
| ./entries/591/name | string | count_args |
| ./entries/591/start | integer | 636492 |
| ./entries/591/end | integer | 636579 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.07 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 699420 |
| ./entries/591/base_end | integer | 699507 |
| ./entries/591/base_insns | integer | 44 |
| ./entries/591/target_insns | integer | 44 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.06 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/592 | object | 17 |
| ./entries/592/name | string | fill_args |
| ./entries/592/start | integer | 636580 |
| ./entries/592/end | integer | 636743 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.07 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 699508 |
| ./entries/592/base_end | integer | 699671 |
| ./entries/592/base_insns | integer | 66 |
| ./entries/592/target_insns | integer | 66 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.06 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/593 | object | 17 |
| ./entries/593/name | string | expand_response_files |
| ./entries/593/start | integer | 636744 |
| ./entries/593/end | integer | 636926 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.07 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 699672 |
| ./entries/593/base_end | integer | 699854 |
| ./entries/593/base_insns | integer | 72 |
| ./entries/593/target_insns | integer | 72 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.06 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/594 | object | 17 |
| ./entries/594/name | string | expand_wildcards |
| ./entries/594/start | integer | 636928 |
| ./entries/594/end | integer | 637006 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.07 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 699856 |
| ./entries/594/base_end | integer | 699934 |
| ./entries/594/base_insns | integer | 35 |
| ./entries/594/target_insns | integer | 35 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.06 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/595 | object | 17 |
| ./entries/595/name | string | __crt0_setup_arguments |
| ./entries/595/start | integer | 637008 |
| ./entries/595/end | integer | 638240 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.07 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 699936 |
| ./entries/595/base_end | integer | 701168 |
| ./entries/595/base_insns | integer | 346 |
| ./entries/595/target_insns | integer | 346 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.06 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/596 | object | 17 |
| ./entries/596/name | string | __main |
| ./entries/596/start | integer | 639656 |
| ./entries/596/end | integer | 639720 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.07 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 702584 |
| ./entries/596/base_end | integer | 702648 |
| ./entries/596/base_insns | integer | 25 |
| ./entries/596/target_insns | integer | 25 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.06 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/597 | object | 21 |
| ./entries/597/name | string | cd_sendrequest_body |
| ./entries/597/start | integer | 639724 |
| ./entries/597/end | integer | 639755 |
| ./entries/597/kind | string | hidden-body |
| ./entries/597/source_version | string | 2.20 |
| ./entries/597/method | string | hidden-body audit |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | null |  |
| ./entries/597/target_insns | integer | 13 |
| ./entries/597/wrapper | string | cd_sendrequest |
| ./entries/597/wrapper_names | array | 1 |
| ./entries/597/wrapper_names/0 | string | cd_sendrequest |
| ./entries/597/wrapper_ranges | array | 1 |
| ./entries/597/wrapper_ranges/0 | string | 181892-182026 |
| ./entries/597/callee_address | integer | 639724 |
| ./entries/597/instruction_count | integer | 13 |
| ./entries/597/instruction_count_norm | integer | 13 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string | internal callee body of wrapper cd_sendrequest (181892-182026); callee address 639724 (0x9c2ec); 13 instructions (13 normalised); no COFF export - the wrapper is the export |
| ./entries/597/origin_version | string | 2.20 |
| ./entries/597/match | string | hidden-body |
| ./entries/597/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/597/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/598 | object | 21 |
| ./entries/598/name | string | cd_getdriveletters_body |
| ./entries/598/start | integer | 639756 |
| ./entries/598/end | integer | 639787 |
| ./entries/598/kind | string | hidden-body |
| ./entries/598/source_version | string | 2.20 |
| ./entries/598/method | string | hidden-body audit |
| ./entries/598/quality | integer | 1 |
| ./entries/598/exact | null |  |
| ./entries/598/target_insns | integer | 13 |
| ./entries/598/wrapper | string | cd_getdriveletters |
| ./entries/598/wrapper_names | array | 2 |
| ./entries/598/wrapper_names/0 | string | cd_getdriveletters |
| ./entries/598/wrapper_names/1 | string | cd_sendrequest |
| ./entries/598/wrapper_ranges | array | 2 |
| ./entries/598/wrapper_ranges/0 | string | 181796-181889 |
| ./entries/598/wrapper_ranges/1 | string | 181892-182026 |
| ./entries/598/callee_address | integer | 639756 |
| ./entries/598/instruction_count | integer | 13 |
| ./entries/598/instruction_count_norm | integer | 13 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string | internal callee body of wrapper cd_getdriveletters (181796-181889, 181892-182026); callee address 639756 (0x9c30c); 13 instructions (13 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: cd_getdriveletters, cd_sendrequest |
| ./entries/598/origin_version | string | 2.20 |
| ./entries/598/match | string | hidden-body |
| ./entries/598/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/598/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/599 | object | 17 |
| ./entries/599/name | string | __file_handle_set |
| ./entries/599/start | integer | 639980 |
| ./entries/599/end | integer | 640164 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.07 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 702908 |
| ./entries/599/base_end | integer | 703092 |
| ./entries/599/base_insns | integer | 54 |
| ./entries/599/target_insns | integer | 54 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.06 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/600 | object | 17 |
| ./entries/600/name | string | _filbuf |
| ./entries/600/start | integer | 640172 |
| ./entries/600/end | integer | 640548 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.07 |
| ./entries/600/method | string | exact |
| ./entries/600/quality | integer | 1 |
| ./entries/600/exact | boolean | true |
| ./entries/600/base_start | integer | 703100 |
| ./entries/600/base_end | integer | 703476 |
| ./entries/600/base_insns | integer | 129 |
| ./entries/600/target_insns | integer | 129 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string |  |
| ./entries/600/origin_version | string | 2.06 |
| ./entries/600/match | string | exact |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/601 | object | 17 |
| ./entries/601/name | string | __lseek |
| ./entries/601/start | integer | 640568 |
| ./entries/601/end | integer | 640665 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.07 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 703496 |
| ./entries/601/base_end | integer | 703593 |
| ./entries/601/base_insns | integer | 34 |
| ./entries/601/target_insns | integer | 34 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.06 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/602 | object | 17 |
| ./entries/602/name | string | _flsbuf |
| ./entries/602/start | integer | 640668 |
| ./entries/602/end | integer | 640970 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.07 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 703596 |
| ./entries/602/base_end | integer | 703898 |
| ./entries/602/base_insns | integer | 115 |
| ./entries/602/target_insns | integer | 115 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.06 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/603 | object | 21 |
| ./entries/603/name | string | vsprintf_body |
| ./entries/603/start | integer | 641248 |
| ./entries/603/end | integer | 641637 |
| ./entries/603/kind | string | hidden-body |
| ./entries/603/source_version | string | 2.20 |
| ./entries/603/method | string | hidden-body audit |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | null |  |
| ./entries/603/target_insns | integer | 94 |
| ./entries/603/wrapper | string | vsprintf |
| ./entries/603/wrapper_names | array | 3 |
| ./entries/603/wrapper_names/0 | string | printf |
| ./entries/603/wrapper_names/1 | string | sprintf |
| ./entries/603/wrapper_names/2 | string | vsprintf |
| ./entries/603/wrapper_ranges | array | 3 |
| ./entries/603/wrapper_ranges/0 | string | 609284-609338 |
| ./entries/603/wrapper_ranges/1 | string | 610232-610285 |
| ./entries/603/wrapper_ranges/2 | string | 610328-610367 |
| ./entries/603/callee_address | integer | 641248 |
| ./entries/603/instruction_count | integer | 95 |
| ./entries/603/instruction_count_norm | integer | 94 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string | internal callee body of wrapper vsprintf (609284-609338, 610232-610285, 610328-610367); callee address 641248 (0x9c8e0); 95 instructions (94 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: printf, sprintf, vsprintf |
| ./entries/603/origin_version | string | 2.20 |
| ./entries/603/match | string | hidden-body |
| ./entries/603/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/603/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/604 | object | 17 |
| ./entries/604/name | string | roundl |
| ./entries/604/start | integer | 646440 |
| ./entries/604/end | integer | 646749 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.07 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 709368 |
| ./entries/604/base_end | integer | 709677 |
| ./entries/604/base_insns | integer | 127 |
| ./entries/604/target_insns | integer | 127 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.06 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/605 | object | 17 |
| ./entries/605/name | string | exponentl |
| ./entries/605/start | integer | 646752 |
| ./entries/605/end | integer | 646956 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.07 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 709680 |
| ./entries/605/base_end | integer | 709884 |
| ./entries/605/base_insns | integer | 92 |
| ./entries/605/target_insns | integer | 92 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.06 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/606 | object | 17 |
| ./entries/606/name | string | isspeciall |
| ./entries/606/start | integer | 646968 |
| ./entries/606/end | integer | 647053 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.07 |
| ./entries/606/method | string | fuzzy |
| ./entries/606/quality | number | 0.8966 |
| ./entries/606/exact | boolean | false |
| ./entries/606/base_start | integer | 709896 |
| ./entries/606/base_end | integer | 709981 |
| ./entries/606/base_insns | integer | 26 |
| ./entries/606/target_insns | integer | 32 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/606/origin_version | string | 2.06 |
| ./entries/606/match | string | fuzzy |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/607 | object | 17 |
| ./entries/607/name | string | __alloc_file |
| ./entries/607/start | integer | 647060 |
| ./entries/607/end | integer | 647220 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.07 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 709988 |
| ./entries/607/base_end | integer | 710148 |
| ./entries/607/base_insns | integer | 65 |
| ./entries/607/target_insns | integer | 65 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.06 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/608 | object | 17 |
| ./entries/608/name | string | __open |
| ./entries/608/start | integer | 647224 |
| ./entries/608/end | integer | 647437 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.07 |
| ./entries/608/method | string | exact |
| ./entries/608/quality | integer | 1 |
| ./entries/608/exact | boolean | true |
| ./entries/608/base_start | integer | 710152 |
| ./entries/608/base_end | integer | 710365 |
| ./entries/608/base_insns | integer | 78 |
| ./entries/608/target_insns | integer | 78 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string |  |
| ./entries/608/origin_version | string | 2.06 |
| ./entries/608/match | string | exact |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/609 | object | 21 |
| ./entries/609/name | string | putw_body |
| ./entries/609/start | integer | 647440 |
| ./entries/609/end | integer | 647566 |
| ./entries/609/kind | string | hidden-body |
| ./entries/609/source_version | string | 2.20 |
| ./entries/609/method | string | hidden-body audit |
| ./entries/609/quality | integer | 1 |
| ./entries/609/exact | null |  |
| ./entries/609/target_insns | integer | 55 |
| ./entries/609/wrapper | string | putw |
| ./entries/609/wrapper_names | array | 1 |
| ./entries/609/wrapper_names/0 | string | putw |
| ./entries/609/wrapper_ranges | array | 1 |
| ./entries/609/wrapper_ranges/0 | string | 610012-610065 |
| ./entries/609/callee_address | integer | 647440 |
| ./entries/609/instruction_count | integer | 55 |
| ./entries/609/instruction_count_norm | integer | 55 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string | internal callee body of wrapper putw (610012-610065); callee address 647440 (0x9e110); 55 instructions (55 normalised); no COFF export - the wrapper is the export |
| ./entries/609/origin_version | string | 2.20 |
| ./entries/609/match | string | hidden-body |
| ./entries/609/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/609/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/610 | object | 17 |
| ./entries/610/name | string | __dj_movedata |
| ./entries/610/start | integer | 647568 |
| ./entries/610/end | integer | 647607 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.07 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 710496 |
| ./entries/610/base_end | integer | 710535 |
| ./entries/610/base_insns | integer | 17 |
| ./entries/610/target_insns | integer | 17 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.06 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/611 | object | 17 |
| ./entries/611/name | string | __setmode |
| ./entries/611/start | integer | 647664 |
| ./entries/611/end | integer | 647891 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.07 |
| ./entries/611/method | string | exact |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 710588 |
| ./entries/611/base_end | integer | 710815 |
| ./entries/611/base_insns | integer | 82 |
| ./entries/611/target_insns | integer | 82 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string |  |
| ./entries/611/origin_version | string | 2.06 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/612 | object | 17 |
| ./entries/612/name | string | __stricmp |
| ./entries/612/start | integer | 647892 |
| ./entries/612/end | integer | 647970 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.07 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 710816 |
| ./entries/612/base_end | integer | 710894 |
| ./entries/612/base_insns | integer | 31 |
| ./entries/612/target_insns | integer | 31 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.06 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/613 | object | 17 |
| ./entries/613/name | string | ScreenSetCursor |
| ./entries/613/start | integer | 647972 |
| ./entries/613/end | integer | 648010 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.07 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 710896 |
| ./entries/613/base_end | integer | 710934 |
| ./entries/613/base_insns | integer | 15 |
| ./entries/613/target_insns | integer | 15 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.06 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/614 | object | 17 |
| ./entries/614/name | string | ScreenGetCursor |
| ./entries/614/start | integer | 648012 |
| ./entries/614/end | integer | 648063 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.07 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 710936 |
| ./entries/614/base_end | integer | 710987 |
| ./entries/614/base_insns | integer | 22 |
| ./entries/614/target_insns | integer | 22 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.06 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/615 | object | 17 |
| ./entries/615/name | string | ScreenPutChar |
| ./entries/615/start | integer | 648064 |
| ./entries/615/end | integer | 648165 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.07 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 710988 |
| ./entries/615/base_end | integer | 711089 |
| ./entries/615/base_insns | integer | 37 |
| ./entries/615/target_insns | integer | 37 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.06 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/616 | object | 17 |
| ./entries/616/name | string | kbhit |
| ./entries/616/start | integer | 648168 |
| ./entries/616/end | integer | 648247 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.07 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 711092 |
| ./entries/616/base_end | integer | 711171 |
| ./entries/616/base_insns | integer | 31 |
| ./entries/616/target_insns | integer | 31 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.06 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/617 | object | 17 |
| ./entries/617/name | string | _doscan |
| ./entries/617/start | integer | 648248 |
| ./entries/617/end | integer | 648276 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.07 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 711172 |
| ./entries/617/base_end | integer | 711200 |
| ./entries/617/base_insns | integer | 10 |
| ./entries/617/target_insns | integer | 10 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.06 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/618 | object | 21 |
| ./entries/618/name | string | _doscan_body |
| ./entries/618/start | integer | 648280 |
| ./entries/618/end | integer | 649025 |
| ./entries/618/kind | string | hidden-body |
| ./entries/618/source_version | string | 2.20 |
| ./entries/618/method | string | hidden-body audit |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | null |  |
| ./entries/618/target_insns | integer | 254 |
| ./entries/618/wrapper | string | _doscan |
| ./entries/618/wrapper_names | array | 1 |
| ./entries/618/wrapper_names/0 | string | _doscan |
| ./entries/618/wrapper_ranges | array | 1 |
| ./entries/618/wrapper_ranges/0 | string | 648248-648276 |
| ./entries/618/callee_address | integer | 648280 |
| ./entries/618/instruction_count | integer | 257 |
| ./entries/618/instruction_count_norm | integer | 254 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string | internal callee body of wrapper _doscan (648248-648276); callee address 648280 (0x9e458); 257 instructions (254 normalised); no COFF export - the wrapper is the export |
| ./entries/618/origin_version | string | 2.20 |
| ./entries/618/match | string | hidden-body |
| ./entries/618/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/618/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/619 | object | 17 |
| ./entries/619/name | string | _instr |
| ./entries/619/start | integer | 650096 |
| ./entries/619/end | integer | 650357 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.07 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 713020 |
| ./entries/619/base_end | integer | 713281 |
| ./entries/619/base_insns | integer | 95 |
| ./entries/619/target_insns | integer | 95 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.06 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/620 | object | 17 |
| ./entries/620/name | string | _getccl |
| ./entries/620/start | integer | 650360 |
| ./entries/620/end | integer | 650564 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.07 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 713284 |
| ./entries/620/base_end | integer | 713488 |
| ./entries/620/base_insns | integer | 84 |
| ./entries/620/target_insns | integer | 84 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.06 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/621 | object | 17 |
| ./entries/621/name | string | ScreenCols |
| ./entries/621/start | integer | 650568 |
| ./entries/621/end | integer | 650595 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.07 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 713492 |
| ./entries/621/base_end | integer | 713519 |
| ./entries/621/base_insns | integer | 9 |
| ./entries/621/target_insns | integer | 9 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.06 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/622 | object | 17 |
| ./entries/622/name | string | ScreenRows |
| ./entries/622/start | integer | 650596 |
| ./entries/622/end | integer | 650623 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.07 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 713520 |
| ./entries/622/base_end | integer | 713547 |
| ./entries/622/base_insns | integer | 10 |
| ./entries/622/target_insns | integer | 10 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.06 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/623 | object | 17 |
| ./entries/623/name | string | ScreenMode |
| ./entries/623/start | integer | 650624 |
| ./entries/623/end | integer | 650650 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.07 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 713548 |
| ./entries/623/base_end | integer | 713574 |
| ./entries/623/base_insns | integer | 9 |
| ./entries/623/target_insns | integer | 9 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.06 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/624 | object | 17 |
| ./entries/624/name | string | __findfirst |
| ./entries/624/start | integer | 650660 |
| ./entries/624/end | integer | 651161 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.07 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 713584 |
| ./entries/624/base_end | integer | 714085 |
| ./entries/624/base_insns | integer | 143 |
| ./entries/624/target_insns | integer | 143 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.06 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/625 | object | 17 |
| ./entries/625/name | string | __findnext |
| ./entries/625/start | integer | 651164 |
| ./entries/625/end | integer | 651601 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.07 |
| ./entries/625/method | string | exact |
| ./entries/625/quality | integer | 1 |
| ./entries/625/exact | boolean | true |
| ./entries/625/base_start | integer | 714088 |
| ./entries/625/base_end | integer | 714525 |
| ./entries/625/base_insns | integer | 117 |
| ./entries/625/target_insns | integer | 117 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string |  |
| ./entries/625/origin_version | string | 2.06 |
| ./entries/625/match | string | exact |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/626 | object | 17 |
| ./entries/626/name | string | __gettimeofday |
| ./entries/626/start | integer | 651604 |
| ./entries/626/end | integer | 651819 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.07 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 714528 |
| ./entries/626/base_end | integer | 714743 |
| ./entries/626/base_insns | integer | 72 |
| ./entries/626/target_insns | integer | 72 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.06 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/627 | object | 17 |
| ./entries/627/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/627/start | integer | 651820 |
| ./entries/627/end | integer | 651864 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.07 |
| ./entries/627/method | string | exact |
| ./entries/627/quality | integer | 1 |
| ./entries/627/exact | boolean | true |
| ./entries/627/base_start | integer | 714744 |
| ./entries/627/base_end | integer | 714788 |
| ./entries/627/base_insns | integer | 18 |
| ./entries/627/target_insns | integer | 18 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string |  |
| ./entries/627/origin_version | string | 2.06 |
| ./entries/627/match | string | exact |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/628 | object | 17 |
| ./entries/628/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/628/start | integer | 651868 |
| ./entries/628/end | integer | 651912 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.07 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 714792 |
| ./entries/628/base_end | integer | 714836 |
| ./entries/628/base_insns | integer | 18 |
| ./entries/628/target_insns | integer | 18 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.06 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/629 | object | 17 |
| ./entries/629/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/629/start | integer | 651916 |
| ./entries/629/end | integer | 651959 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.07 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 714840 |
| ./entries/629/base_end | integer | 714883 |
| ./entries/629/base_insns | integer | 18 |
| ./entries/629/target_insns | integer | 18 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.06 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/630 | object | 17 |
| ./entries/630/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/630/start | integer | 651960 |
| ./entries/630/end | integer | 652003 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.07 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 714884 |
| ./entries/630/base_end | integer | 714927 |
| ./entries/630/base_insns | integer | 18 |
| ./entries/630/target_insns | integer | 18 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.06 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/631 | object | 17 |
| ./entries/631/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/631/start | integer | 652004 |
| ./entries/631/end | integer | 652068 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.07 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 714928 |
| ./entries/631/base_end | integer | 714992 |
| ./entries/631/base_insns | integer | 29 |
| ./entries/631/target_insns | integer | 29 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.06 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/632 | object | 17 |
| ./entries/632/name | string | __dpmi_free_real_mode_callback |
| ./entries/632/start | integer | 652072 |
| ./entries/632/end | integer | 652111 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.07 |
| ./entries/632/method | string | exact |
| ./entries/632/quality | integer | 1 |
| ./entries/632/exact | boolean | true |
| ./entries/632/base_start | integer | 714996 |
| ./entries/632/base_end | integer | 715035 |
| ./entries/632/base_insns | integer | 15 |
| ./entries/632/target_insns | integer | 15 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string |  |
| ./entries/632/origin_version | string | 2.06 |
| ./entries/632/match | string | exact |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/633 | object | 17 |
| ./entries/633/name | string | __dpmi_get_segment_limit |
| ./entries/633/start | integer | 652112 |
| ./entries/633/end | integer | 652129 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.07 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 715036 |
| ./entries/633/base_end | integer | 715053 |
| ./entries/633/base_insns | integer | 9 |
| ./entries/633/target_insns | integer | 9 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.06 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/634 | object | 17 |
| ./entries/634/name | string | _dos_getdrive |
| ./entries/634/start | integer | 652132 |
| ./entries/634/end | integer | 652168 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.07 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 715056 |
| ./entries/634/base_end | integer | 715092 |
| ./entries/634/base_insns | integer | 16 |
| ./entries/634/target_insns | integer | 16 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.06 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/635 | object | 17 |
| ./entries/635/name | string | _preserve_fncase |
| ./entries/635/start | integer | 652180 |
| ./entries/635/end | integer | 652232 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.07 |
| ./entries/635/method | string | exact |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 715104 |
| ./entries/635/base_end | integer | 715156 |
| ./entries/635/base_insns | integer | 18 |
| ./entries/635/target_insns | integer | 18 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string |  |
| ./entries/635/origin_version | string | 2.06 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/636 | object | 17 |
| ./entries/636/name | string | msdos_toupper_fname |
| ./entries/636/start | integer | 652236 |
| ./entries/636/end | integer | 652267 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.07 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 715160 |
| ./entries/636/base_end | integer | 715191 |
| ./entries/636/base_insns | integer | 14 |
| ./entries/636/target_insns | integer | 14 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.06 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/637 | object | 17 |
| ./entries/637/name | string | _lfn_gen_short_fname |
| ./entries/637/start | integer | 652268 |
| ./entries/637/end | integer | 652571 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.07 |
| ./entries/637/method | string | exact |
| ./entries/637/quality | integer | 1 |
| ./entries/637/exact | boolean | true |
| ./entries/637/base_start | integer | 715192 |
| ./entries/637/base_end | integer | 715495 |
| ./entries/637/base_insns | integer | 116 |
| ./entries/637/target_insns | integer | 116 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string |  |
| ./entries/637/origin_version | string | 2.06 |
| ./entries/637/match | string | exact |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/638 | object | 17 |
| ./entries/638/name | string | __access |
| ./entries/638/start | integer | 652572 |
| ./entries/638/end | integer | 652779 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.07 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 715496 |
| ./entries/638/base_end | integer | 715703 |
| ./entries/638/base_insns | integer | 64 |
| ./entries/638/target_insns | integer | 64 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.06 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/639 | object | 17 |
| ./entries/639/name | string | __read |
| ./entries/639/start | integer | 652780 |
| ./entries/639/end | integer | 652945 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.07 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 715704 |
| ./entries/639/base_end | integer | 715869 |
| ./entries/639/base_insns | integer | 75 |
| ./entries/639/target_insns | integer | 75 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.06 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/640 | object | 17 |
| ./entries/640/name | string | __write |
| ./entries/640/start | integer | 652948 |
| ./entries/640/end | integer | 653280 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.07 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 715872 |
| ./entries/640/base_end | integer | 716204 |
| ./entries/640/base_insns | integer | 112 |
| ./entries/640/target_insns | integer | 112 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.06 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/641 | object | 17 |
| ./entries/641/name | string | __FSEXT_set_function |
| ./entries/641/start | integer | 653432 |
| ./entries/641/end | integer | 653581 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.07 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 716356 |
| ./entries/641/base_end | integer | 716505 |
| ./entries/641/base_insns | integer | 47 |
| ./entries/641/target_insns | integer | 47 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.06 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/642 | object | 17 |
| ./entries/642/name | string | __FSEXT_get_function |
| ./entries/642/start | integer | 653584 |
| ./entries/642/end | integer | 653653 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.07 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 716508 |
| ./entries/642/base_end | integer | 716577 |
| ./entries/642/base_insns | integer | 20 |
| ./entries/642/target_insns | integer | 20 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.06 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/643 | object | 17 |
| ./entries/643/name | string | __doserr_to_errno |
| ./entries/643/start | integer | 653656 |
| ./entries/643/end | integer | 653686 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.07 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 716580 |
| ./entries/643/base_end | integer | 716610 |
| ./entries/643/base_insns | integer | 13 |
| ./entries/643/target_insns | integer | 13 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.06 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/644 | object | 17 |
| ./entries/644/name | string | strtod |
| ./entries/644/start | integer | 653712 |
| ./entries/644/end | integer | 654099 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.07 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 696112 |
| ./entries/644/base_end | integer | 696499 |
| ./entries/644/base_insns | integer | 162 |
| ./entries/644/target_insns | integer | 162 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.06 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/645 | object | 17 |
| ./entries/645/name | string | talloc |
| ./entries/645/start | integer | 654100 |
| ./entries/645/end | integer | 654120 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.07 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 716612 |
| ./entries/645/base_end | integer | 716632 |
| ./entries/645/base_insns | integer | 8 |
| ./entries/645/target_insns | integer | 8 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.06 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/646 | object | 17 |
| ./entries/646/name | string | check_talloc |
| ./entries/646/start | integer | 654124 |
| ./entries/646/end | integer | 654163 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.07 |
| ./entries/646/method | string | exact |
| ./entries/646/quality | integer | 1 |
| ./entries/646/exact | boolean | true |
| ./entries/646/base_start | integer | 716636 |
| ./entries/646/base_end | integer | 716675 |
| ./entries/646/base_insns | integer | 12 |
| ./entries/646/target_insns | integer | 12 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string |  |
| ./entries/646/origin_version | string | 2.06 |
| ./entries/646/match | string | exact |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/647 | object | 17 |
| ./entries/647/name | string | direct_exec_tail |
| ./entries/647/start | integer | 654164 |
| ./entries/647/end | integer | 655734 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.07 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 716676 |
| ./entries/647/base_end | integer | 718246 |
| ./entries/647/base_insns | integer | 418 |
| ./entries/647/target_insns | integer | 418 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.06 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/648 | object | 17 |
| ./entries/648/name | string | _dos_exec |
| ./entries/648/start | integer | 655736 |
| ./entries/648/end | integer | 655794 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.07 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 718248 |
| ./entries/648/base_end | integer | 718306 |
| ./entries/648/base_insns | integer | 17 |
| ./entries/648/target_insns | integer | 17 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.06 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/649 | object | 17 |
| ./entries/649/name | string | list_member |
| ./entries/649/start | integer | 655868 |
| ./entries/649/end | integer | 655960 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.07 |
| ./entries/649/method | string | fuzzy |
| ./entries/649/quality | number | 0.9885 |
| ./entries/649/exact | boolean | false |
| ./entries/649/base_start | integer | 718380 |
| ./entries/649/base_end | integer | 718472 |
| ./entries/649/base_insns | integer | 43 |
| ./entries/649/target_insns | integer | 44 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/649/origin_version | string | 2.06 |
| ./entries/649/match | string | fuzzy |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/650 | object | 17 |
| ./entries/650/name | string | direct_exec |
| ./entries/650/start | integer | 656008 |
| ./entries/650/end | integer | 656447 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.07 |
| ./entries/650/method | string | fuzzy |
| ./entries/650/quality | number | 0.9905 |
| ./entries/650/exact | boolean | false |
| ./entries/650/base_start | integer | 718520 |
| ./entries/650/base_end | integer | 718959 |
| ./entries/650/base_insns | integer | 157 |
| ./entries/650/target_insns | integer | 160 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/650/origin_version | string | 2.06 |
| ./entries/650/match | string | fuzzy |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/651 | object | 17 |
| ./entries/651/name | string | go32_exec |
| ./entries/651/start | integer | 656504 |
| ./entries/651/end | integer | 658253 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.07 |
| ./entries/651/method | string | exact |
| ./entries/651/quality | integer | 1 |
| ./entries/651/exact | boolean | true |
| ./entries/651/base_start | integer | 719016 |
| ./entries/651/base_end | integer | 720765 |
| ./entries/651/base_insns | integer | 447 |
| ./entries/651/target_insns | integer | 447 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string |  |
| ./entries/651/origin_version | string | 2.06 |
| ./entries/651/match | string | exact |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/652 | object | 17 |
| ./entries/652/name | string | __dosexec_command_exec |
| ./entries/652/start | integer | 658296 |
| ./entries/652/end | integer | 659029 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.07 |
| ./entries/652/method | string | fuzzy |
| ./entries/652/quality | number | 0.9942 |
| ./entries/652/exact | boolean | false |
| ./entries/652/base_start | integer | 720808 |
| ./entries/652/base_end | integer | 721541 |
| ./entries/652/base_insns | integer | 257 |
| ./entries/652/target_insns | integer | 260 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/652/origin_version | string | 2.06 |
| ./entries/652/match | string | fuzzy |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/653 | object | 17 |
| ./entries/653/name | string | script_exec |
| ./entries/653/start | integer | 659048 |
| ./entries/653/end | integer | 659744 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.07 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 721560 |
| ./entries/653/base_end | integer | 722256 |
| ./entries/653/base_insns | integer | 188 |
| ./entries/653/target_insns | integer | 188 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.06 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/654 | object | 17 |
| ./entries/654/name | string | __dosexec_find_on_path |
| ./entries/654/start | integer | 659792 |
| ./entries/654/end | integer | 660400 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.07 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 722304 |
| ./entries/654/base_end | integer | 722912 |
| ./entries/654/base_insns | integer | 207 |
| ./entries/654/target_insns | integer | 207 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.06 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/655 | object | 17 |
| ./entries/655/name | string | __spawnve |
| ./entries/655/start | integer | 660404 |
| ./entries/655/end | integer | 660856 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.07 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 722916 |
| ./entries/655/base_end | integer | 723368 |
| ./entries/655/base_insns | integer | 131 |
| ./entries/655/target_insns | integer | 131 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.06 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/656 | object | 17 |
| ./entries/656/name | string | fputs |
| ./entries/656/start | integer | 660860 |
| ./entries/656/end | integer | 661139 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.07 |
| ./entries/656/method | string | exact |
| ./entries/656/quality | integer | 1 |
| ./entries/656/exact | boolean | true |
| ./entries/656/base_start | integer | 723372 |
| ./entries/656/base_end | integer | 723651 |
| ./entries/656/base_insns | integer | 85 |
| ./entries/656/target_insns | integer | 85 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string |  |
| ./entries/656/origin_version | string | 2.06 |
| ./entries/656/match | string | exact |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/657 | object | 17 |
| ./entries/657/name | string | strerror |
| ./entries/657/start | integer | 661156 |
| ./entries/657/end | integer | 661346 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.07 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 723668 |
| ./entries/657/base_end | integer | 723858 |
| ./entries/657/base_insns | integer | 66 |
| ./entries/657/target_insns | integer | 66 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.06 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/658 | object | 17 |
| ./entries/658/name | string | __fsync |
| ./entries/658/start | integer | 661348 |
| ./entries/658/end | integer | 661444 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.07 |
| ./entries/658/method | string | exact |
| ./entries/658/quality | integer | 1 |
| ./entries/658/exact | boolean | true |
| ./entries/658/base_start | integer | 723860 |
| ./entries/658/base_end | integer | 723956 |
| ./entries/658/base_insns | integer | 32 |
| ./entries/658/target_insns | integer | 32 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string |  |
| ./entries/658/origin_version | string | 2.06 |
| ./entries/658/match | string | exact |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/659 | object | 17 |
| ./entries/659/name | string | __chdir |
| ./entries/659/start | integer | 661448 |
| ./entries/659/end | integer | 661656 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.07 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 723960 |
| ./entries/659/base_end | integer | 724168 |
| ./entries/659/base_insns | integer | 65 |
| ./entries/659/target_insns | integer | 65 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.06 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/660 | object | 17 |
| ./entries/660/name | string | __getcwd |
| ./entries/660/start | integer | 661660 |
| ./entries/660/end | integer | 662186 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.07 |
| ./entries/660/method | string | exact |
| ./entries/660/quality | integer | 1 |
| ./entries/660/exact | boolean | true |
| ./entries/660/base_start | integer | 724172 |
| ./entries/660/base_end | integer | 724698 |
| ./entries/660/base_insns | integer | 169 |
| ./entries/660/target_insns | integer | 169 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string |  |
| ./entries/660/origin_version | string | 2.06 |
| ./entries/660/match | string | exact |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/661 | object | 17 |
| ./entries/661/name | string | __dup |
| ./entries/661/start | integer | 662188 |
| ./entries/661/end | integer | 662276 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.07 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 724700 |
| ./entries/661/base_end | integer | 724788 |
| ./entries/661/base_insns | integer | 30 |
| ./entries/661/target_insns | integer | 30 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.06 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/662 | object | 17 |
| ./entries/662/name | string | __dup2 |
| ./entries/662/start | integer | 662280 |
| ./entries/662/end | integer | 662402 |
| ./entries/662/kind | string | transferred |
| ./entries/662/source_version | string | 2.07 |
| ./entries/662/method | string | exact |
| ./entries/662/quality | integer | 1 |
| ./entries/662/exact | boolean | true |
| ./entries/662/base_start | integer | 724792 |
| ./entries/662/base_end | integer | 724914 |
| ./entries/662/base_insns | integer | 46 |
| ./entries/662/target_insns | integer | 46 |
| ./entries/662/export_name_of_target | null |  |
| ./entries/662/note | string |  |
| ./entries/662/origin_version | string | 2.06 |
| ./entries/662/match | string | exact |
| ./entries/662/boundary_source | string | matched instruction window |
| ./entries/663 | object | 17 |
| ./entries/663/name | string | __isatty |
| ./entries/663/start | integer | 662404 |
| ./entries/663/end | integer | 662458 |
| ./entries/663/kind | string | transferred |
| ./entries/663/source_version | string | 2.07 |
| ./entries/663/method | string | exact |
| ./entries/663/quality | integer | 1 |
| ./entries/663/exact | boolean | true |
| ./entries/663/base_start | integer | 724916 |
| ./entries/663/base_end | integer | 724970 |
| ./entries/663/base_insns | integer | 20 |
| ./entries/663/target_insns | integer | 20 |
| ./entries/663/export_name_of_target | null |  |
| ./entries/663/note | string |  |
| ./entries/663/origin_version | string | 2.06 |
| ./entries/663/match | string | exact |
| ./entries/663/boundary_source | string | matched instruction window |
| ./entries/664 | object | 17 |
| ./entries/664/name | string | _chmod |
| ./entries/664/start | integer | 662460 |
| ./entries/664/end | integer | 662597 |
| ./entries/664/kind | string | transferred |
| ./entries/664/source_version | string | 2.07 |
| ./entries/664/method | string | exact |
| ./entries/664/quality | integer | 1 |
| ./entries/664/exact | boolean | true |
| ./entries/664/base_start | integer | 724972 |
| ./entries/664/base_end | integer | 725109 |
| ./entries/664/base_insns | integer | 45 |
| ./entries/664/target_insns | integer | 45 |
| ./entries/664/export_name_of_target | null |  |
| ./entries/664/note | string |  |
| ./entries/664/origin_version | string | 2.06 |
| ./entries/664/match | string | exact |
| ./entries/664/boundary_source | string | matched instruction window |
| ./entries/665 | object | 17 |
| ./entries/665/name | string | __mkdir |
| ./entries/665/start | integer | 662600 |
| ./entries/665/end | integer | 662748 |
| ./entries/665/kind | string | transferred |
| ./entries/665/source_version | string | 2.07 |
| ./entries/665/method | string | exact |
| ./entries/665/quality | integer | 1 |
| ./entries/665/exact | boolean | true |
| ./entries/665/base_start | integer | 725112 |
| ./entries/665/base_end | integer | 725260 |
| ./entries/665/base_insns | integer | 51 |
| ./entries/665/target_insns | integer | 51 |
| ./entries/665/export_name_of_target | null |  |
| ./entries/665/note | string |  |
| ./entries/665/origin_version | string | 2.06 |
| ./entries/665/match | string | exact |
| ./entries/665/boundary_source | string | matched instruction window |
| ./entries/666 | object | 17 |
| ./entries/666/name | string | _rename |
| ./entries/666/start | integer | 662772 |
| ./entries/666/end | integer | 663464 |
| ./entries/666/kind | string | transferred |
| ./entries/666/source_version | string | 2.07 |
| ./entries/666/method | string | exact |
| ./entries/666/quality | integer | 1 |
| ./entries/666/exact | boolean | true |
| ./entries/666/base_start | integer | 725284 |
| ./entries/666/base_end | integer | 725976 |
| ./entries/666/base_insns | integer | 190 |
| ./entries/666/target_insns | integer | 190 |
| ./entries/666/export_name_of_target | null |  |
| ./entries/666/note | string |  |
| ./entries/666/origin_version | string | 2.06 |
| ./entries/666/match | string | exact |
| ./entries/666/boundary_source | string | matched instruction window |
| ./entries/667 | object | 17 |
| ./entries/667/name | string | __getdisk |
| ./entries/667/start | integer | 663468 |
| ./entries/667/end | integer | 663494 |
| ./entries/667/kind | string | transferred |
| ./entries/667/source_version | string | 2.07 |
| ./entries/667/method | string | exact |
| ./entries/667/quality | integer | 1 |
| ./entries/667/exact | boolean | true |
| ./entries/667/base_start | integer | 725980 |
| ./entries/667/base_end | integer | 726006 |
| ./entries/667/base_insns | integer | 11 |
| ./entries/667/target_insns | integer | 11 |
| ./entries/667/export_name_of_target | null |  |
| ./entries/667/note | string |  |
| ./entries/667/origin_version | string | 2.06 |
| ./entries/667/match | string | exact |
| ./entries/667/boundary_source | string | matched instruction window |
| ./entries/668 | object | 17 |
| ./entries/668/name | string | _truename |
| ./entries/668/start | integer | 663496 |
| ./entries/668/end | integer | 664000 |
| ./entries/668/kind | string | transferred |
| ./entries/668/source_version | string | 2.07 |
| ./entries/668/method | string | exact |
| ./entries/668/quality | integer | 1 |
| ./entries/668/exact | boolean | true |
| ./entries/668/base_start | integer | 726008 |
| ./entries/668/base_end | integer | 726512 |
| ./entries/668/base_insns | integer | 149 |
| ./entries/668/target_insns | integer | 149 |
| ./entries/668/export_name_of_target | null |  |
| ./entries/668/note | string |  |
| ./entries/668/origin_version | string | 2.06 |
| ./entries/668/match | string | exact |
| ./entries/668/boundary_source | string | matched instruction window |
| ./entries/669 | object | 17 |
| ./entries/669/name | string | strrchr |
| ./entries/669/start | integer | 664004 |
| ./entries/669/end | integer | 664041 |
| ./entries/669/kind | string | transferred |
| ./entries/669/source_version | string | 2.07 |
| ./entries/669/method | string | exact |
| ./entries/669/quality | integer | 1 |
| ./entries/669/exact | boolean | true |
| ./entries/669/base_start | integer | 726516 |
| ./entries/669/base_end | integer | 726553 |
| ./entries/669/base_insns | integer | 19 |
| ./entries/669/target_insns | integer | 19 |
| ./entries/669/export_name_of_target | null |  |
| ./entries/669/note | string |  |
| ./entries/669/origin_version | string | 2.06 |
| ./entries/669/match | string | exact |
| ./entries/669/boundary_source | string | matched instruction window |
| ./entries/670 | object | 17 |
| ./entries/670/name | string | __file_tree_walk |
| ./entries/670/start | integer | 664052 |
| ./entries/670/end | integer | 664489 |
| ./entries/670/kind | string | transferred |
| ./entries/670/source_version | string | 2.07 |
| ./entries/670/method | string | exact |
| ./entries/670/quality | integer | 1 |
| ./entries/670/exact | boolean | true |
| ./entries/670/base_start | integer | 726564 |
| ./entries/670/base_end | integer | 727001 |
| ./entries/670/base_insns | integer | 150 |
| ./entries/670/target_insns | integer | 150 |
| ./entries/670/export_name_of_target | null |  |
| ./entries/670/note | string |  |
| ./entries/670/origin_version | string | 2.06 |
| ./entries/670/match | string | exact |
| ./entries/670/boundary_source | string | matched instruction window |
| ./entries/671 | object | 21 |
| ./entries/671/name | string | _dos_setfileattr_body |
| ./entries/671/start | integer | 664492 |
| ./entries/671/end | integer | 664506 |
| ./entries/671/kind | string | hidden-body |
| ./entries/671/source_version | string | 2.20 |
| ./entries/671/method | string | hidden-body audit |
| ./entries/671/quality | integer | 1 |
| ./entries/671/exact | null |  |
| ./entries/671/target_insns | integer | 7 |
| ./entries/671/wrapper | string | _dos_setfileattr |
| ./entries/671/wrapper_names | array | 1 |
| ./entries/671/wrapper_names/0 | string | _dos_setfileattr |
| ./entries/671/wrapper_ranges | array | 1 |
| ./entries/671/wrapper_ranges/0 | string | 632824-632922 |
| ./entries/671/callee_address | integer | 664492 |
| ./entries/671/instruction_count | integer | 7 |
| ./entries/671/instruction_count_norm | integer | 7 |
| ./entries/671/export_name_of_target | null |  |
| ./entries/671/note | string | internal callee body of wrapper _dos_setfileattr (632824-632922); callee address 664492 (0xa23ac); 7 instructions (7 normalised); no COFF export - the wrapper is the export |
| ./entries/671/origin_version | string | 2.20 |
| ./entries/671/match | string | hidden-body |
| ./entries/671/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/671/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/672 | object | 17 |
| ./entries/672/name | string | _put_path2 |
| ./entries/672/start | integer | 664536 |
| ./entries/672/end | integer | 664730 |
| ./entries/672/kind | string | transferred |
| ./entries/672/source_version | string | 2.07 |
| ./entries/672/method | string | exact |
| ./entries/672/quality | integer | 1 |
| ./entries/672/exact | boolean | true |
| ./entries/672/base_start | integer | 727048 |
| ./entries/672/base_end | integer | 727242 |
| ./entries/672/base_insns | integer | 68 |
| ./entries/672/target_insns | integer | 68 |
| ./entries/672/export_name_of_target | null |  |
| ./entries/672/note | string |  |
| ./entries/672/origin_version | string | 2.06 |
| ./entries/672/match | string | exact |
| ./entries/672/boundary_source | string | matched instruction window |
| ./entries/673 | object | 17 |
| ./entries/673/name | string | _open |
| ./entries/673/start | integer | 664732 |
| ./entries/673/end | integer | 664948 |
| ./entries/673/kind | string | transferred |
| ./entries/673/source_version | string | 2.07 |
| ./entries/673/method | string | exact |
| ./entries/673/quality | integer | 1 |
| ./entries/673/exact | boolean | true |
| ./entries/673/base_start | integer | 728832 |
| ./entries/673/base_end | integer | 729048 |
| ./entries/673/base_insns | integer | 65 |
| ./entries/673/target_insns | integer | 65 |
| ./entries/673/export_name_of_target | null |  |
| ./entries/673/note | string |  |
| ./entries/673/origin_version | string | 2.06 |
| ./entries/673/match | string | exact |
| ./entries/673/boundary_source | string | matched instruction window |
| ./entries/674 | object | 17 |
| ./entries/674/name | string | _read |
| ./entries/674/start | integer | 664952 |
| ./entries/674/end | integer | 665173 |
| ./entries/674/kind | string | transferred |
| ./entries/674/source_version | string | 2.07 |
| ./entries/674/method | string | exact |
| ./entries/674/quality | integer | 1 |
| ./entries/674/exact | boolean | true |
| ./entries/674/base_start | integer | 729052 |
| ./entries/674/base_end | integer | 729273 |
| ./entries/674/base_insns | integer | 77 |
| ./entries/674/target_insns | integer | 77 |
| ./entries/674/export_name_of_target | null |  |
| ./entries/674/note | string |  |
| ./entries/674/origin_version | string | 2.06 |
| ./entries/674/match | string | exact |
| ./entries/674/boundary_source | string | matched instruction window |
| ./entries/675 | object | 17 |
| ./entries/675/name | string | _close |
| ./entries/675/start | integer | 665176 |
| ./entries/675/end | integer | 665272 |
| ./entries/675/kind | string | transferred |
| ./entries/675/source_version | string | 2.07 |
| ./entries/675/method | string | exact |
| ./entries/675/quality | integer | 1 |
| ./entries/675/exact | boolean | true |
| ./entries/675/base_start | integer | 729276 |
| ./entries/675/base_end | integer | 729372 |
| ./entries/675/base_insns | integer | 38 |
| ./entries/675/target_insns | integer | 38 |
| ./entries/675/export_name_of_target | null |  |
| ./entries/675/note | string |  |
| ./entries/675/origin_version | string | 2.06 |
| ./entries/675/match | string | exact |
| ./entries/675/boundary_source | string | matched instruction window |
| ./entries/676 | object | 17 |
| ./entries/676/name | string | __crt0_glob_function |
| ./entries/676/start | integer | 665276 |
| ./entries/676/end | integer | 665311 |
| ./entries/676/kind | string | transferred |
| ./entries/676/source_version | string | 2.07 |
| ./entries/676/method | string | exact |
| ./entries/676/quality | integer | 1 |
| ./entries/676/exact | boolean | true |
| ./entries/676/base_start | integer | 729376 |
| ./entries/676/base_end | integer | 729411 |
| ./entries/676/base_insns | integer | 18 |
| ./entries/676/target_insns | integer | 18 |
| ./entries/676/export_name_of_target | null |  |
| ./entries/676/note | string |  |
| ./entries/676/origin_version | string | 2.06 |
| ./entries/676/match | string | exact |
| ./entries/676/boundary_source | string | matched instruction window |
| ./entries/677 | object | 17 |
| ./entries/677/name | string | memchr |
| ./entries/677/start | integer | 665316 |
| ./entries/677/end | integer | 665361 |
| ./entries/677/kind | string | transferred |
| ./entries/677/source_version | string | 2.07 |
| ./entries/677/method | string | exact |
| ./entries/677/quality | integer | 1 |
| ./entries/677/exact | boolean | true |
| ./entries/677/base_start | integer | 728784 |
| ./entries/677/base_end | integer | 728829 |
| ./entries/677/base_insns | integer | 26 |
| ./entries/677/target_insns | integer | 26 |
| ./entries/677/export_name_of_target | null |  |
| ./entries/677/note | string |  |
| ./entries/677/origin_version | string | 2.06 |
| ./entries/677/match | string | exact |
| ./entries/677/boundary_source | string | matched instruction window |
| ./entries/678 | object | 17 |
| ./entries/678/name | string | __modfl |
| ./entries/678/start | integer | 665376 |
| ./entries/678/end | integer | 665419 |
| ./entries/678/kind | string | transferred |
| ./entries/678/source_version | string | 2.07 |
| ./entries/678/method | string | exact |
| ./entries/678/quality | integer | 1 |
| ./entries/678/exact | boolean | true |
| ./entries/678/base_start | integer | 729428 |
| ./entries/678/base_end | integer | 729471 |
| ./entries/678/base_insns | integer | 18 |
| ./entries/678/target_insns | integer | 18 |
| ./entries/678/export_name_of_target | null |  |
| ./entries/678/note | string |  |
| ./entries/678/origin_version | string | 2.06 |
| ./entries/678/match | string | exact |
| ./entries/678/boundary_source | string | matched instruction window |
| ./entries/679 | object | 17 |
| ./entries/679/name | string | __file_exists |
| ./entries/679/start | integer | 665420 |
| ./entries/679/end | integer | 665466 |
| ./entries/679/kind | string | transferred |
| ./entries/679/source_version | string | 2.07 |
| ./entries/679/method | string | exact |
| ./entries/679/quality | integer | 1 |
| ./entries/679/exact | boolean | true |
| ./entries/679/base_start | integer | 729472 |
| ./entries/679/base_end | integer | 729518 |
| ./entries/679/base_insns | integer | 17 |
| ./entries/679/target_insns | integer | 17 |
| ./entries/679/export_name_of_target | null |  |
| ./entries/679/note | string |  |
| ./entries/679/origin_version | string | 2.06 |
| ./entries/679/match | string | exact |
| ./entries/679/boundary_source | string | matched instruction window |
| ./entries/680 | object | 17 |
| ./entries/680/name | string | _creat |
| ./entries/680/start | integer | 665468 |
| ./entries/680/end | integer | 665682 |
| ./entries/680/kind | string | transferred |
| ./entries/680/source_version | string | 2.07 |
| ./entries/680/method | string | exact |
| ./entries/680/quality | integer | 1 |
| ./entries/680/exact | boolean | true |
| ./entries/680/base_start | integer | 729520 |
| ./entries/680/base_end | integer | 729734 |
| ./entries/680/base_insns | integer | 67 |
| ./entries/680/target_insns | integer | 67 |
| ./entries/680/export_name_of_target | null |  |
| ./entries/680/note | string |  |
| ./entries/680/origin_version | string | 2.06 |
| ./entries/680/match | string | exact |
| ./entries/680/boundary_source | string | matched instruction window |
| ./entries/681 | object | 17 |
| ./entries/681/name | string | _fwalk |
| ./entries/681/start | integer | 665684 |
| ./entries/681/end | integer | 665747 |
| ./entries/681/kind | string | transferred |
| ./entries/681/source_version | string | 2.07 |
| ./entries/681/method | string | exact |
| ./entries/681/quality | integer | 1 |
| ./entries/681/exact | boolean | true |
| ./entries/681/base_start | integer | 729736 |
| ./entries/681/base_end | integer | 729799 |
| ./entries/681/base_insns | integer | 32 |
| ./entries/681/target_insns | integer | 32 |
| ./entries/681/export_name_of_target | null |  |
| ./entries/681/note | string |  |
| ./entries/681/origin_version | string | 2.06 |
| ./entries/681/match | string | exact |
| ./entries/681/boundary_source | string | matched instruction window |
| ./entries/682 | object | 17 |
| ./entries/682/name | string | detzcode |
| ./entries/682/start | integer | 665868 |
| ./entries/682/end | integer | 665901 |
| ./entries/682/kind | string | transferred |
| ./entries/682/source_version | string | 2.07 |
| ./entries/682/method | string | fuzzy |
| ./entries/682/quality | number | 0.9714 |
| ./entries/682/exact | boolean | false |
| ./entries/682/base_start | integer | 729920 |
| ./entries/682/base_end | integer | 729953 |
| ./entries/682/base_insns | integer | 17 |
| ./entries/682/target_insns | integer | 18 |
| ./entries/682/export_name_of_target | null |  |
| ./entries/682/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/682/origin_version | string | 2.06 |
| ./entries/682/match | string | fuzzy |
| ./entries/682/boundary_source | string | matched instruction window |
| ./entries/683 | object | 17 |
| ./entries/683/name | string | settzname |
| ./entries/683/start | integer | 665904 |
| ./entries/683/end | integer | 666045 |
| ./entries/683/kind | string | transferred |
| ./entries/683/source_version | string | 2.07 |
| ./entries/683/method | string | exact |
| ./entries/683/quality | integer | 1 |
| ./entries/683/exact | boolean | true |
| ./entries/683/base_start | integer | 729956 |
| ./entries/683/base_end | integer | 730097 |
| ./entries/683/base_insns | integer | 38 |
| ./entries/683/target_insns | integer | 38 |
| ./entries/683/export_name_of_target | null |  |
| ./entries/683/note | string |  |
| ./entries/683/origin_version | string | 2.06 |
| ./entries/683/match | string | exact |
| ./entries/683/boundary_source | string | matched instruction window |
| ./entries/684 | object | 17 |
| ./entries/684/name | string | tzdir |
| ./entries/684/start | integer | 666072 |
| ./entries/684/end | integer | 666202 |
| ./entries/684/kind | string | transferred |
| ./entries/684/source_version | string | 2.07 |
| ./entries/684/method | string | fuzzy |
| ./entries/684/quality | number | 0.973 |
| ./entries/684/exact | boolean | false |
| ./entries/684/base_start | integer | 730124 |
| ./entries/684/base_end | integer | 730254 |
| ./entries/684/base_insns | integer | 36 |
| ./entries/684/target_insns | integer | 38 |
| ./entries/684/export_name_of_target | null |  |
| ./entries/684/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/684/origin_version | string | 2.06 |
| ./entries/684/match | string | fuzzy |
| ./entries/684/boundary_source | string | matched instruction window |
| ./entries/685 | object | 17 |
| ./entries/685/name | string | tzload |
| ./entries/685/start | integer | 666232 |
| ./entries/685/end | integer | 667203 |
| ./entries/685/kind | string | transferred |
| ./entries/685/source_version | string | 2.07 |
| ./entries/685/method | string | exact |
| ./entries/685/quality | integer | 1 |
| ./entries/685/exact | boolean | true |
| ./entries/685/base_start | integer | 730284 |
| ./entries/685/base_end | integer | 731255 |
| ./entries/685/base_insns | integer | 289 |
| ./entries/685/target_insns | integer | 289 |
| ./entries/685/export_name_of_target | null |  |
| ./entries/685/note | string |  |
| ./entries/685/origin_version | string | 2.06 |
| ./entries/685/match | string | exact |
| ./entries/685/boundary_source | string | matched instruction window |
| ./entries/686 | object | 17 |
| ./entries/686/name | string | getzname |
| ./entries/686/start | integer | 667308 |
| ./entries/686/end | integer | 667352 |
| ./entries/686/kind | string | transferred |
| ./entries/686/source_version | string | 2.07 |
| ./entries/686/method | string | fuzzy |
| ./entries/686/quality | number | 0.9091 |
| ./entries/686/exact | boolean | false |
| ./entries/686/base_start | integer | 731360 |
| ./entries/686/base_end | integer | 731404 |
| ./entries/686/base_insns | integer | 20 |
| ./entries/686/target_insns | integer | 24 |
| ./entries/686/export_name_of_target | null |  |
| ./entries/686/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/686/origin_version | string | 2.06 |
| ./entries/686/match | string | fuzzy |
| ./entries/686/boundary_source | string | matched instruction window |
| ./entries/687 | object | 17 |
| ./entries/687/name | string | getnum |
| ./entries/687/start | integer | 667356 |
| ./entries/687/end | integer | 667457 |
| ./entries/687/kind | string | transferred |
| ./entries/687/source_version | string | 2.07 |
| ./entries/687/method | string | exact |
| ./entries/687/quality | integer | 1 |
| ./entries/687/exact | boolean | true |
| ./entries/687/base_start | integer | 731408 |
| ./entries/687/base_end | integer | 731509 |
| ./entries/687/base_insns | integer | 44 |
| ./entries/687/target_insns | integer | 44 |
| ./entries/687/export_name_of_target | null |  |
| ./entries/687/note | string |  |
| ./entries/687/origin_version | string | 2.06 |
| ./entries/687/match | string | exact |
| ./entries/687/boundary_source | string | matched instruction window |
| ./entries/688 | object | 17 |
| ./entries/688/name | string | getsecs |
| ./entries/688/start | integer | 667460 |
| ./entries/688/end | integer | 667598 |
| ./entries/688/kind | string | transferred |
| ./entries/688/source_version | string | 2.07 |
| ./entries/688/method | string | exact |
| ./entries/688/quality | integer | 1 |
| ./entries/688/exact | boolean | true |
| ./entries/688/base_start | integer | 731512 |
| ./entries/688/base_end | integer | 731650 |
| ./entries/688/base_insns | integer | 64 |
| ./entries/688/target_insns | integer | 64 |
| ./entries/688/export_name_of_target | null |  |
| ./entries/688/note | string |  |
| ./entries/688/origin_version | string | 2.06 |
| ./entries/688/match | string | exact |
| ./entries/688/boundary_source | string | matched instruction window |
| ./entries/689 | object | 17 |
| ./entries/689/name | string | getoffset |
| ./entries/689/start | integer | 667600 |
| ./entries/689/end | integer | 667682 |
| ./entries/689/kind | string | transferred |
| ./entries/689/source_version | string | 2.07 |
| ./entries/689/method | string | exact |
| ./entries/689/quality | integer | 1 |
| ./entries/689/exact | boolean | true |
| ./entries/689/base_start | integer | 731652 |
| ./entries/689/base_end | integer | 731734 |
| ./entries/689/base_insns | integer | 38 |
| ./entries/689/target_insns | integer | 38 |
| ./entries/689/export_name_of_target | null |  |
| ./entries/689/note | string |  |
| ./entries/689/origin_version | string | 2.06 |
| ./entries/689/match | string | exact |
| ./entries/689/boundary_source | string | matched instruction window |
| ./entries/690 | object | 17 |
| ./entries/690/name | string | getrule |
| ./entries/690/start | integer | 667684 |
| ./entries/690/end | integer | 667877 |
| ./entries/690/kind | string | transferred |
| ./entries/690/source_version | string | 2.07 |
| ./entries/690/method | string | exact |
| ./entries/690/quality | integer | 1 |
| ./entries/690/exact | boolean | true |
| ./entries/690/base_start | integer | 731736 |
| ./entries/690/base_end | integer | 731929 |
| ./entries/690/base_insns | integer | 79 |
| ./entries/690/target_insns | integer | 79 |
| ./entries/690/export_name_of_target | null |  |
| ./entries/690/note | string |  |
| ./entries/690/origin_version | string | 2.06 |
| ./entries/690/match | string | exact |
| ./entries/690/boundary_source | string | matched instruction window |
| ./entries/691 | object | 17 |
| ./entries/691/name | string | transtime |
| ./entries/691/start | integer | 667880 |
| ./entries/691/end | integer | 668395 |
| ./entries/691/kind | string | transferred |
| ./entries/691/source_version | string | 2.07 |
| ./entries/691/method | string | exact |
| ./entries/691/quality | integer | 1 |
| ./entries/691/exact | boolean | true |
| ./entries/691/base_start | integer | 731932 |
| ./entries/691/base_end | integer | 732447 |
| ./entries/691/base_insns | integer | 188 |
| ./entries/691/target_insns | integer | 188 |
| ./entries/691/export_name_of_target | null |  |
| ./entries/691/note | string |  |
| ./entries/691/origin_version | string | 2.06 |
| ./entries/691/match | string | exact |
| ./entries/691/boundary_source | string | matched instruction window |
| ./entries/692 | object | 17 |
| ./entries/692/name | string | tzparse |
| ./entries/692/start | integer | 668396 |
| ./entries/692/end | integer | 669545 |
| ./entries/692/kind | string | transferred |
| ./entries/692/source_version | string | 2.07 |
| ./entries/692/method | string | exact |
| ./entries/692/quality | integer | 1 |
| ./entries/692/exact | boolean | true |
| ./entries/692/base_start | integer | 732448 |
| ./entries/692/base_end | integer | 733597 |
| ./entries/692/base_insns | integer | 347 |
| ./entries/692/target_insns | integer | 347 |
| ./entries/692/export_name_of_target | null |  |
| ./entries/692/note | string |  |
| ./entries/692/origin_version | string | 2.06 |
| ./entries/692/match | string | exact |
| ./entries/692/boundary_source | string | matched instruction window |
| ./entries/693 | object | 17 |
| ./entries/693/name | string | gmtload |
| ./entries/693/start | integer | 669548 |
| ./entries/693/end | integer | 669590 |
| ./entries/693/kind | string | transferred |
| ./entries/693/source_version | string | 2.07 |
| ./entries/693/method | string | exact |
| ./entries/693/quality | integer | 1 |
| ./entries/693/exact | boolean | true |
| ./entries/693/base_start | integer | 733600 |
| ./entries/693/base_end | integer | 733642 |
| ./entries/693/base_insns | integer | 17 |
| ./entries/693/target_insns | integer | 17 |
| ./entries/693/export_name_of_target | null |  |
| ./entries/693/note | string |  |
| ./entries/693/origin_version | string | 2.06 |
| ./entries/693/match | string | exact |
| ./entries/693/boundary_source | string | matched instruction window |
| ./entries/694 | object | 17 |
| ./entries/694/name | string | __tzset |
| ./entries/694/start | integer | 669596 |
| ./entries/694/end | integer | 669773 |
| ./entries/694/kind | string | transferred |
| ./entries/694/source_version | string | 2.07 |
| ./entries/694/method | string | exact |
| ./entries/694/quality | integer | 1 |
| ./entries/694/exact | boolean | true |
| ./entries/694/base_start | integer | 733648 |
| ./entries/694/base_end | integer | 733825 |
| ./entries/694/base_insns | integer | 47 |
| ./entries/694/target_insns | integer | 47 |
| ./entries/694/export_name_of_target | null |  |
| ./entries/694/note | string |  |
| ./entries/694/origin_version | string | 2.06 |
| ./entries/694/match | string | exact |
| ./entries/694/boundary_source | string | matched instruction window |
| ./entries/695 | object | 17 |
| ./entries/695/name | string | tzsetwall |
| ./entries/695/start | integer | 669776 |
| ./entries/695/end | integer | 669827 |
| ./entries/695/kind | string | transferred |
| ./entries/695/source_version | string | 2.07 |
| ./entries/695/method | string | exact |
| ./entries/695/quality | integer | 1 |
| ./entries/695/exact | boolean | true |
| ./entries/695/base_start | integer | 733828 |
| ./entries/695/base_end | integer | 733879 |
| ./entries/695/base_insns | integer | 15 |
| ./entries/695/target_insns | integer | 15 |
| ./entries/695/export_name_of_target | null |  |
| ./entries/695/note | string |  |
| ./entries/695/origin_version | string | 2.06 |
| ./entries/695/match | string | exact |
| ./entries/695/boundary_source | string | matched instruction window |
| ./entries/696 | object | 17 |
| ./entries/696/name | string | localsub |
| ./entries/696/start | integer | 669828 |
| ./entries/696/end | integer | 670031 |
| ./entries/696/kind | string | transferred |
| ./entries/696/source_version | string | 2.07 |
| ./entries/696/method | string | exact |
| ./entries/696/quality | integer | 1 |
| ./entries/696/exact | boolean | true |
| ./entries/696/base_start | integer | 733880 |
| ./entries/696/base_end | integer | 734083 |
| ./entries/696/base_insns | integer | 70 |
| ./entries/696/target_insns | integer | 70 |
| ./entries/696/export_name_of_target | null |  |
| ./entries/696/note | string |  |
| ./entries/696/origin_version | string | 2.06 |
| ./entries/696/match | string | exact |
| ./entries/696/boundary_source | string | matched instruction window |
| ./entries/697 | object | 17 |
| ./entries/697/name | string | gmtsub |
| ./entries/697/start | integer | 670060 |
| ./entries/697/end | integer | 670145 |
| ./entries/697/kind | string | transferred |
| ./entries/697/source_version | string | 2.07 |
| ./entries/697/method | string | exact |
| ./entries/697/quality | integer | 1 |
| ./entries/697/exact | boolean | true |
| ./entries/697/base_start | integer | 734112 |
| ./entries/697/base_end | integer | 734197 |
| ./entries/697/base_insns | integer | 28 |
| ./entries/697/target_insns | integer | 28 |
| ./entries/697/export_name_of_target | null |  |
| ./entries/697/note | string |  |
| ./entries/697/origin_version | string | 2.06 |
| ./entries/697/match | string | exact |
| ./entries/697/boundary_source | string | matched instruction window |
| ./entries/698 | object | 17 |
| ./entries/698/name | string | timesub |
| ./entries/698/start | integer | 670176 |
| ./entries/698/end | integer | 670672 |
| ./entries/698/kind | string | transferred |
| ./entries/698/source_version | string | 2.07 |
| ./entries/698/method | string | exact |
| ./entries/698/quality | integer | 1 |
| ./entries/698/exact | boolean | true |
| ./entries/698/base_start | integer | 734228 |
| ./entries/698/base_end | integer | 734724 |
| ./entries/698/base_insns | integer | 170 |
| ./entries/698/target_insns | integer | 170 |
| ./entries/698/export_name_of_target | null |  |
| ./entries/698/note | string |  |
| ./entries/698/origin_version | string | 2.06 |
| ./entries/698/match | string | exact |
| ./entries/698/boundary_source | string | matched instruction window |
| ./entries/699 | object | 17 |
| ./entries/699/name | string | asctime |
| ./entries/699/start | integer | 670764 |
| ./entries/699/end | integer | 670833 |
| ./entries/699/kind | string | transferred |
| ./entries/699/source_version | string | 2.07 |
| ./entries/699/method | string | exact |
| ./entries/699/quality | integer | 1 |
| ./entries/699/exact | boolean | true |
| ./entries/699/base_start | integer | 734816 |
| ./entries/699/base_end | integer | 734885 |
| ./entries/699/base_insns | integer | 22 |
| ./entries/699/target_insns | integer | 22 |
| ./entries/699/export_name_of_target | null |  |
| ./entries/699/note | string |  |
| ./entries/699/origin_version | string | 2.06 |
| ./entries/699/match | string | exact |
| ./entries/699/boundary_source | string | matched instruction window |
| ./entries/700 | object | 17 |
| ./entries/700/name | string | normalize |
| ./entries/700/start | integer | 670856 |
| ./entries/700/end | integer | 670952 |
| ./entries/700/kind | string | transferred |
| ./entries/700/source_version | string | 2.07 |
| ./entries/700/method | string | exact |
| ./entries/700/quality | integer | 1 |
| ./entries/700/exact | boolean | true |
| ./entries/700/base_start | integer | 734908 |
| ./entries/700/base_end | integer | 735004 |
| ./entries/700/base_insns | integer | 52 |
| ./entries/700/target_insns | integer | 52 |
| ./entries/700/export_name_of_target | null |  |
| ./entries/700/note | string |  |
| ./entries/700/origin_version | string | 2.06 |
| ./entries/700/match | string | exact |
| ./entries/700/boundary_source | string | matched instruction window |
| ./entries/701 | object | 17 |
| ./entries/701/name | string | tmcomp |
| ./entries/701/start | integer | 670956 |
| ./entries/701/end | integer | 671010 |
| ./entries/701/kind | string | transferred |
| ./entries/701/source_version | string | 2.07 |
| ./entries/701/method | string | exact |
| ./entries/701/quality | integer | 1 |
| ./entries/701/exact | boolean | true |
| ./entries/701/base_start | integer | 735008 |
| ./entries/701/base_end | integer | 735062 |
| ./entries/701/base_insns | integer | 23 |
| ./entries/701/target_insns | integer | 23 |
| ./entries/701/export_name_of_target | null |  |
| ./entries/701/note | string |  |
| ./entries/701/origin_version | string | 2.06 |
| ./entries/701/match | string | exact |
| ./entries/701/boundary_source | string | matched instruction window |
| ./entries/702 | object | 17 |
| ./entries/702/name | string | time2 |
| ./entries/702/start | integer | 671012 |
| ./entries/702/end | integer | 671723 |
| ./entries/702/kind | string | transferred |
| ./entries/702/source_version | string | 2.07 |
| ./entries/702/method | string | exact |
| ./entries/702/quality | integer | 1 |
| ./entries/702/exact | boolean | true |
| ./entries/702/base_start | integer | 735064 |
| ./entries/702/base_end | integer | 735775 |
| ./entries/702/base_insns | integer | 245 |
| ./entries/702/target_insns | integer | 245 |
| ./entries/702/export_name_of_target | null |  |
| ./entries/702/note | string |  |
| ./entries/702/origin_version | string | 2.06 |
| ./entries/702/match | string | exact |
| ./entries/702/boundary_source | string | matched instruction window |
| ./entries/703 | object | 17 |
| ./entries/703/name | string | time1 |
| ./entries/703/start | integer | 671724 |
| ./entries/703/end | integer | 672022 |
| ./entries/703/kind | string | transferred |
| ./entries/703/source_version | string | 2.07 |
| ./entries/703/method | string | exact |
| ./entries/703/quality | integer | 1 |
| ./entries/703/exact | boolean | true |
| ./entries/703/base_start | integer | 735776 |
| ./entries/703/base_end | integer | 736074 |
| ./entries/703/base_insns | integer | 87 |
| ./entries/703/target_insns | integer | 87 |
| ./entries/703/export_name_of_target | null |  |
| ./entries/703/note | string |  |
| ./entries/703/origin_version | string | 2.06 |
| ./entries/703/match | string | exact |
| ./entries/703/boundary_source | string | matched instruction window |
| ./entries/704 | object | 17 |
| ./entries/704/name | string | mktime |
| ./entries/704/start | integer | 672024 |
| ./entries/704/end | integer | 672043 |
| ./entries/704/kind | string | transferred |
| ./entries/704/source_version | string | 2.07 |
| ./entries/704/method | string | exact |
| ./entries/704/quality | integer | 1 |
| ./entries/704/exact | boolean | true |
| ./entries/704/base_start | integer | 736076 |
| ./entries/704/base_end | integer | 736095 |
| ./entries/704/base_insns | integer | 8 |
| ./entries/704/target_insns | integer | 8 |
| ./entries/704/export_name_of_target | null |  |
| ./entries/704/note | string |  |
| ./entries/704/origin_version | string | 2.06 |
| ./entries/704/match | string | exact |
| ./entries/704/boundary_source | string | matched instruction window |
| ./entries/705 | object | 17 |
| ./entries/705/name | string | _get_magic |
| ./entries/705/start | integer | 672044 |
| ./entries/705/end | integer | 672500 |
| ./entries/705/kind | string | transferred |
| ./entries/705/source_version | string | 2.07 |
| ./entries/705/method | string | exact |
| ./entries/705/quality | integer | 1 |
| ./entries/705/exact | boolean | true |
| ./entries/705/base_start | integer | 728012 |
| ./entries/705/base_end | integer | 728468 |
| ./entries/705/base_insns | integer | 138 |
| ./entries/705/target_insns | integer | 138 |
| ./entries/705/export_name_of_target | null |  |
| ./entries/705/note | string |  |
| ./entries/705/origin_version | string | 2.06 |
| ./entries/705/match | string | exact |
| ./entries/705/boundary_source | string | matched instruction window |
| ./entries/706 | object | 17 |
| ./entries/706/name | string | _is_executable |
| ./entries/706/start | integer | 672504 |
| ./entries/706/end | integer | 672813 |
| ./entries/706/kind | string | transferred |
| ./entries/706/source_version | string | 2.07 |
| ./entries/706/method | string | exact |
| ./entries/706/quality | integer | 1 |
| ./entries/706/exact | boolean | true |
| ./entries/706/base_start | integer | 728472 |
| ./entries/706/base_end | integer | 728781 |
| ./entries/706/base_insns | integer | 117 |
| ./entries/706/target_insns | integer | 117 |
| ./entries/706/export_name_of_target | null |  |
| ./entries/706/note | string |  |
| ./entries/706/origin_version | string | 2.06 |
| ./entries/706/match | string | exact |
| ./entries/706/boundary_source | string | matched instruction window |
| ./entries/707 | object | 17 |
| ./entries/707/name | string | __crlf2nl |
| ./entries/707/start | integer | 672816 |
| ./entries/707/end | integer | 672862 |
| ./entries/707/kind | string | transferred |
| ./entries/707/source_version | string | 2.07 |
| ./entries/707/method | string | exact |
| ./entries/707/quality | integer | 1 |
| ./entries/707/exact | boolean | true |
| ./entries/707/base_start | integer | 736096 |
| ./entries/707/base_end | integer | 736142 |
| ./entries/707/base_insns | integer | 27 |
| ./entries/707/target_insns | integer | 27 |
| ./entries/707/export_name_of_target | null |  |
| ./entries/707/note | string |  |
| ./entries/707/origin_version | string | 2.06 |
| ./entries/707/match | string | exact |
| ./entries/707/boundary_source | string | matched instruction window |
| ./entries/708 | object | 17 |
| ./entries/708/name | string | __sync |
| ./entries/708/start | integer | 672864 |
| ./entries/708/end | integer | 672896 |
| ./entries/708/kind | string | transferred |
| ./entries/708/source_version | string | 2.07 |
| ./entries/708/method | string | exact |
| ./entries/708/quality | integer | 1 |
| ./entries/708/exact | boolean | true |
| ./entries/708/base_start | integer | 736144 |
| ./entries/708/base_end | integer | 736176 |
| ./entries/708/base_insns | integer | 15 |
| ./entries/708/target_insns | integer | 15 |
| ./entries/708/export_name_of_target | null |  |
| ./entries/708/note | string |  |
| ./entries/708/origin_version | string | 2.06 |
| ./entries/708/match | string | exact |
| ./entries/708/boundary_source | string | matched instruction window |
| ./entries/709 | object | 17 |
| ./entries/709/name | string | __FSEXT_call_open_handlers |
| ./entries/709/start | integer | 673032 |
| ./entries/709/end | integer | 673095 |
| ./entries/709/kind | string | transferred |
| ./entries/709/source_version | string | 2.07 |
| ./entries/709/method | string | exact |
| ./entries/709/quality | integer | 1 |
| ./entries/709/exact | boolean | true |
| ./entries/709/base_start | integer | 736312 |
| ./entries/709/base_end | integer | 736375 |
| ./entries/709/base_insns | integer | 31 |
| ./entries/709/target_insns | integer | 31 |
| ./entries/709/export_name_of_target | null |  |
| ./entries/709/note | string |  |
| ./entries/709/origin_version | string | 2.06 |
| ./entries/709/match | string | exact |
| ./entries/709/boundary_source | string | matched instruction window |
| ./entries/710 | object | 17 |
| ./entries/710/name | string | msdos_tolower_fname |
| ./entries/710/start | integer | 673096 |
| ./entries/710/end | integer | 673116 |
| ./entries/710/kind | string | transferred |
| ./entries/710/source_version | string | 2.07 |
| ./entries/710/method | string | exact |
| ./entries/710/quality | integer | 1 |
| ./entries/710/exact | boolean | true |
| ./entries/710/base_start | integer | 736376 |
| ./entries/710/base_end | integer | 736396 |
| ./entries/710/base_insns | integer | 10 |
| ./entries/710/target_insns | integer | 10 |
| ./entries/710/export_name_of_target | null |  |
| ./entries/710/note | string |  |
| ./entries/710/origin_version | string | 2.06 |
| ./entries/710/match | string | exact |
| ./entries/710/boundary_source | string | matched instruction window |
| ./entries/711 | object | 17 |
| ./entries/711/name | string | add |
| ./entries/711/start | integer | 673120 |
| ./entries/711/end | integer | 673258 |
| ./entries/711/kind | string | transferred |
| ./entries/711/source_version | string | 2.07 |
| ./entries/711/method | string | exact |
| ./entries/711/quality | integer | 1 |
| ./entries/711/exact | boolean | true |
| ./entries/711/base_start | integer | 736400 |
| ./entries/711/base_end | integer | 736538 |
| ./entries/711/base_insns | integer | 56 |
| ./entries/711/target_insns | integer | 56 |
| ./entries/711/export_name_of_target | null |  |
| ./entries/711/note | string |  |
| ./entries/711/origin_version | string | 2.06 |
| ./entries/711/match | string | exact |
| ./entries/711/boundary_source | string | matched instruction window |
| ./entries/712 | object | 17 |
| ./entries/712/name | string | glob_dirs |
| ./entries/712/start | integer | 673264 |
| ./entries/712/end | integer | 673769 |
| ./entries/712/kind | string | transferred |
| ./entries/712/source_version | string | 2.07 |
| ./entries/712/method | string | exact |
| ./entries/712/quality | integer | 1 |
| ./entries/712/exact | boolean | true |
| ./entries/712/base_start | integer | 736544 |
| ./entries/712/base_end | integer | 737049 |
| ./entries/712/base_insns | integer | 148 |
| ./entries/712/target_insns | integer | 148 |
| ./entries/712/export_name_of_target | null |  |
| ./entries/712/note | string |  |
| ./entries/712/origin_version | string | 2.06 |
| ./entries/712/match | string | exact |
| ./entries/712/boundary_source | string | matched instruction window |
| ./entries/713 | object | 17 |
| ./entries/713/name | string | glob2 |
| ./entries/713/start | integer | 673776 |
| ./entries/713/end | integer | 675271 |
| ./entries/713/kind | string | transferred |
| ./entries/713/source_version | string | 2.07 |
| ./entries/713/method | string | exact |
| ./entries/713/quality | integer | 1 |
| ./entries/713/exact | boolean | true |
| ./entries/713/base_start | integer | 737056 |
| ./entries/713/base_end | integer | 738551 |
| ./entries/713/base_insns | integer | 422 |
| ./entries/713/target_insns | integer | 422 |
| ./entries/713/export_name_of_target | null |  |
| ./entries/713/note | string |  |
| ./entries/713/origin_version | string | 2.06 |
| ./entries/713/match | string | exact |
| ./entries/713/boundary_source | string | matched instruction window |
| ./entries/714 | object | 17 |
| ./entries/714/name | string | __glob |
| ./entries/714/start | integer | 675292 |
| ./entries/714/end | integer | 675739 |
| ./entries/714/kind | string | transferred |
| ./entries/714/source_version | string | 2.07 |
| ./entries/714/method | string | exact |
| ./entries/714/quality | integer | 1 |
| ./entries/714/exact | boolean | true |
| ./entries/714/base_start | integer | 738572 |
| ./entries/714/base_end | integer | 739019 |
| ./entries/714/base_insns | integer | 128 |
| ./entries/714/target_insns | integer | 128 |
| ./entries/714/export_name_of_target | null |  |
| ./entries/714/note | string |  |
| ./entries/714/origin_version | string | 2.06 |
| ./entries/714/match | string | exact |
| ./entries/714/boundary_source | string | matched instruction window |
| ./entries/715 | object | 17 |
| ./entries/715/name | string | _strtold |
| ./entries/715/start | integer | 675772 |
| ./entries/715/end | integer | 676179 |
| ./entries/715/kind | string | transferred |
| ./entries/715/source_version | string | 2.07 |
| ./entries/715/method | string | exact |
| ./entries/715/quality | integer | 1 |
| ./entries/715/exact | boolean | true |
| ./entries/715/base_start | integer | 739052 |
| ./entries/715/base_end | integer | 739459 |
| ./entries/715/base_insns | integer | 162 |
| ./entries/715/target_insns | integer | 162 |
| ./entries/715/export_name_of_target | null |  |
| ./entries/715/note | string |  |
| ./entries/715/origin_version | string | 2.06 |
| ./entries/715/match | string | exact |
| ./entries/715/boundary_source | string | matched instruction window |
| ./entries/716 | object | 17 |
| ./entries/716/name | string | _file_time_stamp |
| ./entries/716/start | integer | 676180 |
| ./entries/716/end | integer | 676287 |
| ./entries/716/kind | string | transferred |
| ./entries/716/source_version | string | 2.07 |
| ./entries/716/method | string | exact |
| ./entries/716/quality | integer | 1 |
| ./entries/716/exact | boolean | true |
| ./entries/716/base_start | integer | 727244 |
| ./entries/716/base_end | integer | 727351 |
| ./entries/716/base_insns | integer | 43 |
| ./entries/716/target_insns | integer | 43 |
| ./entries/716/export_name_of_target | null |  |
| ./entries/716/note | string |  |
| ./entries/716/origin_version | string | 2.06 |
| ./entries/716/match | string | exact |
| ./entries/716/boundary_source | string | matched instruction window |
| ./entries/717 | object | 17 |
| ./entries/717/name | string | _invent_inode |
| ./entries/717/start | integer | 676380 |
| ./entries/717/end | integer | 676768 |
| ./entries/717/kind | string | transferred |
| ./entries/717/source_version | string | 2.07 |
| ./entries/717/method | string | exact |
| ./entries/717/quality | integer | 1 |
| ./entries/717/exact | boolean | true |
| ./entries/717/base_start | integer | 727444 |
| ./entries/717/base_end | integer | 727832 |
| ./entries/717/base_insns | integer | 128 |
| ./entries/717/target_insns | integer | 128 |
| ./entries/717/export_name_of_target | null |  |
| ./entries/717/note | string |  |
| ./entries/717/origin_version | string | 2.06 |
| ./entries/717/match | string | exact |
| ./entries/717/boundary_source | string | matched instruction window |
| ./entries/718 | object | 17 |
| ./entries/718/name | string | find_slash |
| ./entries/718/start | integer | 676772 |
| ./entries/718/end | integer | 676809 |
| ./entries/718/kind | string | transferred |
| ./entries/718/source_version | string | 2.07 |
| ./entries/718/method | string | exact |
| ./entries/718/quality | integer | 1 |
| ./entries/718/exact | boolean | true |
| ./entries/718/base_start | integer | 739460 |
| ./entries/718/base_end | integer | 739497 |
| ./entries/718/base_insns | integer | 20 |
| ./entries/718/target_insns | integer | 20 |
| ./entries/718/export_name_of_target | null |  |
| ./entries/718/note | string |  |
| ./entries/718/origin_version | string | 2.06 |
| ./entries/718/match | string | exact |
| ./entries/718/boundary_source | string | matched instruction window |
| ./entries/719 | object | 17 |
| ./entries/719/name | string | rangematch |
| ./entries/719/start | integer | 676812 |
| ./entries/719/end | integer | 677024 |
| ./entries/719/kind | string | transferred |
| ./entries/719/source_version | string | 2.07 |
| ./entries/719/method | string | exact |
| ./entries/719/quality | integer | 1 |
| ./entries/719/exact | boolean | true |
| ./entries/719/base_start | integer | 739500 |
| ./entries/719/base_end | integer | 739712 |
| ./entries/719/base_insns | integer | 77 |
| ./entries/719/target_insns | integer | 77 |
| ./entries/719/export_name_of_target | null |  |
| ./entries/719/note | string |  |
| ./entries/719/origin_version | string | 2.06 |
| ./entries/719/match | string | exact |
| ./entries/719/boundary_source | string | matched instruction window |
| ./entries/720 | object | 17 |
| ./entries/720/name | string | __fnmatch |
| ./entries/720/start | integer | 677032 |
| ./entries/720/end | integer | 677521 |
| ./entries/720/kind | string | transferred |
| ./entries/720/source_version | string | 2.07 |
| ./entries/720/method | string | exact |
| ./entries/720/quality | integer | 1 |
| ./entries/720/exact | boolean | true |
| ./entries/720/base_start | integer | 739720 |
| ./entries/720/base_end | integer | 740209 |
| ./entries/720/base_insns | integer | 179 |
| ./entries/720/target_insns | integer | 179 |
| ./entries/720/export_name_of_target | null |  |
| ./entries/720/note | string |  |
| ./entries/720/origin_version | string | 2.06 |
| ./entries/720/match | string | exact |
| ./entries/720/boundary_source | string | matched instruction window |
| ./entries/721 | object | 17 |
| ./entries/721/name | string | qst |
| ./entries/721/start | integer | 677524 |
| ./entries/721/end | integer | 677958 |
| ./entries/721/kind | string | transferred |
| ./entries/721/source_version | string | 2.07 |
| ./entries/721/method | string | exact |
| ./entries/721/quality | integer | 1 |
| ./entries/721/exact | boolean | true |
| ./entries/721/base_start | integer | 740212 |
| ./entries/721/base_end | integer | 740646 |
| ./entries/721/base_insns | integer | 163 |
| ./entries/721/target_insns | integer | 163 |
| ./entries/721/export_name_of_target | null |  |
| ./entries/721/note | string |  |
| ./entries/721/origin_version | string | 2.06 |
| ./entries/721/match | string | exact |
| ./entries/721/boundary_source | string | matched instruction window |
| ./entries/722 | object | 17 |
| ./entries/722/name | string | qsort |
| ./entries/722/start | integer | 677960 |
| ./entries/722/end | integer | 678251 |
| ./entries/722/kind | string | transferred |
| ./entries/722/source_version | string | 2.07 |
| ./entries/722/method | string | exact |
| ./entries/722/quality | integer | 1 |
| ./entries/722/exact | boolean | true |
| ./entries/722/base_start | integer | 740648 |
| ./entries/722/base_end | integer | 740939 |
| ./entries/722/base_insns | integer | 110 |
| ./entries/722/target_insns | integer | 110 |
| ./entries/722/export_name_of_target | null |  |
| ./entries/722/note | string |  |
| ./entries/722/origin_version | string | 2.06 |
| ./entries/722/match | string | exact |
| ./entries/722/boundary_source | string | matched instruction window |
| ./hidden_bodies_audit | object | 6 |
| ./hidden_bodies_audit/source | string | research/hidden_bodies.md (TRAPS 45) |
| ./hidden_bodies_audit/method | string | hidden-body audit |
| ./hidden_bodies_audit/added | integer | 64 |
| ./hidden_bodies_audit/wrappers_releasing_the_plain_name | array | 1 |
| ./hidden_bodies_audit/wrappers_releasing_the_plain_name/0 | string | DisplaySpeech 77040-77096 -> wrapper entry kept as __sc_displayspeech only, body takes DisplaySpeech |
| ./hidden_bodies_audit/naming | string | DisplaySpeech body takes the plain engine name (2.07 precedent); every other body is <wrapper>_body, disambiguated with _<hexstart> when one wrapper has several uncovered callees or shares the first-wrapper name |
| ./hidden_bodies_audit/note | string | the DisplaySpeech export address keeps its __sc_displayspeech wrapper entry; its plain name now labels the body (see validation.export_addresses_without_their_export_name) |
