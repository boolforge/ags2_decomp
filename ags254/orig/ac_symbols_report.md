# AGS symbol transfer report — 2.54

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 18 |
| ./version | string | 2.54 |
| ./image | string | unpacked/ags-254/acdos.coff |
| ./image_md5 | string | f2351f507085c0411206c0f2ce4da6ce |
| ./symbols_file | string | ags2_decomp/ags254/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.50 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags250/orig/ac_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_new/stream_254.json |
| ./provenance/method | string | anchored transfer from the nearest anchored neighbour (2.50): export anchors measured from the registration cluster in research/export_chain.json (extended for this version); exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 0 |
| ./counts | object | 19 |
| ./counts/before | object | 6 |
| ./counts/before/entries | integer | 0 |
| ./counts/before/distinct_starts | integer | 0 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 0 |
| ./counts/before/export_functions_total | integer | 277 |
| ./counts/before/note | string | no previous table for this version |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 779 |
| ./counts/after/distinct_starts | integer | 760 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 277 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 277 |
| ./counts/after/export_functions_total | integer | 277 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 564 |
| ./counts/entries_by_match/fuzzy | integer | 181 |
| ./counts/entries_by_match/export | integer | 34 |
| ./counts/entries_by_quality_class | object | 3 |
| ./counts/entries_by_quality_class/exact | integer | 564 |
| ./counts/entries_by_quality_class/fuzzy | integer | 181 |
| ./counts/entries_by_quality_class/boundary-only | integer | 34 |
| ./counts/entries_by_kind | object | 3 |
| ./counts/entries_by_kind/transferred | integer | 744 |
| ./counts/entries_by_kind/export-boundary | integer | 34 |
| ./counts/entries_by_kind/export-alias | integer | 1 |
| ./counts/entries_by_method | object | 8 |
| ./counts/entries_by_method/exact | integer | 415 |
| ./counts/entries_by_method/exact-monotonic | integer | 17 |
| ./counts/entries_by_method/exact-order | integer | 4 |
| ./counts/entries_by_method/fuzzy | integer | 47 |
| ./counts/entries_by_method/export-boundary | integer | 34 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 133 |
| ./counts/entries_by_method/export-anchor-exact | integer | 128 |
| ./counts/entries_by_method/export-alias | integer | 1 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.50 | integer | 744 |
| ./counts/entries_by_source_version/2.54 | integer | 35 |
| ./counts/transferred_exact | integer | 564 |
| ./counts/transferred_fuzzy | integer | 180 |
| ./counts/export_aliases | integer | 1 |
| ./counts/export_boundary_only | integer | 34 |
| ./counts/boundary_corrections | integer | 0 |
| ./counts/unresolved_base_groups | integer | 29 |
| ./counts/unresolved_base_entries | integer | 29 |
| ./counts/not_reestablished_base_entries | integer | 29 |
| ./counts/not_reestablished_names | array | 29 |
| ./counts/not_reestablished_names/0 | string | AnimateCharacter_body |
| ./counts/not_reestablished_names/1 | string | DisplaySpeech |
| ./counts/not_reestablished_names/2 | string | FadeIn_body |
| ./counts/not_reestablished_names/3 | string | GameSetup |
| ./counts/not_reestablished_names/4 | string | GetCharacterAt_body |
| ./counts/not_reestablished_names/5 | string | INIeof |
| ./counts/not_reestablished_names/6 | string | INIgetdirec |
| ./counts/not_reestablished_names/7 | string | INIreadchar |
| ./counts/not_reestablished_names/8 | string | INIreadint |
| ./counts/not_reestablished_names/9 | string | INIreaditem |
| ./counts/not_reestablished_names/10 | string | MoveCharacter_body |
| ./counts/not_reestablished_names/11 | string | MoveObject_body |
| ./counts/not_reestablished_names/12 | string | RestartGame_body |
| ./counts/not_reestablished_names/13 | string | RunDialog_body |
| ./counts/not_reestablished_names/14 | string | SetMusicVolume_body |
| ./counts/not_reestablished_names/15 | string | SetSoundVolume_body |
| ./counts/not_reestablished_names/16 | string | StopAmbientSound_body |
| ./counts/not_reestablished_names/17 | string | StrToUpperCase_body |
| ./counts/not_reestablished_names/18 | string | _doscan_body |
| ./counts/not_reestablished_names/19 | string | gppconio_init_body |
| ./counts/not_reestablished_names/20 | string | is_valid_character |
| ./counts/not_reestablished_names/21 | string | my_fade_out_body_e7d8 |
| ./counts/not_reestablished_names/22 | string | new_room_body_f4fc |
| ./counts/not_reestablished_names/23 | string | new_room_body_fec0 |
| ./counts/not_reestablished_names/24 | string | processallevents_body |
| ./counts/not_reestablished_names/25 | string | run_event_block_inv_body |
| ./counts/not_reestablished_names/26 | string | vsprintf_body |
| ./counts/not_reestablished_names/27 | string | wgtprintf_body |
| ./counts/not_reestablished_names/28 | string | wsetmode_body |
| ./counts/mislabels_dropped | integer | 0 |
| ./counts/homonym_names | integer | 1 |
| ./counts/duplicate_names | integer | 2 |
| ./validation | object | 8 |
| ./validation/format_ok | boolean | true |
| ./validation/sorted_by_start | boolean | true |
| ./validation/duplicate_name_start | integer | 0 |
| ./validation/range_valid | boolean | true |
| ./validation/overlapping_starts | integer | 0 |
| ./validation/overlaps | array | 0 |
| ./validation/all_export_function_addresses_have_their_export_name | boolean | true |
| ./validation/end_boundary_bad | integer | 0 |
| ./exports | array | 277 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x2ed84 |
| ./exports/0/symbol_start | string | 0x2ed84 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateCharacter |
| ./exports/1/address | string | 0x2be28 |
| ./exports/1/symbol_start | string | 0x2be28 |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AnimateCharacterEx |
| ./exports/2/address | string | 0x2be70 |
| ./exports/2/symbol_start | string | 0x2be70 |
| ./exports/2/status | string | export-boundary |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AnimateObject |
| ./exports/3/address | string | 0x2ca1c |
| ./exports/3/symbol_start | string | 0x2ca1c |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AnimateObjectEx |
| ./exports/4/address | string | 0x2c444 |
| ./exports/4/symbol_start | string | 0x2c444 |
| ./exports/4/status | string | export-boundary |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | AreCharactersColliding |
| ./exports/5/address | string | 0x2d9c8 |
| ./exports/5/symbol_start | string | 0x2d9c8 |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | AreCharObjColliding |
| ./exports/6/address | string | 0x2d2e4 |
| ./exports/6/symbol_start | string | 0x2d2e4 |
| ./exports/6/status | string | transferred |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | AreObjectsColliding |
| ./exports/7/address | string | 0x2cf38 |
| ./exports/7/symbol_start | string | 0x2cf38 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | CallRoomScript |
| ./exports/8/address | string | 0x35c24 |
| ./exports/8/symbol_start | string | 0x35c24 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | CDAudio |
| ./exports/9/address | string | 0x39304 |
| ./exports/9/symbol_start | string | 0x39304 |
| ./exports/9/status | string | transferred |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | CentreGUI |
| ./exports/10/address | string | 0x33e18 |
| ./exports/10/symbol_start | string | 0x33e18 |
| ./exports/10/status | string | export-boundary |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | ChangeCharacterView |
| ./exports/11/address | string | 0x37a88 |
| ./exports/11/symbol_start | string | 0x37a88 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | ChangeCursorGraphic |
| ./exports/12/address | string | 0x18658 |
| ./exports/12/symbol_start | string | 0x18658 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | ChangeCursorHotspot |
| ./exports/13/address | string | 0x186f0 |
| ./exports/13/symbol_start | string | 0x186f0 |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | CreateGraphicOverlay |
| ./exports/14/address | string | 0x28010 |
| ./exports/14/symbol_start | string | 0x28010 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | CreateTextOverlay |
| ./exports/15/address | string | 0x28104 |
| ./exports/15/symbol_start | string | 0x28104 |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | CyclePalette |
| ./exports/16/address | string | 0x362f8 |
| ./exports/16/symbol_start | string | 0x362f8 |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | Debug |
| ./exports/17/address | string | 0x389d4 |
| ./exports/17/symbol_start | string | 0x389d4 |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | DeleteSaveSlot |
| ./exports/18/address | string | 0x11d74 |
| ./exports/18/symbol_start | string | 0x11d74 |
| ./exports/18/status | string | export-boundary |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisableCursorMode |
| ./exports/19/address | string | 0x18ae8 |
| ./exports/19/symbol_start | string | 0x18ae8 |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | DisableHotspot |
| ./exports/20/address | string | 0x31480 |
| ./exports/20/symbol_start | string | 0x31480 |
| ./exports/20/status | string | transferred |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | DisableInterface |
| ./exports/21/address | string | 0x357fc |
| ./exports/21/symbol_start | string | 0x357fc |
| ./exports/21/status | string | transferred |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | Display |
| ./exports/22/address | string | 0x2a584 |
| ./exports/22/symbol_start | string | 0x2a584 |
| ./exports/22/status | string | transferred |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | DisplayAt |
| ./exports/23/address | string | 0x28464 |
| ./exports/23/symbol_start | string | 0x28464 |
| ./exports/23/status | string | transferred |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | DisplayAtY |
| ./exports/24/address | string | 0x2a460 |
| ./exports/24/symbol_start | string | 0x2a460 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | DisplayMessage |
| ./exports/25/address | string | 0x2ad60 |
| ./exports/25/symbol_start | string | 0x2ad60 |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | DisplayMessageAtY |
| ./exports/26/address | string | 0x2abb8 |
| ./exports/26/symbol_start | string | 0x2abb8 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | DisplaySpeech |
| ./exports/27/address | string | 0x2a5fc |
| ./exports/27/symbol_start | string | 0x2a5fc |
| ./exports/27/status | string | export-alias |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | DisplaySpeechAt |
| ./exports/28/address | string | 0x2a0d8 |
| ./exports/28/symbol_start | string | 0x2a0d8 |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | DisplaySpeechBackground |
| ./exports/29/address | string | 0x283b0 |
| ./exports/29/symbol_start | string | 0x283b0 |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | EnableCursorMode |
| ./exports/30/address | string | 0x18984 |
| ./exports/30/symbol_start | string | 0x18984 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | EnableHotspot |
| ./exports/31/address | string | 0x31518 |
| ./exports/31/symbol_start | string | 0x31518 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | EnableInterface |
| ./exports/32/address | string | 0x3581c |
| ./exports/32/symbol_start | string | 0x3581c |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | EndCutscene |
| ./exports/33/address | string | 0x40b68 |
| ./exports/33/symbol_start | string | 0x40b68 |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FaceCharacter |
| ./exports/34/address | string | 0x382ac |
| ./exports/34/symbol_start | string | 0x382ac |
| ./exports/34/status | string | transferred |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | FaceLocation |
| ./exports/35/address | string | 0x37f90 |
| ./exports/35/symbol_start | string | 0x37f90 |
| ./exports/35/status | string | transferred |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | FadeIn |
| ./exports/36/address | string | 0x3636c |
| ./exports/36/symbol_start | string | 0x3636c |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | FadeOut |
| ./exports/37/address | string | 0x1333c |
| ./exports/37/symbol_start | string | 0x1333c |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | FileClose |
| ./exports/38/address | string | 0x33340 |
| ./exports/38/symbol_start | string | 0x33340 |
| ./exports/38/status | string | transferred |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | FileIsEOF |
| ./exports/39/address | string | 0x33528 |
| ./exports/39/symbol_start | string | 0x33528 |
| ./exports/39/status | string | transferred |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | FileOpen |
| ./exports/40/address | string | 0x331ec |
| ./exports/40/symbol_start | string | 0x331ec |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | FileRead |
| ./exports/41/address | string | 0x33480 |
| ./exports/41/symbol_start | string | 0x33480 |
| ./exports/41/status | string | transferred |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | FileReadInt |
| ./exports/42/address | string | 0x33630 |
| ./exports/42/symbol_start | string | 0x33630 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | FileReadRawChar |
| ./exports/43/address | string | 0x336a8 |
| ./exports/43/symbol_start | string | 0x336a8 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | FileReadRawInt |
| ./exports/44/address | string | 0x33700 |
| ./exports/44/symbol_start | string | 0x33700 |
| ./exports/44/status | string | transferred |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | FileWrite |
| ./exports/45/address | string | 0x33388 |
| ./exports/45/symbol_start | string | 0x33388 |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | FileWriteInt |
| ./exports/46/address | string | 0x335c4 |
| ./exports/46/symbol_start | string | 0x335c4 |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | FileWriteRawLine |
| ./exports/47/address | string | 0x333f4 |
| ./exports/47/symbol_start | string | 0x333f4 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | FlipScreen |
| ./exports/48/address | string | 0x31658 |
| ./exports/48/symbol_start | string | 0x31658 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | FollowCharacter |
| ./exports/49/address | string | 0x32908 |
| ./exports/49/symbol_start | string | 0x32908 |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | FollowCharacterEx |
| ./exports/50/address | string | 0x327fc |
| ./exports/50/symbol_start | string | 0x327fc |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | GetBackgroundFrame |
| ./exports/51/address | string | 0x38884 |
| ./exports/51/symbol_start | string | 0x38884 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | GetCharacterAt |
| ./exports/52/address | string | 0x2ffa4 |
| ./exports/52/symbol_start | string | 0x2ffa4 |
| ./exports/52/status | string | transferred |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | GetCurrentMusic |
| ./exports/53/address | string | 0x31f2c |
| ./exports/53/symbol_start | string | 0x31f2c |
| ./exports/53/status | string | transferred |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | GetCursorMode |
| ./exports/54/address | string | 0x36448 |
| ./exports/54/symbol_start | string | 0x36448 |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | GetDialogOption |
| ./exports/55/address | string | 0x36104 |
| ./exports/55/symbol_start | string | 0x36104 |
| ./exports/55/status | string | export-boundary |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | GetGameSpeed |
| ./exports/56/address | string | 0x35cc8 |
| ./exports/56/symbol_start | string | 0x35cc8 |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | GetGlobalInt |
| ./exports/57/address | string | 0x2a1d4 |
| ./exports/57/symbol_start | string | 0x2a1d4 |
| ./exports/57/status | string | transferred |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | GetGlobalString |
| ./exports/58/address | string | 0x2a2f0 |
| ./exports/58/symbol_start | string | 0x2a2f0 |
| ./exports/58/status | string | export-boundary |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | GetGraphicalVariable |
| ./exports/59/address | string | 0x39880 |
| ./exports/59/symbol_start | string | 0x39880 |
| ./exports/59/status | string | export-boundary |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | GetGUIAt |
| ./exports/60/address | string | 0x2f0cc |
| ./exports/60/symbol_start | string | 0x2f0cc |
| ./exports/60/status | string | transferred |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | GetGUIObjectAt |
| ./exports/61/address | string | 0x2f288 |
| ./exports/61/symbol_start | string | 0x2f288 |
| ./exports/61/status | string | transferred |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | GetHotspotAt |
| ./exports/62/address | string | 0x365b8 |
| ./exports/62/symbol_start | string | 0x365b8 |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | GetHotspotPointX |
| ./exports/63/address | string | 0x364c4 |
| ./exports/63/symbol_start | string | 0x364c4 |
| ./exports/63/status | string | export-boundary |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | GetHotspotPointY |
| ./exports/64/address | string | 0x36550 |
| ./exports/64/symbol_start | string | 0x36550 |
| ./exports/64/status | string | export-boundary |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | GetInvAt |
| ./exports/65/address | string | 0x36980 |
| ./exports/65/symbol_start | string | 0x36980 |
| ./exports/65/status | string | export-boundary |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | GetInvName |
| ./exports/66/address | string | 0x36e50 |
| ./exports/66/symbol_start | string | 0x36e50 |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | GetLocationName |
| ./exports/67/address | string | 0x36b4c |
| ./exports/67/symbol_start | string | 0x36b4c |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | GetLocationType |
| ./exports/68/address | string | 0x366d0 |
| ./exports/68/symbol_start | string | 0x366d0 |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | GetMessageText |
| ./exports/69/address | string | 0x2ab00 |
| ./exports/69/symbol_start | string | 0x2ab00 |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | GetMIDIPosition |
| ./exports/70/address | string | 0x3199c |
| ./exports/70/symbol_start | string | 0x3199c |
| ./exports/70/status | string | transferred |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | GetMP3PosMillis |
| ./exports/71/address | string | 0x318fc |
| ./exports/71/symbol_start | string | 0x318fc |
| ./exports/71/status | string | transferred |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | GetObjectAt |
| ./exports/72/address | string | 0x2f5b0 |
| ./exports/72/symbol_start | string | 0x2f5b0 |
| ./exports/72/status | string | transferred |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | GetObjectGraphic |
| ./exports/73/address | string | 0x2cec4 |
| ./exports/73/symbol_start | string | 0x2cec4 |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | GetObjectX |
| ./exports/74/address | string | 0x301ac |
| ./exports/74/symbol_start | string | 0x301ac |
| ./exports/74/status | string | transferred |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | GetObjectY |
| ./exports/75/address | string | 0x30210 |
| ./exports/75/symbol_start | string | 0x30210 |
| ./exports/75/status | string | transferred |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | GetPlayerCharacter |
| ./exports/76/address | string | 0x372f0 |
| ./exports/76/symbol_start | string | 0x372f0 |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | GetRawTime |
| ./exports/77/address | string | 0x2dee8 |
| ./exports/77/symbol_start | string | 0x2dee8 |
| ./exports/77/status | string | export-boundary |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | GetSaveSlotDescription |
| ./exports/78/address | string | 0x11e28 |
| ./exports/78/symbol_start | string | 0x11e28 |
| ./exports/78/status | string | transferred |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | GetSliderValue |
| ./exports/79/address | string | 0x35438 |
| ./exports/79/symbol_start | string | 0x35438 |
| ./exports/79/status | string | transferred |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | GetTextBoxText |
| ./exports/80/address | string | 0x33fc8 |
| ./exports/80/symbol_start | string | 0x33fc8 |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | GetTime |
| ./exports/81/address | string | 0x2de64 |
| ./exports/81/symbol_start | string | 0x2de64 |
| ./exports/81/status | string | transferred |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | GetTranslation |
| ./exports/82/address | string | 0x115c0 |
| ./exports/82/symbol_start | string | 0x115c0 |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | GetTranslationName |
| ./exports/83/address | string | 0x116d0 |
| ./exports/83/symbol_start | string | 0x116d0 |
| ./exports/83/status | string | transferred |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | GetViewportX |
| ./exports/84/address | string | 0x38750 |
| ./exports/84/symbol_start | string | 0x38750 |
| ./exports/84/status | string | transferred |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | GetViewportY |
| ./exports/85/address | string | 0x38774 |
| ./exports/85/symbol_start | string | 0x38774 |
| ./exports/85/status | string | transferred |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | GetWalkableAreaAt |
| ./exports/86/address | string | 0x36638 |
| ./exports/86/symbol_start | string | 0x36638 |
| ./exports/86/status | string | transferred |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | GiveScore |
| ./exports/87/address | string | 0x3645c |
| ./exports/87/symbol_start | string | 0x3645c |
| ./exports/87/status | string | transferred |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | HideMouseCursor |
| ./exports/88/address | string | 0x13d04 |
| ./exports/88/symbol_start | string | 0x13d04 |
| ./exports/88/status | string | export-boundary |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | InputBox |
| ./exports/89/address | string | 0x32ba0 |
| ./exports/89/symbol_start | string | 0x32ba0 |
| ./exports/89/status | string | transferred |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | InterfaceOff |
| ./exports/90/address | string | 0x338b4 |
| ./exports/90/symbol_start | string | 0x338b4 |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | InterfaceOn |
| ./exports/91/address | string | 0x33764 |
| ./exports/91/symbol_start | string | 0x33764 |
| ./exports/91/status | string | transferred |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | InventoryScreen |
| ./exports/92/address | string | 0x40a68 |
| ./exports/92/symbol_start | string | 0x40a68 |
| ./exports/92/status | string | transferred |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | IsButtonDown |
| ./exports/93/address | string | 0x1916c |
| ./exports/93/symbol_start | string | 0x1916c |
| ./exports/93/status | string | transferred |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | IsChannelPlaying |
| ./exports/94/address | string | 0x1b630 |
| ./exports/94/symbol_start | string | 0x1b630 |
| ./exports/94/status | string | export-boundary |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | IsGamePaused |
| ./exports/95/address | string | 0x19120 |
| ./exports/95/symbol_start | string | 0x19120 |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | IsGUIOn |
| ./exports/96/address | string | 0x2f3ac |
| ./exports/96/symbol_start | string | 0x2f3ac |
| ./exports/96/status | string | transferred |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | IsInteractionAvailable |
| ./exports/97/address | string | 0x30d98 |
| ./exports/97/symbol_start | string | 0x30d98 |
| ./exports/97/status | string | export-boundary |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | IsInterfaceEnabled |
| ./exports/98/address | string | 0x3584c |
| ./exports/98/symbol_start | string | 0x3584c |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | IsKeyPressed |
| ./exports/99/address | string | 0x193b4 |
| ./exports/99/symbol_start | string | 0x193b4 |
| ./exports/99/status | string | transferred |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | IsMusicPlaying |
| ./exports/100/address | string | 0x31768 |
| ./exports/100/symbol_start | string | 0x31768 |
| ./exports/100/status | string | transferred |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | IsMusicVoxAvailable |
| ./exports/101/address | string | 0x28a48 |
| ./exports/101/symbol_start | string | 0x28a48 |
| ./exports/101/status | string | transferred |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | IsObjectAnimating |
| ./exports/102/address | string | 0x302ec |
| ./exports/102/symbol_start | string | 0x302ec |
| ./exports/102/status | string | transferred |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | IsObjectMoving |
| ./exports/103/address | string | 0x3035c |
| ./exports/103/symbol_start | string | 0x3035c |
| ./exports/103/status | string | transferred |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | IsObjectOn |
| ./exports/104/address | string | 0x30278 |
| ./exports/104/symbol_start | string | 0x30278 |
| ./exports/104/status | string | export-boundary |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | IsOverlayValid |
| ./exports/105/address | string | 0x28388 |
| ./exports/105/symbol_start | string | 0x28388 |
| ./exports/105/status | string | export-boundary |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | IsSoundPlaying |
| ./exports/106/address | string | 0x1b69c |
| ./exports/106/symbol_start | string | 0x1b69c |
| ./exports/106/status | string | transferred |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | IsTimerExpired |
| ./exports/107/address | string | 0x39530 |
| ./exports/107/symbol_start | string | 0x39530 |
| ./exports/107/status | string | transferred |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | IsTranslationAvailable |
| ./exports/108/address | string | 0x11660 |
| ./exports/108/symbol_start | string | 0x11660 |
| ./exports/108/status | string | transferred |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | IsVoxAvailable |
| ./exports/109/address | string | 0x28a2c |
| ./exports/109/symbol_start | string | 0x28a2c |
| ./exports/109/status | string | transferred |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | ListBoxAdd |
| ./exports/110/address | string | 0x34468 |
| ./exports/110/symbol_start | string | 0x34468 |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | ListBoxClear |
| ./exports/111/address | string | 0x3440c |
| ./exports/111/symbol_start | string | 0x3440c |
| ./exports/111/status | string | transferred |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | ListBoxDirList |
| ./exports/112/address | string | 0x34aa8 |
| ./exports/112/symbol_start | string | 0x34aa8 |
| ./exports/112/status | string | transferred |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | ListBoxGetItemText |
| ./exports/113/address | string | 0x3455c |
| ./exports/113/symbol_start | string | 0x3455c |
| ./exports/113/status | string | transferred |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | ListBoxGetNumItems |
| ./exports/114/address | string | 0x34504 |
| ./exports/114/symbol_start | string | 0x34504 |
| ./exports/114/status | string | transferred |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | ListBoxGetSelected |
| ./exports/115/address | string | 0x344a8 |
| ./exports/115/symbol_start | string | 0x344a8 |
| ./exports/115/status | string | transferred |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | ListBoxSaveGameList |
| ./exports/116/address | string | 0x34734 |
| ./exports/116/symbol_start | string | 0x34734 |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | ListBoxSetSelected |
| ./exports/117/address | string | 0x345ec |
| ./exports/117/symbol_start | string | 0x345ec |
| ./exports/117/status | string | transferred |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | ListBoxSetTopItem |
| ./exports/118/address | string | 0x346b8 |
| ./exports/118/symbol_start | string | 0x346b8 |
| ./exports/118/status | string | transferred |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | LoseInventory |
| ./exports/119/address | string | 0x2ee6c |
| ./exports/119/symbol_start | string | 0x2ee6c |
| ./exports/119/status | string | transferred |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | MergeObject |
| ./exports/120/address | string | 0x2cacc |
| ./exports/120/symbol_start | string | 0x2cacc |
| ./exports/120/status | string | transferred |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | MoveCharacter |
| ./exports/121/address | string | 0x36ec8 |
| ./exports/121/symbol_start | string | 0x36ec8 |
| ./exports/121/status | string | transferred |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | MoveCharacterBlocking |
| ./exports/122/address | string | 0x384f0 |
| ./exports/122/symbol_start | string | 0x384f0 |
| ./exports/122/status | string | transferred |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | MoveCharacterDirect |
| ./exports/123/address | string | 0x36ee8 |
| ./exports/123/symbol_start | string | 0x36ee8 |
| ./exports/123/status | string | transferred |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | MoveCharacterPath |
| ./exports/124/address | string | 0x37138 |
| ./exports/124/symbol_start | string | 0x37138 |
| ./exports/124/status | string | transferred |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | MoveCharacterStraight |
| ./exports/125/address | string | 0x36f7c |
| ./exports/125/symbol_start | string | 0x36f7c |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | MoveCharacterToHotspot |
| ./exports/126/address | string | 0x38410 |
| ./exports/126/symbol_start | string | 0x38410 |
| ./exports/126/status | string | transferred |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | MoveCharacterToObject |
| ./exports/127/address | string | 0x38370 |
| ./exports/127/symbol_start | string | 0x38370 |
| ./exports/127/status | string | transferred |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | MoveObject |
| ./exports/128/address | string | 0x372b0 |
| ./exports/128/symbol_start | string | 0x372b0 |
| ./exports/128/status | string | transferred |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | MoveObjectDirect |
| ./exports/129/address | string | 0x372d0 |
| ./exports/129/symbol_start | string | 0x372d0 |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | MoveOverlay |
| ./exports/130/address | string | 0x28308 |
| ./exports/130/symbol_start | string | 0x28308 |
| ./exports/130/status | string | transferred |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | MoveToWalkableArea |
| ./exports/131/address | string | 0x13c1c |
| ./exports/131/symbol_start | string | 0x13c1c |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | NewRoom |
| ./exports/132/address | string | 0x358f0 |
| ./exports/132/symbol_start | string | 0x358f0 |
| ./exports/132/status | string | transferred |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | NewRoomEx |
| ./exports/133/address | string | 0x359e0 |
| ./exports/133/symbol_start | string | 0x359e0 |
| ./exports/133/status | string | transferred |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | ObjectOff |
| ./exports/134/address | string | 0x2cc68 |
| ./exports/134/symbol_start | string | 0x2cc68 |
| ./exports/134/status | string | transferred |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | ObjectOn |
| ./exports/135/address | string | 0x2cd10 |
| ./exports/135/symbol_start | string | 0x2cd10 |
| ./exports/135/status | string | transferred |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | ParseText |
| ./exports/136/address | string | 0x33068 |
| ./exports/136/symbol_start | string | 0x33068 |
| ./exports/136/status | string | transferred |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | PauseGame |
| ./exports/137/address | string | 0x181a8 |
| ./exports/137/symbol_start | string | 0x181a8 |
| ./exports/137/status | string | transferred |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | PlayAmbientSound |
| ./exports/138/address | string | 0x10c50 |
| ./exports/138/symbol_start | string | 0x10c50 |
| ./exports/138/status | string | transferred |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | PlayFlic |
| ./exports/139/address | string | 0x2e47c |
| ./exports/139/symbol_start | string | 0x2e47c |
| ./exports/139/status | string | transferred |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | PlayMP3File |
| ./exports/140/address | string | 0x32104 |
| ./exports/140/symbol_start | string | 0x32104 |
| ./exports/140/status | string | transferred |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | PlayMusic |
| ./exports/141/address | string | 0x32328 |
| ./exports/141/symbol_start | string | 0x32328 |
| ./exports/141/status | string | transferred |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | PlaySound |
| ./exports/142/address | string | 0x2ed48 |
| ./exports/142/symbol_start | string | 0x2ed48 |
| ./exports/142/status | string | transferred |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | PlaySoundEx |
| ./exports/143/address | string | 0x2e9e4 |
| ./exports/143/symbol_start | string | 0x2e9e4 |
| ./exports/143/status | string | export-boundary |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | PlaySpeech |
| ./exports/144/address | string | 0x28994 |
| ./exports/144/symbol_start | string | 0x28994 |
| ./exports/144/status | string | transferred |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | PlayVideo |
| ./exports/145/address | string | 0x2e900 |
| ./exports/145/symbol_start | string | 0x2e900 |
| ./exports/145/status | string | transferred |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | ProcessClick |
| ./exports/146/address | string | 0x30c14 |
| ./exports/146/symbol_start | string | 0x30c14 |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | QuitGame |
| ./exports/147/address | string | 0x32b68 |
| ./exports/147/symbol_start | string | 0x32b68 |
| ./exports/147/status | string | transferred |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | Random |
| ./exports/148/address | string | 0x36384 |
| ./exports/148/symbol_start | string | 0x36384 |
| ./exports/148/status | string | transferred |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | RawClearScreen |
| ./exports/149/address | string | 0x2aeb0 |
| ./exports/149/symbol_start | string | 0x2aeb0 |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | RawDrawCircle |
| ./exports/150/address | string | 0x2b3e4 |
| ./exports/150/symbol_start | string | 0x2b3e4 |
| ./exports/150/status | string | export-boundary |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | RawDrawImage |
| ./exports/151/address | string | 0x2b244 |
| ./exports/151/symbol_start | string | 0x2b244 |
| ./exports/151/status | string | transferred |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | RawDrawLine |
| ./exports/152/address | string | 0x2b304 |
| ./exports/152/symbol_start | string | 0x2b304 |
| ./exports/152/status | string | transferred |
| ./exports/153 | object | 4 |
| ./exports/153/name | string | RawDrawTriangle |
| ./exports/153/address | string | 0x2b464 |
| ./exports/153/symbol_start | string | 0x2b464 |
| ./exports/153/status | string | transferred |
| ./exports/154 | object | 4 |
| ./exports/154/name | string | RawPrint |
| ./exports/154/address | string | 0x2af60 |
| ./exports/154/symbol_start | string | 0x2af60 |
| ./exports/154/status | string | transferred |
| ./exports/155 | object | 4 |
| ./exports/155/name | string | RawPrintMessageWrapped |
| ./exports/155/address | string | 0x2b094 |
| ./exports/155/symbol_start | string | 0x2b094 |
| ./exports/155/status | string | transferred |
| ./exports/156 | object | 4 |
| ./exports/156/name | string | RawRestoreScreen |
| ./exports/156/address | string | 0x2ae48 |
| ./exports/156/symbol_start | string | 0x2ae48 |
| ./exports/156/status | string | transferred |
| ./exports/157 | object | 4 |
| ./exports/157/name | string | RawSaveScreen |
| ./exports/157/address | string | 0x2ad74 |
| ./exports/157/symbol_start | string | 0x2ad74 |
| ./exports/157/status | string | transferred |
| ./exports/158 | object | 4 |
| ./exports/158/name | string | RawSetColor |
| ./exports/158/address | string | 0x2af0c |
| ./exports/158/symbol_start | string | 0x2af0c |
| ./exports/158/status | string | transferred |
| ./exports/159 | object | 4 |
| ./exports/159/name | string | RefreshMouse |
| ./exports/159/address | string | 0x363a8 |
| ./exports/159/symbol_start | string | 0x363a8 |
| ./exports/159/status | string | transferred |
| ./exports/160 | object | 4 |
| ./exports/160/name | string | ReleaseCharacterView |
| ./exports/160/address | string | 0x37768 |
| ./exports/160/symbol_start | string | 0x37768 |
| ./exports/160/status | string | transferred |
| ./exports/161 | object | 4 |
| ./exports/161/name | string | ReleaseViewport |
| ./exports/161/address | string | 0x3872c |
| ./exports/161/symbol_start | string | 0x3872c |
| ./exports/161/status | string | transferred |
| ./exports/162 | object | 4 |
| ./exports/162/name | string | RemoveOverlay |
| ./exports/162/address | string | 0x27fe0 |
| ./exports/162/symbol_start | string | 0x27fe0 |
| ./exports/162/status | string | transferred |
| ./exports/163 | object | 4 |
| ./exports/163/name | string | RemoveWalkableArea |
| ./exports/163/address | string | 0x31330 |
| ./exports/163/symbol_start | string | 0x31330 |
| ./exports/163/status | string | transferred |
| ./exports/164 | object | 4 |
| ./exports/164/name | string | ResetRoom |
| ./exports/164/address | string | 0x35a78 |
| ./exports/164/symbol_start | string | 0x35a78 |
| ./exports/164/status | string | transferred |
| ./exports/165 | object | 4 |
| ./exports/165/name | string | RestartGame |
| ./exports/165/address | string | 0x10eb8 |
| ./exports/165/symbol_start | string | 0x10eb8 |
| ./exports/165/status | string | transferred |
| ./exports/166 | object | 4 |
| ./exports/166/name | string | RestoreGameDialog |
| ./exports/166/address | string | 0x11ea0 |
| ./exports/166/symbol_start | string | 0x11ea0 |
| ./exports/166/status | string | transferred |
| ./exports/167 | object | 4 |
| ./exports/167/name | string | RestoreGameSlot |
| ./exports/167/address | string | 0x11d48 |
| ./exports/167/symbol_start | string | 0x11d48 |
| ./exports/167/status | string | transferred |
| ./exports/168 | object | 4 |
| ./exports/168/name | string | RestoreWalkableArea |
| ./exports/168/address | string | 0x313e4 |
| ./exports/168/symbol_start | string | 0x313e4 |
| ./exports/168/status | string | transferred |
| ./exports/169 | object | 4 |
| ./exports/169/name | string | RunAGSGame |
| ./exports/169/address | string | 0x2dfa8 |
| ./exports/169/symbol_start | string | 0x2dfa8 |
| ./exports/169/status | string | export-boundary |
| ./exports/170 | object | 4 |
| ./exports/170/name | string | RunCharacterInteraction |
| ./exports/170/address | string | 0x30020 |
| ./exports/170/symbol_start | string | 0x30020 |
| ./exports/170/status | string | transferred |
| ./exports/171 | object | 4 |
| ./exports/171/name | string | RunDialog |
| ./exports/171/address | string | 0x2f064 |
| ./exports/171/symbol_start | string | 0x2f064 |
| ./exports/171/status | string | transferred |
| ./exports/172 | object | 4 |
| ./exports/172/name | string | RunHotspotInteraction |
| ./exports/172/address | string | 0x30a84 |
| ./exports/172/symbol_start | string | 0x30a84 |
| ./exports/172/status | string | transferred |
| ./exports/173 | object | 4 |
| ./exports/173/name | string | RunInventoryInteraction |
| ./exports/173/address | string | 0x19718 |
| ./exports/173/symbol_start | string | 0x19718 |
| ./exports/173/status | string | transferred |
| ./exports/174 | object | 4 |
| ./exports/174/name | string | RunObjectInteraction |
| ./exports/174/address | string | 0x2f888 |
| ./exports/174/symbol_start | string | 0x2f888 |
| ./exports/174/status | string | transferred |
| ./exports/175 | object | 4 |
| ./exports/175/name | string | Said |
| ./exports/175/address | string | 0x33088 |
| ./exports/175/symbol_start | string | 0x33088 |
| ./exports/175/status | string | transferred |
| ./exports/176 | object | 4 |
| ./exports/176/name | string | SaidUnknownWord |
| ./exports/176/address | string | 0x32c78 |
| ./exports/176/symbol_start | string | 0x32c78 |
| ./exports/176/status | string | transferred |
| ./exports/177 | object | 4 |
| ./exports/177/name | string | SaveGameDialog |
| ./exports/177/address | string | 0x11f30 |
| ./exports/177/symbol_start | string | 0x11f30 |
| ./exports/177/status | string | transferred |
| ./exports/178 | object | 4 |
| ./exports/178/name | string | SaveGameSlot |
| ./exports/178/address | string | 0x3cbb8 |
| ./exports/178/symbol_start | string | 0x3cbb8 |
| ./exports/178/status | string | transferred |
| ./exports/179 | object | 4 |
| ./exports/179/name | string | SaveScreenShot |
| ./exports/179/address | string | 0x2b51c |
| ./exports/179/symbol_start | string | 0x2b51c |
| ./exports/179/status | string | transferred |
| ./exports/180 | object | 4 |
| ./exports/180/name | string | SeekMIDIPosition |
| ./exports/180/address | string | 0x31968 |
| ./exports/180/symbol_start | string | 0x31968 |
| ./exports/180/status | string | transferred |
| ./exports/181 | object | 4 |
| ./exports/181/name | string | SeekMODPattern |
| ./exports/181/address | string | 0x317e0 |
| ./exports/181/symbol_start | string | 0x317e0 |
| ./exports/181/status | string | transferred |
| ./exports/182 | object | 4 |
| ./exports/182/name | string | SeekMP3PosMillis |
| ./exports/182/address | string | 0x31848 |
| ./exports/182/symbol_start | string | 0x31848 |
| ./exports/182/status | string | transferred |
| ./exports/183 | object | 4 |
| ./exports/183/name | string | SetActiveInventory |
| ./exports/183/address | string | 0x19074 |
| ./exports/183/symbol_start | string | 0x19074 |
| ./exports/183/status | string | transferred |
| ./exports/184 | object | 4 |
| ./exports/184/name | string | SetAreaLightLevel |
| ./exports/184/address | string | 0x139dc |
| ./exports/184/symbol_start | string | 0x139dc |
| ./exports/184/status | string | transferred |
| ./exports/185 | object | 4 |
| ./exports/185/name | string | SetBackgroundFrame |
| ./exports/185/address | string | 0x38824 |
| ./exports/185/symbol_start | string | 0x38824 |
| ./exports/185/status | string | transferred |
| ./exports/186 | object | 4 |
| ./exports/186/name | string | SetButtonPic |
| ./exports/186/address | string | 0x35634 |
| ./exports/186/symbol_start | string | 0x35634 |
| ./exports/186/status | string | transferred |
| ./exports/187 | object | 4 |
| ./exports/187/name | string | SetButtonText |
| ./exports/187/address | string | 0x34bf0 |
| ./exports/187/symbol_start | string | 0x34bf0 |
| ./exports/187/status | string | export-boundary |
| ./exports/188 | object | 4 |
| ./exports/188/name | string | SetChannelVolume |
| ./exports/188/address | string | 0x31db4 |
| ./exports/188/symbol_start | string | 0x31db4 |
| ./exports/188/status | string | export-boundary |
| ./exports/189 | object | 4 |
| ./exports/189/name | string | SetCharacterBaseline |
| ./exports/189/address | string | 0x2bbf0 |
| ./exports/189/symbol_start | string | 0x2bbf0 |
| ./exports/189/status | string | transferred |
| ./exports/190 | object | 4 |
| ./exports/190/name | string | SetCharacterClickable |
| ./exports/190/address | string | 0x37bcc |
| ./exports/190/symbol_start | string | 0x37bcc |
| ./exports/190/status | string | transferred |
| ./exports/191 | object | 4 |
| ./exports/191/name | string | SetCharacterIdle |
| ./exports/191/address | string | 0x19278 |
| ./exports/191/symbol_start | string | 0x19278 |
| ./exports/191/status | string | transferred |
| ./exports/192 | object | 4 |
| ./exports/192/name | string | SetCharacterIgnoreLight |
| ./exports/192/address | string | 0x32958 |
| ./exports/192/symbol_start | string | 0x32958 |
| ./exports/192/status | string | transferred |
| ./exports/193 | object | 4 |
| ./exports/193/name | string | SetCharacterIgnoreWalkbehinds |
| ./exports/193/address | string | 0x37cc4 |
| ./exports/193/symbol_start | string | 0x37cc4 |
| ./exports/193/status | string | transferred |
| ./exports/194 | object | 4 |
| ./exports/194/name | string | SetCharacterProperty |
| ./exports/194/address | string | 0x32a78 |
| ./exports/194/symbol_start | string | 0x32a78 |
| ./exports/194/status | string | transferred |
| ./exports/195 | object | 4 |
| ./exports/195/name | string | SetCharacterSpeechView |
| ./exports/195/address | string | 0x374f8 |
| ./exports/195/symbol_start | string | 0x374f8 |
| ./exports/195/status | string | export-boundary |
| ./exports/196 | object | 4 |
| ./exports/196/name | string | SetCharacterSpeed |
| ./exports/196/address | string | 0x37388 |
| ./exports/196/symbol_start | string | 0x37388 |
| ./exports/196/status | string | transferred |
| ./exports/197 | object | 4 |
| ./exports/197/name | string | SetCharacterTransparency |
| ./exports/197/address | string | 0x2bcb0 |
| ./exports/197/symbol_start | string | 0x2bcb0 |
| ./exports/197/status | string | transferred |
| ./exports/198 | object | 4 |
| ./exports/198/name | string | SetCharacterView |
| ./exports/198/address | string | 0x375d4 |
| ./exports/198/symbol_start | string | 0x375d4 |
| ./exports/198/status | string | transferred |
| ./exports/199 | object | 4 |
| ./exports/199/name | string | SetCursorMode |
| ./exports/199/address | string | 0x18854 |
| ./exports/199/symbol_start | string | 0x18854 |
| ./exports/199/status | string | transferred |
| ./exports/200 | object | 4 |
| ./exports/200/name | string | SetDefaultCursor |
| ./exports/200/address | string | 0x18618 |
| ./exports/200/symbol_start | string | 0x18618 |
| ./exports/200/status | string | transferred |
| ./exports/201 | object | 4 |
| ./exports/201/name | string | SetDialogOption |
| ./exports/201/address | string | 0x35e3c |
| ./exports/201/symbol_start | string | 0x35e3c |
| ./exports/201/status | string | transferred |
| ./exports/202 | object | 4 |
| ./exports/202/name | string | SetDigitalMasterVolume |
| ./exports/202/address | string | 0x31eac |
| ./exports/202/symbol_start | string | 0x31eac |
| ./exports/202/status | string | export-boundary |
| ./exports/203 | object | 4 |
| ./exports/203/name | string | SetFrameSound |
| ./exports/203/address | string | 0x1b778 |
| ./exports/203/symbol_start | string | 0x1b778 |
| ./exports/203/status | string | transferred |
| ./exports/204 | object | 4 |
| ./exports/204/name | string | SetGameOption |
| ./exports/204/address | string | 0x35d2c |
| ./exports/204/symbol_start | string | 0x35d2c |
| ./exports/204/status | string | export-boundary |
| ./exports/205 | object | 4 |
| ./exports/205/name | string | SetGameSpeed |
| ./exports/205/address | string | 0x35c78 |
| ./exports/205/symbol_start | string | 0x35c78 |
| ./exports/205/status | string | transferred |
| ./exports/206 | object | 4 |
| ./exports/206/name | string | SetGlobalInt |
| ./exports/206/address | string | 0x2a150 |
| ./exports/206/symbol_start | string | 0x2a150 |
| ./exports/206/status | string | transferred |
| ./exports/207 | object | 4 |
| ./exports/207/name | string | SetGlobalString |
| ./exports/207/address | string | 0x2a25c |
| ./exports/207/symbol_start | string | 0x2a25c |
| ./exports/207/status | string | export-boundary |
| ./exports/208 | object | 4 |
| ./exports/208/name | string | SetGUIBackgroundPic |
| ./exports/208/address | string | 0x35518 |
| ./exports/208/symbol_start | string | 0x35518 |
| ./exports/208/status | string | transferred |
| ./exports/209 | object | 4 |
| ./exports/209/name | string | SetGUIPosition |
| ./exports/209/address | string | 0x33b60 |
| ./exports/209/symbol_start | string | 0x33b60 |
| ./exports/209/status | string | transferred |
| ./exports/210 | object | 4 |
| ./exports/210/name | string | SetGUITransparency |
| ./exports/210/address | string | 0x33c78 |
| ./exports/210/symbol_start | string | 0x33c78 |
| ./exports/210/status | string | export-boundary |
| ./exports/211 | object | 4 |
| ./exports/211/name | string | SetInvItemPic |
| ./exports/211/address | string | 0x18908 |
| ./exports/211/symbol_start | string | 0x18908 |
| ./exports/211/status | string | transferred |
| ./exports/212 | object | 4 |
| ./exports/212/name | string | SetInvDimensions |
| ./exports/212/address | string | 0x40a7c |
| ./exports/212/symbol_start | string | 0x40a7c |
| ./exports/212/status | string | transferred |
| ./exports/213 | object | 4 |
| ./exports/213/name | string | SetLabelColor |
| ./exports/213/address | string | 0x34dd4 |
| ./exports/213/symbol_start | string | 0x34dd4 |
| ./exports/213/status | string | export-boundary |
| ./exports/214 | object | 4 |
| ./exports/214/name | string | SetLabelFont |
| ./exports/214/address | string | 0x35180 |
| ./exports/214/symbol_start | string | 0x35180 |
| ./exports/214/status | string | transferred |
| ./exports/215 | object | 4 |
| ./exports/215/name | string | SetLabelText |
| ./exports/215/address | string | 0x34f78 |
| ./exports/215/symbol_start | string | 0x34f78 |
| ./exports/215/status | string | transferred |
| ./exports/216 | object | 4 |
| ./exports/216/name | string | SetMouseBounds |
| ./exports/216/address | string | 0x13d98 |
| ./exports/216/symbol_start | string | 0x13d98 |
| ./exports/216/status | string | transferred |
| ./exports/217 | object | 4 |
| ./exports/217/name | string | SetMouseCursor |
| ./exports/217/address | string | 0x183c0 |
| ./exports/217/symbol_start | string | 0x183c0 |
| ./exports/217/status | string | transferred |
| ./exports/218 | object | 4 |
| ./exports/218/name | string | SetMousePosition |
| ./exports/218/address | string | 0x363dc |
| ./exports/218/symbol_start | string | 0x363dc |
| ./exports/218/status | string | export-boundary |
| ./exports/219 | object | 4 |
| ./exports/219/name | string | SetMultitaskingMode |
| ./exports/219/address | string | 0x2e194 |
| ./exports/219/symbol_start | string | 0x2e194 |
| ./exports/219/status | string | export-boundary |
| ./exports/220 | object | 4 |
| ./exports/220/name | string | SetMusicMasterVolume |
| ./exports/220/address | string | 0x31bfc |
| ./exports/220/symbol_start | string | 0x31bfc |
| ./exports/220/status | string | transferred |
| ./exports/221 | object | 4 |
| ./exports/221/name | string | SetMusicRepeat |
| ./exports/221/address | string | 0x31f40 |
| ./exports/221/symbol_start | string | 0x31f40 |
| ./exports/221/status | string | transferred |
| ./exports/222 | object | 4 |
| ./exports/222/name | string | SetMusicVolume |
| ./exports/222/address | string | 0x31b90 |
| ./exports/222/symbol_start | string | 0x31b90 |
| ./exports/222/status | string | transferred |
| ./exports/223 | object | 4 |
| ./exports/223/name | string | SetNextCursorMode |
| ./exports/223/address | string | 0x18834 |
| ./exports/223/symbol_start | string | 0x18834 |
| ./exports/223/status | string | transferred |
| ./exports/224 | object | 4 |
| ./exports/224/name | string | SetNormalFont |
| ./exports/224/address | string | 0x288dc |
| ./exports/224/symbol_start | string | 0x288dc |
| ./exports/224/status | string | transferred |
| ./exports/225 | object | 4 |
| ./exports/225/name | string | SetObjectBaseline |
| ./exports/225/address | string | 0x2bb78 |
| ./exports/225/symbol_start | string | 0x2bb78 |
| ./exports/225/status | string | transferred |
| ./exports/226 | object | 4 |
| ./exports/226/name | string | SetObjectClickable |
| ./exports/226/address | string | 0x37db4 |
| ./exports/226/symbol_start | string | 0x37db4 |
| ./exports/226/status | string | transferred |
| ./exports/227 | object | 4 |
| ./exports/227/name | string | SetObjectFrame |
| ./exports/227/address | string | 0x2b7d0 |
| ./exports/227/symbol_start | string | 0x2b7d0 |
| ./exports/227/status | string | transferred |
| ./exports/228 | object | 4 |
| ./exports/228/name | string | SetObjectGraphic |
| ./exports/228/address | string | 0x2cdd4 |
| ./exports/228/symbol_start | string | 0x2cdd4 |
| ./exports/228/status | string | transferred |
| ./exports/229 | object | 4 |
| ./exports/229/name | string | SetObjectIgnoreWalkbehinds |
| ./exports/229/address | string | 0x37e9c |
| ./exports/229/symbol_start | string | 0x37e9c |
| ./exports/229/status | string | transferred |
| ./exports/230 | object | 4 |
| ./exports/230/name | string | SetObjectTransparency |
| ./exports/230/address | string | 0x2b9f4 |
| ./exports/230/symbol_start | string | 0x2b9f4 |
| ./exports/230/status | string | transferred |
| ./exports/231 | object | 4 |
| ./exports/231/name | string | SetObjectView |
| ./exports/231/address | string | 0x2b5e4 |
| ./exports/231/symbol_start | string | 0x2b5e4 |
| ./exports/231/status | string | transferred |
| ./exports/232 | object | 4 |
| ./exports/232/name | string | SetPalRGB |
| ./exports/232/address | string | 0x36330 |
| ./exports/232/symbol_start | string | 0x36330 |
| ./exports/232/status | string | transferred |
| ./exports/233 | object | 4 |
| ./exports/233/name | string | SetPlayerCharacter |
| ./exports/233/address | string | 0x32700 |
| ./exports/233/symbol_start | string | 0x32700 |
| ./exports/233/status | string | transferred |
| ./exports/234 | object | 4 |
| ./exports/234/name | string | SetRestartPoint |
| ./exports/234/address | string | 0x35bdc |
| ./exports/234/symbol_start | string | 0x35bdc |
| ./exports/234/status | string | transferred |
| ./exports/235 | object | 4 |
| ./exports/235/name | string | SetScreenTransition |
| ./exports/235/address | string | 0x2a374 |
| ./exports/235/symbol_start | string | 0x2a374 |
| ./exports/235/status | string | transferred |
| ./exports/236 | object | 4 |
| ./exports/236/name | string | SetSkipSpeech |
| ./exports/236/address | string | 0x2a3d8 |
| ./exports/236/symbol_start | string | 0x2a3d8 |
| ./exports/236/status | string | transferred |
| ./exports/237 | object | 4 |
| ./exports/237/name | string | SetSliderValue |
| ./exports/237/address | string | 0x352fc |
| ./exports/237/symbol_start | string | 0x352fc |
| ./exports/237/status | string | transferred |
| ./exports/238 | object | 4 |
| ./exports/238/name | string | SetSoundVolume |
| ./exports/238/address | string | 0x31c70 |
| ./exports/238/symbol_start | string | 0x31c70 |
| ./exports/238/status | string | transferred |
| ./exports/239 | object | 4 |
| ./exports/239/name | string | SetSpeechFont |
| ./exports/239/address | string | 0x28888 |
| ./exports/239/symbol_start | string | 0x28888 |
| ./exports/239/status | string | transferred |
| ./exports/240 | object | 4 |
| ./exports/240/name | string | SetSpeechStyle |
| ./exports/240/address | string | 0x28948 |
| ./exports/240/symbol_start | string | 0x28948 |
| ./exports/240/status | string | transferred |
| ./exports/241 | object | 4 |
| ./exports/241/name | string | SetSpeechVolume |
| ./exports/241/address | string | 0x287fc |
| ./exports/241/symbol_start | string | 0x287fc |
| ./exports/241/status | string | transferred |
| ./exports/242 | object | 4 |
| ./exports/242/name | string | SetTalkingColor |
| ./exports/242/address | string | 0x3744c |
| ./exports/242/symbol_start | string | 0x3744c |
| ./exports/242/status | string | transferred |
| ./exports/243 | object | 4 |
| ./exports/243/name | string | SetTextBoxText |
| ./exports/243/address | string | 0x3417c |
| ./exports/243/symbol_start | string | 0x3417c |
| ./exports/243/status | string | transferred |
| ./exports/244 | object | 4 |
| ./exports/244/name | string | SetTextOverlay |
| ./exports/244/address | string | 0x28258 |
| ./exports/244/symbol_start | string | 0x28258 |
| ./exports/244/status | string | transferred |
| ./exports/245 | object | 4 |
| ./exports/245/name | string | SetTextWindowGUI |
| ./exports/245/address | string | 0x27f2c |
| ./exports/245/symbol_start | string | 0x27f2c |
| ./exports/245/status | string | export-boundary |
| ./exports/246 | object | 4 |
| ./exports/246/name | string | SetTimer |
| ./exports/246/address | string | 0x394cc |
| ./exports/246/symbol_start | string | 0x394cc |
| ./exports/246/status | string | transferred |
| ./exports/247 | object | 4 |
| ./exports/247/name | string | SetViewport |
| ./exports/247/address | string | 0x386b4 |
| ./exports/247/symbol_start | string | 0x386b4 |
| ./exports/247/status | string | transferred |
| ./exports/248 | object | 4 |
| ./exports/248/name | string | SetVoiceMode |
| ./exports/248/address | string | 0x289dc |
| ./exports/248/symbol_start | string | 0x289dc |
| ./exports/248/status | string | transferred |
| ./exports/249 | object | 4 |
| ./exports/249/name | string | SetWalkBehindBase |
| ./exports/249/address | string | 0x315cc |
| ./exports/249/symbol_start | string | 0x315cc |
| ./exports/249/status | string | transferred |
| ./exports/250 | object | 4 |
| ./exports/250/name | string | ShakeScreen |
| ./exports/250/address | string | 0x36220 |
| ./exports/250/symbol_start | string | 0x36220 |
| ./exports/250/status | string | transferred |
| ./exports/251 | object | 4 |
| ./exports/251/name | string | ShowMouseCursor |
| ./exports/251/address | string | 0x13d14 |
| ./exports/251/symbol_start | string | 0x13d14 |
| ./exports/251/status | string | export-boundary |
| ./exports/252 | object | 4 |
| ./exports/252/name | string | StartCutscene |
| ./exports/252/address | string | 0x40b08 |
| ./exports/252/symbol_start | string | 0x40b08 |
| ./exports/252/status | string | transferred |
| ./exports/253 | object | 4 |
| ./exports/253/name | string | StartRecording |
| ./exports/253/address | string | 0x24510 |
| ./exports/253/symbol_start | string | 0x24510 |
| ./exports/253/status | string | export-boundary |
| ./exports/254 | object | 4 |
| ./exports/254/name | string | StopAmbientSound |
| ./exports/254/address | string | 0x10b48 |
| ./exports/254/symbol_start | string | 0x10b48 |
| ./exports/254/status | string | transferred |
| ./exports/255 | object | 4 |
| ./exports/255/name | string | StopChannel |
| ./exports/255/address | string | 0x10a70 |
| ./exports/255/symbol_start | string | 0x10a70 |
| ./exports/255/status | string | export-boundary |
| ./exports/256 | object | 4 |
| ./exports/256/name | string | StopDialog |
| ./exports/256/address | string | 0x35db4 |
| ./exports/256/symbol_start | string | 0x35db4 |
| ./exports/256/status | string | transferred |
| ./exports/257 | object | 4 |
| ./exports/257/name | string | StopMoving |
| ./exports/257/address | string | 0x38584 |
| ./exports/257/symbol_start | string | 0x38584 |
| ./exports/257/status | string | transferred |
| ./exports/258 | object | 4 |
| ./exports/258/name | string | StopMusic |
| ./exports/258/address | string | 0x3168c |
| ./exports/258/symbol_start | string | 0x3168c |
| ./exports/258/status | string | transferred |
| ./exports/259 | object | 4 |
| ./exports/259/name | string | StrCat |
| ./exports/259/address | string | 0x395f0 |
| ./exports/259/symbol_start | string | 0x395f0 |
| ./exports/259/status | string | transferred |
| ./exports/260 | object | 4 |
| ./exports/260/name | string | StrCaseComp |
| ./exports/260/address | string | 0x13bf30 |
| ./exports/260/symbol_start | string | 0x13bf30 |
| ./exports/260/status | string | transferred |
| ./exports/261 | object | 4 |
| ./exports/261/name | string | StrComp |
| ./exports/261/address | string | 0x13aa40 |
| ./exports/261/symbol_start | string | 0x13aa40 |
| ./exports/261/status | string | transferred |
| ./exports/262 | object | 4 |
| ./exports/262/name | string | StrCopy |
| ./exports/262/address | string | 0x3966c |
| ./exports/262/symbol_start | string | 0x3966c |
| ./exports/262/status | string | transferred |
| ./exports/263 | object | 4 |
| ./exports/263/name | string | StrFormat |
| ./exports/263/address | string | 0x3970c |
| ./exports/263/symbol_start | string | 0x3970c |
| ./exports/263/status | string | transferred |
| ./exports/264 | object | 4 |
| ./exports/264/name | string | StrGetCharAt |
| ./exports/264/address | string | 0x2dd74 |
| ./exports/264/symbol_start | string | 0x2dd74 |
| ./exports/264/status | string | transferred |
| ./exports/265 | object | 4 |
| ./exports/265/name | string | StringToInt |
| ./exports/265/address | string | 0x2dd58 |
| ./exports/265/symbol_start | string | 0x2dd58 |
| ./exports/265/status | string | transferred |
| ./exports/266 | object | 4 |
| ./exports/266/name | string | StrLen |
| ./exports/266/address | string | 0x13aa70 |
| ./exports/266/symbol_start | string | 0x13aa70 |
| ./exports/266/status | string | transferred |
| ./exports/267 | object | 4 |
| ./exports/267/name | string | StrSetCharAt |
| ./exports/267/address | string | 0x2dddc |
| ./exports/267/symbol_start | string | 0x2dddc |
| ./exports/267/status | string | export-boundary |
| ./exports/268 | object | 4 |
| ./exports/268/name | string | StrToLowerCase |
| ./exports/268/address | string | 0x396a4 |
| ./exports/268/symbol_start | string | 0x396a4 |
| ./exports/268/status | string | transferred |
| ./exports/269 | object | 4 |
| ./exports/269/name | string | StrToUpperCase |
| ./exports/269/address | string | 0x396d8 |
| ./exports/269/symbol_start | string | 0x396d8 |
| ./exports/269/status | string | transferred |
| ./exports/270 | object | 4 |
| ./exports/270/name | string | TintScreen |
| ./exports/270/address | string | 0x11ae8 |
| ./exports/270/symbol_start | string | 0x11ae8 |
| ./exports/270/status | string | transferred |
| ./exports/271 | object | 4 |
| ./exports/271/name | string | UnPauseGame |
| ./exports/271/address | string | 0x181ec |
| ./exports/271/symbol_start | string | 0x181ec |
| ./exports/271/status | string | transferred |
| ./exports/272 | object | 4 |
| ./exports/272/name | string | UpdateInventory |
| ./exports/272/address | string | 0x1fd80 |
| ./exports/272/symbol_start | string | 0x1fd80 |
| ./exports/272/status | string | transferred |
| ./exports/273 | object | 4 |
| ./exports/273/name | string | UpdatePalette |
| ./exports/273/address | string | 0x40a9c |
| ./exports/273/symbol_start | string | 0x40a9c |
| ./exports/273/status | string | transferred |
| ./exports/274 | object | 4 |
| ./exports/274/name | string | Wait |
| ./exports/274/address | string | 0x2dcbc |
| ./exports/274/symbol_start | string | 0x2dcbc |
| ./exports/274/status | string | transferred |
| ./exports/275 | object | 4 |
| ./exports/275/name | string | WaitKey |
| ./exports/275/address | string | 0x2dce0 |
| ./exports/275/symbol_start | string | 0x2dce0 |
| ./exports/275/status | string | transferred |
| ./exports/276 | object | 4 |
| ./exports/276/name | string | WaitMouseKey |
| ./exports/276/address | string | 0x2dd1c |
| ./exports/276/symbol_start | string | 0x2dd1c |
| ./exports/276/status | string | transferred |
| ./exports_without_body_evidence | array | 34 |
| ./exports_without_body_evidence/0 | string | AnimateCharacterEx |
| ./exports_without_body_evidence/1 | string | AnimateObjectEx |
| ./exports_without_body_evidence/2 | string | CentreGUI |
| ./exports_without_body_evidence/3 | string | DeleteSaveSlot |
| ./exports_without_body_evidence/4 | string | GetDialogOption |
| ./exports_without_body_evidence/5 | string | GetGlobalString |
| ./exports_without_body_evidence/6 | string | GetGraphicalVariable |
| ./exports_without_body_evidence/7 | string | GetHotspotPointX |
| ./exports_without_body_evidence/8 | string | GetHotspotPointY |
| ./exports_without_body_evidence/9 | string | GetInvAt |
| ./exports_without_body_evidence/10 | string | GetRawTime |
| ./exports_without_body_evidence/11 | string | HideMouseCursor |
| ./exports_without_body_evidence/12 | string | IsChannelPlaying |
| ./exports_without_body_evidence/13 | string | IsInteractionAvailable |
| ./exports_without_body_evidence/14 | string | IsObjectOn |
| ./exports_without_body_evidence/15 | string | IsOverlayValid |
| ./exports_without_body_evidence/16 | string | PlaySoundEx |
| ./exports_without_body_evidence/17 | string | RawDrawCircle |
| ./exports_without_body_evidence/18 | string | RunAGSGame |
| ./exports_without_body_evidence/19 | string | SetButtonText |
| ./exports_without_body_evidence/20 | string | SetChannelVolume |
| ./exports_without_body_evidence/21 | string | SetCharacterSpeechView |
| ./exports_without_body_evidence/22 | string | SetDigitalMasterVolume |
| ./exports_without_body_evidence/23 | string | SetGUITransparency |
| ./exports_without_body_evidence/24 | string | SetGameOption |
| ./exports_without_body_evidence/25 | string | SetGlobalString |
| ./exports_without_body_evidence/26 | string | SetLabelColor |
| ./exports_without_body_evidence/27 | string | SetMousePosition |
| ./exports_without_body_evidence/28 | string | SetMultitaskingMode |
| ./exports_without_body_evidence/29 | string | SetTextWindowGUI |
| ./exports_without_body_evidence/30 | string | ShowMouseCursor |
| ./exports_without_body_evidence/31 | string | StartRecording |
| ./exports_without_body_evidence/32 | string | StopChannel |
| ./exports_without_body_evidence/33 | string | StrSetCharAt |
| ./object_exports | array | 6 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | game |
| ./object_exports/0/address | string | 0x1a200c |
| ./object_exports/0/site | string | 0x042f31 |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | gs_globals |
| ./object_exports/1/address | string | 0x1a2020 |
| ./object_exports/1/site | string | 0x042f43 |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | mouse |
| ./object_exports/2/address | string | 0x1a6058 |
| ./object_exports/2/site | string | 0x042f55 |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | palette |
| ./object_exports/3/address | string | 0x1a5924 |
| ./object_exports/3/site | string | 0x042f67 |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | system |
| ./object_exports/4/address | string | 0x1b6060 |
| ./object_exports/4/site | string | 0x042f79 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | savegameindex |
| ./object_exports/5/address | string | 0x1a30d0 |
| ./object_exports/5/site | string | 0x042f8b |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./boundary_corrections | array | 0 |
| ./export_aliases | array | 1 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | DisplaySpeech |
| ./export_aliases/0/addr | string | 0x2a5fc |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | __sc_displayspeech |
| ./export_aliases/0/exact | boolean | false |
| ./export_aliases/0/quality | number | 0.8333 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 1 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0x24c1c |
| ./homonyms/0/export_address | string | 0x33340 |
| ./unresolved | array | 29 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | wgtprintf_body |
| ./unresolved/0/base_start | integer | 9948 |
| ./unresolved/0/base_end | integer | 10109 |
| ./unresolved/0/base_insns | integer | 62 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | object | 5 |
| ./unresolved/0/fuzzy_best/ratio | number | 0.5968 |
| ./unresolved/0/fuzzy_best/second | null |  |
| ./unresolved/0/fuzzy_best/margin | null |  |
| ./unresolved/0/fuzzy_best/addr | string | 0x68dc |
| ./unresolved/0/fuzzy_best/ninsn_target | integer | 62 |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | INIeof |
| ./unresolved/1/base_start | integer | 32100 |
| ./unresolved/1/base_end | integer | 32129 |
| ./unresolved/1/base_insns | integer | 12 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.25 |
| ./unresolved/1/fuzzy_best/second | number | 0.1667 |
| ./unresolved/1/fuzzy_best/margin | number | 0.0833 |
| ./unresolved/1/fuzzy_best/addr | string | 0xc0e8 |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | INIreadchar |
| ./unresolved/2/base_start | integer | 32132 |
| ./unresolved/2/base_end | integer | 32161 |
| ./unresolved/2/base_insns | integer | 13 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.3846 |
| ./unresolved/2/fuzzy_best/second | number | 0.3077 |
| ./unresolved/2/fuzzy_best/margin | number | 0.0769 |
| ./unresolved/2/fuzzy_best/addr | string | 0xbe18 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 13 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | INIreaditem |
| ./unresolved/3/base_start | integer | 32164 |
| ./unresolved/3/base_end | integer | 33320 |
| ./unresolved/3/base_insns | integer | 405 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.1531 |
| ./unresolved/3/fuzzy_best/second | number | 0.1185 |
| ./unresolved/3/fuzzy_best/margin | number | 0.0346 |
| ./unresolved/3/fuzzy_best/addr | string | 0xcc18 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 405 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | INIreadint |
| ./unresolved/4/base_start | integer | 33324 |
| ./unresolved/4/base_end | integer | 33409 |
| ./unresolved/4/base_insns | integer | 34 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | object | 5 |
| ./unresolved/4/fuzzy_best/ratio | number | 0.2353 |
| ./unresolved/4/fuzzy_best/second | number | 0.2353 |
| ./unresolved/4/fuzzy_best/margin | integer | 0 |
| ./unresolved/4/fuzzy_best/addr | string | 0x9be0 |
| ./unresolved/4/fuzzy_best/ninsn_target | integer | 34 |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | INIgetdirec |
| ./unresolved/5/base_start | integer | 33412 |
| ./unresolved/5/base_end | integer | 33549 |
| ./unresolved/5/base_insns | integer | 54 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | object | 5 |
| ./unresolved/5/fuzzy_best/ratio | number | 0.2593 |
| ./unresolved/5/fuzzy_best/second | number | 0.2581 |
| ./unresolved/5/fuzzy_best/margin | number | 0.0012 |
| ./unresolved/5/fuzzy_best/addr | string | 0x9be0 |
| ./unresolved/5/fuzzy_best/ninsn_target | integer | 54 |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | SetSoundVolume_body |
| ./unresolved/6/base_start | integer | 50316 |
| ./unresolved/6/base_end | integer | 50679 |
| ./unresolved/6/base_insns | integer | 118 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.6429 |
| ./unresolved/6/fuzzy_best/second | number | 0.0763 |
| ./unresolved/6/fuzzy_best/margin | number | 0.5666 |
| ./unresolved/6/fuzzy_best/addr | string | 0x108a8 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 134 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | my_fade_out_body_e7d8 |
| ./unresolved/7/base_start | integer | 59352 |
| ./unresolved/7/base_end | integer | 59998 |
| ./unresolved/7/base_insns | integer | 179 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | null |  |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | FadeIn_body |
| ./unresolved/8/base_start | integer | 61164 |
| ./unresolved/8/base_end | integer | 62243 |
| ./unresolved/8/base_insns | integer | 334 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | null |  |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | new_room_body_f4fc |
| ./unresolved/9/base_start | integer | 62716 |
| ./unresolved/9/base_end | integer | 63320 |
| ./unresolved/9/base_insns | integer | 155 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | null |  |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | new_room_body_fec0 |
| ./unresolved/10/base_start | integer | 65216 |
| ./unresolved/10/base_end | integer | 78218 |
| ./unresolved/10/base_insns | integer | 2544 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | object | 5 |
| ./unresolved/10/fuzzy_best/ratio | number | 0.3054 |
| ./unresolved/10/fuzzy_best/second | null |  |
| ./unresolved/10/fuzzy_best/margin | null |  |
| ./unresolved/10/fuzzy_best/addr | string | 0x140b8 |
| ./unresolved/10/fuzzy_best/ninsn_target | integer | 2544 |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | processallevents_body |
| ./unresolved/11/base_start | integer | 78848 |
| ./unresolved/11/base_end | integer | 80774 |
| ./unresolved/11/base_insns | integer | 543 |
| ./unresolved/11/exact_candidates | integer | 0 |
| ./unresolved/11/fuzzy_best | null |  |
| ./unresolved/11/notes | array | 0 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | StopAmbientSound_body |
| ./unresolved/12/base_start | integer | 120536 |
| ./unresolved/12/base_end | integer | 121293 |
| ./unresolved/12/base_insns | integer | 200 |
| ./unresolved/12/exact_candidates | integer | 0 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.725 |
| ./unresolved/12/fuzzy_best/second | number | 0.3039 |
| ./unresolved/12/fuzzy_best/margin | number | 0.4211 |
| ./unresolved/12/fuzzy_best/addr | string | 0x2497c |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 200 |
| ./unresolved/12/notes | array | 0 |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | DisplaySpeech |
| ./unresolved/13/base_start | integer | 134668 |
| ./unresolved/13/base_end | integer | 139844 |
| ./unresolved/13/base_insns | integer | 1489 |
| ./unresolved/13/exact_candidates | integer | 0 |
| ./unresolved/13/fuzzy_best | object | 5 |
| ./unresolved/13/fuzzy_best/ratio | number | 0.7065 |
| ./unresolved/13/fuzzy_best/second | null |  |
| ./unresolved/13/fuzzy_best/margin | null |  |
| ./unresolved/13/fuzzy_best/addr | string | 0x28aec |
| ./unresolved/13/fuzzy_best/ninsn_target | integer | 1489 |
| ./unresolved/13/notes | array | 0 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | AnimateCharacter_body |
| ./unresolved/14/base_start | integer | 146584 |
| ./unresolved/14/base_end | integer | 147066 |
| ./unresolved/14/base_insns | integer | 149 |
| ./unresolved/14/exact_candidates | integer | 0 |
| ./unresolved/14/fuzzy_best | object | 5 |
| ./unresolved/14/fuzzy_best/ratio | number | 0.7919 |
| ./unresolved/14/fuzzy_best/second | number | 0.2148 |
| ./unresolved/14/fuzzy_best/margin | number | 0.5772 |
| ./unresolved/14/fuzzy_best/addr | string | 0x2bfc0 |
| ./unresolved/14/fuzzy_best/ninsn_target | integer | 149 |
| ./unresolved/14/notes | array | 0 |
| ./unresolved/15 | object | 7 |
| ./unresolved/15/names | array | 1 |
| ./unresolved/15/names/0 | string | GetCharacterAt_body |
| ./unresolved/15/base_start | integer | 158220 |
| ./unresolved/15/base_end | integer | 159395 |
| ./unresolved/15/base_insns | integer | 369 |
| ./unresolved/15/exact_candidates | integer | 0 |
| ./unresolved/15/fuzzy_best | object | 5 |
| ./unresolved/15/fuzzy_best/ratio | number | 0.3198 |
| ./unresolved/15/fuzzy_best/second | null |  |
| ./unresolved/15/fuzzy_best/margin | null |  |
| ./unresolved/15/fuzzy_best/addr | string | 0x2fa48 |
| ./unresolved/15/fuzzy_best/ninsn_target | integer | 369 |
| ./unresolved/15/notes | array | 0 |
| ./unresolved/16 | object | 7 |
| ./unresolved/16/names | array | 1 |
| ./unresolved/16/names/0 | string | MoveObject_body |
| ./unresolved/16/base_start | integer | 160384 |
| ./unresolved/16/base_end | integer | 160645 |
| ./unresolved/16/base_insns | integer | 86 |
| ./unresolved/16/exact_candidates | integer | 0 |
| ./unresolved/16/fuzzy_best | object | 5 |
| ./unresolved/16/fuzzy_best/ratio | number | 0.4884 |
| ./unresolved/16/fuzzy_best/second | number | 0.1744 |
| ./unresolved/16/fuzzy_best/margin | number | 0.314 |
| ./unresolved/16/fuzzy_best/addr | string | 0x306e0 |
| ./unresolved/16/fuzzy_best/ninsn_target | integer | 86 |
| ./unresolved/16/notes | array | 0 |
| ./unresolved/17 | object | 7 |
| ./unresolved/17/names | array | 1 |
| ./unresolved/17/names/0 | string | MoveCharacter_body |
| ./unresolved/17/base_start | integer | 160716 |
| ./unresolved/17/base_end | integer | 161095 |
| ./unresolved/17/base_insns | integer | 125 |
| ./unresolved/17/exact_candidates | integer | 0 |
| ./unresolved/17/fuzzy_best | object | 5 |
| ./unresolved/17/fuzzy_best/ratio | number | 0.72 |
| ./unresolved/17/fuzzy_best/second | number | 0.3413 |
| ./unresolved/17/fuzzy_best/margin | number | 0.3787 |
| ./unresolved/17/fuzzy_best/addr | string | 0x30890 |
| ./unresolved/17/fuzzy_best/ninsn_target | integer | 125 |
| ./unresolved/17/notes | array | 0 |
| ./unresolved/18 | object | 7 |
| ./unresolved/18/names | array | 1 |
| ./unresolved/18/names/0 | string | SetMusicVolume_body |
| ./unresolved/18/base_start | integer | 164176 |
| ./unresolved/18/base_end | integer | 164403 |
| ./unresolved/18/base_insns | integer | 69 |
| ./unresolved/18/exact_candidates | integer | 0 |
| ./unresolved/18/fuzzy_best | object | 5 |
| ./unresolved/18/fuzzy_best/ratio | number | 0.3043 |
| ./unresolved/18/fuzzy_best/second | null |  |
| ./unresolved/18/fuzzy_best/margin | null |  |
| ./unresolved/18/fuzzy_best/addr | string | 0x319d0 |
| ./unresolved/18/fuzzy_best/ninsn_target | integer | 69 |
| ./unresolved/18/notes | array | 0 |
| ./unresolved/19 | object | 7 |
| ./unresolved/19/names | array | 1 |
| ./unresolved/19/names/0 | string | run_event_block_inv_body |
| ./unresolved/19/base_start | integer | 195252 |
| ./unresolved/19/base_end | integer | 195872 |
| ./unresolved/19/base_insns | integer | 195 |
| ./unresolved/19/exact_candidates | integer | 0 |
| ./unresolved/19/fuzzy_best | object | 5 |
| ./unresolved/19/fuzzy_best/ratio | number | 0.1538 |
| ./unresolved/19/fuzzy_best/second | number | 0.1487 |
| ./unresolved/19/fuzzy_best/margin | number | 0.0051 |
| ./unresolved/19/fuzzy_best/addr | string | 0x3c318 |
| ./unresolved/19/fuzzy_best/ninsn_target | integer | 195 |
| ./unresolved/19/notes | array | 0 |
| ./unresolved/20 | object | 7 |
| ./unresolved/20/names | array | 1 |
| ./unresolved/20/names/0 | string | RunDialog_body |
| ./unresolved/20/base_start | integer | 197488 |
| ./unresolved/20/base_end | integer | 199961 |
| ./unresolved/20/base_insns | integer | 710 |
| ./unresolved/20/exact_candidates | integer | 0 |
| ./unresolved/20/fuzzy_best | object | 5 |
| ./unresolved/20/fuzzy_best/ratio | number | 0.5592 |
| ./unresolved/20/fuzzy_best/second | number | 0.1197 |
| ./unresolved/20/fuzzy_best/margin | number | 0.4394 |
| ./unresolved/20/fuzzy_best/addr | string | 0x3b5d0 |
| ./unresolved/20/fuzzy_best/ninsn_target | integer | 710 |
| ./unresolved/20/notes | array | 0 |
| ./unresolved/21 | object | 7 |
| ./unresolved/21/names | array | 1 |
| ./unresolved/21/names/0 | string | RestartGame_body |
| ./unresolved/21/base_start | integer | 202496 |
| ./unresolved/21/base_end | integer | 206521 |
| ./unresolved/21/base_insns | integer | 1025 |
| ./unresolved/21/exact_candidates | integer | 0 |
| ./unresolved/21/fuzzy_best | object | 5 |
| ./unresolved/21/fuzzy_best/ratio | number | 0.2117 |
| ./unresolved/21/fuzzy_best/second | number | 0.0722 |
| ./unresolved/21/fuzzy_best/margin | number | 0.1395 |
| ./unresolved/21/fuzzy_best/addr | string | 0x3cf20 |
| ./unresolved/21/fuzzy_best/ninsn_target | integer | 1025 |
| ./unresolved/21/notes | array | 0 |
| ./unresolved/22 | object | 7 |
| ./unresolved/22/names | array | 1 |
| ./unresolved/22/names/0 | string | is_valid_character |
| ./unresolved/22/base_start | integer | 245448 |
| ./unresolved/22/base_end | integer | 245496 |
| ./unresolved/22/base_insns | integer | 21 |
| ./unresolved/22/exact_candidates | integer | 0 |
| ./unresolved/22/fuzzy_best | object | 5 |
| ./unresolved/22/fuzzy_best/ratio | number | 0.4444 |
| ./unresolved/22/fuzzy_best/second | number | 0.3784 |
| ./unresolved/22/fuzzy_best/margin | number | 0.0661 |
| ./unresolved/22/fuzzy_best/addr | string | 0x49848 |
| ./unresolved/22/fuzzy_best/ninsn_target | integer | 15 |
| ./unresolved/22/notes | array | 0 |
| ./unresolved/23 | object | 7 |
| ./unresolved/23/names | array | 1 |
| ./unresolved/23/names/0 | string | GameSetup |
| ./unresolved/23/base_start | integer | 246856 |
| ./unresolved/23/base_end | integer | 246937 |
| ./unresolved/23/base_insns | integer | 19 |
| ./unresolved/23/exact_candidates | integer | 0 |
| ./unresolved/23/fuzzy_best | object | 5 |
| ./unresolved/23/fuzzy_best/ratio | number | 0.6829 |
| ./unresolved/23/fuzzy_best/second | number | 0.3226 |
| ./unresolved/23/fuzzy_best/margin | number | 0.3603 |
| ./unresolved/23/fuzzy_best/addr | string | 0x4942c |
| ./unresolved/23/fuzzy_best/ninsn_target | integer | 22 |
| ./unresolved/23/notes | array | 0 |
| ./unresolved/24 | object | 7 |
| ./unresolved/24/names | array | 1 |
| ./unresolved/24/names/0 | string | wsetmode_body |
| ./unresolved/24/base_start | integer | 1208304 |
| ./unresolved/24/base_end | integer | 1209233 |
| ./unresolved/24/base_insns | integer | 294 |
| ./unresolved/24/exact_candidates | integer | 0 |
| ./unresolved/24/fuzzy_best | object | 5 |
| ./unresolved/24/fuzzy_best/ratio | number | 0.7216 |
| ./unresolved/24/fuzzy_best/second | null |  |
| ./unresolved/24/fuzzy_best/margin | null |  |
| ./unresolved/24/fuzzy_best/addr | string | 0x139e70 |
| ./unresolved/24/fuzzy_best/ninsn_target | integer | 288 |
| ./unresolved/24/notes | array | 0 |
| ./unresolved/25 | object | 7 |
| ./unresolved/25/names | array | 1 |
| ./unresolved/25/names/0 | string | gppconio_init_body |
| ./unresolved/25/base_start | integer | 1214824 |
| ./unresolved/25/base_end | integer | 1215011 |
| ./unresolved/25/base_insns | integer | 53 |
| ./unresolved/25/exact_candidates | integer | 0 |
| ./unresolved/25/fuzzy_best | object | 5 |
| ./unresolved/25/fuzzy_best/ratio | number | 0.7636 |
| ./unresolved/25/fuzzy_best/second | null |  |
| ./unresolved/25/fuzzy_best/margin | null |  |
| ./unresolved/25/fuzzy_best/addr | string | 0x13b828 |
| ./unresolved/25/fuzzy_best/ninsn_target | integer | 57 |
| ./unresolved/25/notes | array | 0 |
| ./unresolved/26 | object | 7 |
| ./unresolved/26/names | array | 1 |
| ./unresolved/26/names/0 | string | StrToUpperCase_body |
| ./unresolved/26/base_start | integer | 1217072 |
| ./unresolved/26/base_end | integer | 1217108 |
| ./unresolved/26/base_insns | integer | 18 |
| ./unresolved/26/exact_candidates | integer | 2 |
| ./unresolved/26/fuzzy_best | null |  |
| ./unresolved/26/notes | array | 0 |
| ./unresolved/27 | object | 7 |
| ./unresolved/27/names | array | 1 |
| ./unresolved/27/names/0 | string | vsprintf_body |
| ./unresolved/27/base_start | integer | 1254696 |
| ./unresolved/27/base_end | integer | 1257942 |
| ./unresolved/27/base_insns | integer | 866 |
| ./unresolved/27/exact_candidates | integer | 0 |
| ./unresolved/27/fuzzy_best | object | 5 |
| ./unresolved/27/fuzzy_best/ratio | number | 0.7125 |
| ./unresolved/27/fuzzy_best/second | null |  |
| ./unresolved/27/fuzzy_best/margin | null |  |
| ./unresolved/27/fuzzy_best/addr | string | 0x1453a8 |
| ./unresolved/27/fuzzy_best/ninsn_target | integer | 866 |
| ./unresolved/27/notes | array | 0 |
| ./unresolved/28 | object | 7 |
| ./unresolved/28/names | array | 1 |
| ./unresolved/28/names/0 | string | _doscan_body |
| ./unresolved/28/base_start | integer | 1260848 |
| ./unresolved/28/base_end | integer | 1261593 |
| ./unresolved/28/base_insns | integer | 301 |
| ./unresolved/28/exact_candidates | integer | 0 |
| ./unresolved/28/fuzzy_best | object | 5 |
| ./unresolved/28/fuzzy_best/ratio | number | 0.0963 |
| ./unresolved/28/fuzzy_best/second | null |  |
| ./unresolved/28/fuzzy_best/margin | null |  |
| ./unresolved/28/fuzzy_best/addr | string | 0x146e9c |
| ./unresolved/28/fuzzy_best/ninsn_target | integer | 301 |
| ./unresolved/28/notes | array | 0 |
| ./not_reestablished | array | 29 |
| ./not_reestablished/0 | object | 5 |
| ./not_reestablished/0/name | string | wgtprintf_body |
| ./not_reestablished/0/base_start | integer | 9948 |
| ./not_reestablished/0/base_end | integer | 10109 |
| ./not_reestablished/0/base_insns | integer | 62 |
| ./not_reestablished/0/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/1 | object | 5 |
| ./not_reestablished/1/name | string | INIeof |
| ./not_reestablished/1/base_start | integer | 32100 |
| ./not_reestablished/1/base_end | integer | 32129 |
| ./not_reestablished/1/base_insns | integer | 12 |
| ./not_reestablished/1/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/2 | object | 5 |
| ./not_reestablished/2/name | string | INIreadchar |
| ./not_reestablished/2/base_start | integer | 32132 |
| ./not_reestablished/2/base_end | integer | 32161 |
| ./not_reestablished/2/base_insns | integer | 13 |
| ./not_reestablished/2/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/3 | object | 5 |
| ./not_reestablished/3/name | string | INIreaditem |
| ./not_reestablished/3/base_start | integer | 32164 |
| ./not_reestablished/3/base_end | integer | 33320 |
| ./not_reestablished/3/base_insns | integer | 405 |
| ./not_reestablished/3/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/4 | object | 5 |
| ./not_reestablished/4/name | string | INIreadint |
| ./not_reestablished/4/base_start | integer | 33324 |
| ./not_reestablished/4/base_end | integer | 33409 |
| ./not_reestablished/4/base_insns | integer | 34 |
| ./not_reestablished/4/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/5 | object | 5 |
| ./not_reestablished/5/name | string | INIgetdirec |
| ./not_reestablished/5/base_start | integer | 33412 |
| ./not_reestablished/5/base_end | integer | 33549 |
| ./not_reestablished/5/base_insns | integer | 54 |
| ./not_reestablished/5/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/6 | object | 5 |
| ./not_reestablished/6/name | string | SetSoundVolume_body |
| ./not_reestablished/6/base_start | integer | 50316 |
| ./not_reestablished/6/base_end | integer | 50679 |
| ./not_reestablished/6/base_insns | integer | 118 |
| ./not_reestablished/6/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/7 | object | 5 |
| ./not_reestablished/7/name | string | my_fade_out_body_e7d8 |
| ./not_reestablished/7/base_start | integer | 59352 |
| ./not_reestablished/7/base_end | integer | 59998 |
| ./not_reestablished/7/base_insns | integer | 179 |
| ./not_reestablished/7/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/8 | object | 5 |
| ./not_reestablished/8/name | string | FadeIn_body |
| ./not_reestablished/8/base_start | integer | 61164 |
| ./not_reestablished/8/base_end | integer | 62243 |
| ./not_reestablished/8/base_insns | integer | 334 |
| ./not_reestablished/8/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/9 | object | 5 |
| ./not_reestablished/9/name | string | new_room_body_f4fc |
| ./not_reestablished/9/base_start | integer | 62716 |
| ./not_reestablished/9/base_end | integer | 63320 |
| ./not_reestablished/9/base_insns | integer | 155 |
| ./not_reestablished/9/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/10 | object | 5 |
| ./not_reestablished/10/name | string | new_room_body_fec0 |
| ./not_reestablished/10/base_start | integer | 65216 |
| ./not_reestablished/10/base_end | integer | 78218 |
| ./not_reestablished/10/base_insns | integer | 2544 |
| ./not_reestablished/10/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/11 | object | 5 |
| ./not_reestablished/11/name | string | processallevents_body |
| ./not_reestablished/11/base_start | integer | 78848 |
| ./not_reestablished/11/base_end | integer | 80774 |
| ./not_reestablished/11/base_insns | integer | 543 |
| ./not_reestablished/11/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/12 | object | 5 |
| ./not_reestablished/12/name | string | StopAmbientSound_body |
| ./not_reestablished/12/base_start | integer | 120536 |
| ./not_reestablished/12/base_end | integer | 121293 |
| ./not_reestablished/12/base_insns | integer | 200 |
| ./not_reestablished/12/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/13 | object | 5 |
| ./not_reestablished/13/name | string | DisplaySpeech |
| ./not_reestablished/13/base_start | integer | 134668 |
| ./not_reestablished/13/base_end | integer | 139844 |
| ./not_reestablished/13/base_insns | integer | 1489 |
| ./not_reestablished/13/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/14 | object | 5 |
| ./not_reestablished/14/name | string | AnimateCharacter_body |
| ./not_reestablished/14/base_start | integer | 146584 |
| ./not_reestablished/14/base_end | integer | 147066 |
| ./not_reestablished/14/base_insns | integer | 149 |
| ./not_reestablished/14/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/15 | object | 5 |
| ./not_reestablished/15/name | string | GetCharacterAt_body |
| ./not_reestablished/15/base_start | integer | 158220 |
| ./not_reestablished/15/base_end | integer | 159395 |
| ./not_reestablished/15/base_insns | integer | 369 |
| ./not_reestablished/15/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/16 | object | 5 |
| ./not_reestablished/16/name | string | MoveObject_body |
| ./not_reestablished/16/base_start | integer | 160384 |
| ./not_reestablished/16/base_end | integer | 160645 |
| ./not_reestablished/16/base_insns | integer | 86 |
| ./not_reestablished/16/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/17 | object | 5 |
| ./not_reestablished/17/name | string | MoveCharacter_body |
| ./not_reestablished/17/base_start | integer | 160716 |
| ./not_reestablished/17/base_end | integer | 161095 |
| ./not_reestablished/17/base_insns | integer | 125 |
| ./not_reestablished/17/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/18 | object | 5 |
| ./not_reestablished/18/name | string | SetMusicVolume_body |
| ./not_reestablished/18/base_start | integer | 164176 |
| ./not_reestablished/18/base_end | integer | 164403 |
| ./not_reestablished/18/base_insns | integer | 69 |
| ./not_reestablished/18/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/19 | object | 5 |
| ./not_reestablished/19/name | string | run_event_block_inv_body |
| ./not_reestablished/19/base_start | integer | 195252 |
| ./not_reestablished/19/base_end | integer | 195872 |
| ./not_reestablished/19/base_insns | integer | 195 |
| ./not_reestablished/19/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/20 | object | 5 |
| ./not_reestablished/20/name | string | RunDialog_body |
| ./not_reestablished/20/base_start | integer | 197488 |
| ./not_reestablished/20/base_end | integer | 199961 |
| ./not_reestablished/20/base_insns | integer | 710 |
| ./not_reestablished/20/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/21 | object | 5 |
| ./not_reestablished/21/name | string | RestartGame_body |
| ./not_reestablished/21/base_start | integer | 202496 |
| ./not_reestablished/21/base_end | integer | 206521 |
| ./not_reestablished/21/base_insns | integer | 1025 |
| ./not_reestablished/21/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/22 | object | 5 |
| ./not_reestablished/22/name | string | is_valid_character |
| ./not_reestablished/22/base_start | integer | 245448 |
| ./not_reestablished/22/base_end | integer | 245496 |
| ./not_reestablished/22/base_insns | integer | 21 |
| ./not_reestablished/22/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/23 | object | 5 |
| ./not_reestablished/23/name | string | GameSetup |
| ./not_reestablished/23/base_start | integer | 246856 |
| ./not_reestablished/23/base_end | integer | 246937 |
| ./not_reestablished/23/base_insns | integer | 19 |
| ./not_reestablished/23/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/24 | object | 5 |
| ./not_reestablished/24/name | string | wsetmode_body |
| ./not_reestablished/24/base_start | integer | 1208304 |
| ./not_reestablished/24/base_end | integer | 1209233 |
| ./not_reestablished/24/base_insns | integer | 294 |
| ./not_reestablished/24/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/25 | object | 5 |
| ./not_reestablished/25/name | string | gppconio_init_body |
| ./not_reestablished/25/base_start | integer | 1214824 |
| ./not_reestablished/25/base_end | integer | 1215011 |
| ./not_reestablished/25/base_insns | integer | 53 |
| ./not_reestablished/25/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/26 | object | 5 |
| ./not_reestablished/26/name | string | StrToUpperCase_body |
| ./not_reestablished/26/base_start | integer | 1217072 |
| ./not_reestablished/26/base_end | integer | 1217108 |
| ./not_reestablished/26/base_insns | integer | 18 |
| ./not_reestablished/26/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/27 | object | 5 |
| ./not_reestablished/27/name | string | vsprintf_body |
| ./not_reestablished/27/base_start | integer | 1254696 |
| ./not_reestablished/27/base_end | integer | 1257942 |
| ./not_reestablished/27/base_insns | integer | 866 |
| ./not_reestablished/27/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/28 | object | 5 |
| ./not_reestablished/28/name | string | _doscan_body |
| ./not_reestablished/28/base_start | integer | 1260848 |
| ./not_reestablished/28/base_end | integer | 1261593 |
| ./not_reestablished/28/base_insns | integer | 301 |
| ./not_reestablished/28/reason | string | no exact or accepted fuzzy match; left out |
| ./entries | array | 779 |
| ./entries/0 | object | 18 |
| ./entries/0/name | string | wsetmode |
| ./entries/0/start | integer | 22608 |
| ./entries/0/end | integer | 22640 |
| ./entries/0/kind | string | transferred |
| ./entries/0/source_version | string | 2.50 |
| ./entries/0/method | string | exact |
| ./entries/0/quality | integer | 1 |
| ./entries/0/exact | boolean | true |
| ./entries/0/base_start | integer | 5712 |
| ./entries/0/base_end | integer | 5744 |
| ./entries/0/base_insns | integer | 11 |
| ./entries/0/target_insns | integer | 11 |
| ./entries/0/export_name_of_target | null |  |
| ./entries/0/note | string |  |
| ./entries/0/origin_version | string | 2.50 |
| ./entries/0/match | string | exact |
| ./entries/0/boundary_source | string | matched instruction window |
| ./entries/0/quality_class | string | exact |
| ./entries/1 | object | 18 |
| ./entries/1/name | string | wgetmode |
| ./entries/1/start | integer | 22644 |
| ./entries/1/end | integer | 22689 |
| ./entries/1/kind | string | transferred |
| ./entries/1/source_version | string | 2.50 |
| ./entries/1/method | string | exact |
| ./entries/1/quality | integer | 1 |
| ./entries/1/exact | boolean | true |
| ./entries/1/base_start | integer | 5748 |
| ./entries/1/base_end | integer | 5793 |
| ./entries/1/base_insns | integer | 13 |
| ./entries/1/target_insns | integer | 13 |
| ./entries/1/export_name_of_target | null |  |
| ./entries/1/note | string |  |
| ./entries/1/origin_version | string | 2.50 |
| ./entries/1/match | string | exact |
| ./entries/1/boundary_source | string | matched instruction window |
| ./entries/1/quality_class | string | exact |
| ./entries/2 | object | 18 |
| ./entries/2/name | string | wsetscreen |
| ./entries/2/start | integer | 22692 |
| ./entries/2/end | integer | 22725 |
| ./entries/2/kind | string | transferred |
| ./entries/2/source_version | string | 2.50 |
| ./entries/2/method | string | exact |
| ./entries/2/quality | integer | 1 |
| ./entries/2/exact | boolean | true |
| ./entries/2/base_start | integer | 5796 |
| ./entries/2/base_end | integer | 5829 |
| ./entries/2/base_insns | integer | 12 |
| ./entries/2/target_insns | integer | 12 |
| ./entries/2/export_name_of_target | null |  |
| ./entries/2/note | string |  |
| ./entries/2/origin_version | string | 2.50 |
| ./entries/2/match | string | exact |
| ./entries/2/boundary_source | string | matched instruction window |
| ./entries/2/quality_class | string | exact |
| ./entries/3 | object | 18 |
| ./entries/3/name | string | wsetrgb |
| ./entries/3/start | integer | 22728 |
| ./entries/3/end | integer | 22791 |
| ./entries/3/kind | string | transferred |
| ./entries/3/source_version | string | 2.50 |
| ./entries/3/method | string | exact |
| ./entries/3/quality | integer | 1 |
| ./entries/3/exact | boolean | true |
| ./entries/3/base_start | integer | 5832 |
| ./entries/3/base_end | integer | 5895 |
| ./entries/3/base_insns | integer | 19 |
| ./entries/3/target_insns | integer | 19 |
| ./entries/3/export_name_of_target | null |  |
| ./entries/3/note | string |  |
| ./entries/3/origin_version | string | 2.50 |
| ./entries/3/match | string | exact |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/3/quality_class | string | exact |
| ./entries/4 | object | 18 |
| ./entries/4/name | string | wcolrotate |
| ./entries/4/start | integer | 22920 |
| ./entries/4/end | integer | 23048 |
| ./entries/4/kind | string | transferred |
| ./entries/4/source_version | string | 2.50 |
| ./entries/4/method | string | exact |
| ./entries/4/quality | integer | 1 |
| ./entries/4/exact | boolean | true |
| ./entries/4/base_start | integer | 6024 |
| ./entries/4/base_end | integer | 6152 |
| ./entries/4/base_insns | integer | 41 |
| ./entries/4/target_insns | integer | 41 |
| ./entries/4/export_name_of_target | null |  |
| ./entries/4/note | string |  |
| ./entries/4/origin_version | string | 2.50 |
| ./entries/4/match | string | exact |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/4/quality_class | string | exact |
| ./entries/5 | object | 18 |
| ./entries/5/name | string | wnewblock |
| ./entries/5/start | integer | 23052 |
| ./entries/5/end | integer | 23209 |
| ./entries/5/kind | string | transferred |
| ./entries/5/source_version | string | 2.50 |
| ./entries/5/method | string | exact |
| ./entries/5/quality | integer | 1 |
| ./entries/5/exact | boolean | true |
| ./entries/5/base_start | integer | 6156 |
| ./entries/5/base_end | integer | 6313 |
| ./entries/5/base_insns | integer | 55 |
| ./entries/5/target_insns | integer | 55 |
| ./entries/5/export_name_of_target | null |  |
| ./entries/5/note | string |  |
| ./entries/5/origin_version | string | 2.50 |
| ./entries/5/match | string | exact |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/5/quality_class | string | exact |
| ./entries/6 | object | 18 |
| ./entries/6/name | string | getshort |
| ./entries/6/start | integer | 23212 |
| ./entries/6/end | integer | 23249 |
| ./entries/6/kind | string | transferred |
| ./entries/6/source_version | string | 2.50 |
| ./entries/6/method | string | exact |
| ./entries/6/quality | integer | 1 |
| ./entries/6/exact | boolean | true |
| ./entries/6/base_start | integer | 6316 |
| ./entries/6/base_end | integer | 6353 |
| ./entries/6/base_insns | integer | 17 |
| ./entries/6/target_insns | integer | 17 |
| ./entries/6/export_name_of_target | null |  |
| ./entries/6/note | string |  |
| ./entries/6/origin_version | string | 2.50 |
| ./entries/6/match | string | exact |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/6/quality_class | string | exact |
| ./entries/7 | object | 18 |
| ./entries/7/name | string | wloadblock |
| ./entries/7/start | integer | 23252 |
| ./entries/7/end | integer | 23449 |
| ./entries/7/kind | string | transferred |
| ./entries/7/source_version | string | 2.50 |
| ./entries/7/method | string | exact |
| ./entries/7/quality | integer | 1 |
| ./entries/7/exact | boolean | true |
| ./entries/7/base_start | integer | 6356 |
| ./entries/7/base_end | integer | 6553 |
| ./entries/7/base_insns | integer | 67 |
| ./entries/7/target_insns | integer | 67 |
| ./entries/7/export_name_of_target | null |  |
| ./entries/7/note | string |  |
| ./entries/7/origin_version | string | 2.50 |
| ./entries/7/match | string | exact |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/7/quality_class | string | exact |
| ./entries/8 | object | 18 |
| ./entries/8/name | string | wloadsprites |
| ./entries/8/start | integer | 23452 |
| ./entries/8/end | integer | 24121 |
| ./entries/8/kind | string | transferred |
| ./entries/8/source_version | string | 2.50 |
| ./entries/8/method | string | exact |
| ./entries/8/quality | integer | 1 |
| ./entries/8/exact | boolean | true |
| ./entries/8/base_start | integer | 6556 |
| ./entries/8/base_end | integer | 7225 |
| ./entries/8/base_insns | integer | 216 |
| ./entries/8/target_insns | integer | 216 |
| ./entries/8/export_name_of_target | null |  |
| ./entries/8/note | string |  |
| ./entries/8/origin_version | string | 2.50 |
| ./entries/8/match | string | exact |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/8/quality_class | string | exact |
| ./entries/9 | object | 18 |
| ./entries/9/name | string | wfreesprites |
| ./entries/9/start | integer | 24124 |
| ./entries/9/end | integer | 24221 |
| ./entries/9/kind | string | transferred |
| ./entries/9/source_version | string | 2.50 |
| ./entries/9/method | string | exact |
| ./entries/9/quality | integer | 1 |
| ./entries/9/exact | boolean | true |
| ./entries/9/base_start | integer | 7228 |
| ./entries/9/base_end | integer | 7325 |
| ./entries/9/base_insns | integer | 31 |
| ./entries/9/target_insns | integer | 31 |
| ./entries/9/export_name_of_target | null |  |
| ./entries/9/note | string |  |
| ./entries/9/origin_version | string | 2.50 |
| ./entries/9/match | string | exact |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/9/quality_class | string | exact |
| ./entries/10 | object | 18 |
| ./entries/10/name | string | wsavesprites |
| ./entries/10/start | integer | 24240 |
| ./entries/10/end | integer | 24777 |
| ./entries/10/kind | string | transferred |
| ./entries/10/source_version | string | 2.50 |
| ./entries/10/method | string | exact |
| ./entries/10/quality | integer | 1 |
| ./entries/10/exact | boolean | true |
| ./entries/10/base_start | integer | 7344 |
| ./entries/10/base_end | integer | 7881 |
| ./entries/10/base_insns | integer | 177 |
| ./entries/10/target_insns | integer | 177 |
| ./entries/10/export_name_of_target | null |  |
| ./entries/10/note | string |  |
| ./entries/10/origin_version | string | 2.50 |
| ./entries/10/match | string | exact |
| ./entries/10/boundary_source | string | matched instruction window |
| ./entries/10/quality_class | string | exact |
| ./entries/11 | object | 18 |
| ./entries/11/name | string | wputblock |
| ./entries/11/start | integer | 24816 |
| ./entries/11/end | integer | 24900 |
| ./entries/11/kind | string | transferred |
| ./entries/11/source_version | string | 2.50 |
| ./entries/11/method | string | exact |
| ./entries/11/quality | integer | 1 |
| ./entries/11/exact | boolean | true |
| ./entries/11/base_start | integer | 7920 |
| ./entries/11/base_end | integer | 8004 |
| ./entries/11/base_insns | integer | 36 |
| ./entries/11/target_insns | integer | 36 |
| ./entries/11/export_name_of_target | null |  |
| ./entries/11/note | string |  |
| ./entries/11/origin_version | string | 2.50 |
| ./entries/11/match | string | exact |
| ./entries/11/boundary_source | string | matched instruction window |
| ./entries/11/quality_class | string | exact |
| ./entries/12 | object | 18 |
| ./entries/12/name | string | __my_wbutt_body_2030 |
| ./entries/12/start | integer | 25136 |
| ./entries/12/end | integer | 25157 |
| ./entries/12/kind | string | transferred |
| ./entries/12/source_version | string | 2.50 |
| ./entries/12/method | string | exact-monotonic |
| ./entries/12/quality | integer | 1 |
| ./entries/12/exact | boolean | true |
| ./entries/12/base_start | integer | 8240 |
| ./entries/12/base_end | integer | 8261 |
| ./entries/12/base_insns | integer | 9 |
| ./entries/12/target_insns | integer | 9 |
| ./entries/12/export_name_of_target | null |  |
| ./entries/12/note | string | unique inside neighbour bounds |
| ./entries/12/origin_version | string | 2.50 |
| ./entries/12/match | string | exact |
| ./entries/12/boundary_source | string | matched instruction window |
| ./entries/12/quality_class | string | exact |
| ./entries/13 | object | 18 |
| ./entries/13/name | string | printchar |
| ./entries/13/start | integer | 25932 |
| ./entries/13/end | integer | 26474 |
| ./entries/13/kind | string | transferred |
| ./entries/13/source_version | string | 2.50 |
| ./entries/13/method | string | exact |
| ./entries/13/quality | integer | 1 |
| ./entries/13/exact | boolean | true |
| ./entries/13/base_start | integer | 9036 |
| ./entries/13/base_end | integer | 9578 |
| ./entries/13/base_insns | integer | 186 |
| ./entries/13/target_insns | integer | 186 |
| ./entries/13/export_name_of_target | null |  |
| ./entries/13/note | string |  |
| ./entries/13/origin_version | string | 2.50 |
| ./entries/13/match | string | exact |
| ./entries/13/boundary_source | string | matched instruction window |
| ./entries/13/quality_class | string | exact |
| ./entries/14 | object | 18 |
| ./entries/14/name | string | wgettextheight |
| ./entries/14/start | integer | 26652 |
| ./entries/14/end | integer | 26841 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.50 |
| ./entries/14/method | string | exact |
| ./entries/14/quality | integer | 1 |
| ./entries/14/exact | boolean | true |
| ./entries/14/base_start | integer | 9756 |
| ./entries/14/base_end | integer | 9945 |
| ./entries/14/base_insns | integer | 65 |
| ./entries/14/target_insns | integer | 65 |
| ./entries/14/export_name_of_target | null |  |
| ./entries/14/note | string |  |
| ./entries/14/origin_version | string | 2.50 |
| ./entries/14/match | string | exact |
| ./entries/14/boundary_source | string | matched instruction window |
| ./entries/14/quality_class | string | exact |
| ./entries/15 | object | 18 |
| ./entries/15/name | string | wgtprintf |
| ./entries/15/start | integer | 27100 |
| ./entries/15/end | integer | 27172 |
| ./entries/15/kind | string | transferred |
| ./entries/15/source_version | string | 2.50 |
| ./entries/15/method | string | exact |
| ./entries/15/quality | integer | 1 |
| ./entries/15/exact | boolean | true |
| ./entries/15/base_start | integer | 10112 |
| ./entries/15/base_end | integer | 10184 |
| ./entries/15/base_insns | integer | 25 |
| ./entries/15/target_insns | integer | 25 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string |  |
| ./entries/15/origin_version | string | 2.50 |
| ./entries/15/match | string | exact |
| ./entries/15/boundary_source | string | matched instruction window |
| ./entries/15/quality_class | string | exact |
| ./entries/16 | object | 18 |
| ./entries/16/name | string | RawClearScreen_body_284c |
| ./entries/16/start | integer | 27304 |
| ./entries/16/end | integer | 27337 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.50 |
| ./entries/16/method | string | exact |
| ./entries/16/quality | integer | 1 |
| ./entries/16/exact | boolean | true |
| ./entries/16/base_start | integer | 10316 |
| ./entries/16/base_end | integer | 10349 |
| ./entries/16/base_insns | integer | 15 |
| ./entries/16/target_insns | integer | 15 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string |  |
| ./entries/16/origin_version | string | 2.50 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | matched instruction window |
| ./entries/16/quality_class | string | exact |
| ./entries/17 | object | 18 |
| ./entries/17/name | string | wremap |
| ./entries/17/start | integer | 27340 |
| ./entries/17/end | integer | 27891 |
| ./entries/17/kind | string | transferred |
| ./entries/17/source_version | string | 2.50 |
| ./entries/17/method | string | exact |
| ./entries/17/quality | integer | 1 |
| ./entries/17/exact | boolean | true |
| ./entries/17/base_start | integer | 10352 |
| ./entries/17/base_end | integer | 10903 |
| ./entries/17/base_insns | integer | 121 |
| ./entries/17/target_insns | integer | 121 |
| ./entries/17/export_name_of_target | null |  |
| ./entries/17/note | string |  |
| ./entries/17/origin_version | string | 2.50 |
| ./entries/17/match | string | exact |
| ./entries/17/boundary_source | string | matched instruction window |
| ./entries/17/quality_class | string | exact |
| ./entries/18 | object | 18 |
| ./entries/18/name | string | wremapall |
| ./entries/18/start | integer | 27892 |
| ./entries/18/end | integer | 27928 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.50 |
| ./entries/18/method | string | exact |
| ./entries/18/quality | integer | 1 |
| ./entries/18/exact | boolean | true |
| ./entries/18/base_start | integer | 10904 |
| ./entries/18/base_end | integer | 10940 |
| ./entries/18/base_insns | integer | 14 |
| ./entries/18/target_insns | integer | 14 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string |  |
| ./entries/18/origin_version | string | 2.50 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/18/quality_class | string | exact |
| ./entries/19 | object | 18 |
| ./entries/19/name | string | readheader |
| ./entries/19/start | integer | 27932 |
| ./entries/19/end | integer | 27936 |
| ./entries/19/kind | string | transferred |
| ./entries/19/source_version | string | 2.50 |
| ./entries/19/method | string | exact-order |
| ./entries/19/quality | integer | 1 |
| ./entries/19/exact | boolean | true |
| ./entries/19/base_start | integer | 10944 |
| ./entries/19/base_end | integer | 10948 |
| ./entries/19/base_insns | integer | 4 |
| ./entries/19/target_insns | integer | 4 |
| ./entries/19/export_name_of_target | null |  |
| ./entries/19/note | string | order-preserving within anchored interval |
| ./entries/19/origin_version | string | 2.50 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/19/quality_class | string | exact |
| ./entries/20 | object | 18 |
| ./entries/20/name | string | checkpassword |
| ./entries/20/start | integer | 27948 |
| ./entries/20/end | integer | 27957 |
| ./entries/20/kind | string | transferred |
| ./entries/20/source_version | string | 2.50 |
| ./entries/20/method | string | exact-monotonic |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | boolean | true |
| ./entries/20/base_start | integer | 10960 |
| ./entries/20/base_end | integer | 10969 |
| ./entries/20/base_insns | integer | 7 |
| ./entries/20/target_insns | integer | 7 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string | unique inside neighbour bounds |
| ./entries/20/origin_version | string | 2.50 |
| ./entries/20/match | string | exact |
| ./entries/20/boundary_source | string | matched instruction window |
| ./entries/20/quality_class | string | exact |
| ./entries/21 | object | 18 |
| ./entries/21/name | string | wtimer |
| ./entries/21/start | integer | 27960 |
| ./entries/21/end | integer | 28198 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.50 |
| ./entries/21/method | string | exact |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 10972 |
| ./entries/21/base_end | integer | 11210 |
| ./entries/21/base_insns | integer | 88 |
| ./entries/21/target_insns | integer | 88 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string |  |
| ./entries/21/origin_version | string | 2.50 |
| ./entries/21/match | string | exact |
| ./entries/21/boundary_source | string | matched instruction window |
| ./entries/21/quality_class | string | exact |
| ./entries/22 | object | 18 |
| ./entries/22/name | string | wcopyscreen |
| ./entries/22/start | integer | 28200 |
| ./entries/22/end | integer | 28288 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.50 |
| ./entries/22/method | string | exact |
| ./entries/22/quality | integer | 1 |
| ./entries/22/exact | boolean | true |
| ./entries/22/base_start | integer | 11212 |
| ./entries/22/base_end | integer | 11300 |
| ./entries/22/base_insns | integer | 36 |
| ./entries/22/target_insns | integer | 36 |
| ./entries/22/export_name_of_target | null |  |
| ./entries/22/note | string |  |
| ./entries/22/origin_version | string | 2.50 |
| ./entries/22/match | string | exact |
| ./entries/22/boundary_source | string | matched instruction window |
| ./entries/22/quality_class | string | exact |
| ./entries/23 | object | 18 |
| ./entries/23/name | string | do_corner_body_2dd8 |
| ./entries/23/start | integer | 28952 |
| ./entries/23/end | integer | 29362 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.50 |
| ./entries/23/method | string | exact |
| ./entries/23/quality | integer | 1 |
| ./entries/23/exact | boolean | true |
| ./entries/23/base_start | integer | 11736 |
| ./entries/23/base_end | integer | 12146 |
| ./entries/23/base_insns | integer | 116 |
| ./entries/23/target_insns | integer | 116 |
| ./entries/23/export_name_of_target | null |  |
| ./entries/23/note | string |  |
| ./entries/23/origin_version | string | 2.50 |
| ./entries/23/match | string | exact |
| ./entries/23/boundary_source | string | matched instruction window |
| ./entries/23/quality_class | string | exact |
| ./entries/24 | object | 18 |
| ./entries/24/name | string | ChangeCursorGraphic_body |
| ./entries/24/start | integer | 29956 |
| ./entries/24/end | integer | 30064 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.50 |
| ./entries/24/method | string | fuzzy |
| ./entries/24/quality | number | 0.9275 |
| ./entries/24/exact | boolean | false |
| ./entries/24/base_start | integer | 12352 |
| ./entries/24/base_end | integer | 12440 |
| ./entries/24/base_insns | integer | 32 |
| ./entries/24/target_insns | integer | 37 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string | best similarity over ret-bounded windows at function starts (margin 0.5838) |
| ./entries/24/origin_version | string | 2.50 |
| ./entries/24/match | string | fuzzy |
| ./entries/24/boundary_source | string | matched instruction window |
| ./entries/24/quality_class | string | fuzzy |
| ./entries/25 | object | 18 |
| ./entries/25/name | string | cpackbitl |
| ./entries/25/start | integer | 31560 |
| ./entries/25/end | integer | 31952 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.50 |
| ./entries/25/method | string | exact |
| ./entries/25/quality | integer | 1 |
| ./entries/25/exact | boolean | true |
| ./entries/25/base_start | integer | 13828 |
| ./entries/25/base_end | integer | 14220 |
| ./entries/25/base_insns | integer | 153 |
| ./entries/25/target_insns | integer | 153 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string |  |
| ./entries/25/origin_version | string | 2.50 |
| ./entries/25/match | string | exact |
| ./entries/25/boundary_source | string | matched instruction window |
| ./entries/25/quality_class | string | exact |
| ./entries/26 | object | 18 |
| ./entries/26/name | string | csavecompressed |
| ./entries/26/start | integer | 31960 |
| ./entries/26/end | integer | 32435 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.50 |
| ./entries/26/method | string | exact |
| ./entries/26/quality | integer | 1 |
| ./entries/26/exact | boolean | true |
| ./entries/26/base_start | integer | 14228 |
| ./entries/26/base_end | integer | 14703 |
| ./entries/26/base_insns | integer | 169 |
| ./entries/26/target_insns | integer | 169 |
| ./entries/26/export_name_of_target | null |  |
| ./entries/26/note | string |  |
| ./entries/26/origin_version | string | 2.50 |
| ./entries/26/match | string | exact |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/26/quality_class | string | exact |
| ./entries/27 | object | 18 |
| ./entries/27/name | string | cunpackbitl |
| ./entries/27/start | integer | 32436 |
| ./entries/27/end | integer | 32714 |
| ./entries/27/kind | string | transferred |
| ./entries/27/source_version | string | 2.50 |
| ./entries/27/method | string | exact |
| ./entries/27/quality | integer | 1 |
| ./entries/27/exact | boolean | true |
| ./entries/27/base_start | integer | 14704 |
| ./entries/27/base_end | integer | 14982 |
| ./entries/27/base_insns | integer | 102 |
| ./entries/27/target_insns | integer | 102 |
| ./entries/27/export_name_of_target | null |  |
| ./entries/27/note | string |  |
| ./entries/27/origin_version | string | 2.50 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/27/quality_class | string | exact |
| ./entries/28 | object | 18 |
| ./entries/28/name | string | fputstring |
| ./entries/28/start | integer | 33132 |
| ./entries/28/end | integer | 33207 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.50 |
| ./entries/28/method | string | fuzzy |
| ./entries/28/quality | number | 0.9062 |
| ./entries/28/exact | boolean | false |
| ./entries/28/base_start | integer | 15400 |
| ./entries/28/base_end | integer | 15475 |
| ./entries/28/base_insns | integer | 29 |
| ./entries/28/target_insns | integer | 35 |
| ./entries/28/export_name_of_target | null |  |
| ./entries/28/note | string | best similarity over ret-bounded windows at function starts (margin 0.5005) |
| ./entries/28/origin_version | string | 2.50 |
| ./entries/28/match | string | fuzzy |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/28/quality_class | string | fuzzy |
| ./entries/29 | object | 18 |
| ./entries/29/name | string | fgetstring |
| ./entries/29/start | integer | 33208 |
| ./entries/29/end | integer | 33301 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.50 |
| ./entries/29/method | string | fuzzy |
| ./entries/29/quality | number | 0.9296 |
| ./entries/29/exact | boolean | false |
| ./entries/29/base_start | integer | 15476 |
| ./entries/29/base_end | integer | 15557 |
| ./entries/29/base_insns | integer | 33 |
| ./entries/29/target_insns | integer | 38 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string | best similarity over ret-bounded windows at function starts (margin 0.4296) |
| ./entries/29/origin_version | string | 2.50 |
| ./entries/29/match | string | fuzzy |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/29/quality_class | string | fuzzy |
| ./entries/30 | object | 18 |
| ./entries/30/name | string | freemessage |
| ./entries/30/start | integer | 37496 |
| ./entries/30/end | integer | 37596 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.50 |
| ./entries/30/method | string | fuzzy |
| ./entries/30/quality | number | 0.9091 |
| ./entries/30/exact | boolean | false |
| ./entries/30/base_start | integer | 19688 |
| ./entries/30/base_end | integer | 19788 |
| ./entries/30/base_insns | integer | 33 |
| ./entries/30/target_insns | integer | 33 |
| ./entries/30/export_name_of_target | null |  |
| ./entries/30/note | string | best similarity over ret-bounded windows at function starts (margin 0.5255) |
| ./entries/30/origin_version | string | 2.50 |
| ./entries/30/match | string | fuzzy |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/30/quality_class | string | fuzzy |
| ./entries/31 | object | 18 |
| ./entries/31/name | string | savecompressed_allegro |
| ./entries/31/start | integer | 38700 |
| ./entries/31/end | integer | 38853 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.50 |
| ./entries/31/method | string | exact |
| ./entries/31/quality | integer | 1 |
| ./entries/31/exact | boolean | true |
| ./entries/31/base_start | integer | 20868 |
| ./entries/31/base_end | integer | 21021 |
| ./entries/31/base_insns | integer | 58 |
| ./entries/31/target_insns | integer | 58 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string |  |
| ./entries/31/origin_version | string | 2.50 |
| ./entries/31/match | string | exact |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/31/quality_class | string | exact |
| ./entries/32 | object | 18 |
| ./entries/32/name | string | decrypt_text |
| ./entries/32/start | integer | 39152 |
| ./entries/32/end | integer | 39244 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.50 |
| ./entries/32/method | string | exact |
| ./entries/32/quality | integer | 1 |
| ./entries/32/exact | boolean | true |
| ./entries/32/base_start | integer | 21320 |
| ./entries/32/base_end | integer | 21412 |
| ./entries/32/base_insns | integer | 34 |
| ./entries/32/target_insns | integer | 34 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string |  |
| ./entries/32/origin_version | string | 2.50 |
| ./entries/32/match | string | exact |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/32/quality_class | string | exact |
| ./entries/33 | object | 18 |
| ./entries/33/name | string | freadmissout |
| ./entries/33/start | integer | 39456 |
| ./entries/33/end | integer | 39525 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.50 |
| ./entries/33/method | string | exact |
| ./entries/33/quality | integer | 1 |
| ./entries/33/exact | boolean | true |
| ./entries/33/base_start | integer | 21624 |
| ./entries/33/base_end | integer | 21693 |
| ./entries/33/base_insns | integer | 27 |
| ./entries/33/target_insns | integer | 27 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string |  |
| ./entries/33/origin_version | string | 2.50 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/33/quality_class | string | exact |
| ./entries/34 | object | 18 |
| ./entries/34/name | string | add_to_eventblock |
| ./entries/34/start | integer | 39528 |
| ./entries/34/end | integer | 39695 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.50 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 21696 |
| ./entries/34/base_end | integer | 21863 |
| ./entries/34/base_insns | integer | 44 |
| ./entries/34/target_insns | integer | 44 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.50 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/34/quality_class | string | exact |
| ./entries/35 | object | 18 |
| ./entries/35/name | string | ListBoxAdd_body |
| ./entries/35/start | integer | 54332 |
| ./entries/35/end | integer | 54472 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.50 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 37648 |
| ./entries/35/base_end | integer | 37788 |
| ./entries/35/base_insns | integer | 42 |
| ./entries/35/target_insns | integer | 42 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.50 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/35/quality_class | string | exact |
| ./entries/36 | object | 18 |
| ./entries/36/name | string | ListBoxClear_body_93a0 |
| ./entries/36/start | integer | 54476 |
| ./entries/36/end | integer | 54584 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.50 |
| ./entries/36/method | string | exact |
| ./entries/36/quality | integer | 1 |
| ./entries/36/exact | boolean | true |
| ./entries/36/base_start | integer | 37792 |
| ./entries/36/base_end | integer | 37900 |
| ./entries/36/base_insns | integer | 28 |
| ./entries/36/target_insns | integer | 28 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string |  |
| ./entries/36/origin_version | string | 2.50 |
| ./entries/36/match | string | exact |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/36/quality_class | string | exact |
| ./entries/37 | object | 18 |
| ./entries/37/name | string | RawRestoreScreen_body |
| ./entries/37/start | integer | 66736 |
| ./entries/37/end | integer | 66911 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.50 |
| ./entries/37/method | string | fuzzy |
| ./entries/37/quality | number | 0.9462 |
| ./entries/37/exact | boolean | false |
| ./entries/37/base_start | integer | 46656 |
| ./entries/37/base_end | integer | 46831 |
| ./entries/37/base_insns | integer | 44 |
| ./entries/37/target_insns | integer | 49 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string | best similarity over ret-bounded windows at function starts (margin 0.6735) |
| ./entries/37/origin_version | string | 2.50 |
| ./entries/37/match | string | fuzzy |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/37/quality_class | string | fuzzy |
| ./entries/38 | object | 13 |
| ./entries/38/name | string | StopChannel |
| ./entries/38/start | integer | 68208 |
| ./entries/38/end | integer | 68385 |
| ./entries/38/kind | string | export-boundary |
| ./entries/38/source_version | string | 2.54 |
| ./entries/38/method | string | export-boundary |
| ./entries/38/quality | null |  |
| ./entries/38/exact | null |  |
| ./entries/38/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/38/origin_version | string | 2.54 |
| ./entries/38/match | string | export |
| ./entries/38/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/38/quality_class | string | boundary-only |
| ./entries/39 | object | 18 |
| ./entries/39/name | string | StopAmbientSound |
| ./entries/39/start | integer | 68424 |
| ./entries/39/end | integer | 68469 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.50 |
| ./entries/39/method | string | export-anchor-fuzzy |
| ./entries/39/quality | number | 0.52 |
| ./entries/39/exact | boolean | false |
| ./entries/39/base_start | integer | 50716 |
| ./entries/39/base_end | integer | 50810 |
| ./entries/39/base_insns | integer | 31 |
| ./entries/39/target_insns | integer | 19 |
| ./entries/39/export_name_of_target | string | StopAmbientSound |
| ./entries/39/note | string | base export StopAmbientSound -> target 0x10b48; end by next-prologue+last-ret |
| ./entries/39/origin_version | string | 2.50 |
| ./entries/39/match | string | fuzzy |
| ./entries/39/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/39/quality_class | string | fuzzy |
| ./entries/40 | object | 18 |
| ./entries/40/name | string | PlayAmbientSound |
| ./entries/40/start | integer | 68688 |
| ./entries/40/end | integer | 69133 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.50 |
| ./entries/40/method | string | export-anchor-fuzzy |
| ./entries/40/quality | number | 0.7557 |
| ./entries/40/exact | boolean | false |
| ./entries/40/base_start | integer | 50960 |
| ./entries/40/base_end | integer | 51325 |
| ./entries/40/base_insns | integer | 115 |
| ./entries/40/target_insns | integer | 147 |
| ./entries/40/export_name_of_target | string | PlayAmbientSound |
| ./entries/40/note | string | base export PlayAmbientSound -> target 0x10c50; end by next-prologue+last-ret |
| ./entries/40/origin_version | string | 2.50 |
| ./entries/40/match | string | fuzzy |
| ./entries/40/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/40/quality_class | string | fuzzy |
| ./entries/41 | object | 18 |
| ./entries/41/name | string | RestartGame |
| ./entries/41/start | integer | 69304 |
| ./entries/41/end | integer | 69410 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.50 |
| ./entries/41/method | string | export-anchor-fuzzy |
| ./entries/41/quality | number | 0.9565 |
| ./entries/41/exact | boolean | false |
| ./entries/41/base_start | integer | 51940 |
| ./entries/41/base_end | integer | 52046 |
| ./entries/41/base_insns | integer | 35 |
| ./entries/41/target_insns | integer | 34 |
| ./entries/41/export_name_of_target | string | RestartGame |
| ./entries/41/note | string | base export RestartGame -> target 0x10eb8; end by next-prologue+last-ret |
| ./entries/41/origin_version | string | 2.50 |
| ./entries/41/match | string | fuzzy |
| ./entries/41/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/41/quality_class | string | fuzzy |
| ./entries/42 | object | 18 |
| ./entries/42/name | string | GetTranslation |
| ./entries/42/start | integer | 71104 |
| ./entries/42/end | integer | 71261 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.50 |
| ./entries/42/method | string | export-anchor-exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 53740 |
| ./entries/42/base_end | integer | 53897 |
| ./entries/42/base_insns | integer | 56 |
| ./entries/42/target_insns | integer | 56 |
| ./entries/42/export_name_of_target | string | GetTranslation |
| ./entries/42/note | string | base export GetTranslation -> target 0x115c0; end by next-prologue+last-ret |
| ./entries/42/origin_version | string | 2.50 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/42/quality_class | string | exact |
| ./entries/43 | object | 18 |
| ./entries/43/name | string | IsTranslationAvailable |
| ./entries/43/start | integer | 71264 |
| ./entries/43/end | integer | 71289 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.50 |
| ./entries/43/method | string | export-anchor-exact |
| ./entries/43/quality | integer | 1 |
| ./entries/43/exact | boolean | true |
| ./entries/43/base_start | integer | 53900 |
| ./entries/43/base_end | integer | 53925 |
| ./entries/43/base_insns | integer | 11 |
| ./entries/43/target_insns | integer | 11 |
| ./entries/43/export_name_of_target | string | IsTranslationAvailable |
| ./entries/43/note | string | base export IsTranslationAvailable -> target 0x11660; end by next-prologue+last-ret |
| ./entries/43/origin_version | string | 2.50 |
| ./entries/43/match | string | exact |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/43/quality_class | string | exact |
| ./entries/44 | object | 18 |
| ./entries/44/name | string | GetTranslationName |
| ./entries/44/start | integer | 71376 |
| ./entries/44/end | integer | 71484 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.50 |
| ./entries/44/method | string | export-anchor-exact |
| ./entries/44/quality | integer | 1 |
| ./entries/44/exact | boolean | true |
| ./entries/44/base_start | integer | 54012 |
| ./entries/44/base_end | integer | 54120 |
| ./entries/44/base_insns | integer | 37 |
| ./entries/44/target_insns | integer | 37 |
| ./entries/44/export_name_of_target | string | GetTranslationName |
| ./entries/44/note | string | base export GetTranslationName -> target 0x116d0; end by next-prologue+last-ret |
| ./entries/44/origin_version | string | 2.50 |
| ./entries/44/match | string | exact |
| ./entries/44/boundary_source | string | matched instruction window |
| ./entries/44/quality_class | string | exact |
| ./entries/45 | object | 18 |
| ./entries/45/name | string | set_game_speed |
| ./entries/45/start | integer | 71540 |
| ./entries/45/end | integer | 71610 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.50 |
| ./entries/45/method | string | exact |
| ./entries/45/quality | integer | 1 |
| ./entries/45/exact | boolean | true |
| ./entries/45/base_start | integer | 54176 |
| ./entries/45/base_end | integer | 54246 |
| ./entries/45/base_insns | integer | 25 |
| ./entries/45/target_insns | integer | 25 |
| ./entries/45/export_name_of_target | null |  |
| ./entries/45/note | string |  |
| ./entries/45/origin_version | string | 2.50 |
| ./entries/45/match | string | exact |
| ./entries/45/boundary_source | string | matched instruction window |
| ./entries/45/quality_class | string | exact |
| ./entries/46 | object | 18 |
| ./entries/46/name | string | TintScreen |
| ./entries/46/start | integer | 72424 |
| ./entries/46/end | integer | 72725 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.50 |
| ./entries/46/method | string | export-anchor-exact |
| ./entries/46/quality | integer | 1 |
| ./entries/46/exact | boolean | true |
| ./entries/46/base_start | integer | 55060 |
| ./entries/46/base_end | integer | 55361 |
| ./entries/46/base_insns | integer | 95 |
| ./entries/46/target_insns | integer | 95 |
| ./entries/46/export_name_of_target | string | TintScreen |
| ./entries/46/note | string | base export TintScreen -> target 0x11ae8; end by next-prologue+last-ret |
| ./entries/46/origin_version | string | 2.50 |
| ./entries/46/match | string | exact |
| ./entries/46/boundary_source | string | matched instruction window |
| ./entries/46/quality_class | string | exact |
| ./entries/47 | object | 18 |
| ./entries/47/name | string | restore_after_dialog_body |
| ./entries/47/start | integer | 72904 |
| ./entries/47/end | integer | 72927 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.50 |
| ./entries/47/method | string | exact |
| ./entries/47/quality | integer | 1 |
| ./entries/47/exact | boolean | true |
| ./entries/47/base_start | integer | 55540 |
| ./entries/47/base_end | integer | 55563 |
| ./entries/47/base_insns | integer | 9 |
| ./entries/47/target_insns | integer | 9 |
| ./entries/47/export_name_of_target | null |  |
| ./entries/47/note | string |  |
| ./entries/47/origin_version | string | 2.50 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/47/quality_class | string | exact |
| ./entries/48 | object | 18 |
| ./entries/48/name | string | SaveGameDialog_body |
| ./entries/48/start | integer | 72928 |
| ./entries/48/end | integer | 72994 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.50 |
| ./entries/48/method | string | exact |
| ./entries/48/quality | integer | 1 |
| ./entries/48/exact | boolean | true |
| ./entries/48/base_start | integer | 55564 |
| ./entries/48/base_end | integer | 55630 |
| ./entries/48/base_insns | integer | 19 |
| ./entries/48/target_insns | integer | 19 |
| ./entries/48/export_name_of_target | null |  |
| ./entries/48/note | string |  |
| ./entries/48/origin_version | string | 2.50 |
| ./entries/48/match | string | exact |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/48/quality_class | string | exact |
| ./entries/49 | object | 18 |
| ./entries/49/name | string | restore_after_dialog |
| ./entries/49/start | integer | 72996 |
| ./entries/49/end | integer | 73029 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.50 |
| ./entries/49/method | string | exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 55632 |
| ./entries/49/base_end | integer | 55665 |
| ./entries/49/base_insns | integer | 12 |
| ./entries/49/target_insns | integer | 12 |
| ./entries/49/export_name_of_target | null |  |
| ./entries/49/note | string |  |
| ./entries/49/origin_version | string | 2.50 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/49/quality_class | string | exact |
| ./entries/50 | object | 18 |
| ./entries/50/name | string | RestoreGameSlot |
| ./entries/50/start | integer | 73032 |
| ./entries/50/end | integer | 73075 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.50 |
| ./entries/50/method | string | export-anchor-exact |
| ./entries/50/quality | integer | 1 |
| ./entries/50/exact | boolean | true |
| ./entries/50/base_start | integer | 55668 |
| ./entries/50/base_end | integer | 55711 |
| ./entries/50/base_insns | integer | 16 |
| ./entries/50/target_insns | integer | 16 |
| ./entries/50/export_name_of_target | string | RestoreGameSlot |
| ./entries/50/note | string | base export RestoreGameSlot -> target 0x11d48; end by next-prologue+last-ret |
| ./entries/50/origin_version | string | 2.50 |
| ./entries/50/match | string | exact |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/50/quality_class | string | exact |
| ./entries/51 | object | 13 |
| ./entries/51/name | string | DeleteSaveSlot |
| ./entries/51/start | integer | 73076 |
| ./entries/51/end | integer | 73237 |
| ./entries/51/kind | string | export-boundary |
| ./entries/51/source_version | string | 2.54 |
| ./entries/51/method | string | export-boundary |
| ./entries/51/quality | null |  |
| ./entries/51/exact | null |  |
| ./entries/51/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/51/origin_version | string | 2.54 |
| ./entries/51/match | string | export |
| ./entries/51/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/51/quality_class | string | boundary-only |
| ./entries/52 | object | 18 |
| ./entries/52/name | string | GetSaveSlotDescription |
| ./entries/52/start | integer | 73256 |
| ./entries/52/end | integer | 73341 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.50 |
| ./entries/52/method | string | export-anchor-exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 55728 |
| ./entries/52/base_end | integer | 55813 |
| ./entries/52/base_insns | integer | 31 |
| ./entries/52/target_insns | integer | 31 |
| ./entries/52/export_name_of_target | string | GetSaveSlotDescription |
| ./entries/52/note | string | base export GetSaveSlotDescription -> target 0x11e28; end by next-prologue+last-ret |
| ./entries/52/origin_version | string | 2.50 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/52/quality_class | string | exact |
| ./entries/53 | object | 18 |
| ./entries/53/name | string | RestoreGameDialog |
| ./entries/53/start | integer | 73376 |
| ./entries/53/end | integer | 73518 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.50 |
| ./entries/53/method | string | export-anchor-exact |
| ./entries/53/quality | integer | 1 |
| ./entries/53/exact | boolean | true |
| ./entries/53/base_start | integer | 55848 |
| ./entries/53/base_end | integer | 55990 |
| ./entries/53/base_insns | integer | 43 |
| ./entries/53/target_insns | integer | 43 |
| ./entries/53/export_name_of_target | string | RestoreGameDialog |
| ./entries/53/note | string | base export RestoreGameDialog -> target 0x11ea0; end by next-prologue+last-ret |
| ./entries/53/origin_version | string | 2.50 |
| ./entries/53/match | string | exact |
| ./entries/53/boundary_source | string | matched instruction window |
| ./entries/53/quality_class | string | exact |
| ./entries/54 | object | 18 |
| ./entries/54/name | string | restore_game_dialog |
| ./entries/54/start | integer | 73376 |
| ./entries/54/end | integer | 73518 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.50 |
| ./entries/54/method | string | export-anchor-exact |
| ./entries/54/quality | integer | 1 |
| ./entries/54/exact | boolean | true |
| ./entries/54/base_start | integer | 55848 |
| ./entries/54/base_end | integer | 55990 |
| ./entries/54/base_insns | integer | 43 |
| ./entries/54/target_insns | integer | 43 |
| ./entries/54/export_name_of_target | string | RestoreGameDialog |
| ./entries/54/note | string | base export RestoreGameDialog -> target 0x11ea0; end by next-prologue+last-ret |
| ./entries/54/origin_version | string | 2.50 |
| ./entries/54/match | string | exact |
| ./entries/54/boundary_source | string | matched instruction window |
| ./entries/54/quality_class | string | exact |
| ./entries/55 | object | 18 |
| ./entries/55/name | string | SaveGameDialog |
| ./entries/55/start | integer | 73520 |
| ./entries/55/end | integer | 73596 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.50 |
| ./entries/55/method | string | export-anchor-exact |
| ./entries/55/quality | integer | 1 |
| ./entries/55/exact | boolean | true |
| ./entries/55/base_start | integer | 55992 |
| ./entries/55/base_end | integer | 56068 |
| ./entries/55/base_insns | integer | 24 |
| ./entries/55/target_insns | integer | 24 |
| ./entries/55/export_name_of_target | string | SaveGameDialog |
| ./entries/55/note | string | base export SaveGameDialog -> target 0x11f30; end by next-prologue+last-ret |
| ./entries/55/origin_version | string | 2.50 |
| ./entries/55/match | string | exact |
| ./entries/55/boundary_source | string | matched instruction window |
| ./entries/55/quality_class | string | exact |
| ./entries/56 | object | 18 |
| ./entries/56/name | string | save_game_dialog |
| ./entries/56/start | integer | 73520 |
| ./entries/56/end | integer | 73596 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.50 |
| ./entries/56/method | string | export-anchor-exact |
| ./entries/56/quality | integer | 1 |
| ./entries/56/exact | boolean | true |
| ./entries/56/base_start | integer | 55992 |
| ./entries/56/base_end | integer | 56068 |
| ./entries/56/base_insns | integer | 24 |
| ./entries/56/target_insns | integer | 24 |
| ./entries/56/export_name_of_target | string | SaveGameDialog |
| ./entries/56/note | string | base export SaveGameDialog -> target 0x11f30; end by next-prologue+last-ret |
| ./entries/56/origin_version | string | 2.50 |
| ./entries/56/match | string | exact |
| ./entries/56/boundary_source | string | matched instruction window |
| ./entries/56/quality_class | string | exact |
| ./entries/57 | object | 18 |
| ./entries/57/name | string | remove_screen_overlay |
| ./entries/57/start | integer | 76208 |
| ./entries/57/end | integer | 76575 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.50 |
| ./entries/57/method | string | exact |
| ./entries/57/quality | integer | 1 |
| ./entries/57/exact | boolean | true |
| ./entries/57/base_start | integer | 58568 |
| ./entries/57/base_end | integer | 58935 |
| ./entries/57/base_insns | integer | 111 |
| ./entries/57/target_insns | integer | 111 |
| ./entries/57/export_name_of_target | null |  |
| ./entries/57/note | string |  |
| ./entries/57/origin_version | string | 2.50 |
| ./entries/57/match | string | exact |
| ./entries/57/boundary_source | string | matched instruction window |
| ./entries/57/quality_class | string | exact |
| ./entries/58 | object | 18 |
| ./entries/58/name | string | RemoveOverlay_body |
| ./entries/58/start | integer | 76576 |
| ./entries/58/end | integer | 76661 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.50 |
| ./entries/58/method | string | exact |
| ./entries/58/quality | integer | 1 |
| ./entries/58/exact | boolean | true |
| ./entries/58/base_start | integer | 58936 |
| ./entries/58/base_end | integer | 59021 |
| ./entries/58/base_insns | integer | 30 |
| ./entries/58/target_insns | integer | 30 |
| ./entries/58/export_name_of_target | null |  |
| ./entries/58/note | string |  |
| ./entries/58/origin_version | string | 2.50 |
| ./entries/58/match | string | exact |
| ./entries/58/boundary_source | string | matched instruction window |
| ./entries/58/quality_class | string | exact |
| ./entries/59 | object | 18 |
| ./entries/59/name | string | my_fade_out |
| ./entries/59/start | integer | 77396 |
| ./entries/59/end | integer | 77453 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.50 |
| ./entries/59/method | string | exact |
| ./entries/59/quality | integer | 1 |
| ./entries/59/exact | boolean | true |
| ./entries/59/base_start | integer | 60000 |
| ./entries/59/base_end | integer | 60057 |
| ./entries/59/base_insns | integer | 20 |
| ./entries/59/target_insns | integer | 20 |
| ./entries/59/export_name_of_target | null |  |
| ./entries/59/note | string |  |
| ./entries/59/origin_version | string | 2.50 |
| ./entries/59/match | string | exact |
| ./entries/59/boundary_source | string | matched instruction window |
| ./entries/59/quality_class | string | exact |
| ./entries/60 | object | 18 |
| ./entries/60/name | string | FadeOut |
| ./entries/60/start | integer | 78652 |
| ./entries/60/end | integer | 78732 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.50 |
| ./entries/60/method | string | export-anchor-fuzzy |
| ./entries/60/quality | number | 0.0914 |
| ./entries/60/exact | boolean | false |
| ./entries/60/base_start | integer | 60060 |
| ./entries/60/base_end | integer | 61163 |
| ./entries/60/base_insns | integer | 347 |
| ./entries/60/target_insns | integer | 25 |
| ./entries/60/export_name_of_target | string | FadeOut |
| ./entries/60/note | string | base export FadeOut -> target 0x1333c; end by next-prologue+last-ret |
| ./entries/60/origin_version | string | 2.50 |
| ./entries/60/match | string | fuzzy |
| ./entries/60/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/60/quality_class | string | fuzzy |
| ./entries/61 | object | 18 |
| ./entries/61/name | string | fix_bitmap_size |
| ./entries/61/start | integer | 78848 |
| ./entries/61/end | integer | 79129 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.50 |
| ./entries/61/method | string | exact |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | boolean | true |
| ./entries/61/base_start | integer | 62244 |
| ./entries/61/base_end | integer | 62525 |
| ./entries/61/base_insns | integer | 103 |
| ./entries/61/target_insns | integer | 103 |
| ./entries/61/export_name_of_target | null |  |
| ./entries/61/note | string |  |
| ./entries/61/origin_version | string | 2.50 |
| ./entries/61/match | string | exact |
| ./entries/61/boundary_source | string | matched instruction window |
| ./entries/61/quality_class | string | exact |
| ./entries/62 | object | 18 |
| ./entries/62/name | string | RemoveWalkableArea_body |
| ./entries/62/start | integer | 79964 |
| ./entries/62/end | integer | 80145 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.50 |
| ./entries/62/method | string | fuzzy |
| ./entries/62/quality | number | 0.9841 |
| ./entries/62/exact | boolean | false |
| ./entries/62/base_start | integer | 63324 |
| ./entries/62/base_end | integer | 63505 |
| ./entries/62/base_insns | integer | 63 |
| ./entries/62/target_insns | integer | 63 |
| ./entries/62/export_name_of_target | null |  |
| ./entries/62/note | string | best similarity over ret-bounded windows at function starts (margin 0.6788) |
| ./entries/62/origin_version | string | 2.50 |
| ./entries/62/match | string | fuzzy |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/62/quality_class | string | fuzzy |
| ./entries/63 | object | 18 |
| ./entries/63/name | string | SetAreaLightLevel_body |
| ./entries/63/start | integer | 80148 |
| ./entries/63/end | integer | 80265 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.50 |
| ./entries/63/method | string | exact |
| ./entries/63/quality | integer | 1 |
| ./entries/63/exact | boolean | true |
| ./entries/63/base_start | integer | 63508 |
| ./entries/63/base_end | integer | 63625 |
| ./entries/63/base_insns | integer | 34 |
| ./entries/63/target_insns | integer | 34 |
| ./entries/63/export_name_of_target | null |  |
| ./entries/63/note | string |  |
| ./entries/63/origin_version | string | 2.50 |
| ./entries/63/match | string | exact |
| ./entries/63/boundary_source | string | matched instruction window |
| ./entries/63/quality_class | string | exact |
| ./entries/64 | object | 18 |
| ./entries/64/name | string | SetAreaLightLevel |
| ./entries/64/start | integer | 80348 |
| ./entries/64/end | integer | 80471 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.50 |
| ./entries/64/method | string | export-anchor-fuzzy |
| ./entries/64/quality | number | 0.8525 |
| ./entries/64/exact | boolean | false |
| ./entries/64/base_start | integer | 63668 |
| ./entries/64/base_end | integer | 63761 |
| ./entries/64/base_insns | integer | 26 |
| ./entries/64/target_insns | integer | 35 |
| ./entries/64/export_name_of_target | string | SetAreaLightLevel |
| ./entries/64/note | string | base export SetAreaLightLevel -> target 0x139dc; end by next-prologue+last-ret |
| ./entries/64/origin_version | string | 2.50 |
| ./entries/64/match | string | fuzzy |
| ./entries/64/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/64/quality_class | string | fuzzy |
| ./entries/65 | object | 18 |
| ./entries/65/name | string | MoveToWalkableArea_body |
| ./entries/65/start | integer | 80472 |
| ./entries/65/end | integer | 80871 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.50 |
| ./entries/65/method | string | fuzzy |
| ./entries/65/quality | number | 0.9843 |
| ./entries/65/exact | boolean | false |
| ./entries/65/base_start | integer | 63764 |
| ./entries/65/base_end | integer | 64147 |
| ./entries/65/base_insns | integer | 126 |
| ./entries/65/target_insns | integer | 128 |
| ./entries/65/export_name_of_target | null |  |
| ./entries/65/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/65/origin_version | string | 2.50 |
| ./entries/65/match | string | fuzzy |
| ./entries/65/boundary_source | string | matched instruction window |
| ./entries/65/quality_class | string | fuzzy |
| ./entries/66 | object | 18 |
| ./entries/66/name | string | MoveToWalkableArea |
| ./entries/66/start | integer | 80924 |
| ./entries/66/end | integer | 81037 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.50 |
| ./entries/66/method | string | export-anchor-exact |
| ./entries/66/quality | integer | 1 |
| ./entries/66/exact | boolean | true |
| ./entries/66/base_start | integer | 64200 |
| ./entries/66/base_end | integer | 64313 |
| ./entries/66/base_insns | integer | 40 |
| ./entries/66/target_insns | integer | 40 |
| ./entries/66/export_name_of_target | string | MoveToWalkableArea |
| ./entries/66/note | string | base export MoveToWalkableArea -> target 0x13c1c; end by next-prologue+last-ret |
| ./entries/66/origin_version | string | 2.50 |
| ./entries/66/match | string | exact |
| ./entries/66/boundary_source | string | matched instruction window |
| ./entries/66/quality_class | string | exact |
| ./entries/67 | object | 18 |
| ./entries/67/name | string | new_room_body_fb50 |
| ./entries/67/start | integer | 81060 |
| ./entries/67/end | integer | 81132 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.50 |
| ./entries/67/method | string | exact |
| ./entries/67/quality | integer | 1 |
| ./entries/67/exact | boolean | true |
| ./entries/67/base_start | integer | 64336 |
| ./entries/67/base_end | integer | 64408 |
| ./entries/67/base_insns | integer | 26 |
| ./entries/67/target_insns | integer | 26 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string |  |
| ./entries/67/origin_version | string | 2.50 |
| ./entries/67/match | string | exact |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/67/quality_class | string | exact |
| ./entries/68 | object | 13 |
| ./entries/68/name | string | HideMouseCursor |
| ./entries/68/start | integer | 81156 |
| ./entries/68/end | integer | 81170 |
| ./entries/68/kind | string | export-boundary |
| ./entries/68/source_version | string | 2.54 |
| ./entries/68/method | string | export-boundary |
| ./entries/68/quality | null |  |
| ./entries/68/exact | null |  |
| ./entries/68/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/68/origin_version | string | 2.54 |
| ./entries/68/match | string | export |
| ./entries/68/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/68/quality_class | string | boundary-only |
| ./entries/69 | object | 13 |
| ./entries/69/name | string | ShowMouseCursor |
| ./entries/69/start | integer | 81172 |
| ./entries/69/end | integer | 81186 |
| ./entries/69/kind | string | export-boundary |
| ./entries/69/source_version | string | 2.54 |
| ./entries/69/method | string | export-boundary |
| ./entries/69/quality | null |  |
| ./entries/69/exact | null |  |
| ./entries/69/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/69/origin_version | string | 2.54 |
| ./entries/69/match | string | export |
| ./entries/69/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/69/quality_class | string | boundary-only |
| ./entries/70 | object | 18 |
| ./entries/70/name | string | SetMouseBounds |
| ./entries/70/start | integer | 81304 |
| ./entries/70/end | integer | 81677 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.50 |
| ./entries/70/method | string | export-anchor-fuzzy |
| ./entries/70/quality | number | 0.8558 |
| ./entries/70/exact | boolean | false |
| ./entries/70/base_start | integer | 64484 |
| ./entries/70/base_end | integer | 64807 |
| ./entries/70/base_insns | integer | 94 |
| ./entries/70/target_insns | integer | 114 |
| ./entries/70/export_name_of_target | string | SetMouseBounds |
| ./entries/70/note | string | base export SetMouseBounds -> target 0x13d98; end by next-prologue+last-ret |
| ./entries/70/origin_version | string | 2.50 |
| ./entries/70/match | string | fuzzy |
| ./entries/70/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/70/quality_class | string | fuzzy |
| ./entries/71 | object | 18 |
| ./entries/71/name | string | new_room_body_131dc |
| ./entries/71/start | integer | 96208 |
| ./entries/71/end | integer | 96249 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.50 |
| ./entries/71/method | string | fuzzy |
| ./entries/71/quality | number | 0.8 |
| ./entries/71/exact | boolean | false |
| ./entries/71/base_start | integer | 78300 |
| ./entries/71/base_end | integer | 78339 |
| ./entries/71/base_insns | integer | 13 |
| ./entries/71/target_insns | integer | 17 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string | best similarity over ret-bounded windows at function starts (margin 0.3385) |
| ./entries/71/origin_version | string | 2.50 |
| ./entries/71/match | string | fuzzy |
| ./entries/71/boundary_source | string | matched instruction window |
| ./entries/71/quality_class | string | fuzzy |
| ./entries/72 | object | 18 |
| ./entries/72/name | string | new_room |
| ./entries/72/start | integer | 96252 |
| ./entries/72/end | integer | 96322 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.50 |
| ./entries/72/method | string | fuzzy |
| ./entries/72/quality | number | 0.8837 |
| ./entries/72/exact | boolean | false |
| ./entries/72/base_start | integer | 78340 |
| ./entries/72/base_end | integer | 78391 |
| ./entries/72/base_insns | integer | 19 |
| ./entries/72/target_insns | integer | 24 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/72/origin_version | string | 2.50 |
| ./entries/72/match | string | fuzzy |
| ./entries/72/boundary_source | string | matched instruction window |
| ./entries/72/quality_class | string | fuzzy |
| ./entries/73 | object | 18 |
| ./entries/73/name | string | do_main_cycle_body_13238 |
| ./entries/73/start | integer | 96324 |
| ./entries/73/end | integer | 96393 |
| ./entries/73/kind | string | transferred |
| ./entries/73/source_version | string | 2.50 |
| ./entries/73/method | string | exact |
| ./entries/73/quality | integer | 1 |
| ./entries/73/exact | boolean | true |
| ./entries/73/base_start | integer | 78392 |
| ./entries/73/base_end | integer | 78461 |
| ./entries/73/base_insns | integer | 20 |
| ./entries/73/target_insns | integer | 20 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string |  |
| ./entries/73/origin_version | string | 2.50 |
| ./entries/73/match | string | exact |
| ./entries/73/boundary_source | string | matched instruction window |
| ./entries/73/quality_class | string | exact |
| ./entries/74 | object | 18 |
| ./entries/74/name | string | setevent |
| ./entries/74/start | integer | 96420 |
| ./entries/74/end | integer | 96614 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.50 |
| ./entries/74/method | string | fuzzy |
| ./entries/74/quality | number | 0.9804 |
| ./entries/74/exact | boolean | false |
| ./entries/74/base_start | integer | 78488 |
| ./entries/74/base_end | integer | 78682 |
| ./entries/74/base_insns | integer | 50 |
| ./entries/74/target_insns | integer | 52 |
| ./entries/74/export_name_of_target | null |  |
| ./entries/74/note | string | best similarity over ret-bounded windows at function starts (margin 0.8204) |
| ./entries/74/origin_version | string | 2.50 |
| ./entries/74/match | string | fuzzy |
| ./entries/74/boundary_source | string | matched instruction window |
| ./entries/74/quality_class | string | fuzzy |
| ./entries/75 | object | 18 |
| ./entries/75/name | string | processallevents |
| ./entries/75/start | integer | 98576 |
| ./entries/75/end | integer | 98679 |
| ./entries/75/kind | string | transferred |
| ./entries/75/source_version | string | 2.50 |
| ./entries/75/method | string | exact |
| ./entries/75/quality | integer | 1 |
| ./entries/75/exact | boolean | true |
| ./entries/75/base_start | integer | 80828 |
| ./entries/75/base_end | integer | 80931 |
| ./entries/75/base_insns | integer | 34 |
| ./entries/75/target_insns | integer | 34 |
| ./entries/75/export_name_of_target | null |  |
| ./entries/75/note | string |  |
| ./entries/75/origin_version | string | 2.50 |
| ./entries/75/match | string | exact |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/75/quality_class | string | exact |
| ./entries/76 | object | 18 |
| ./entries/76/name | string | PauseGame |
| ./entries/76/start | integer | 98728 |
| ./entries/76/end | integer | 98760 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.50 |
| ./entries/76/method | string | export-anchor-fuzzy |
| ./entries/76/quality | number | 0.6667 |
| ./entries/76/exact | boolean | false |
| ./entries/76/base_start | integer | 171288 |
| ./entries/76/base_end | integer | 171298 |
| ./entries/76/base_insns | integer | 5 |
| ./entries/76/target_insns | integer | 10 |
| ./entries/76/export_name_of_target | string | PauseGame |
| ./entries/76/note | string | base export PauseGame -> target 0x181a8; end by next-prologue+last-ret |
| ./entries/76/origin_version | string | 2.50 |
| ./entries/76/match | string | fuzzy |
| ./entries/76/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/76/quality_class | string | fuzzy |
| ./entries/77 | object | 18 |
| ./entries/77/name | string | UnPauseGame |
| ./entries/77/start | integer | 98796 |
| ./entries/77/end | integer | 98843 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.50 |
| ./entries/77/method | string | export-anchor-fuzzy |
| ./entries/77/quality | number | 0.6667 |
| ./entries/77/exact | boolean | false |
| ./entries/77/base_start | integer | 171300 |
| ./entries/77/base_end | integer | 171319 |
| ./entries/77/base_insns | integer | 7 |
| ./entries/77/target_insns | integer | 14 |
| ./entries/77/export_name_of_target | string | UnPauseGame |
| ./entries/77/note | string | base export UnPauseGame -> target 0x181ec; end by next-prologue+last-ret |
| ./entries/77/origin_version | string | 2.50 |
| ./entries/77/match | string | fuzzy |
| ./entries/77/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/77/quality_class | string | fuzzy |
| ./entries/78 | object | 18 |
| ./entries/78/name | string | SetCursorMode_body |
| ./entries/78/start | integer | 98844 |
| ./entries/78/end | integer | 99203 |
| ./entries/78/kind | string | transferred |
| ./entries/78/source_version | string | 2.50 |
| ./entries/78/method | string | exact |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | boolean | true |
| ./entries/78/base_start | integer | 80968 |
| ./entries/78/base_end | integer | 81327 |
| ./entries/78/base_insns | integer | 96 |
| ./entries/78/target_insns | integer | 96 |
| ./entries/78/export_name_of_target | null |  |
| ./entries/78/note | string |  |
| ./entries/78/origin_version | string | 2.50 |
| ./entries/78/match | string | exact |
| ./entries/78/boundary_source | string | matched instruction window |
| ./entries/78/quality_class | string | exact |
| ./entries/79 | object | 18 |
| ./entries/79/name | string | SetMouseCursor |
| ./entries/79/start | integer | 99264 |
| ./entries/79/end | integer | 99863 |
| ./entries/79/kind | string | transferred |
| ./entries/79/source_version | string | 2.50 |
| ./entries/79/method | string | export-anchor-exact |
| ./entries/79/quality | integer | 1 |
| ./entries/79/exact | boolean | true |
| ./entries/79/base_start | integer | 81388 |
| ./entries/79/base_end | integer | 81987 |
| ./entries/79/base_insns | integer | 178 |
| ./entries/79/target_insns | integer | 178 |
| ./entries/79/export_name_of_target | string | SetMouseCursor |
| ./entries/79/note | string | base export SetMouseCursor -> target 0x183c0; end by next-prologue+last-ret |
| ./entries/79/origin_version | string | 2.50 |
| ./entries/79/match | string | exact |
| ./entries/79/boundary_source | string | matched instruction window |
| ./entries/79/quality_class | string | exact |
| ./entries/80 | object | 18 |
| ./entries/80/name | string | set_mouse_cursor |
| ./entries/80/start | integer | 99264 |
| ./entries/80/end | integer | 99863 |
| ./entries/80/kind | string | transferred |
| ./entries/80/source_version | string | 2.50 |
| ./entries/80/method | string | export-anchor-exact |
| ./entries/80/quality | integer | 1 |
| ./entries/80/exact | boolean | true |
| ./entries/80/base_start | integer | 81388 |
| ./entries/80/base_end | integer | 81987 |
| ./entries/80/base_insns | integer | 178 |
| ./entries/80/target_insns | integer | 178 |
| ./entries/80/export_name_of_target | string | SetMouseCursor |
| ./entries/80/note | string | base export SetMouseCursor -> target 0x183c0; end by next-prologue+last-ret |
| ./entries/80/origin_version | string | 2.50 |
| ./entries/80/match | string | exact |
| ./entries/80/boundary_source | string | matched instruction window |
| ./entries/80/quality_class | string | exact |
| ./entries/81 | object | 18 |
| ./entries/81/name | string | SetDefaultCursor |
| ./entries/81/start | integer | 99864 |
| ./entries/81/end | integer | 99882 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.50 |
| ./entries/81/method | string | export-anchor-exact |
| ./entries/81/quality | integer | 1 |
| ./entries/81/exact | boolean | true |
| ./entries/81/base_start | integer | 81988 |
| ./entries/81/base_end | integer | 82006 |
| ./entries/81/base_insns | integer | 8 |
| ./entries/81/target_insns | integer | 8 |
| ./entries/81/export_name_of_target | string | SetDefaultCursor |
| ./entries/81/note | string | base export SetDefaultCursor -> target 0x18618; end by next-prologue+last-ret |
| ./entries/81/origin_version | string | 2.50 |
| ./entries/81/match | string | exact |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/81/quality_class | string | exact |
| ./entries/82 | object | 18 |
| ./entries/82/name | string | set_default_cursor |
| ./entries/82/start | integer | 99864 |
| ./entries/82/end | integer | 99882 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.50 |
| ./entries/82/method | string | export-anchor-exact |
| ./entries/82/quality | integer | 1 |
| ./entries/82/exact | boolean | true |
| ./entries/82/base_start | integer | 81988 |
| ./entries/82/base_end | integer | 82006 |
| ./entries/82/base_insns | integer | 8 |
| ./entries/82/target_insns | integer | 8 |
| ./entries/82/export_name_of_target | string | SetDefaultCursor |
| ./entries/82/note | string | base export SetDefaultCursor -> target 0x18618; end by next-prologue+last-ret |
| ./entries/82/origin_version | string | 2.50 |
| ./entries/82/match | string | exact |
| ./entries/82/boundary_source | string | matched instruction window |
| ./entries/82/quality_class | string | exact |
| ./entries/83 | object | 18 |
| ./entries/83/name | string | ChangeCursorGraphic |
| ./entries/83/start | integer | 99928 |
| ./entries/83/end | integer | 100033 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.50 |
| ./entries/83/method | string | export-anchor-exact |
| ./entries/83/quality | integer | 1 |
| ./entries/83/exact | boolean | true |
| ./entries/83/base_start | integer | 82052 |
| ./entries/83/base_end | integer | 82157 |
| ./entries/83/base_insns | integer | 33 |
| ./entries/83/target_insns | integer | 33 |
| ./entries/83/export_name_of_target | string | ChangeCursorGraphic |
| ./entries/83/note | string | base export ChangeCursorGraphic -> target 0x18658; end by next-prologue+last-ret |
| ./entries/83/origin_version | string | 2.50 |
| ./entries/83/match | string | exact |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/83/quality_class | string | exact |
| ./entries/84 | object | 18 |
| ./entries/84/name | string | ChangeCursorHotspot |
| ./entries/84/start | integer | 100080 |
| ./entries/84/end | integer | 100217 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.50 |
| ./entries/84/method | string | export-anchor-exact |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/base_start | integer | 82204 |
| ./entries/84/base_end | integer | 82341 |
| ./entries/84/base_insns | integer | 38 |
| ./entries/84/target_insns | integer | 38 |
| ./entries/84/export_name_of_target | string | ChangeCursorHotspot |
| ./entries/84/note | string | base export ChangeCursorHotspot -> target 0x186f0; end by next-prologue+last-ret |
| ./entries/84/origin_version | string | 2.50 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/84/quality_class | string | exact |
| ./entries/85 | object | 18 |
| ./entries/85/name | string | SetNextCursorMode_body |
| ./entries/85/start | integer | 100220 |
| ./entries/85/end | integer | 100401 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.50 |
| ./entries/85/method | string | exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 82344 |
| ./entries/85/base_end | integer | 82525 |
| ./entries/85/base_insns | integer | 61 |
| ./entries/85/target_insns | integer | 61 |
| ./entries/85/export_name_of_target | null |  |
| ./entries/85/note | string |  |
| ./entries/85/origin_version | string | 2.50 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/85/quality_class | string | exact |
| ./entries/86 | object | 18 |
| ./entries/86/name | string | SetNextCursorMode |
| ./entries/86/start | integer | 100404 |
| ./entries/86/end | integer | 100434 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.50 |
| ./entries/86/method | string | export-anchor-exact |
| ./entries/86/quality | integer | 1 |
| ./entries/86/exact | boolean | true |
| ./entries/86/base_start | integer | 82528 |
| ./entries/86/base_end | integer | 82558 |
| ./entries/86/base_insns | integer | 13 |
| ./entries/86/target_insns | integer | 13 |
| ./entries/86/export_name_of_target | string | SetNextCursorMode |
| ./entries/86/note | string | base export SetNextCursorMode -> target 0x18834; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.50 |
| ./entries/86/match | string | exact |
| ./entries/86/boundary_source | string | matched instruction window |
| ./entries/86/quality_class | string | exact |
| ./entries/87 | object | 18 |
| ./entries/87/name | string | SetCursorMode |
| ./entries/87/start | integer | 100436 |
| ./entries/87/end | integer | 100563 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.50 |
| ./entries/87/method | string | export-anchor-exact |
| ./entries/87/quality | integer | 1 |
| ./entries/87/exact | boolean | true |
| ./entries/87/base_start | integer | 82560 |
| ./entries/87/base_end | integer | 82687 |
| ./entries/87/base_insns | integer | 39 |
| ./entries/87/target_insns | integer | 39 |
| ./entries/87/export_name_of_target | string | SetCursorMode |
| ./entries/87/note | string | base export SetCursorMode -> target 0x18854; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.50 |
| ./entries/87/match | string | exact |
| ./entries/87/boundary_source | string | matched instruction window |
| ./entries/87/quality_class | string | exact |
| ./entries/88 | object | 18 |
| ./entries/88/name | string | set_cursor_mode |
| ./entries/88/start | integer | 100436 |
| ./entries/88/end | integer | 100563 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.50 |
| ./entries/88/method | string | export-anchor-exact |
| ./entries/88/quality | integer | 1 |
| ./entries/88/exact | boolean | true |
| ./entries/88/base_start | integer | 82560 |
| ./entries/88/base_end | integer | 82687 |
| ./entries/88/base_insns | integer | 39 |
| ./entries/88/target_insns | integer | 39 |
| ./entries/88/export_name_of_target | string | SetCursorMode |
| ./entries/88/note | string | base export SetCursorMode -> target 0x18854; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.50 |
| ./entries/88/match | string | exact |
| ./entries/88/boundary_source | string | matched instruction window |
| ./entries/88/quality_class | string | exact |
| ./entries/89 | object | 18 |
| ./entries/89/name | string | SetInvItemPic |
| ./entries/89/start | integer | 100616 |
| ./entries/89/end | integer | 100736 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.50 |
| ./entries/89/method | string | export-anchor-fuzzy |
| ./entries/89/quality | number | 0.973 |
| ./entries/89/exact | boolean | false |
| ./entries/89/base_start | integer | 82740 |
| ./entries/89/base_end | integer | 82860 |
| ./entries/89/base_insns | integer | 37 |
| ./entries/89/target_insns | integer | 37 |
| ./entries/89/export_name_of_target | string | SetInvItemPic |
| ./entries/89/note | string | base export SetInvItemPic -> target 0x18908; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.50 |
| ./entries/89/match | string | fuzzy |
| ./entries/89/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/89/quality_class | string | fuzzy |
| ./entries/90 | object | 18 |
| ./entries/90/name | string | EnableCursorMode |
| ./entries/90/start | integer | 100740 |
| ./entries/90/end | integer | 101092 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.50 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 82864 |
| ./entries/90/base_end | integer | 83216 |
| ./entries/90/base_insns | integer | 105 |
| ./entries/90/target_insns | integer | 105 |
| ./entries/90/export_name_of_target | string | EnableCursorMode |
| ./entries/90/note | string | base export EnableCursorMode -> target 0x18984; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.50 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/90/quality_class | string | exact |
| ./entries/91 | object | 18 |
| ./entries/91/name | string | enable_cursor_mode |
| ./entries/91/start | integer | 100740 |
| ./entries/91/end | integer | 101092 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.50 |
| ./entries/91/method | string | export-anchor-exact |
| ./entries/91/quality | integer | 1 |
| ./entries/91/exact | boolean | true |
| ./entries/91/base_start | integer | 82864 |
| ./entries/91/base_end | integer | 83216 |
| ./entries/91/base_insns | integer | 105 |
| ./entries/91/target_insns | integer | 105 |
| ./entries/91/export_name_of_target | string | EnableCursorMode |
| ./entries/91/note | string | base export EnableCursorMode -> target 0x18984; end by next-prologue+last-ret |
| ./entries/91/origin_version | string | 2.50 |
| ./entries/91/match | string | exact |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/91/quality_class | string | exact |
| ./entries/92 | object | 18 |
| ./entries/92/name | string | DisableCursorMode |
| ./entries/92/start | integer | 101096 |
| ./entries/92/end | integer | 101470 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.50 |
| ./entries/92/method | string | export-anchor-exact |
| ./entries/92/quality | integer | 1 |
| ./entries/92/exact | boolean | true |
| ./entries/92/base_start | integer | 83220 |
| ./entries/92/base_end | integer | 83594 |
| ./entries/92/base_insns | integer | 112 |
| ./entries/92/target_insns | integer | 112 |
| ./entries/92/export_name_of_target | string | DisableCursorMode |
| ./entries/92/note | string | base export DisableCursorMode -> target 0x18ae8; end by next-prologue+last-ret |
| ./entries/92/origin_version | string | 2.50 |
| ./entries/92/match | string | exact |
| ./entries/92/boundary_source | string | matched instruction window |
| ./entries/92/quality_class | string | exact |
| ./entries/93 | object | 18 |
| ./entries/93/name | string | disable_cursor_mode |
| ./entries/93/start | integer | 101096 |
| ./entries/93/end | integer | 101470 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.50 |
| ./entries/93/method | string | export-anchor-exact |
| ./entries/93/quality | integer | 1 |
| ./entries/93/exact | boolean | true |
| ./entries/93/base_start | integer | 83220 |
| ./entries/93/base_end | integer | 83594 |
| ./entries/93/base_insns | integer | 112 |
| ./entries/93/target_insns | integer | 112 |
| ./entries/93/export_name_of_target | string | DisableCursorMode |
| ./entries/93/note | string | base export DisableCursorMode -> target 0x18ae8; end by next-prologue+last-ret |
| ./entries/93/origin_version | string | 2.50 |
| ./entries/93/match | string | exact |
| ./entries/93/boundary_source | string | matched instruction window |
| ./entries/93/quality_class | string | exact |
| ./entries/94 | object | 18 |
| ./entries/94/name | string | run_event_block_inv |
| ./entries/94/start | integer | 102300 |
| ./entries/94/end | integer | 102406 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.50 |
| ./entries/94/method | string | fuzzy |
| ./entries/94/quality | number | 0.9552 |
| ./entries/94/exact | boolean | false |
| ./entries/94/base_start | integer | 84424 |
| ./entries/94/base_end | integer | 84528 |
| ./entries/94/base_insns | integer | 33 |
| ./entries/94/target_insns | integer | 34 |
| ./entries/94/export_name_of_target | null |  |
| ./entries/94/note | string | best similarity over ret-bounded windows at function starts (margin 0.8037) |
| ./entries/94/origin_version | string | 2.50 |
| ./entries/94/match | string | fuzzy |
| ./entries/94/boundary_source | string | matched instruction window |
| ./entries/94/quality_class | string | fuzzy |
| ./entries/95 | object | 18 |
| ./entries/95/name | string | SetActiveInventory |
| ./entries/95/start | integer | 102516 |
| ./entries/95/end | integer | 102686 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.50 |
| ./entries/95/method | string | export-anchor-fuzzy |
| ./entries/95/quality | number | 0.9608 |
| ./entries/95/exact | boolean | false |
| ./entries/95/base_start | integer | 84640 |
| ./entries/95/base_end | integer | 84810 |
| ./entries/95/base_insns | integer | 49 |
| ./entries/95/target_insns | integer | 53 |
| ./entries/95/export_name_of_target | string | SetActiveInventory |
| ./entries/95/note | string | base export SetActiveInventory -> target 0x19074; end by next-prologue+last-ret |
| ./entries/95/origin_version | string | 2.50 |
| ./entries/95/match | string | fuzzy |
| ./entries/95/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/95/quality_class | string | fuzzy |
| ./entries/96 | object | 18 |
| ./entries/96/name | string | IsGamePaused |
| ./entries/96/start | integer | 102688 |
| ./entries/96/end | integer | 102713 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.50 |
| ./entries/96/method | string | export-anchor-exact |
| ./entries/96/quality | integer | 1 |
| ./entries/96/exact | boolean | true |
| ./entries/96/base_start | integer | 84812 |
| ./entries/96/base_end | integer | 84837 |
| ./entries/96/base_insns | integer | 11 |
| ./entries/96/target_insns | integer | 11 |
| ./entries/96/export_name_of_target | string | IsGamePaused |
| ./entries/96/note | string | base export IsGamePaused -> target 0x19120; end by next-prologue+last-ret |
| ./entries/96/origin_version | string | 2.50 |
| ./entries/96/match | string | exact |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/96/quality_class | string | exact |
| ./entries/97 | object | 18 |
| ./entries/97/name | string | IsButtonDown |
| ./entries/97/start | integer | 102764 |
| ./entries/97/end | integer | 102829 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.50 |
| ./entries/97/method | string | export-anchor-exact |
| ./entries/97/quality | integer | 1 |
| ./entries/97/exact | boolean | true |
| ./entries/97/base_start | integer | 84888 |
| ./entries/97/base_end | integer | 84953 |
| ./entries/97/base_insns | integer | 26 |
| ./entries/97/target_insns | integer | 26 |
| ./entries/97/export_name_of_target | string | IsButtonDown |
| ./entries/97/note | string | base export IsButtonDown -> target 0x1916c; end by next-prologue+last-ret |
| ./entries/97/origin_version | string | 2.50 |
| ./entries/97/match | string | exact |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/97/quality_class | string | exact |
| ./entries/98 | object | 18 |
| ./entries/98/name | string | SetCharacterIdle |
| ./entries/98/start | integer | 103032 |
| ./entries/98/end | integer | 103347 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.50 |
| ./entries/98/method | string | export-anchor-exact |
| ./entries/98/quality | integer | 1 |
| ./entries/98/exact | boolean | true |
| ./entries/98/base_start | integer | 85156 |
| ./entries/98/base_end | integer | 85471 |
| ./entries/98/base_insns | integer | 99 |
| ./entries/98/target_insns | integer | 99 |
| ./entries/98/export_name_of_target | string | SetCharacterIdle |
| ./entries/98/note | string | base export SetCharacterIdle -> target 0x19278; end by next-prologue+last-ret |
| ./entries/98/origin_version | string | 2.50 |
| ./entries/98/match | string | exact |
| ./entries/98/boundary_source | string | matched instruction window |
| ./entries/98/quality_class | string | exact |
| ./entries/99 | object | 18 |
| ./entries/99/name | string | IsKeyPressed |
| ./entries/99/start | integer | 103348 |
| ./entries/99/end | integer | 104061 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.50 |
| ./entries/99/method | string | export-anchor-fuzzy |
| ./entries/99/quality | number | 0.8682 |
| ./entries/99/exact | boolean | false |
| ./entries/99/base_start | integer | 85472 |
| ./entries/99/base_end | integer | 86161 |
| ./entries/99/base_insns | integer | 187 |
| ./entries/99/target_insns | integer | 200 |
| ./entries/99/export_name_of_target | string | IsKeyPressed |
| ./entries/99/note | string | base export IsKeyPressed -> target 0x193b4; end by next-prologue+last-ret |
| ./entries/99/origin_version | string | 2.50 |
| ./entries/99/match | string | fuzzy |
| ./entries/99/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/99/quality_class | string | fuzzy |
| ./entries/100 | object | 18 |
| ./entries/100/name | string | RunInventoryInteraction |
| ./entries/100/start | integer | 104216 |
| ./entries/100/end | integer | 104520 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.50 |
| ./entries/100/method | string | export-anchor-exact |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 86280 |
| ./entries/100/base_end | integer | 86584 |
| ./entries/100/base_insns | integer | 91 |
| ./entries/100/target_insns | integer | 91 |
| ./entries/100/export_name_of_target | string | RunInventoryInteraction |
| ./entries/100/note | string | base export RunInventoryInteraction -> target 0x19718; end by next-prologue+last-ret |
| ./entries/100/origin_version | string | 2.50 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/100/quality_class | string | exact |
| ./entries/101 | object | 13 |
| ./entries/101/name | string | IsChannelPlaying |
| ./entries/101/start | integer | 112176 |
| ./entries/101/end | integer | 112281 |
| ./entries/101/kind | string | export-boundary |
| ./entries/101/source_version | string | 2.54 |
| ./entries/101/method | string | export-boundary |
| ./entries/101/quality | null |  |
| ./entries/101/exact | null |  |
| ./entries/101/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/101/origin_version | string | 2.54 |
| ./entries/101/match | string | export |
| ./entries/101/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/101/quality_class | string | boundary-only |
| ./entries/102 | object | 18 |
| ./entries/102/name | string | IsSoundPlaying |
| ./entries/102/start | integer | 112284 |
| ./entries/102/end | integer | 112393 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.50 |
| ./entries/102/method | string | export-anchor-fuzzy |
| ./entries/102/quality | number | 0.52 |
| ./entries/102/exact | boolean | false |
| ./entries/102/base_start | integer | 92736 |
| ./entries/102/base_end | integer | 92773 |
| ./entries/102/base_insns | integer | 14 |
| ./entries/102/target_insns | integer | 36 |
| ./entries/102/export_name_of_target | string | IsSoundPlaying |
| ./entries/102/note | string | base export IsSoundPlaying -> target 0x1b69c; end by next-prologue+last-ret |
| ./entries/102/origin_version | string | 2.50 |
| ./entries/102/match | string | fuzzy |
| ./entries/102/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/102/quality_class | string | fuzzy |
| ./entries/103 | object | 18 |
| ./entries/103/name | string | SetFrameSound |
| ./entries/103/start | integer | 112504 |
| ./entries/103/end | integer | 112808 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.50 |
| ./entries/103/method | string | export-anchor-exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 92884 |
| ./entries/103/base_end | integer | 93188 |
| ./entries/103/base_insns | integer | 91 |
| ./entries/103/target_insns | integer | 91 |
| ./entries/103/export_name_of_target | string | SetFrameSound |
| ./entries/103/note | string | base export SetFrameSound -> target 0x1b778; end by next-prologue+last-ret |
| ./entries/103/origin_version | string | 2.50 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/103/quality_class | string | exact |
| ./entries/104 | object | 18 |
| ./entries/104/name | string | UpdateInventory |
| ./entries/104/start | integer | 130432 |
| ./entries/104/end | integer | 130551 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.50 |
| ./entries/104/method | string | export-anchor-fuzzy |
| ./entries/104/quality | number | 0.9655 |
| ./entries/104/exact | boolean | false |
| ./entries/104/base_start | integer | 104928 |
| ./entries/104/base_end | integer | 105047 |
| ./entries/104/base_insns | integer | 29 |
| ./entries/104/target_insns | integer | 29 |
| ./entries/104/export_name_of_target | string | UpdateInventory |
| ./entries/104/note | string | base export UpdateInventory -> target 0x1fd80; end by next-prologue+last-ret |
| ./entries/104/origin_version | string | 2.50 |
| ./entries/104/match | string | fuzzy |
| ./entries/104/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/104/quality_class | string | fuzzy |
| ./entries/105 | object | 18 |
| ./entries/105/name | string | update_invorder |
| ./entries/105/start | integer | 130432 |
| ./entries/105/end | integer | 130551 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.50 |
| ./entries/105/method | string | export-anchor-fuzzy |
| ./entries/105/quality | number | 0.9655 |
| ./entries/105/exact | boolean | false |
| ./entries/105/base_start | integer | 104928 |
| ./entries/105/base_end | integer | 105047 |
| ./entries/105/base_insns | integer | 29 |
| ./entries/105/target_insns | integer | 29 |
| ./entries/105/export_name_of_target | string | UpdateInventory |
| ./entries/105/note | string | base export UpdateInventory -> target 0x1fd80; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.50 |
| ./entries/105/match | string | fuzzy |
| ./entries/105/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/105/quality_class | string | fuzzy |
| ./entries/106 | object | 18 |
| ./entries/106/name | string | clear_sprite_list |
| ./entries/106/start | integer | 131596 |
| ./entries/106/end | integer | 131610 |
| ./entries/106/kind | string | transferred |
| ./entries/106/source_version | string | 2.50 |
| ./entries/106/method | string | exact-monotonic |
| ./entries/106/quality | integer | 1 |
| ./entries/106/exact | boolean | true |
| ./entries/106/base_start | integer | 105928 |
| ./entries/106/base_end | integer | 105942 |
| ./entries/106/base_insns | integer | 5 |
| ./entries/106/target_insns | integer | 5 |
| ./entries/106/export_name_of_target | null |  |
| ./entries/106/note | string | unique inside neighbour bounds |
| ./entries/106/origin_version | string | 2.50 |
| ./entries/106/match | string | exact |
| ./entries/106/boundary_source | string | matched instruction window |
| ./entries/106/quality_class | string | exact |
| ./entries/107 | object | 18 |
| ./entries/107/name | string | do_corner_body_19ec0 |
| ./entries/107/start | integer | 131844 |
| ./entries/107/end | integer | 132272 |
| ./entries/107/kind | string | transferred |
| ./entries/107/source_version | string | 2.50 |
| ./entries/107/method | string | exact |
| ./entries/107/quality | integer | 1 |
| ./entries/107/exact | boolean | true |
| ./entries/107/base_start | integer | 106176 |
| ./entries/107/base_end | integer | 106604 |
| ./entries/107/base_insns | integer | 156 |
| ./entries/107/target_insns | integer | 156 |
| ./entries/107/export_name_of_target | null |  |
| ./entries/107/note | string |  |
| ./entries/107/origin_version | string | 2.50 |
| ./entries/107/match | string | exact |
| ./entries/107/boundary_source | string | matched instruction window |
| ./entries/107/quality_class | string | exact |
| ./entries/108 | object | 18 |
| ./entries/108/name | string | SetViewport_body |
| ./entries/108/start | integer | 133688 |
| ./entries/108/end | integer | 133860 |
| ./entries/108/kind | string | transferred |
| ./entries/108/source_version | string | 2.50 |
| ./entries/108/method | string | exact |
| ./entries/108/quality | integer | 1 |
| ./entries/108/exact | boolean | true |
| ./entries/108/base_start | integer | 108000 |
| ./entries/108/base_end | integer | 108172 |
| ./entries/108/base_insns | integer | 40 |
| ./entries/108/target_insns | integer | 40 |
| ./entries/108/export_name_of_target | null |  |
| ./entries/108/note | string |  |
| ./entries/108/origin_version | string | 2.50 |
| ./entries/108/match | string | exact |
| ./entries/108/boundary_source | string | matched instruction window |
| ./entries/108/quality_class | string | exact |
| ./entries/109 | object | 18 |
| ./entries/109/name | string | atexit_handler |
| ./entries/109/start | integer | 148132 |
| ./entries/109/end | integer | 148182 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.50 |
| ./entries/109/method | string | exact |
| ./entries/109/quality | integer | 1 |
| ./entries/109/exact | boolean | true |
| ./entries/109/base_start | integer | 119840 |
| ./entries/109/base_end | integer | 119890 |
| ./entries/109/base_insns | integer | 15 |
| ./entries/109/target_insns | integer | 15 |
| ./entries/109/export_name_of_target | null |  |
| ./entries/109/note | string |  |
| ./entries/109/origin_version | string | 2.50 |
| ./entries/109/match | string | exact |
| ./entries/109/boundary_source | string | matched instruction window |
| ./entries/109/quality_class | string | exact |
| ./entries/110 | object | 13 |
| ./entries/110/name | string | StartRecording |
| ./entries/110/start | integer | 148752 |
| ./entries/110/end | integer | 148769 |
| ./entries/110/kind | string | export-boundary |
| ./entries/110/source_version | string | 2.54 |
| ./entries/110/method | string | export-boundary |
| ./entries/110/quality | null |  |
| ./entries/110/exact | null |  |
| ./entries/110/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.54 |
| ./entries/110/match | string | export |
| ./entries/110/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/110/quality_class | string | boundary-only |
| ./entries/111 | object | 18 |
| ./entries/111/name | string | FileClose |
| ./entries/111/start | integer | 150556 |
| ./entries/111/end | integer | 150572 |
| ./entries/111/kind | string | transferred |
| ./entries/111/source_version | string | 2.50 |
| ./entries/111/method | string | exact |
| ./entries/111/quality | integer | 1 |
| ./entries/111/exact | boolean | true |
| ./entries/111/base_start | integer | 121296 |
| ./entries/111/base_end | integer | 121312 |
| ./entries/111/base_insns | integer | 8 |
| ./entries/111/target_insns | integer | 8 |
| ./entries/111/export_name_of_target | null |  |
| ./entries/111/note | string | same name as export registered at 0x33340 |
| ./entries/111/origin_version | string | 2.50 |
| ./entries/111/match | string | exact |
| ./entries/111/boundary_source | string | matched instruction window |
| ./entries/111/quality_class | string | exact |
| ./entries/112 | object | 18 |
| ./entries/112/name | string | do_corner |
| ./entries/112/start | integer | 158408 |
| ./entries/112/end | integer | 158523 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.50 |
| ./entries/112/method | string | exact |
| ./entries/112/quality | integer | 1 |
| ./entries/112/exact | boolean | true |
| ./entries/112/base_start | integer | 126504 |
| ./entries/112/base_end | integer | 126619 |
| ./entries/112/base_insns | integer | 40 |
| ./entries/112/target_insns | integer | 40 |
| ./entries/112/export_name_of_target | null |  |
| ./entries/112/note | string |  |
| ./entries/112/origin_version | string | 2.50 |
| ./entries/112/match | string | exact |
| ./entries/112/boundary_source | string | matched instruction window |
| ./entries/112/quality_class | string | exact |
| ./entries/113 | object | 13 |
| ./entries/113/name | string | SetTextWindowGUI |
| ./entries/113/start | integer | 163628 |
| ./entries/113/end | integer | 163762 |
| ./entries/113/kind | string | export-boundary |
| ./entries/113/source_version | string | 2.54 |
| ./entries/113/method | string | export-boundary |
| ./entries/113/quality | null |  |
| ./entries/113/exact | null |  |
| ./entries/113/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.54 |
| ./entries/113/match | string | export |
| ./entries/113/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/113/quality_class | string | boundary-only |
| ./entries/114 | object | 18 |
| ./entries/114/name | string | RemoveOverlay |
| ./entries/114/start | integer | 163808 |
| ./entries/114/end | integer | 163855 |
| ./entries/114/kind | string | transferred |
| ./entries/114/source_version | string | 2.50 |
| ./entries/114/method | string | export-anchor-fuzzy |
| ./entries/114/quality | number | 0.8571 |
| ./entries/114/exact | boolean | false |
| ./entries/114/base_start | integer | 131812 |
| ./entries/114/base_end | integer | 131859 |
| ./entries/114/base_insns | integer | 18 |
| ./entries/114/target_insns | integer | 24 |
| ./entries/114/export_name_of_target | string | RemoveOverlay |
| ./entries/114/note | string | base export RemoveOverlay -> target 0x27fe0; end by next-prologue+last-ret |
| ./entries/114/origin_version | string | 2.50 |
| ./entries/114/match | string | fuzzy |
| ./entries/114/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/114/quality_class | string | fuzzy |
| ./entries/115 | object | 18 |
| ./entries/115/name | string | CreateGraphicOverlay |
| ./entries/115/start | integer | 163856 |
| ./entries/115/end | integer | 164097 |
| ./entries/115/kind | string | transferred |
| ./entries/115/source_version | string | 2.50 |
| ./entries/115/method | string | export-anchor-exact |
| ./entries/115/quality | integer | 1 |
| ./entries/115/exact | boolean | true |
| ./entries/115/base_start | integer | 131860 |
| ./entries/115/base_end | integer | 132101 |
| ./entries/115/base_insns | integer | 81 |
| ./entries/115/target_insns | integer | 81 |
| ./entries/115/export_name_of_target | string | CreateGraphicOverlay |
| ./entries/115/note | string | base export CreateGraphicOverlay -> target 0x28010; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.50 |
| ./entries/115/match | string | exact |
| ./entries/115/boundary_source | string | matched instruction window |
| ./entries/115/quality_class | string | exact |
| ./entries/116 | object | 18 |
| ./entries/116/name | string | CreateTextOverlay |
| ./entries/116/start | integer | 164100 |
| ./entries/116/end | integer | 164385 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.50 |
| ./entries/116/method | string | export-anchor-exact |
| ./entries/116/quality | integer | 1 |
| ./entries/116/exact | boolean | true |
| ./entries/116/base_start | integer | 132104 |
| ./entries/116/base_end | integer | 132389 |
| ./entries/116/base_insns | integer | 94 |
| ./entries/116/target_insns | integer | 94 |
| ./entries/116/export_name_of_target | string | CreateTextOverlay |
| ./entries/116/note | string | base export CreateTextOverlay -> target 0x28104; end by next-prologue+last-ret |
| ./entries/116/origin_version | string | 2.50 |
| ./entries/116/match | string | exact |
| ./entries/116/boundary_source | string | matched instruction window |
| ./entries/116/quality_class | string | exact |
| ./entries/117 | object | 18 |
| ./entries/117/name | string | SetTextOverlay |
| ./entries/117/start | integer | 164440 |
| ./entries/117/end | integer | 164571 |
| ./entries/117/kind | string | transferred |
| ./entries/117/source_version | string | 2.50 |
| ./entries/117/method | string | export-anchor-exact |
| ./entries/117/quality | integer | 1 |
| ./entries/117/exact | boolean | true |
| ./entries/117/base_start | integer | 132444 |
| ./entries/117/base_end | integer | 132575 |
| ./entries/117/base_insns | integer | 45 |
| ./entries/117/target_insns | integer | 45 |
| ./entries/117/export_name_of_target | string | SetTextOverlay |
| ./entries/117/note | string | base export SetTextOverlay -> target 0x28258; end by next-prologue+last-ret |
| ./entries/117/origin_version | string | 2.50 |
| ./entries/117/match | string | exact |
| ./entries/117/boundary_source | string | matched instruction window |
| ./entries/117/quality_class | string | exact |
| ./entries/118 | object | 18 |
| ./entries/118/name | string | MoveOverlay |
| ./entries/118/start | integer | 164616 |
| ./entries/118/end | integer | 164743 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.50 |
| ./entries/118/method | string | export-anchor-fuzzy |
| ./entries/118/quality | number | 0.9157 |
| ./entries/118/exact | boolean | false |
| ./entries/118/base_start | integer | 132620 |
| ./entries/118/base_end | integer | 132747 |
| ./entries/118/base_insns | integer | 38 |
| ./entries/118/target_insns | integer | 45 |
| ./entries/118/export_name_of_target | string | MoveOverlay |
| ./entries/118/note | string | base export MoveOverlay -> target 0x28308; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.50 |
| ./entries/118/match | string | fuzzy |
| ./entries/118/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/118/quality_class | string | fuzzy |
| ./entries/119 | object | 13 |
| ./entries/119/name | string | IsOverlayValid |
| ./entries/119/start | integer | 164744 |
| ./entries/119/end | integer | 164781 |
| ./entries/119/kind | string | export-boundary |
| ./entries/119/source_version | string | 2.54 |
| ./entries/119/method | string | export-boundary |
| ./entries/119/quality | null |  |
| ./entries/119/exact | null |  |
| ./entries/119/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.54 |
| ./entries/119/match | string | export |
| ./entries/119/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/119/quality_class | string | boundary-only |
| ./entries/120 | object | 18 |
| ./entries/120/name | string | DisplaySpeechBackground |
| ./entries/120/start | integer | 164784 |
| ./entries/120/end | integer | 164962 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.50 |
| ./entries/120/method | string | export-anchor-fuzzy |
| ./entries/120/quality | number | 0.9697 |
| ./entries/120/exact | boolean | false |
| ./entries/120/base_start | integer | 132748 |
| ./entries/120/base_end | integer | 132918 |
| ./entries/120/base_insns | integer | 64 |
| ./entries/120/target_insns | integer | 68 |
| ./entries/120/export_name_of_target | string | DisplaySpeechBackground |
| ./entries/120/note | string | base export DisplaySpeechBackground -> target 0x283b0; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.50 |
| ./entries/120/match | string | fuzzy |
| ./entries/120/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/120/quality_class | string | fuzzy |
| ./entries/121 | object | 18 |
| ./entries/121/name | string | DisplayAt |
| ./entries/121/start | integer | 164964 |
| ./entries/121/end | integer | 165186 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.50 |
| ./entries/121/method | string | export-anchor-exact |
| ./entries/121/quality | integer | 1 |
| ./entries/121/exact | boolean | true |
| ./entries/121/base_start | integer | 132920 |
| ./entries/121/base_end | integer | 133142 |
| ./entries/121/base_insns | integer | 77 |
| ./entries/121/target_insns | integer | 77 |
| ./entries/121/export_name_of_target | string | DisplayAt |
| ./entries/121/note | string | base export DisplayAt -> target 0x28464; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.50 |
| ./entries/121/match | string | exact |
| ./entries/121/boundary_source | string | matched instruction window |
| ./entries/121/quality_class | string | exact |
| ./entries/122 | object | 18 |
| ./entries/122/name | string | SetSpeechVolume |
| ./entries/122/start | integer | 165884 |
| ./entries/122/end | integer | 165985 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.50 |
| ./entries/122/method | string | export-anchor-exact |
| ./entries/122/quality | integer | 1 |
| ./entries/122/exact | boolean | true |
| ./entries/122/base_start | integer | 133912 |
| ./entries/122/base_end | integer | 134013 |
| ./entries/122/base_insns | integer | 36 |
| ./entries/122/target_insns | integer | 36 |
| ./entries/122/export_name_of_target | string | SetSpeechVolume |
| ./entries/122/note | string | base export SetSpeechVolume -> target 0x287fc; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.50 |
| ./entries/122/match | string | exact |
| ./entries/122/boundary_source | string | matched instruction window |
| ./entries/122/quality_class | string | exact |
| ./entries/123 | object | 18 |
| ./entries/123/name | string | SetSpeechFont |
| ./entries/123/start | integer | 166024 |
| ./entries/123/end | integer | 166070 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.50 |
| ./entries/123/method | string | export-anchor-fuzzy |
| ./entries/123/quality | number | 0.8649 |
| ./entries/123/exact | boolean | false |
| ./entries/123/base_start | integer | 134052 |
| ./entries/123/base_end | integer | 134098 |
| ./entries/123/base_insns | integer | 16 |
| ./entries/123/target_insns | integer | 21 |
| ./entries/123/export_name_of_target | string | SetSpeechFont |
| ./entries/123/note | string | base export SetSpeechFont -> target 0x28888; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.50 |
| ./entries/123/match | string | fuzzy |
| ./entries/123/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/123/quality_class | string | fuzzy |
| ./entries/124 | object | 18 |
| ./entries/124/name | string | SetNormalFont |
| ./entries/124/start | integer | 166108 |
| ./entries/124/end | integer | 166154 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.50 |
| ./entries/124/method | string | export-anchor-fuzzy |
| ./entries/124/quality | number | 0.8421 |
| ./entries/124/exact | boolean | false |
| ./entries/124/base_start | integer | 134136 |
| ./entries/124/base_end | integer | 134182 |
| ./entries/124/base_insns | integer | 16 |
| ./entries/124/target_insns | integer | 22 |
| ./entries/124/export_name_of_target | string | SetNormalFont |
| ./entries/124/note | string | base export SetNormalFont -> target 0x288dc; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.50 |
| ./entries/124/match | string | fuzzy |
| ./entries/124/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/124/quality_class | string | fuzzy |
| ./entries/125 | object | 18 |
| ./entries/125/name | string | SetSpeechStyle |
| ./entries/125/start | integer | 166216 |
| ./entries/125/end | integer | 166258 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.50 |
| ./entries/125/method | string | export-anchor-exact |
| ./entries/125/quality | integer | 1 |
| ./entries/125/exact | boolean | true |
| ./entries/125/base_start | integer | 134244 |
| ./entries/125/base_end | integer | 134286 |
| ./entries/125/base_insns | integer | 15 |
| ./entries/125/target_insns | integer | 15 |
| ./entries/125/export_name_of_target | string | SetSpeechStyle |
| ./entries/125/note | string | base export SetSpeechStyle -> target 0x28948; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.50 |
| ./entries/125/match | string | exact |
| ./entries/125/boundary_source | string | matched instruction window |
| ./entries/125/quality_class | string | exact |
| ./entries/126 | object | 18 |
| ./entries/126/name | string | PlaySpeech |
| ./entries/126/start | integer | 166292 |
| ./entries/126/end | integer | 166309 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.50 |
| ./entries/126/method | string | export-anchor-exact |
| ./entries/126/quality | integer | 1 |
| ./entries/126/exact | boolean | true |
| ./entries/126/base_start | integer | 134320 |
| ./entries/126/base_end | integer | 134337 |
| ./entries/126/base_insns | integer | 7 |
| ./entries/126/target_insns | integer | 7 |
| ./entries/126/export_name_of_target | string | PlaySpeech |
| ./entries/126/note | string | base export PlaySpeech -> target 0x28994; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.50 |
| ./entries/126/match | string | exact |
| ./entries/126/boundary_source | string | matched instruction window |
| ./entries/126/quality_class | string | exact |
| ./entries/127 | object | 18 |
| ./entries/127/name | string | SetVoiceMode |
| ./entries/127/start | integer | 166364 |
| ./entries/127/end | integer | 166440 |
| ./entries/127/kind | string | transferred |
| ./entries/127/source_version | string | 2.50 |
| ./entries/127/method | string | export-anchor-exact |
| ./entries/127/quality | integer | 1 |
| ./entries/127/exact | boolean | true |
| ./entries/127/base_start | integer | 134392 |
| ./entries/127/base_end | integer | 134468 |
| ./entries/127/base_insns | integer | 26 |
| ./entries/127/target_insns | integer | 26 |
| ./entries/127/export_name_of_target | string | SetVoiceMode |
| ./entries/127/note | string | base export SetVoiceMode -> target 0x289dc; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.50 |
| ./entries/127/match | string | exact |
| ./entries/127/boundary_source | string | matched instruction window |
| ./entries/127/quality_class | string | exact |
| ./entries/128 | object | 18 |
| ./entries/128/name | string | IsVoxAvailable |
| ./entries/128/start | integer | 166444 |
| ./entries/128/end | integer | 166469 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.50 |
| ./entries/128/method | string | export-anchor-exact |
| ./entries/128/quality | integer | 1 |
| ./entries/128/exact | boolean | true |
| ./entries/128/base_start | integer | 134472 |
| ./entries/128/base_end | integer | 134497 |
| ./entries/128/base_insns | integer | 11 |
| ./entries/128/target_insns | integer | 11 |
| ./entries/128/export_name_of_target | string | IsVoxAvailable |
| ./entries/128/note | string | base export IsVoxAvailable -> target 0x28a2c; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.50 |
| ./entries/128/match | string | exact |
| ./entries/128/boundary_source | string | matched instruction window |
| ./entries/128/quality_class | string | exact |
| ./entries/129 | object | 18 |
| ./entries/129/name | string | IsMusicVoxAvailable |
| ./entries/129/start | integer | 166472 |
| ./entries/129/end | integer | 166489 |
| ./entries/129/kind | string | transferred |
| ./entries/129/source_version | string | 2.50 |
| ./entries/129/method | string | export-anchor-exact |
| ./entries/129/quality | integer | 1 |
| ./entries/129/exact | boolean | true |
| ./entries/129/base_start | integer | 134500 |
| ./entries/129/base_end | integer | 134517 |
| ./entries/129/base_insns | integer | 8 |
| ./entries/129/target_insns | integer | 8 |
| ./entries/129/export_name_of_target | string | IsMusicVoxAvailable |
| ./entries/129/note | string | base export IsMusicVoxAvailable -> target 0x28a48; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.50 |
| ./entries/129/match | string | exact |
| ./entries/129/boundary_source | string | matched instruction window |
| ./entries/129/quality_class | string | exact |
| ./entries/130 | object | 18 |
| ./entries/130/name | string | DisplaySpeechAt |
| ./entries/130/start | integer | 172248 |
| ./entries/130/end | integer | 172314 |
| ./entries/130/kind | string | transferred |
| ./entries/130/source_version | string | 2.50 |
| ./entries/130/method | string | export-anchor-fuzzy |
| ./entries/130/quality | number | 0.4545 |
| ./entries/130/exact | boolean | false |
| ./entries/130/base_start | integer | 139888 |
| ./entries/130/base_end | integer | 140012 |
| ./entries/130/base_insns | integer | 42 |
| ./entries/130/target_insns | integer | 24 |
| ./entries/130/export_name_of_target | string | DisplaySpeechAt |
| ./entries/130/note | string | base export DisplaySpeechAt -> target 0x2a0d8; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.50 |
| ./entries/130/match | string | fuzzy |
| ./entries/130/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/130/quality_class | string | fuzzy |
| ./entries/131 | object | 18 |
| ./entries/131/name | string | SetGlobalInt |
| ./entries/131/start | integer | 172368 |
| ./entries/131/end | integer | 172467 |
| ./entries/131/kind | string | transferred |
| ./entries/131/source_version | string | 2.50 |
| ./entries/131/method | string | export-anchor-fuzzy |
| ./entries/131/quality | number | 0.7451 |
| ./entries/131/exact | boolean | false |
| ./entries/131/base_start | integer | 140044 |
| ./entries/131/base_end | integer | 140113 |
| ./entries/131/base_insns | integer | 21 |
| ./entries/131/target_insns | integer | 30 |
| ./entries/131/export_name_of_target | string | SetGlobalInt |
| ./entries/131/note | string | base export SetGlobalInt -> target 0x2a150; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.50 |
| ./entries/131/match | string | fuzzy |
| ./entries/131/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/131/quality_class | string | fuzzy |
| ./entries/132 | object | 18 |
| ./entries/132/name | string | GetGlobalInt |
| ./entries/132/start | integer | 172500 |
| ./entries/132/end | integer | 172573 |
| ./entries/132/kind | string | transferred |
| ./entries/132/source_version | string | 2.50 |
| ./entries/132/method | string | export-anchor-fuzzy |
| ./entries/132/quality | number | 0.6667 |
| ./entries/132/exact | boolean | false |
| ./entries/132/base_start | integer | 140144 |
| ./entries/132/base_end | integer | 140217 |
| ./entries/132/base_insns | integer | 23 |
| ./entries/132/target_insns | integer | 40 |
| ./entries/132/export_name_of_target | string | GetGlobalInt |
| ./entries/132/note | string | base export GetGlobalInt -> target 0x2a1d4; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.50 |
| ./entries/132/match | string | fuzzy |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132/quality_class | string | fuzzy |
| ./entries/133 | object | 13 |
| ./entries/133/name | string | SetGlobalString |
| ./entries/133/start | integer | 172636 |
| ./entries/133/end | integer | 172751 |
| ./entries/133/kind | string | export-boundary |
| ./entries/133/source_version | string | 2.54 |
| ./entries/133/method | string | export-boundary |
| ./entries/133/quality | null |  |
| ./entries/133/exact | null |  |
| ./entries/133/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.54 |
| ./entries/133/match | string | export |
| ./entries/133/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133/quality_class | string | boundary-only |
| ./entries/134 | object | 13 |
| ./entries/134/name | string | GetGlobalString |
| ./entries/134/start | integer | 172784 |
| ./entries/134/end | integer | 172869 |
| ./entries/134/kind | string | export-boundary |
| ./entries/134/source_version | string | 2.54 |
| ./entries/134/method | string | export-boundary |
| ./entries/134/quality | null |  |
| ./entries/134/exact | null |  |
| ./entries/134/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.54 |
| ./entries/134/match | string | export |
| ./entries/134/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/134/quality_class | string | boundary-only |
| ./entries/135 | object | 18 |
| ./entries/135/name | string | SetScreenTransition |
| ./entries/135/start | integer | 172916 |
| ./entries/135/end | integer | 172958 |
| ./entries/135/kind | string | transferred |
| ./entries/135/source_version | string | 2.50 |
| ./entries/135/method | string | export-anchor-fuzzy |
| ./entries/135/quality | number | 0.8571 |
| ./entries/135/exact | boolean | false |
| ./entries/135/base_start | integer | 140264 |
| ./entries/135/base_end | integer | 140306 |
| ./entries/135/base_insns | integer | 15 |
| ./entries/135/target_insns | integer | 20 |
| ./entries/135/export_name_of_target | string | SetScreenTransition |
| ./entries/135/note | string | base export SetScreenTransition -> target 0x2a374; end by next-prologue+last-ret |
| ./entries/135/origin_version | string | 2.50 |
| ./entries/135/match | string | fuzzy |
| ./entries/135/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135/quality_class | string | fuzzy |
| ./entries/136 | object | 18 |
| ./entries/136/name | string | SetSkipSpeech |
| ./entries/136/start | integer | 173016 |
| ./entries/136/end | integer | 173058 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.50 |
| ./entries/136/method | string | export-anchor-exact |
| ./entries/136/quality | integer | 1 |
| ./entries/136/exact | boolean | true |
| ./entries/136/base_start | integer | 140364 |
| ./entries/136/base_end | integer | 140406 |
| ./entries/136/base_insns | integer | 15 |
| ./entries/136/target_insns | integer | 15 |
| ./entries/136/export_name_of_target | string | SetSkipSpeech |
| ./entries/136/note | string | base export SetSkipSpeech -> target 0x2a3d8; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.50 |
| ./entries/136/match | string | exact |
| ./entries/136/boundary_source | string | matched instruction window |
| ./entries/136/quality_class | string | exact |
| ./entries/137 | object | 18 |
| ./entries/137/name | string | DisplayAtY |
| ./entries/137/start | integer | 173152 |
| ./entries/137/end | integer | 173443 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.50 |
| ./entries/137/method | string | export-anchor-fuzzy |
| ./entries/137/quality | number | 0.5806 |
| ./entries/137/exact | boolean | false |
| ./entries/137/base_start | integer | 140500 |
| ./entries/137/base_end | integer | 140673 |
| ./entries/137/base_insns | integer | 62 |
| ./entries/137/target_insns | integer | 93 |
| ./entries/137/export_name_of_target | string | DisplayAtY |
| ./entries/137/note | string | base export DisplayAtY -> target 0x2a460; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.50 |
| ./entries/137/match | string | fuzzy |
| ./entries/137/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/137/quality_class | string | fuzzy |
| ./entries/138 | object | 18 |
| ./entries/138/name | string | Display |
| ./entries/138/start | integer | 173444 |
| ./entries/138/end | integer | 173517 |
| ./entries/138/kind | string | transferred |
| ./entries/138/source_version | string | 2.50 |
| ./entries/138/method | string | export-anchor-exact |
| ./entries/138/quality | integer | 1 |
| ./entries/138/exact | boolean | true |
| ./entries/138/base_start | integer | 140676 |
| ./entries/138/base_end | integer | 140749 |
| ./entries/138/base_insns | integer | 24 |
| ./entries/138/target_insns | integer | 24 |
| ./entries/138/export_name_of_target | string | Display |
| ./entries/138/note | string | base export Display -> target 0x2a584; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.50 |
| ./entries/138/match | string | exact |
| ./entries/138/boundary_source | string | matched instruction window |
| ./entries/138/quality_class | string | exact |
| ./entries/139 | object | 13 |
| ./entries/139/name | string | DisplaySpeech |
| ./entries/139/start | integer | 173564 |
| ./entries/139/end | integer | 173723 |
| ./entries/139/kind | string | export-alias |
| ./entries/139/source_version | string | 2.54 |
| ./entries/139/method | string | export-alias |
| ./entries/139/quality | number | 0.8333 |
| ./entries/139/exact | boolean | false |
| ./entries/139/note | string | script export name for transferred __sc_displayspeech |
| ./entries/139/origin_version | string | 2.54 |
| ./entries/139/match | string | fuzzy |
| ./entries/139/boundary_source | string | matched instruction window |
| ./entries/139/quality_class | string | fuzzy |
| ./entries/140 | object | 18 |
| ./entries/140/name | string | __sc_displayspeech |
| ./entries/140/start | integer | 173564 |
| ./entries/140/end | integer | 173723 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.50 |
| ./entries/140/method | string | export-anchor-fuzzy |
| ./entries/140/quality | number | 0.8333 |
| ./entries/140/exact | boolean | false |
| ./entries/140/base_start | integer | 140796 |
| ./entries/140/base_end | integer | 140905 |
| ./entries/140/base_insns | integer | 35 |
| ./entries/140/target_insns | integer | 49 |
| ./entries/140/export_name_of_target | string | DisplaySpeech |
| ./entries/140/note | string | base export DisplaySpeech -> target 0x2a5fc; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.50 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/140/quality_class | string | fuzzy |
| ./entries/141 | object | 18 |
| ./entries/141/name | string | quitdialog_body |
| ./entries/141/start | integer | 174376 |
| ./entries/141/end | integer | 174461 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.50 |
| ./entries/141/method | string | fuzzy |
| ./entries/141/quality | number | 0.9412 |
| ./entries/141/exact | boolean | false |
| ./entries/141/base_start | integer | 141556 |
| ./entries/141/base_end | integer | 141641 |
| ./entries/141/base_insns | integer | 24 |
| ./entries/141/target_insns | integer | 27 |
| ./entries/141/export_name_of_target | null |  |
| ./entries/141/note | string | best similarity over ret-bounded windows at function starts (margin 0.5245) |
| ./entries/141/origin_version | string | 2.50 |
| ./entries/141/match | string | fuzzy |
| ./entries/141/boundary_source | string | matched instruction window |
| ./entries/141/quality_class | string | fuzzy |
| ./entries/142 | object | 18 |
| ./entries/142/name | string | GetMessageText_body |
| ./entries/142/start | integer | 174560 |
| ./entries/142/end | integer | 174847 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.50 |
| ./entries/142/method | string | fuzzy |
| ./entries/142/quality | number | 0.9881 |
| ./entries/142/exact | boolean | false |
| ./entries/142/base_start | integer | 141740 |
| ./entries/142/base_end | integer | 142027 |
| ./entries/142/base_insns | integer | 84 |
| ./entries/142/target_insns | integer | 84 |
| ./entries/142/export_name_of_target | null |  |
| ./entries/142/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/142/origin_version | string | 2.50 |
| ./entries/142/match | string | fuzzy |
| ./entries/142/boundary_source | string | matched instruction window |
| ./entries/142/quality_class | string | fuzzy |
| ./entries/143 | object | 18 |
| ./entries/143/name | string | GetMessageText |
| ./entries/143/start | integer | 174848 |
| ./entries/143/end | integer | 174892 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.50 |
| ./entries/143/method | string | export-anchor-exact |
| ./entries/143/quality | integer | 1 |
| ./entries/143/exact | boolean | true |
| ./entries/143/base_start | integer | 142028 |
| ./entries/143/base_end | integer | 142072 |
| ./entries/143/base_insns | integer | 16 |
| ./entries/143/target_insns | integer | 16 |
| ./entries/143/export_name_of_target | string | GetMessageText |
| ./entries/143/note | string | base export GetMessageText -> target 0x2ab00; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.50 |
| ./entries/143/match | string | exact |
| ./entries/143/boundary_source | string | matched instruction window |
| ./entries/143/quality_class | string | exact |
| ./entries/144 | object | 18 |
| ./entries/144/name | string | DisplayMessageAtY |
| ./entries/144/start | integer | 175032 |
| ./entries/144/end | integer | 175453 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.50 |
| ./entries/144/method | string | export-anchor-fuzzy |
| ./entries/144/quality | number | 0.7451 |
| ./entries/144/exact | boolean | false |
| ./entries/144/base_start | integer | 142212 |
| ./entries/144/base_end | integer | 142585 |
| ./entries/144/base_insns | integer | 97 |
| ./entries/144/target_insns | integer | 107 |
| ./entries/144/export_name_of_target | string | DisplayMessageAtY |
| ./entries/144/note | string | base export DisplayMessageAtY -> target 0x2abb8; end by next-prologue+last-ret |
| ./entries/144/origin_version | string | 2.50 |
| ./entries/144/match | string | fuzzy |
| ./entries/144/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/144/quality_class | string | fuzzy |
| ./entries/145 | object | 18 |
| ./entries/145/name | string | DisplayMessage |
| ./entries/145/start | integer | 175456 |
| ./entries/145/end | integer | 175474 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.50 |
| ./entries/145/method | string | export-anchor-exact |
| ./entries/145/quality | integer | 1 |
| ./entries/145/exact | boolean | true |
| ./entries/145/base_start | integer | 142588 |
| ./entries/145/base_end | integer | 142606 |
| ./entries/145/base_insns | integer | 9 |
| ./entries/145/target_insns | integer | 9 |
| ./entries/145/export_name_of_target | string | DisplayMessage |
| ./entries/145/note | string | base export DisplayMessage -> target 0x2ad60; end by next-prologue+last-ret |
| ./entries/145/origin_version | string | 2.50 |
| ./entries/145/match | string | exact |
| ./entries/145/boundary_source | string | matched instruction window |
| ./entries/145/quality_class | string | exact |
| ./entries/146 | object | 18 |
| ./entries/146/name | string | RawSaveScreen |
| ./entries/146/start | integer | 175476 |
| ./entries/146/end | integer | 175602 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.50 |
| ./entries/146/method | string | export-anchor-exact |
| ./entries/146/quality | integer | 1 |
| ./entries/146/exact | boolean | true |
| ./entries/146/base_start | integer | 142608 |
| ./entries/146/base_end | integer | 142734 |
| ./entries/146/base_insns | integer | 43 |
| ./entries/146/target_insns | integer | 43 |
| ./entries/146/export_name_of_target | string | RawSaveScreen |
| ./entries/146/note | string | base export RawSaveScreen -> target 0x2ad74; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.50 |
| ./entries/146/match | string | exact |
| ./entries/146/boundary_source | string | matched instruction window |
| ./entries/146/quality_class | string | exact |
| ./entries/147 | object | 18 |
| ./entries/147/name | string | RawRestoreScreen |
| ./entries/147/start | integer | 175688 |
| ./entries/147/end | integer | 175789 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.50 |
| ./entries/147/method | string | export-anchor-fuzzy |
| ./entries/147/quality | number | 0.9444 |
| ./entries/147/exact | boolean | false |
| ./entries/147/base_start | integer | 142820 |
| ./entries/147/base_end | integer | 142921 |
| ./entries/147/base_insns | integer | 34 |
| ./entries/147/target_insns | integer | 38 |
| ./entries/147/export_name_of_target | string | RawRestoreScreen |
| ./entries/147/note | string | base export RawRestoreScreen -> target 0x2ae48; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.50 |
| ./entries/147/match | string | fuzzy |
| ./entries/147/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/147/quality_class | string | fuzzy |
| ./entries/148 | object | 18 |
| ./entries/148/name | string | RawClearScreen |
| ./entries/148/start | integer | 175792 |
| ./entries/148/end | integer | 175882 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.50 |
| ./entries/148/method | string | export-anchor-fuzzy |
| ./entries/148/quality | number | 0.8696 |
| ./entries/148/exact | boolean | false |
| ./entries/148/base_start | integer | 142924 |
| ./entries/148/base_end | integer | 142994 |
| ./entries/148/base_insns | integer | 21 |
| ./entries/148/target_insns | integer | 25 |
| ./entries/148/export_name_of_target | string | RawClearScreen |
| ./entries/148/note | string | base export RawClearScreen -> target 0x2aeb0; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.50 |
| ./entries/148/match | string | fuzzy |
| ./entries/148/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/148/quality_class | string | fuzzy |
| ./entries/149 | object | 18 |
| ./entries/149/name | string | RawSetColor |
| ./entries/149/start | integer | 175884 |
| ./entries/149/end | integer | 175907 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.50 |
| ./entries/149/method | string | export-anchor-exact |
| ./entries/149/quality | integer | 1 |
| ./entries/149/exact | boolean | true |
| ./entries/149/base_start | integer | 142996 |
| ./entries/149/base_end | integer | 143019 |
| ./entries/149/base_insns | integer | 10 |
| ./entries/149/target_insns | integer | 10 |
| ./entries/149/export_name_of_target | string | RawSetColor |
| ./entries/149/note | string | base export RawSetColor -> target 0x2af0c; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.50 |
| ./entries/149/match | string | exact |
| ./entries/149/boundary_source | string | matched instruction window |
| ./entries/149/quality_class | string | exact |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | RawPrint |
| ./entries/150/start | integer | 175968 |
| ./entries/150/end | integer | 176230 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.50 |
| ./entries/150/method | string | export-anchor-fuzzy |
| ./entries/150/quality | number | 0.8205 |
| ./entries/150/exact | boolean | false |
| ./entries/150/base_start | integer | 143020 |
| ./entries/150/base_end | integer | 143206 |
| ./entries/150/base_insns | integer | 49 |
| ./entries/150/target_insns | integer | 68 |
| ./entries/150/export_name_of_target | string | RawPrint |
| ./entries/150/note | string | base export RawPrint -> target 0x2af60; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.50 |
| ./entries/150/match | string | fuzzy |
| ./entries/150/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/150/quality_class | string | fuzzy |
| ./entries/151 | object | 18 |
| ./entries/151/name | string | RawPrintMessageWrapped |
| ./entries/151/start | integer | 176276 |
| ./entries/151/end | integer | 176652 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.50 |
| ./entries/151/method | string | export-anchor-fuzzy |
| ./entries/151/quality | number | 0.9418 |
| ./entries/151/exact | boolean | false |
| ./entries/151/base_start | integer | 143252 |
| ./entries/151/base_end | integer | 143596 |
| ./entries/151/base_insns | integer | 91 |
| ./entries/151/target_insns | integer | 98 |
| ./entries/151/export_name_of_target | string | RawPrintMessageWrapped |
| ./entries/151/note | string | base export RawPrintMessageWrapped -> target 0x2b094; end by next-prologue+last-ret |
| ./entries/151/origin_version | string | 2.50 |
| ./entries/151/match | string | fuzzy |
| ./entries/151/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/151/quality_class | string | fuzzy |
| ./entries/152 | object | 18 |
| ./entries/152/name | string | RawDrawImage |
| ./entries/152/start | integer | 176708 |
| ./entries/152/end | integer | 176897 |
| ./entries/152/kind | string | transferred |
| ./entries/152/source_version | string | 2.50 |
| ./entries/152/method | string | export-anchor-fuzzy |
| ./entries/152/quality | number | 0.94 |
| ./entries/152/exact | boolean | false |
| ./entries/152/base_start | integer | 143652 |
| ./entries/152/base_end | integer | 143821 |
| ./entries/152/base_insns | integer | 48 |
| ./entries/152/target_insns | integer | 52 |
| ./entries/152/export_name_of_target | string | RawDrawImage |
| ./entries/152/note | string | base export RawDrawImage -> target 0x2b244; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.50 |
| ./entries/152/match | string | fuzzy |
| ./entries/152/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/152/quality_class | string | fuzzy |
| ./entries/153 | object | 18 |
| ./entries/153/name | string | RawDrawLine |
| ./entries/153/start | integer | 176900 |
| ./entries/153/end | integer | 177121 |
| ./entries/153/kind | string | transferred |
| ./entries/153/source_version | string | 2.50 |
| ./entries/153/method | string | export-anchor-fuzzy |
| ./entries/153/quality | number | 0.9516 |
| ./entries/153/exact | boolean | false |
| ./entries/153/base_start | integer | 143824 |
| ./entries/153/base_end | integer | 144025 |
| ./entries/153/base_insns | integer | 60 |
| ./entries/153/target_insns | integer | 64 |
| ./entries/153/export_name_of_target | string | RawDrawLine |
| ./entries/153/note | string | base export RawDrawLine -> target 0x2b304; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.50 |
| ./entries/153/match | string | fuzzy |
| ./entries/153/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/153/quality_class | string | fuzzy |
| ./entries/154 | object | 13 |
| ./entries/154/name | string | RawDrawCircle |
| ./entries/154/start | integer | 177124 |
| ./entries/154/end | integer | 177250 |
| ./entries/154/kind | string | export-boundary |
| ./entries/154/source_version | string | 2.54 |
| ./entries/154/method | string | export-boundary |
| ./entries/154/quality | null |  |
| ./entries/154/exact | null |  |
| ./entries/154/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.54 |
| ./entries/154/match | string | export |
| ./entries/154/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/154/quality_class | string | boundary-only |
| ./entries/155 | object | 18 |
| ./entries/155/name | string | RawDrawTriangle |
| ./entries/155/start | integer | 177252 |
| ./entries/155/end | integer | 177429 |
| ./entries/155/kind | string | transferred |
| ./entries/155/source_version | string | 2.50 |
| ./entries/155/method | string | export-anchor-fuzzy |
| ./entries/155/quality | number | 0.9362 |
| ./entries/155/exact | boolean | false |
| ./entries/155/base_start | integer | 144028 |
| ./entries/155/base_end | integer | 144185 |
| ./entries/155/base_insns | integer | 45 |
| ./entries/155/target_insns | integer | 49 |
| ./entries/155/export_name_of_target | string | RawDrawTriangle |
| ./entries/155/note | string | base export RawDrawTriangle -> target 0x2b464; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.50 |
| ./entries/155/match | string | fuzzy |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/155/quality_class | string | fuzzy |
| ./entries/156 | object | 18 |
| ./entries/156/name | string | SaveScreenShot |
| ./entries/156/start | integer | 177436 |
| ./entries/156/end | integer | 177521 |
| ./entries/156/kind | string | transferred |
| ./entries/156/source_version | string | 2.50 |
| ./entries/156/method | string | export-anchor-fuzzy |
| ./entries/156/quality | number | 0.9851 |
| ./entries/156/exact | boolean | false |
| ./entries/156/base_start | integer | 144192 |
| ./entries/156/base_end | integer | 144277 |
| ./entries/156/base_insns | integer | 33 |
| ./entries/156/target_insns | integer | 34 |
| ./entries/156/export_name_of_target | string | SaveScreenShot |
| ./entries/156/note | string | base export SaveScreenShot -> target 0x2b51c; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.50 |
| ./entries/156/match | string | fuzzy |
| ./entries/156/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/156/quality_class | string | fuzzy |
| ./entries/157 | object | 18 |
| ./entries/157/name | string | SetObjectView |
| ./entries/157/start | integer | 177636 |
| ./entries/157/end | integer | 177991 |
| ./entries/157/kind | string | transferred |
| ./entries/157/source_version | string | 2.50 |
| ./entries/157/method | string | export-anchor-fuzzy |
| ./entries/157/quality | number | 0.604 |
| ./entries/157/exact | boolean | false |
| ./entries/157/base_start | integer | 144368 |
| ./entries/157/base_end | integer | 144673 |
| ./entries/157/base_insns | integer | 90 |
| ./entries/157/target_insns | integer | 112 |
| ./entries/157/export_name_of_target | string | SetObjectView |
| ./entries/157/note | string | base export SetObjectView -> target 0x2b5e4; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.50 |
| ./entries/157/match | string | fuzzy |
| ./entries/157/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157/quality_class | string | fuzzy |
| ./entries/158 | object | 18 |
| ./entries/158/name | string | SetObjectFrame |
| ./entries/158/start | integer | 178128 |
| ./entries/158/end | integer | 178550 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.50 |
| ./entries/158/method | string | export-anchor-fuzzy |
| ./entries/158/quality | number | 0.7321 |
| ./entries/158/exact | boolean | false |
| ./entries/158/base_start | integer | 144808 |
| ./entries/158/base_end | integer | 145214 |
| ./entries/158/base_insns | integer | 126 |
| ./entries/158/target_insns | integer | 139 |
| ./entries/158/export_name_of_target | string | SetObjectFrame |
| ./entries/158/note | string | base export SetObjectFrame -> target 0x2b7d0; end by next-prologue+last-ret |
| ./entries/158/origin_version | string | 2.50 |
| ./entries/158/match | string | fuzzy |
| ./entries/158/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/158/quality_class | string | fuzzy |
| ./entries/159 | object | 18 |
| ./entries/159/name | string | SetObjectTransparency |
| ./entries/159/start | integer | 178676 |
| ./entries/159/end | integer | 179009 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.50 |
| ./entries/159/method | string | export-anchor-fuzzy |
| ./entries/159/quality | number | 0.7476 |
| ./entries/159/exact | boolean | false |
| ./entries/159/base_start | integer | 145340 |
| ./entries/159/base_end | integer | 145644 |
| ./entries/159/base_insns | integer | 98 |
| ./entries/159/target_insns | integer | 108 |
| ./entries/159/export_name_of_target | string | SetObjectTransparency |
| ./entries/159/note | string | base export SetObjectTransparency -> target 0x2b9f4; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.50 |
| ./entries/159/match | string | fuzzy |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159/quality_class | string | fuzzy |
| ./entries/160 | object | 18 |
| ./entries/160/name | string | SetObjectBaseline |
| ./entries/160/start | integer | 179064 |
| ./entries/160/end | integer | 179126 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.50 |
| ./entries/160/method | string | export-anchor-fuzzy |
| ./entries/160/quality | number | 0.7273 |
| ./entries/160/exact | boolean | false |
| ./entries/160/base_start | integer | 145700 |
| ./entries/160/base_end | integer | 145759 |
| ./entries/160/base_insns | integer | 21 |
| ./entries/160/target_insns | integer | 23 |
| ./entries/160/export_name_of_target | string | SetObjectBaseline |
| ./entries/160/note | string | base export SetObjectBaseline -> target 0x2bb78; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.50 |
| ./entries/160/match | string | fuzzy |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160/quality_class | string | fuzzy |
| ./entries/161 | object | 18 |
| ./entries/161/name | string | SetCharacterBaseline |
| ./entries/161/start | integer | 179184 |
| ./entries/161/end | integer | 179255 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.50 |
| ./entries/161/method | string | export-anchor-exact |
| ./entries/161/quality | integer | 1 |
| ./entries/161/exact | boolean | true |
| ./entries/161/base_start | integer | 145816 |
| ./entries/161/base_end | integer | 145887 |
| ./entries/161/base_insns | integer | 25 |
| ./entries/161/target_insns | integer | 25 |
| ./entries/161/export_name_of_target | string | SetCharacterBaseline |
| ./entries/161/note | string | base export SetCharacterBaseline -> target 0x2bbf0; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.50 |
| ./entries/161/match | string | exact |
| ./entries/161/boundary_source | string | matched instruction window |
| ./entries/161/quality_class | string | exact |
| ./entries/162 | object | 18 |
| ./entries/162/name | string | SetCharacterTransparency |
| ./entries/162/start | integer | 179376 |
| ./entries/162/end | integer | 179749 |
| ./entries/162/kind | string | transferred |
| ./entries/162/source_version | string | 2.50 |
| ./entries/162/method | string | export-anchor-fuzzy |
| ./entries/162/quality | number | 0.9919 |
| ./entries/162/exact | boolean | false |
| ./entries/162/base_start | integer | 146008 |
| ./entries/162/base_end | integer | 146381 |
| ./entries/162/base_insns | integer | 122 |
| ./entries/162/target_insns | integer | 124 |
| ./entries/162/export_name_of_target | string | SetCharacterTransparency |
| ./entries/162/note | string | base export SetCharacterTransparency -> target 0x2bcb0; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.50 |
| ./entries/162/match | string | fuzzy |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162/quality_class | string | fuzzy |
| ./entries/163 | object | 18 |
| ./entries/163/name | string | AnimateCharacter |
| ./entries/163/start | integer | 179752 |
| ./entries/163/end | integer | 179784 |
| ./entries/163/kind | string | transferred |
| ./entries/163/source_version | string | 2.50 |
| ./entries/163/method | string | export-anchor-fuzzy |
| ./entries/163/quality | number | 0.9032 |
| ./entries/163/exact | boolean | false |
| ./entries/163/base_start | integer | 146384 |
| ./entries/163/base_end | integer | 146414 |
| ./entries/163/base_insns | integer | 15 |
| ./entries/163/target_insns | integer | 16 |
| ./entries/163/export_name_of_target | string | AnimateCharacter |
| ./entries/163/note | string | base export AnimateCharacter -> target 0x2be28; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.50 |
| ./entries/163/match | string | fuzzy |
| ./entries/163/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/163/quality_class | string | fuzzy |
| ./entries/164 | object | 13 |
| ./entries/164/name | string | AnimateCharacterEx |
| ./entries/164/start | integer | 179824 |
| ./entries/164/end | integer | 179939 |
| ./entries/164/kind | string | export-boundary |
| ./entries/164/source_version | string | 2.54 |
| ./entries/164/method | string | export-boundary |
| ./entries/164/quality | null |  |
| ./entries/164/exact | null |  |
| ./entries/164/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.54 |
| ./entries/164/match | string | export |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/164/quality_class | string | boundary-only |
| ./entries/165 | object | 13 |
| ./entries/165/name | string | AnimateObjectEx |
| ./entries/165/start | integer | 181316 |
| ./entries/165/end | integer | 182809 |
| ./entries/165/kind | string | export-boundary |
| ./entries/165/source_version | string | 2.54 |
| ./entries/165/method | string | export-boundary |
| ./entries/165/quality | null |  |
| ./entries/165/exact | null |  |
| ./entries/165/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.54 |
| ./entries/165/match | string | export |
| ./entries/165/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165/quality_class | string | boundary-only |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | AnimateObject |
| ./entries/166/start | integer | 182812 |
| ./entries/166/end | integer | 182844 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.50 |
| ./entries/166/method | string | export-anchor-fuzzy |
| ./entries/166/quality | number | 0.1451 |
| ./entries/166/exact | boolean | false |
| ./entries/166/base_start | integer | 147168 |
| ./entries/166/base_end | integer | 147743 |
| ./entries/166/base_insns | integer | 177 |
| ./entries/166/target_insns | integer | 16 |
| ./entries/166/export_name_of_target | string | AnimateObject |
| ./entries/166/note | string | base export AnimateObject -> target 0x2ca1c; end by next-prologue+last-ret |
| ./entries/166/origin_version | string | 2.50 |
| ./entries/166/match | string | fuzzy |
| ./entries/166/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/166/quality_class | string | fuzzy |
| ./entries/167 | object | 18 |
| ./entries/167/name | string | MergeObject |
| ./entries/167/start | integer | 182988 |
| ./entries/167/end | integer | 183339 |
| ./entries/167/kind | string | transferred |
| ./entries/167/source_version | string | 2.50 |
| ./entries/167/method | string | export-anchor-fuzzy |
| ./entries/167/quality | number | 0.64 |
| ./entries/167/exact | boolean | false |
| ./entries/167/base_start | integer | 147852 |
| ./entries/167/base_end | integer | 148163 |
| ./entries/167/base_insns | integer | 91 |
| ./entries/167/target_insns | integer | 109 |
| ./entries/167/export_name_of_target | string | MergeObject |
| ./entries/167/note | string | base export MergeObject -> target 0x2cacc; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.50 |
| ./entries/167/match | string | fuzzy |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/167/quality_class | string | fuzzy |
| ./entries/168 | object | 18 |
| ./entries/168/name | string | ObjectOff |
| ./entries/168/start | integer | 183400 |
| ./entries/168/end | integer | 183511 |
| ./entries/168/kind | string | transferred |
| ./entries/168/source_version | string | 2.50 |
| ./entries/168/method | string | export-anchor-fuzzy |
| ./entries/168/quality | number | 0.4615 |
| ./entries/168/exact | boolean | false |
| ./entries/168/base_start | integer | 148204 |
| ./entries/168/base_end | integer | 148283 |
| ./entries/168/base_insns | integer | 27 |
| ./entries/168/target_insns | integer | 38 |
| ./entries/168/export_name_of_target | string | ObjectOff |
| ./entries/168/note | string | base export ObjectOff -> target 0x2cc68; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.50 |
| ./entries/168/match | string | fuzzy |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168/quality_class | string | fuzzy |
| ./entries/169 | object | 18 |
| ./entries/169/name | string | ObjectOn |
| ./entries/169/start | integer | 183568 |
| ./entries/169/end | integer | 183679 |
| ./entries/169/kind | string | transferred |
| ./entries/169/source_version | string | 2.50 |
| ./entries/169/method | string | export-anchor-fuzzy |
| ./entries/169/quality | number | 0.4348 |
| ./entries/169/exact | boolean | false |
| ./entries/169/base_start | integer | 148320 |
| ./entries/169/base_end | integer | 148399 |
| ./entries/169/base_insns | integer | 27 |
| ./entries/169/target_insns | integer | 42 |
| ./entries/169/export_name_of_target | string | ObjectOn |
| ./entries/169/note | string | base export ObjectOn -> target 0x2cd10; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.50 |
| ./entries/169/match | string | fuzzy |
| ./entries/169/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/169/quality_class | string | fuzzy |
| ./entries/170 | object | 18 |
| ./entries/170/name | string | SetObjectGraphic |
| ./entries/170/start | integer | 183764 |
| ./entries/170/end | integer | 183958 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.50 |
| ./entries/170/method | string | export-anchor-fuzzy |
| ./entries/170/quality | number | 0.3125 |
| ./entries/170/exact | boolean | false |
| ./entries/170/base_start | integer | 148444 |
| ./entries/170/base_end | integer | 148524 |
| ./entries/170/base_insns | integer | 27 |
| ./entries/170/target_insns | integer | 69 |
| ./entries/170/export_name_of_target | string | SetObjectGraphic |
| ./entries/170/note | string | base export SetObjectGraphic -> target 0x2cdd4; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.50 |
| ./entries/170/match | string | fuzzy |
| ./entries/170/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/170/quality_class | string | fuzzy |
| ./entries/171 | object | 18 |
| ./entries/171/name | string | GetObjectGraphic |
| ./entries/171/start | integer | 184004 |
| ./entries/171/end | integer | 184069 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.50 |
| ./entries/171/method | string | export-anchor-fuzzy |
| ./entries/171/quality | number | 0.6415 |
| ./entries/171/exact | boolean | false |
| ./entries/171/base_start | integer | 148572 |
| ./entries/171/base_end | integer | 148633 |
| ./entries/171/base_insns | integer | 23 |
| ./entries/171/target_insns | integer | 30 |
| ./entries/171/export_name_of_target | string | GetObjectGraphic |
| ./entries/171/note | string | base export GetObjectGraphic -> target 0x2cec4; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.50 |
| ./entries/171/match | string | fuzzy |
| ./entries/171/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/171/quality_class | string | fuzzy |
| ./entries/172 | object | 18 |
| ./entries/172/name | string | AreObjectsColliding |
| ./entries/172/start | integer | 184120 |
| ./entries/172/end | integer | 184975 |
| ./entries/172/kind | string | transferred |
| ./entries/172/source_version | string | 2.50 |
| ./entries/172/method | string | export-anchor-fuzzy |
| ./entries/172/quality | number | 0.5549 |
| ./entries/172/exact | boolean | false |
| ./entries/172/base_start | integer | 148684 |
| ./entries/172/base_end | integer | 149451 |
| ./entries/172/base_insns | integer | 234 |
| ./entries/172/target_insns | integer | 267 |
| ./entries/172/export_name_of_target | string | AreObjectsColliding |
| ./entries/172/note | string | base export AreObjectsColliding -> target 0x2cf38; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.50 |
| ./entries/172/match | string | fuzzy |
| ./entries/172/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/172/quality_class | string | fuzzy |
| ./entries/173 | object | 18 |
| ./entries/173/name | string | AreCharObjColliding |
| ./entries/173/start | integer | 185060 |
| ./entries/173/end | integer | 186743 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.50 |
| ./entries/173/method | string | export-anchor-fuzzy |
| ./entries/173/quality | number | 0.5751 |
| ./entries/173/exact | boolean | false |
| ./entries/173/base_start | integer | 149536 |
| ./entries/173/base_end | integer | 151143 |
| ./entries/173/base_insns | integer | 488 |
| ./entries/173/target_insns | integer | 517 |
| ./entries/173/export_name_of_target | string | AreCharObjColliding |
| ./entries/173/note | string | base export AreCharObjColliding -> target 0x2d2e4; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.50 |
| ./entries/173/match | string | fuzzy |
| ./entries/173/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/173/quality_class | string | fuzzy |
| ./entries/174 | object | 18 |
| ./entries/174/name | string | AreCharactersColliding |
| ./entries/174/start | integer | 186824 |
| ./entries/174/end | integer | 187579 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.50 |
| ./entries/174/method | string | export-anchor-fuzzy |
| ./entries/174/quality | number | 0.9828 |
| ./entries/174/exact | boolean | false |
| ./entries/174/base_start | integer | 151224 |
| ./entries/174/base_end | integer | 151979 |
| ./entries/174/base_insns | integer | 233 |
| ./entries/174/target_insns | integer | 233 |
| ./entries/174/export_name_of_target | string | AreCharactersColliding |
| ./entries/174/note | string | base export AreCharactersColliding -> target 0x2d9c8; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.50 |
| ./entries/174/match | string | fuzzy |
| ./entries/174/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/174/quality_class | string | fuzzy |
| ./entries/175 | object | 18 |
| ./entries/175/name | string | Wait |
| ./entries/175/start | integer | 187580 |
| ./entries/175/end | integer | 187615 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.50 |
| ./entries/175/method | string | export-anchor-exact |
| ./entries/175/quality | integer | 1 |
| ./entries/175/exact | boolean | true |
| ./entries/175/base_start | integer | 151980 |
| ./entries/175/base_end | integer | 152015 |
| ./entries/175/base_insns | integer | 11 |
| ./entries/175/target_insns | integer | 11 |
| ./entries/175/export_name_of_target | string | Wait |
| ./entries/175/note | string | base export Wait -> target 0x2dcbc; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.50 |
| ./entries/175/match | string | exact |
| ./entries/175/boundary_source | string | matched instruction window |
| ./entries/175/quality_class | string | exact |
| ./entries/176 | object | 18 |
| ./entries/176/name | string | WaitKey |
| ./entries/176/start | integer | 187616 |
| ./entries/176/end | integer | 187673 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.50 |
| ./entries/176/method | string | export-anchor-exact |
| ./entries/176/quality | integer | 1 |
| ./entries/176/exact | boolean | true |
| ./entries/176/base_start | integer | 152016 |
| ./entries/176/base_end | integer | 152073 |
| ./entries/176/base_insns | integer | 18 |
| ./entries/176/target_insns | integer | 18 |
| ./entries/176/export_name_of_target | string | WaitKey |
| ./entries/176/note | string | base export WaitKey -> target 0x2dce0; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.50 |
| ./entries/176/match | string | exact |
| ./entries/176/boundary_source | string | matched instruction window |
| ./entries/176/quality_class | string | exact |
| ./entries/177 | object | 18 |
| ./entries/177/name | string | WaitMouseKey |
| ./entries/177/start | integer | 187676 |
| ./entries/177/end | integer | 187733 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.50 |
| ./entries/177/method | string | export-anchor-exact |
| ./entries/177/quality | integer | 1 |
| ./entries/177/exact | boolean | true |
| ./entries/177/base_start | integer | 152076 |
| ./entries/177/base_end | integer | 152133 |
| ./entries/177/base_insns | integer | 18 |
| ./entries/177/target_insns | integer | 18 |
| ./entries/177/export_name_of_target | string | WaitMouseKey |
| ./entries/177/note | string | base export WaitMouseKey -> target 0x2dd1c; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.50 |
| ./entries/177/match | string | exact |
| ./entries/177/boundary_source | string | matched instruction window |
| ./entries/177/quality_class | string | exact |
| ./entries/178 | object | 18 |
| ./entries/178/name | string | StringToInt |
| ./entries/178/start | integer | 187736 |
| ./entries/178/end | integer | 187761 |
| ./entries/178/kind | string | transferred |
| ./entries/178/source_version | string | 2.50 |
| ./entries/178/method | string | export-anchor-exact |
| ./entries/178/quality | integer | 1 |
| ./entries/178/exact | boolean | true |
| ./entries/178/base_start | integer | 152136 |
| ./entries/178/base_end | integer | 152161 |
| ./entries/178/base_insns | integer | 12 |
| ./entries/178/target_insns | integer | 12 |
| ./entries/178/export_name_of_target | string | StringToInt |
| ./entries/178/note | string | base export StringToInt -> target 0x2dd58; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.50 |
| ./entries/178/match | string | exact |
| ./entries/178/boundary_source | string | matched instruction window |
| ./entries/178/quality_class | string | exact |
| ./entries/179 | object | 18 |
| ./entries/179/name | string | StrGetCharAt |
| ./entries/179/start | integer | 187764 |
| ./entries/179/end | integer | 187817 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.50 |
| ./entries/179/method | string | export-anchor-exact |
| ./entries/179/quality | integer | 1 |
| ./entries/179/exact | boolean | true |
| ./entries/179/base_start | integer | 152164 |
| ./entries/179/base_end | integer | 152217 |
| ./entries/179/base_insns | integer | 24 |
| ./entries/179/target_insns | integer | 24 |
| ./entries/179/export_name_of_target | string | StrGetCharAt |
| ./entries/179/note | string | base export StrGetCharAt -> target 0x2dd74; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.50 |
| ./entries/179/match | string | exact |
| ./entries/179/boundary_source | string | matched instruction window |
| ./entries/179/quality_class | string | exact |
| ./entries/180 | object | 13 |
| ./entries/180/name | string | StrSetCharAt |
| ./entries/180/start | integer | 187868 |
| ./entries/180/end | integer | 187968 |
| ./entries/180/kind | string | export-boundary |
| ./entries/180/source_version | string | 2.54 |
| ./entries/180/method | string | export-boundary |
| ./entries/180/quality | null |  |
| ./entries/180/exact | null |  |
| ./entries/180/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.54 |
| ./entries/180/match | string | export |
| ./entries/180/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/180/quality_class | string | boundary-only |
| ./entries/181 | object | 18 |
| ./entries/181/name | string | GetTime |
| ./entries/181/start | integer | 188004 |
| ./entries/181/end | integer | 188133 |
| ./entries/181/kind | string | transferred |
| ./entries/181/source_version | string | 2.50 |
| ./entries/181/method | string | export-anchor-fuzzy |
| ./entries/181/quality | number | 0.9143 |
| ./entries/181/exact | boolean | false |
| ./entries/181/base_start | integer | 152256 |
| ./entries/181/base_end | integer | 152385 |
| ./entries/181/base_insns | integer | 48 |
| ./entries/181/target_insns | integer | 57 |
| ./entries/181/export_name_of_target | string | GetTime |
| ./entries/181/note | string | base export GetTime -> target 0x2de64; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.50 |
| ./entries/181/match | string | fuzzy |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181/quality_class | string | fuzzy |
| ./entries/182 | object | 13 |
| ./entries/182/name | string | GetRawTime |
| ./entries/182/start | integer | 188136 |
| ./entries/182/end | integer | 188157 |
| ./entries/182/kind | string | export-boundary |
| ./entries/182/source_version | string | 2.54 |
| ./entries/182/method | string | export-boundary |
| ./entries/182/quality | null |  |
| ./entries/182/exact | null |  |
| ./entries/182/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.54 |
| ./entries/182/match | string | export |
| ./entries/182/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/182/quality_class | string | boundary-only |
| ./entries/183 | object | 13 |
| ./entries/183/name | string | RunAGSGame |
| ./entries/183/start | integer | 188328 |
| ./entries/183/end | integer | 188777 |
| ./entries/183/kind | string | export-boundary |
| ./entries/183/source_version | string | 2.54 |
| ./entries/183/method | string | export-boundary |
| ./entries/183/quality | null |  |
| ./entries/183/exact | null |  |
| ./entries/183/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.54 |
| ./entries/183/match | string | export |
| ./entries/183/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/183/quality_class | string | boundary-only |
| ./entries/184 | object | 13 |
| ./entries/184/name | string | SetMultitaskingMode |
| ./entries/184/start | integer | 188820 |
| ./entries/184/end | integer | 188887 |
| ./entries/184/kind | string | export-boundary |
| ./entries/184/source_version | string | 2.54 |
| ./entries/184/method | string | export-boundary |
| ./entries/184/quality | null |  |
| ./entries/184/exact | null |  |
| ./entries/184/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.54 |
| ./entries/184/match | string | export |
| ./entries/184/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/184/quality_class | string | boundary-only |
| ./entries/185 | object | 18 |
| ./entries/185/name | string | PlayFlic |
| ./entries/185/start | integer | 189564 |
| ./entries/185/end | integer | 190717 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.50 |
| ./entries/185/method | string | export-anchor-exact |
| ./entries/185/quality | integer | 1 |
| ./entries/185/exact | boolean | true |
| ./entries/185/base_start | integer | 153236 |
| ./entries/185/base_end | integer | 154389 |
| ./entries/185/base_insns | integer | 240 |
| ./entries/185/target_insns | integer | 240 |
| ./entries/185/export_name_of_target | string | PlayFlic |
| ./entries/185/note | string | base export PlayFlic -> target 0x2e47c; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.50 |
| ./entries/185/match | string | exact |
| ./entries/185/boundary_source | string | matched instruction window |
| ./entries/185/quality_class | string | exact |
| ./entries/186 | object | 18 |
| ./entries/186/name | string | play_flc_file |
| ./entries/186/start | integer | 189564 |
| ./entries/186/end | integer | 190717 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.50 |
| ./entries/186/method | string | export-anchor-exact |
| ./entries/186/quality | integer | 1 |
| ./entries/186/exact | boolean | true |
| ./entries/186/base_start | integer | 153236 |
| ./entries/186/base_end | integer | 154389 |
| ./entries/186/base_insns | integer | 240 |
| ./entries/186/target_insns | integer | 240 |
| ./entries/186/export_name_of_target | string | PlayFlic |
| ./entries/186/note | string | base export PlayFlic -> target 0x2e47c; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.50 |
| ./entries/186/match | string | exact |
| ./entries/186/boundary_source | string | matched instruction window |
| ./entries/186/quality_class | string | exact |
| ./entries/187 | object | 18 |
| ./entries/187/name | string | PlayVideo |
| ./entries/187/start | integer | 190720 |
| ./entries/187/end | integer | 190737 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.50 |
| ./entries/187/method | string | export-anchor-exact |
| ./entries/187/quality | integer | 1 |
| ./entries/187/exact | boolean | true |
| ./entries/187/base_start | integer | 154392 |
| ./entries/187/base_end | integer | 154409 |
| ./entries/187/base_insns | integer | 8 |
| ./entries/187/target_insns | integer | 8 |
| ./entries/187/export_name_of_target | string | PlayVideo |
| ./entries/187/note | string | base export PlayVideo -> target 0x2e900; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.50 |
| ./entries/187/match | string | exact |
| ./entries/187/boundary_source | string | matched instruction window |
| ./entries/187/quality_class | string | exact |
| ./entries/188 | object | 13 |
| ./entries/188/name | string | PlaySoundEx |
| ./entries/188/start | integer | 190948 |
| ./entries/188/end | integer | 191610 |
| ./entries/188/kind | string | export-boundary |
| ./entries/188/source_version | string | 2.54 |
| ./entries/188/method | string | export-boundary |
| ./entries/188/quality | null |  |
| ./entries/188/exact | null |  |
| ./entries/188/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.54 |
| ./entries/188/match | string | export |
| ./entries/188/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/188/quality_class | string | boundary-only |
| ./entries/189 | object | 18 |
| ./entries/189/name | string | PlaySound |
| ./entries/189/start | integer | 191816 |
| ./entries/189/end | integer | 191834 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.50 |
| ./entries/189/method | string | export-anchor-fuzzy |
| ./entries/189/quality | number | 0.1026 |
| ./entries/189/exact | boolean | false |
| ./entries/189/base_start | integer | 154768 |
| ./entries/189/base_end | integer | 155237 |
| ./entries/189/base_insns | integer | 147 |
| ./entries/189/target_insns | integer | 9 |
| ./entries/189/export_name_of_target | string | PlaySound |
| ./entries/189/note | string | base export PlaySound -> target 0x2ed48; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.50 |
| ./entries/189/match | string | fuzzy |
| ./entries/189/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/189/quality_class | string | fuzzy |
| ./entries/190 | object | 18 |
| ./entries/190/name | string | play_audio_clip_by_index |
| ./entries/190/start | integer | 191816 |
| ./entries/190/end | integer | 191834 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.50 |
| ./entries/190/method | string | export-anchor-fuzzy |
| ./entries/190/quality | number | 0.1026 |
| ./entries/190/exact | boolean | false |
| ./entries/190/base_start | integer | 154768 |
| ./entries/190/base_end | integer | 155237 |
| ./entries/190/base_insns | integer | 147 |
| ./entries/190/target_insns | integer | 9 |
| ./entries/190/export_name_of_target | string | PlaySound |
| ./entries/190/note | string | base export PlaySound -> target 0x2ed48; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.50 |
| ./entries/190/match | string | fuzzy |
| ./entries/190/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/190/quality_class | string | fuzzy |
| ./entries/191 | object | 18 |
| ./entries/191/name | string | AddInventory |
| ./entries/191/start | integer | 191876 |
| ./entries/191/end | integer | 192065 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.50 |
| ./entries/191/method | string | export-anchor-fuzzy |
| ./entries/191/quality | number | 0.8991 |
| ./entries/191/exact | boolean | false |
| ./entries/191/base_start | integer | 155280 |
| ./entries/191/base_end | integer | 155469 |
| ./entries/191/base_insns | integer | 51 |
| ./entries/191/target_insns | integer | 58 |
| ./entries/191/export_name_of_target | string | AddInventory |
| ./entries/191/note | string | base export AddInventory -> target 0x2ed84; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.50 |
| ./entries/191/match | string | fuzzy |
| ./entries/191/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/191/quality_class | string | fuzzy |
| ./entries/192 | object | 18 |
| ./entries/192/name | string | add_inventory |
| ./entries/192/start | integer | 191876 |
| ./entries/192/end | integer | 192065 |
| ./entries/192/kind | string | transferred |
| ./entries/192/source_version | string | 2.50 |
| ./entries/192/method | string | export-anchor-fuzzy |
| ./entries/192/quality | number | 0.8991 |
| ./entries/192/exact | boolean | false |
| ./entries/192/base_start | integer | 155280 |
| ./entries/192/base_end | integer | 155469 |
| ./entries/192/base_insns | integer | 51 |
| ./entries/192/target_insns | integer | 58 |
| ./entries/192/export_name_of_target | string | AddInventory |
| ./entries/192/note | string | base export AddInventory -> target 0x2ed84; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.50 |
| ./entries/192/match | string | fuzzy |
| ./entries/192/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/192/quality_class | string | fuzzy |
| ./entries/193 | object | 18 |
| ./entries/193/name | string | LoseInventory |
| ./entries/193/start | integer | 192108 |
| ./entries/193/end | integer | 192488 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.50 |
| ./entries/193/method | string | export-anchor-fuzzy |
| ./entries/193/quality | number | 0.9384 |
| ./entries/193/exact | boolean | false |
| ./entries/193/base_start | integer | 155512 |
| ./entries/193/base_end | integer | 155892 |
| ./entries/193/base_insns | integer | 102 |
| ./entries/193/target_insns | integer | 109 |
| ./entries/193/export_name_of_target | string | LoseInventory |
| ./entries/193/note | string | base export LoseInventory -> target 0x2ee6c; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.50 |
| ./entries/193/match | string | fuzzy |
| ./entries/193/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/193/quality_class | string | fuzzy |
| ./entries/194 | object | 18 |
| ./entries/194/name | string | RunDialog |
| ./entries/194/start | integer | 192612 |
| ./entries/194/end | integer | 192713 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.50 |
| ./entries/194/method | string | export-anchor-fuzzy |
| ./entries/194/quality | number | 0.9688 |
| ./entries/194/exact | boolean | false |
| ./entries/194/base_start | integer | 156016 |
| ./entries/194/base_end | integer | 156117 |
| ./entries/194/base_insns | integer | 32 |
| ./entries/194/target_insns | integer | 32 |
| ./entries/194/export_name_of_target | string | RunDialog |
| ./entries/194/note | string | base export RunDialog -> target 0x2f064; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.50 |
| ./entries/194/match | string | fuzzy |
| ./entries/194/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/194/quality_class | string | fuzzy |
| ./entries/195 | object | 18 |
| ./entries/195/name | string | GetGUIAt |
| ./entries/195/start | integer | 192716 |
| ./entries/195/end | integer | 193159 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.50 |
| ./entries/195/method | string | export-anchor-exact |
| ./entries/195/quality | integer | 1 |
| ./entries/195/exact | boolean | true |
| ./entries/195/base_start | integer | 156120 |
| ./entries/195/base_end | integer | 156563 |
| ./entries/195/base_insns | integer | 143 |
| ./entries/195/target_insns | integer | 143 |
| ./entries/195/export_name_of_target | string | GetGUIAt |
| ./entries/195/note | string | base export GetGUIAt -> target 0x2f0cc; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.50 |
| ./entries/195/match | string | exact |
| ./entries/195/boundary_source | string | matched instruction window |
| ./entries/195/quality_class | string | exact |
| ./entries/196 | object | 18 |
| ./entries/196/name | string | GetGUIObjectAt |
| ./entries/196/start | integer | 193160 |
| ./entries/196/end | integer | 193412 |
| ./entries/196/kind | string | transferred |
| ./entries/196/source_version | string | 2.50 |
| ./entries/196/method | string | export-anchor-exact |
| ./entries/196/quality | integer | 1 |
| ./entries/196/exact | boolean | true |
| ./entries/196/base_start | integer | 156564 |
| ./entries/196/base_end | integer | 156816 |
| ./entries/196/base_insns | integer | 80 |
| ./entries/196/target_insns | integer | 80 |
| ./entries/196/export_name_of_target | string | GetGUIObjectAt |
| ./entries/196/note | string | base export GetGUIObjectAt -> target 0x2f288; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.50 |
| ./entries/196/match | string | exact |
| ./entries/196/boundary_source | string | matched instruction window |
| ./entries/196/quality_class | string | exact |
| ./entries/197 | object | 18 |
| ./entries/197/name | string | IsGUIOn |
| ./entries/197/start | integer | 193452 |
| ./entries/197/end | integer | 193537 |
| ./entries/197/kind | string | transferred |
| ./entries/197/source_version | string | 2.50 |
| ./entries/197/method | string | export-anchor-exact |
| ./entries/197/quality | integer | 1 |
| ./entries/197/exact | boolean | true |
| ./entries/197/base_start | integer | 156856 |
| ./entries/197/base_end | integer | 156941 |
| ./entries/197/base_insns | integer | 28 |
| ./entries/197/target_insns | integer | 28 |
| ./entries/197/export_name_of_target | string | IsGUIOn |
| ./entries/197/note | string | base export IsGUIOn -> target 0x2f3ac; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.50 |
| ./entries/197/match | string | exact |
| ./entries/197/boundary_source | string | matched instruction window |
| ./entries/197/quality_class | string | exact |
| ./entries/198 | object | 18 |
| ./entries/198/name | string | isposinbox |
| ./entries/198/start | integer | 193540 |
| ./entries/198/end | integer | 193617 |
| ./entries/198/kind | string | transferred |
| ./entries/198/source_version | string | 2.50 |
| ./entries/198/method | string | exact |
| ./entries/198/quality | integer | 1 |
| ./entries/198/exact | boolean | true |
| ./entries/198/base_start | integer | 156944 |
| ./entries/198/base_end | integer | 157021 |
| ./entries/198/base_insns | integer | 31 |
| ./entries/198/target_insns | integer | 31 |
| ./entries/198/export_name_of_target | null |  |
| ./entries/198/note | string |  |
| ./entries/198/origin_version | string | 2.50 |
| ./entries/198/match | string | exact |
| ./entries/198/boundary_source | string | matched instruction window |
| ./entries/198/quality_class | string | exact |
| ./entries/199 | object | 18 |
| ./entries/199/name | string | GetObjectAt |
| ./entries/199/start | integer | 193968 |
| ./entries/199/end | integer | 194623 |
| ./entries/199/kind | string | transferred |
| ./entries/199/source_version | string | 2.50 |
| ./entries/199/method | string | export-anchor-fuzzy |
| ./entries/199/quality | number | 0.393 |
| ./entries/199/exact | boolean | false |
| ./entries/199/base_start | integer | 157324 |
| ./entries/199/base_end | integer | 157713 |
| ./entries/199/base_insns | integer | 125 |
| ./entries/199/target_insns | integer | 216 |
| ./entries/199/export_name_of_target | string | GetObjectAt |
| ./entries/199/note | string | base export GetObjectAt -> target 0x2f5b0; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.50 |
| ./entries/199/match | string | fuzzy |
| ./entries/199/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/199/quality_class | string | fuzzy |
| ./entries/200 | object | 18 |
| ./entries/200/name | string | RunObjectInteraction |
| ./entries/200/start | integer | 194696 |
| ./entries/200/end | integer | 195040 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.50 |
| ./entries/200/method | string | export-anchor-fuzzy |
| ./entries/200/quality | number | 0.9282 |
| ./entries/200/exact | boolean | false |
| ./entries/200/base_start | integer | 157788 |
| ./entries/200/base_end | integer | 158118 |
| ./entries/200/base_insns | integer | 100 |
| ./entries/200/target_insns | integer | 109 |
| ./entries/200/export_name_of_target | string | RunObjectInteraction |
| ./entries/200/note | string | base export RunObjectInteraction -> target 0x2f888; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.50 |
| ./entries/200/match | string | fuzzy |
| ./entries/200/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/200/quality_class | string | fuzzy |
| ./entries/201 | object | 18 |
| ./entries/201/name | string | GetCharacterAt |
| ./entries/201/start | integer | 196516 |
| ./entries/201/end | integer | 196581 |
| ./entries/201/kind | string | transferred |
| ./entries/201/source_version | string | 2.50 |
| ./entries/201/method | string | export-anchor-exact |
| ./entries/201/quality | integer | 1 |
| ./entries/201/exact | boolean | true |
| ./entries/201/base_start | integer | 159396 |
| ./entries/201/base_end | integer | 159461 |
| ./entries/201/base_insns | integer | 24 |
| ./entries/201/target_insns | integer | 24 |
| ./entries/201/export_name_of_target | string | GetCharacterAt |
| ./entries/201/note | string | base export GetCharacterAt -> target 0x2ffa4; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.50 |
| ./entries/201/match | string | exact |
| ./entries/201/boundary_source | string | matched instruction window |
| ./entries/201/quality_class | string | exact |
| ./entries/202 | object | 18 |
| ./entries/202/name | string | RunCharacterInteraction |
| ./entries/202/start | integer | 196640 |
| ./entries/202/end | integer | 196935 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.50 |
| ./entries/202/method | string | export-anchor-fuzzy |
| ./entries/202/quality | number | 0.9461 |
| ./entries/202/exact | boolean | false |
| ./entries/202/base_start | integer | 159520 |
| ./entries/202/base_end | integer | 159802 |
| ./entries/202/base_insns | integer | 81 |
| ./entries/202/target_insns | integer | 86 |
| ./entries/202/export_name_of_target | string | RunCharacterInteraction |
| ./entries/202/note | string | base export RunCharacterInteraction -> target 0x30020; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.50 |
| ./entries/202/match | string | fuzzy |
| ./entries/202/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/202/quality_class | string | fuzzy |
| ./entries/203 | object | 18 |
| ./entries/203/name | string | GetObjectX |
| ./entries/203/start | integer | 197036 |
| ./entries/203/end | integer | 197097 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.50 |
| ./entries/203/method | string | export-anchor-fuzzy |
| ./entries/203/quality | number | 0.6415 |
| ./entries/203/exact | boolean | false |
| ./entries/203/base_start | integer | 159904 |
| ./entries/203/base_end | integer | 159965 |
| ./entries/203/base_insns | integer | 23 |
| ./entries/203/target_insns | integer | 30 |
| ./entries/203/export_name_of_target | string | GetObjectX |
| ./entries/203/note | string | base export GetObjectX -> target 0x301ac; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.50 |
| ./entries/203/match | string | fuzzy |
| ./entries/203/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/203/quality_class | string | fuzzy |
| ./entries/204 | object | 18 |
| ./entries/204/name | string | GetObjectY |
| ./entries/204/start | integer | 197136 |
| ./entries/204/end | integer | 197201 |
| ./entries/204/kind | string | transferred |
| ./entries/204/source_version | string | 2.50 |
| ./entries/204/method | string | export-anchor-fuzzy |
| ./entries/204/quality | number | 0.6415 |
| ./entries/204/exact | boolean | false |
| ./entries/204/base_start | integer | 160004 |
| ./entries/204/base_end | integer | 160065 |
| ./entries/204/base_insns | integer | 23 |
| ./entries/204/target_insns | integer | 30 |
| ./entries/204/export_name_of_target | string | GetObjectY |
| ./entries/204/note | string | base export GetObjectY -> target 0x30210; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.50 |
| ./entries/204/match | string | fuzzy |
| ./entries/204/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/204/quality_class | string | fuzzy |
| ./entries/205 | object | 13 |
| ./entries/205/name | string | IsObjectOn |
| ./entries/205/start | integer | 197240 |
| ./entries/205/end | integer | 197313 |
| ./entries/205/kind | string | export-boundary |
| ./entries/205/source_version | string | 2.54 |
| ./entries/205/method | string | export-boundary |
| ./entries/205/quality | null |  |
| ./entries/205/exact | null |  |
| ./entries/205/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.54 |
| ./entries/205/match | string | export |
| ./entries/205/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/205/quality_class | string | boundary-only |
| ./entries/206 | object | 18 |
| ./entries/206/name | string | IsObjectAnimating |
| ./entries/206/start | integer | 197356 |
| ./entries/206/end | integer | 197425 |
| ./entries/206/kind | string | transferred |
| ./entries/206/source_version | string | 2.50 |
| ./entries/206/method | string | export-anchor-fuzzy |
| ./entries/206/quality | number | 0.6786 |
| ./entries/206/exact | boolean | false |
| ./entries/206/base_start | integer | 160108 |
| ./entries/206/base_end | integer | 160177 |
| ./entries/206/base_insns | integer | 25 |
| ./entries/206/target_insns | integer | 31 |
| ./entries/206/export_name_of_target | string | IsObjectAnimating |
| ./entries/206/note | string | base export IsObjectAnimating -> target 0x302ec; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.50 |
| ./entries/206/match | string | fuzzy |
| ./entries/206/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/206/quality_class | string | fuzzy |
| ./entries/207 | object | 18 |
| ./entries/207/name | string | IsObjectMoving |
| ./entries/207/start | integer | 197468 |
| ./entries/207/end | integer | 197541 |
| ./entries/207/kind | string | transferred |
| ./entries/207/source_version | string | 2.50 |
| ./entries/207/method | string | export-anchor-fuzzy |
| ./entries/207/quality | number | 0.6552 |
| ./entries/207/exact | boolean | false |
| ./entries/207/base_start | integer | 160220 |
| ./entries/207/base_end | integer | 160289 |
| ./entries/207/base_insns | integer | 25 |
| ./entries/207/target_insns | integer | 33 |
| ./entries/207/export_name_of_target | string | IsObjectMoving |
| ./entries/207/note | string | base export IsObjectMoving -> target 0x3035c; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.50 |
| ./entries/207/match | string | fuzzy |
| ./entries/207/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/207/quality_class | string | fuzzy |
| ./entries/208 | object | 18 |
| ./entries/208/name | string | RunHotspotInteraction |
| ./entries/208/start | integer | 199300 |
| ./entries/208/end | integer | 199696 |
| ./entries/208/kind | string | transferred |
| ./entries/208/source_version | string | 2.50 |
| ./entries/208/method | string | export-anchor-fuzzy |
| ./entries/208/quality | number | 0.9362 |
| ./entries/208/exact | boolean | false |
| ./entries/208/base_start | integer | 161096 |
| ./entries/208/base_end | integer | 161470 |
| ./entries/208/base_insns | integer | 114 |
| ./entries/208/target_insns | integer | 121 |
| ./entries/208/export_name_of_target | string | RunHotspotInteraction |
| ./entries/208/note | string | base export RunHotspotInteraction -> target 0x30a84; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.50 |
| ./entries/208/match | string | fuzzy |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208/quality_class | string | fuzzy |
| ./entries/209 | object | 18 |
| ./entries/209/name | string | ProcessClick |
| ./entries/209/start | integer | 199700 |
| ./entries/209/end | integer | 200085 |
| ./entries/209/kind | string | transferred |
| ./entries/209/source_version | string | 2.50 |
| ./entries/209/method | string | export-anchor-fuzzy |
| ./entries/209/quality | number | 0.7818 |
| ./entries/209/exact | boolean | false |
| ./entries/209/base_start | integer | 161472 |
| ./entries/209/base_end | integer | 161780 |
| ./entries/209/base_insns | integer | 100 |
| ./entries/209/target_insns | integer | 120 |
| ./entries/209/export_name_of_target | string | ProcessClick |
| ./entries/209/note | string | base export ProcessClick -> target 0x30c14; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.50 |
| ./entries/209/match | string | fuzzy |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209/quality_class | string | fuzzy |
| ./entries/210 | object | 13 |
| ./entries/210/name | string | IsInteractionAvailable |
| ./entries/210/start | integer | 200088 |
| ./entries/210/end | integer | 200341 |
| ./entries/210/kind | string | export-boundary |
| ./entries/210/source_version | string | 2.54 |
| ./entries/210/method | string | export-boundary |
| ./entries/210/quality | null |  |
| ./entries/210/exact | null |  |
| ./entries/210/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.54 |
| ./entries/210/match | string | export |
| ./entries/210/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210/quality_class | string | boundary-only |
| ./entries/211 | object | 18 |
| ./entries/211/name | string | RemoveWalkableArea |
| ./entries/211/start | integer | 201520 |
| ./entries/211/end | integer | 201610 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.50 |
| ./entries/211/method | string | export-anchor-fuzzy |
| ./entries/211/quality | number | 0.7037 |
| ./entries/211/exact | boolean | false |
| ./entries/211/base_start | integer | 162932 |
| ./entries/211/base_end | integer | 162996 |
| ./entries/211/base_insns | integer | 20 |
| ./entries/211/target_insns | integer | 34 |
| ./entries/211/export_name_of_target | string | RemoveWalkableArea |
| ./entries/211/note | string | base export RemoveWalkableArea -> target 0x31330; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.50 |
| ./entries/211/match | string | fuzzy |
| ./entries/211/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/211/quality_class | string | fuzzy |
| ./entries/212 | object | 18 |
| ./entries/212/name | string | RestoreWalkableArea |
| ./entries/212/start | integer | 201700 |
| ./entries/212/end | integer | 201790 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.50 |
| ./entries/212/method | string | export-anchor-fuzzy |
| ./entries/212/quality | number | 0.7037 |
| ./entries/212/exact | boolean | false |
| ./entries/212/base_start | integer | 163060 |
| ./entries/212/base_end | integer | 163124 |
| ./entries/212/base_insns | integer | 20 |
| ./entries/212/target_insns | integer | 34 |
| ./entries/212/export_name_of_target | string | RestoreWalkableArea |
| ./entries/212/note | string | base export RestoreWalkableArea -> target 0x313e4; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.50 |
| ./entries/212/match | string | fuzzy |
| ./entries/212/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/212/quality_class | string | fuzzy |
| ./entries/213 | object | 18 |
| ./entries/213/name | string | DisableHotspot |
| ./entries/213/start | integer | 201856 |
| ./entries/213/end | integer | 201941 |
| ./entries/213/kind | string | transferred |
| ./entries/213/source_version | string | 2.50 |
| ./entries/213/method | string | export-anchor-fuzzy |
| ./entries/213/quality | number | 0.8444 |
| ./entries/213/exact | boolean | false |
| ./entries/213/base_start | integer | 163168 |
| ./entries/213/base_end | integer | 163227 |
| ./entries/213/base_insns | integer | 19 |
| ./entries/213/target_insns | integer | 26 |
| ./entries/213/export_name_of_target | string | DisableHotspot |
| ./entries/213/note | string | base export DisableHotspot -> target 0x31480; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.50 |
| ./entries/213/match | string | fuzzy |
| ./entries/213/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/213/quality_class | string | fuzzy |
| ./entries/214 | object | 18 |
| ./entries/214/name | string | EnableHotspot |
| ./entries/214/start | integer | 202008 |
| ./entries/214/end | integer | 202093 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.50 |
| ./entries/214/method | string | export-anchor-fuzzy |
| ./entries/214/quality | number | 0.8444 |
| ./entries/214/exact | boolean | false |
| ./entries/214/base_start | integer | 163272 |
| ./entries/214/base_end | integer | 163331 |
| ./entries/214/base_insns | integer | 19 |
| ./entries/214/target_insns | integer | 26 |
| ./entries/214/export_name_of_target | string | EnableHotspot |
| ./entries/214/note | string | base export EnableHotspot -> target 0x31518; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.50 |
| ./entries/214/match | string | fuzzy |
| ./entries/214/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/214/quality_class | string | fuzzy |
| ./entries/215 | object | 18 |
| ./entries/215/name | string | SetWalkBehindBase |
| ./entries/215/start | integer | 202188 |
| ./entries/215/end | integer | 202289 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.50 |
| ./entries/215/method | string | export-anchor-fuzzy |
| ./entries/215/quality | number | 0.8302 |
| ./entries/215/exact | boolean | false |
| ./entries/215/base_start | integer | 163388 |
| ./entries/215/base_end | integer | 163459 |
| ./entries/215/base_insns | integer | 22 |
| ./entries/215/target_insns | integer | 31 |
| ./entries/215/export_name_of_target | string | SetWalkBehindBase |
| ./entries/215/note | string | base export SetWalkBehindBase -> target 0x315cc; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.50 |
| ./entries/215/match | string | fuzzy |
| ./entries/215/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/215/quality_class | string | fuzzy |
| ./entries/216 | object | 18 |
| ./entries/216/name | string | FlipScreen |
| ./entries/216/start | integer | 202328 |
| ./entries/216/end | integer | 202376 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.50 |
| ./entries/216/method | string | export-anchor-fuzzy |
| ./entries/216/quality | number | 0.7556 |
| ./entries/216/exact | boolean | false |
| ./entries/216/base_start | integer | 163496 |
| ./entries/216/base_end | integer | 163544 |
| ./entries/216/base_insns | integer | 17 |
| ./entries/216/target_insns | integer | 28 |
| ./entries/216/export_name_of_target | string | FlipScreen |
| ./entries/216/note | string | base export FlipScreen -> target 0x31658; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.50 |
| ./entries/216/match | string | fuzzy |
| ./entries/216/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/216/quality_class | string | fuzzy |
| ./entries/217 | object | 18 |
| ./entries/217/name | string | StopMusic |
| ./entries/217/start | integer | 202380 |
| ./entries/217/end | integer | 202599 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.50 |
| ./entries/217/method | string | export-anchor-fuzzy |
| ./entries/217/quality | number | 0.3297 |
| ./entries/217/exact | boolean | false |
| ./entries/217/base_start | integer | 163548 |
| ./entries/217/base_end | integer | 163740 |
| ./entries/217/base_insns | integer | 42 |
| ./entries/217/target_insns | integer | 49 |
| ./entries/217/export_name_of_target | string | StopMusic |
| ./entries/217/note | string | base export StopMusic -> target 0x3168c; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.50 |
| ./entries/217/match | string | fuzzy |
| ./entries/217/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/217/quality_class | string | fuzzy |
| ./entries/218 | object | 18 |
| ./entries/218/name | string | IsMusicPlaying |
| ./entries/218/start | integer | 202600 |
| ./entries/218/end | integer | 202693 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.50 |
| ./entries/218/method | string | export-anchor-fuzzy |
| ./entries/218/quality | number | 0.5 |
| ./entries/218/exact | boolean | false |
| ./entries/218/base_start | integer | 163744 |
| ./entries/218/base_end | integer | 163901 |
| ./entries/218/base_insns | integer | 50 |
| ./entries/218/target_insns | integer | 30 |
| ./entries/218/export_name_of_target | string | IsMusicPlaying |
| ./entries/218/note | string | base export IsMusicPlaying -> target 0x31768; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.50 |
| ./entries/218/match | string | fuzzy |
| ./entries/218/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/218/quality_class | string | fuzzy |
| ./entries/219 | object | 18 |
| ./entries/219/name | string | SeekMODPattern |
| ./entries/219/start | integer | 202720 |
| ./entries/219/end | integer | 202801 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.50 |
| ./entries/219/method | string | export-anchor-fuzzy |
| ./entries/219/quality | number | 0.4 |
| ./entries/219/exact | boolean | false |
| ./entries/219/base_start | integer | 163904 |
| ./entries/219/base_end | integer | 163940 |
| ./entries/219/base_insns | integer | 14 |
| ./entries/219/target_insns | integer | 31 |
| ./entries/219/export_name_of_target | string | SeekMODPattern |
| ./entries/219/note | string | base export SeekMODPattern -> target 0x317e0; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.50 |
| ./entries/219/match | string | fuzzy |
| ./entries/219/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/219/quality_class | string | fuzzy |
| ./entries/220 | object | 18 |
| ./entries/220/name | string | SeekMP3PosMillis |
| ./entries/220/start | integer | 202824 |
| ./entries/220/end | integer | 203002 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.50 |
| ./entries/220/method | string | export-anchor-fuzzy |
| ./entries/220/quality | number | 0.241 |
| ./entries/220/exact | boolean | false |
| ./entries/220/base_start | integer | 163944 |
| ./entries/220/base_end | integer | 164004 |
| ./entries/220/base_insns | integer | 21 |
| ./entries/220/target_insns | integer | 62 |
| ./entries/220/export_name_of_target | string | SeekMP3PosMillis |
| ./entries/220/note | string | base export SeekMP3PosMillis -> target 0x31848; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.50 |
| ./entries/220/match | string | fuzzy |
| ./entries/220/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/220/quality_class | string | fuzzy |
| ./entries/221 | object | 18 |
| ./entries/221/name | string | GetMP3PosMillis |
| ./entries/221/start | integer | 203004 |
| ./entries/221/end | integer | 203086 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.50 |
| ./entries/221/method | string | export-anchor-fuzzy |
| ./entries/221/quality | number | 0.3607 |
| ./entries/221/exact | boolean | false |
| ./entries/221/base_start | integer | 164008 |
| ./entries/221/base_end | integer | 164093 |
| ./entries/221/base_insns | integer | 29 |
| ./entries/221/target_insns | integer | 32 |
| ./entries/221/export_name_of_target | string | GetMP3PosMillis |
| ./entries/221/note | string | base export GetMP3PosMillis -> target 0x318fc; end by next-prologue+last-ret |
| ./entries/221/origin_version | string | 2.50 |
| ./entries/221/match | string | fuzzy |
| ./entries/221/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/221/quality_class | string | fuzzy |
| ./entries/222 | object | 18 |
| ./entries/222/name | string | SeekMIDIPosition |
| ./entries/222/start | integer | 203112 |
| ./entries/222/end | integer | 203163 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.50 |
| ./entries/222/method | string | export-anchor-fuzzy |
| ./entries/222/quality | number | 0.6 |
| ./entries/222/exact | boolean | false |
| ./entries/222/base_start | integer | 164096 |
| ./entries/222/base_end | integer | 164121 |
| ./entries/222/base_insns | integer | 10 |
| ./entries/222/target_insns | integer | 20 |
| ./entries/222/export_name_of_target | string | SeekMIDIPosition |
| ./entries/222/note | string | base export SeekMIDIPosition -> target 0x31968; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.50 |
| ./entries/222/match | string | fuzzy |
| ./entries/222/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/222/quality_class | string | fuzzy |
| ./entries/223 | object | 18 |
| ./entries/223/name | string | GetMIDIPosition |
| ./entries/223/start | integer | 203164 |
| ./entries/223/end | integer | 203213 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.50 |
| ./entries/223/method | string | export-anchor-fuzzy |
| ./entries/223/quality | number | 0.8824 |
| ./entries/223/exact | boolean | false |
| ./entries/223/base_start | integer | 164124 |
| ./entries/223/base_end | integer | 164173 |
| ./entries/223/base_insns | integer | 17 |
| ./entries/223/target_insns | integer | 17 |
| ./entries/223/export_name_of_target | string | GetMIDIPosition |
| ./entries/223/note | string | base export GetMIDIPosition -> target 0x3199c; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.50 |
| ./entries/223/match | string | fuzzy |
| ./entries/223/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/223/quality_class | string | fuzzy |
| ./entries/224 | object | 18 |
| ./entries/224/name | string | SetMusicVolume |
| ./entries/224/start | integer | 203664 |
| ./entries/224/end | integer | 203711 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.50 |
| ./entries/224/method | string | export-anchor-exact |
| ./entries/224/quality | integer | 1 |
| ./entries/224/exact | boolean | true |
| ./entries/224/base_start | integer | 164468 |
| ./entries/224/base_end | integer | 164515 |
| ./entries/224/base_insns | integer | 16 |
| ./entries/224/target_insns | integer | 16 |
| ./entries/224/export_name_of_target | string | SetMusicVolume |
| ./entries/224/note | string | base export SetMusicVolume -> target 0x31b90; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.50 |
| ./entries/224/match | string | exact |
| ./entries/224/boundary_source | string | matched instruction window |
| ./entries/224/quality_class | string | exact |
| ./entries/225 | object | 18 |
| ./entries/225/name | string | SetMusicMasterVolume |
| ./entries/225/start | integer | 203772 |
| ./entries/225/end | integer | 203832 |
| ./entries/225/kind | string | transferred |
| ./entries/225/source_version | string | 2.50 |
| ./entries/225/method | string | export-anchor-exact |
| ./entries/225/quality | integer | 1 |
| ./entries/225/exact | boolean | true |
| ./entries/225/base_start | integer | 164576 |
| ./entries/225/base_end | integer | 164636 |
| ./entries/225/base_insns | integer | 21 |
| ./entries/225/target_insns | integer | 21 |
| ./entries/225/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/225/note | string | base export SetMusicMasterVolume -> target 0x31bfc; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.50 |
| ./entries/225/match | string | exact |
| ./entries/225/boundary_source | string | matched instruction window |
| ./entries/225/quality_class | string | exact |
| ./entries/226 | object | 18 |
| ./entries/226/name | string | SetSoundVolume |
| ./entries/226/start | integer | 203888 |
| ./entries/226/end | integer | 204116 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.50 |
| ./entries/226/method | string | export-anchor-fuzzy |
| ./entries/226/quality | number | 0.6126 |
| ./entries/226/exact | boolean | false |
| ./entries/226/base_start | integer | 164692 |
| ./entries/226/base_end | integer | 164800 |
| ./entries/226/base_insns | integer | 39 |
| ./entries/226/target_insns | integer | 72 |
| ./entries/226/export_name_of_target | string | SetSoundVolume |
| ./entries/226/note | string | base export SetSoundVolume -> target 0x31c70; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.50 |
| ./entries/226/match | string | fuzzy |
| ./entries/226/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/226/quality_class | string | fuzzy |
| ./entries/227 | object | 13 |
| ./entries/227/name | string | SetChannelVolume |
| ./entries/227/start | integer | 204212 |
| ./entries/227/end | integer | 204397 |
| ./entries/227/kind | string | export-boundary |
| ./entries/227/source_version | string | 2.54 |
| ./entries/227/method | string | export-boundary |
| ./entries/227/quality | null |  |
| ./entries/227/exact | null |  |
| ./entries/227/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.54 |
| ./entries/227/match | string | export |
| ./entries/227/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/227/quality_class | string | boundary-only |
| ./entries/228 | object | 13 |
| ./entries/228/name | string | SetDigitalMasterVolume |
| ./entries/228/start | integer | 204460 |
| ./entries/228/end | integer | 204584 |
| ./entries/228/kind | string | export-boundary |
| ./entries/228/source_version | string | 2.54 |
| ./entries/228/method | string | export-boundary |
| ./entries/228/quality | null |  |
| ./entries/228/exact | null |  |
| ./entries/228/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.54 |
| ./entries/228/match | string | export |
| ./entries/228/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/228/quality_class | string | boundary-only |
| ./entries/229 | object | 18 |
| ./entries/229/name | string | GetCurrentMusic |
| ./entries/229/start | integer | 204588 |
| ./entries/229/end | integer | 204605 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.50 |
| ./entries/229/method | string | export-anchor-exact |
| ./entries/229/quality | integer | 1 |
| ./entries/229/exact | boolean | true |
| ./entries/229/base_start | integer | 164804 |
| ./entries/229/base_end | integer | 164821 |
| ./entries/229/base_insns | integer | 8 |
| ./entries/229/target_insns | integer | 8 |
| ./entries/229/export_name_of_target | string | GetCurrentMusic |
| ./entries/229/note | string | base export GetCurrentMusic -> target 0x31f2c; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.50 |
| ./entries/229/match | string | exact |
| ./entries/229/boundary_source | string | matched instruction window |
| ./entries/229/quality_class | string | exact |
| ./entries/230 | object | 18 |
| ./entries/230/name | string | SetMusicRepeat |
| ./entries/230/start | integer | 204608 |
| ./entries/230/end | integer | 204620 |
| ./entries/230/kind | string | transferred |
| ./entries/230/source_version | string | 2.50 |
| ./entries/230/method | string | export-anchor-exact |
| ./entries/230/quality | integer | 1 |
| ./entries/230/exact | boolean | true |
| ./entries/230/base_start | integer | 164824 |
| ./entries/230/base_end | integer | 164836 |
| ./entries/230/base_insns | integer | 6 |
| ./entries/230/target_insns | integer | 6 |
| ./entries/230/export_name_of_target | string | SetMusicRepeat |
| ./entries/230/note | string | base export SetMusicRepeat -> target 0x31f40; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.50 |
| ./entries/230/match | string | exact |
| ./entries/230/boundary_source | string | matched instruction window |
| ./entries/230/quality_class | string | exact |
| ./entries/231 | object | 18 |
| ./entries/231/name | string | PlayMP3File |
| ./entries/231/start | integer | 205060 |
| ./entries/231/end | integer | 205384 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.50 |
| ./entries/231/method | string | export-anchor-fuzzy |
| ./entries/231/quality | number | 0.6887 |
| ./entries/231/exact | boolean | false |
| ./entries/231/base_start | integer | 164920 |
| ./entries/231/base_end | integer | 165122 |
| ./entries/231/base_insns | integer | 58 |
| ./entries/231/target_insns | integer | 93 |
| ./entries/231/export_name_of_target | string | PlayMP3File |
| ./entries/231/note | string | base export PlayMP3File -> target 0x32104; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.50 |
| ./entries/231/match | string | fuzzy |
| ./entries/231/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/231/quality_class | string | fuzzy |
| ./entries/232 | object | 18 |
| ./entries/232/name | string | PlayMusic |
| ./entries/232/start | integer | 205608 |
| ./entries/232/end | integer | 206512 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.50 |
| ./entries/232/method | string | export-anchor-fuzzy |
| ./entries/232/quality | number | 0.6144 |
| ./entries/232/exact | boolean | false |
| ./entries/232/base_start | integer | 165296 |
| ./entries/232/base_end | integer | 166025 |
| ./entries/232/base_insns | integer | 209 |
| ./entries/232/target_insns | integer | 263 |
| ./entries/232/export_name_of_target | string | PlayMusic |
| ./entries/232/note | string | base export PlayMusic -> target 0x32328; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.50 |
| ./entries/232/match | string | fuzzy |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/232/quality_class | string | fuzzy |
| ./entries/233 | object | 18 |
| ./entries/233/name | string | SetPlayerCharacter |
| ./entries/233/start | integer | 206592 |
| ./entries/233/end | integer | 206754 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.50 |
| ./entries/233/method | string | export-anchor-fuzzy |
| ./entries/233/quality | number | 0.8283 |
| ./entries/233/exact | boolean | false |
| ./entries/233/base_start | integer | 166076 |
| ./entries/233/base_end | integer | 166205 |
| ./entries/233/base_insns | integer | 41 |
| ./entries/233/target_insns | integer | 58 |
| ./entries/233/export_name_of_target | string | SetPlayerCharacter |
| ./entries/233/note | string | base export SetPlayerCharacter -> target 0x32700; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.50 |
| ./entries/233/match | string | fuzzy |
| ./entries/233/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/233/quality_class | string | fuzzy |
| ./entries/234 | object | 18 |
| ./entries/234/name | string | FollowCharacterEx |
| ./entries/234/start | integer | 206844 |
| ./entries/234/end | integer | 207111 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.50 |
| ./entries/234/method | string | export-anchor-fuzzy |
| ./entries/234/quality | number | 0.7692 |
| ./entries/234/exact | boolean | false |
| ./entries/234/base_start | integer | 166252 |
| ./entries/234/base_end | integer | 166413 |
| ./entries/234/base_insns | integer | 55 |
| ./entries/234/target_insns | integer | 88 |
| ./entries/234/export_name_of_target | string | FollowCharacterEx |
| ./entries/234/note | string | base export FollowCharacterEx -> target 0x327fc; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.50 |
| ./entries/234/match | string | fuzzy |
| ./entries/234/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/234/quality_class | string | fuzzy |
| ./entries/235 | object | 18 |
| ./entries/235/name | string | FollowCharacter |
| ./entries/235/start | integer | 207112 |
| ./entries/235/end | integer | 207136 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.50 |
| ./entries/235/method | string | export-anchor-exact |
| ./entries/235/quality | integer | 1 |
| ./entries/235/exact | boolean | true |
| ./entries/235/base_start | integer | 166416 |
| ./entries/235/base_end | integer | 166440 |
| ./entries/235/base_insns | integer | 12 |
| ./entries/235/target_insns | integer | 12 |
| ./entries/235/export_name_of_target | string | FollowCharacter |
| ./entries/235/note | string | base export FollowCharacter -> target 0x32908; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.50 |
| ./entries/235/match | string | exact |
| ./entries/235/boundary_source | string | matched instruction window |
| ./entries/235/quality_class | string | exact |
| ./entries/236 | object | 18 |
| ./entries/236/name | string | SetCharacterIgnoreLight |
| ./entries/236/start | integer | 207192 |
| ./entries/236/end | integer | 207378 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.50 |
| ./entries/236/method | string | export-anchor-fuzzy |
| ./entries/236/quality | number | 0.9921 |
| ./entries/236/exact | boolean | false |
| ./entries/236/base_start | integer | 166496 |
| ./entries/236/base_end | integer | 166682 |
| ./entries/236/base_insns | integer | 63 |
| ./entries/236/target_insns | integer | 64 |
| ./entries/236/export_name_of_target | string | SetCharacterIgnoreLight |
| ./entries/236/note | string | base export SetCharacterIgnoreLight -> target 0x32958; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.50 |
| ./entries/236/match | string | fuzzy |
| ./entries/236/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/236/quality_class | string | fuzzy |
| ./entries/237 | object | 18 |
| ./entries/237/name | string | SetCharacterProperty |
| ./entries/237/start | integer | 207480 |
| ./entries/237/end | integer | 207700 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.50 |
| ./entries/237/method | string | export-anchor-exact |
| ./entries/237/quality | integer | 1 |
| ./entries/237/exact | boolean | true |
| ./entries/237/base_start | integer | 166784 |
| ./entries/237/base_end | integer | 167004 |
| ./entries/237/base_insns | integer | 76 |
| ./entries/237/target_insns | integer | 76 |
| ./entries/237/export_name_of_target | string | SetCharacterProperty |
| ./entries/237/note | string | base export SetCharacterProperty -> target 0x32a78; end by next-prologue+last-ret |
| ./entries/237/origin_version | string | 2.50 |
| ./entries/237/match | string | exact |
| ./entries/237/boundary_source | string | matched instruction window |
| ./entries/237/quality_class | string | exact |
| ./entries/238 | object | 18 |
| ./entries/238/name | string | QuitGame |
| ./entries/238/start | integer | 207720 |
| ./entries/238/end | integer | 207774 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.50 |
| ./entries/238/method | string | export-anchor-fuzzy |
| ./entries/238/quality | number | 0.8372 |
| ./entries/238/exact | boolean | false |
| ./entries/238/base_start | integer | 167024 |
| ./entries/238/base_end | integer | 167078 |
| ./entries/238/base_insns | integer | 18 |
| ./entries/238/target_insns | integer | 25 |
| ./entries/238/export_name_of_target | string | QuitGame |
| ./entries/238/note | string | base export QuitGame -> target 0x32b68; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.50 |
| ./entries/238/match | string | fuzzy |
| ./entries/238/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/238/quality_class | string | fuzzy |
| ./entries/239 | object | 18 |
| ./entries/239/name | string | InputBox |
| ./entries/239/start | integer | 207776 |
| ./entries/239/end | integer | 207839 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.50 |
| ./entries/239/method | string | export-anchor-exact |
| ./entries/239/quality | integer | 1 |
| ./entries/239/exact | boolean | true |
| ./entries/239/base_start | integer | 167080 |
| ./entries/239/base_end | integer | 167143 |
| ./entries/239/base_insns | integer | 21 |
| ./entries/239/target_insns | integer | 21 |
| ./entries/239/export_name_of_target | string | InputBox |
| ./entries/239/note | string | base export InputBox -> target 0x32ba0; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.50 |
| ./entries/239/match | string | exact |
| ./entries/239/boundary_source | string | matched instruction window |
| ./entries/239/quality_class | string | exact |
| ./entries/240 | object | 18 |
| ./entries/240/name | string | SaidUnknownWord |
| ./entries/240/start | integer | 207992 |
| ./entries/240/end | integer | 208057 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.50 |
| ./entries/240/method | string | export-anchor-exact |
| ./entries/240/quality | integer | 1 |
| ./entries/240/exact | boolean | true |
| ./entries/240/base_start | integer | 167296 |
| ./entries/240/base_end | integer | 167361 |
| ./entries/240/base_insns | integer | 22 |
| ./entries/240/target_insns | integer | 22 |
| ./entries/240/export_name_of_target | string | SaidUnknownWord |
| ./entries/240/note | string | base export SaidUnknownWord -> target 0x32c78; end by next-prologue+last-ret |
| ./entries/240/origin_version | string | 2.50 |
| ./entries/240/match | string | exact |
| ./entries/240/boundary_source | string | matched instruction window |
| ./entries/240/quality_class | string | exact |
| ./entries/241 | object | 18 |
| ./entries/241/name | string | ParseText_body |
| ./entries/241/start | integer | 208204 |
| ./entries/241/end | integer | 208998 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.50 |
| ./entries/241/method | string | fuzzy |
| ./entries/241/quality | number | 0.9959 |
| ./entries/241/exact | boolean | false |
| ./entries/241/base_start | integer | 167508 |
| ./entries/241/base_end | integer | 168294 |
| ./entries/241/base_insns | integer | 245 |
| ./entries/241/target_insns | integer | 247 |
| ./entries/241/export_name_of_target | null |  |
| ./entries/241/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/241/origin_version | string | 2.50 |
| ./entries/241/match | string | fuzzy |
| ./entries/241/boundary_source | string | matched instruction window |
| ./entries/241/quality_class | string | fuzzy |
| ./entries/242 | object | 18 |
| ./entries/242/name | string | ParseText |
| ./entries/242/start | integer | 209000 |
| ./entries/242/end | integer | 209030 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.50 |
| ./entries/242/method | string | export-anchor-exact |
| ./entries/242/quality | integer | 1 |
| ./entries/242/exact | boolean | true |
| ./entries/242/base_start | integer | 168296 |
| ./entries/242/base_end | integer | 168326 |
| ./entries/242/base_insns | integer | 12 |
| ./entries/242/target_insns | integer | 12 |
| ./entries/242/export_name_of_target | string | ParseText |
| ./entries/242/note | string | base export ParseText -> target 0x33068; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.50 |
| ./entries/242/match | string | exact |
| ./entries/242/boundary_source | string | matched instruction window |
| ./entries/242/quality_class | string | exact |
| ./entries/243 | object | 18 |
| ./entries/243/name | string | Said |
| ./entries/243/start | integer | 209032 |
| ./entries/243/end | integer | 209085 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.50 |
| ./entries/243/method | string | export-anchor-exact |
| ./entries/243/quality | integer | 1 |
| ./entries/243/exact | boolean | true |
| ./entries/243/base_start | integer | 168328 |
| ./entries/243/base_end | integer | 168381 |
| ./entries/243/base_insns | integer | 21 |
| ./entries/243/target_insns | integer | 21 |
| ./entries/243/export_name_of_target | string | Said |
| ./entries/243/note | string | base export Said -> target 0x33088; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.50 |
| ./entries/243/match | string | exact |
| ./entries/243/boundary_source | string | matched instruction window |
| ./entries/243/quality_class | string | exact |
| ./entries/244 | object | 18 |
| ./entries/244/name | string | FileClose_body |
| ./entries/244/start | integer | 209140 |
| ./entries/244/end | integer | 209249 |
| ./entries/244/kind | string | transferred |
| ./entries/244/source_version | string | 2.50 |
| ./entries/244/method | string | fuzzy |
| ./entries/244/quality | number | 0.925 |
| ./entries/244/exact | boolean | false |
| ./entries/244/base_start | integer | 168436 |
| ./entries/244/base_end | integer | 168545 |
| ./entries/244/base_insns | integer | 37 |
| ./entries/244/target_insns | integer | 43 |
| ./entries/244/export_name_of_target | null |  |
| ./entries/244/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/244/origin_version | string | 2.50 |
| ./entries/244/match | string | fuzzy |
| ./entries/244/boundary_source | string | matched instruction window |
| ./entries/244/quality_class | string | fuzzy |
| ./entries/245 | object | 18 |
| ./entries/245/name | string | FileOpen |
| ./entries/245/start | integer | 209388 |
| ./entries/245/end | integer | 209716 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.50 |
| ./entries/245/method | string | export-anchor-exact |
| ./entries/245/quality | integer | 1 |
| ./entries/245/exact | boolean | true |
| ./entries/245/base_start | integer | 168684 |
| ./entries/245/base_end | integer | 169012 |
| ./entries/245/base_insns | integer | 108 |
| ./entries/245/target_insns | integer | 108 |
| ./entries/245/export_name_of_target | string | FileOpen |
| ./entries/245/note | string | base export FileOpen -> target 0x331ec; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.50 |
| ./entries/245/match | string | exact |
| ./entries/245/boundary_source | string | matched instruction window |
| ./entries/245/quality_class | string | exact |
| ./entries/246 | object | 18 |
| ./entries/246/name | string | FileClose |
| ./entries/246/start | integer | 209728 |
| ./entries/246/end | integer | 209788 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.50 |
| ./entries/246/method | string | export-anchor-exact |
| ./entries/246/quality | integer | 1 |
| ./entries/246/exact | boolean | true |
| ./entries/246/base_start | integer | 169024 |
| ./entries/246/base_end | integer | 169084 |
| ./entries/246/base_insns | integer | 20 |
| ./entries/246/target_insns | integer | 20 |
| ./entries/246/export_name_of_target | string | FileClose |
| ./entries/246/note | string | base export FileClose -> target 0x33340; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.50 |
| ./entries/246/match | string | exact |
| ./entries/246/boundary_source | string | matched instruction window |
| ./entries/246/quality_class | string | exact |
| ./entries/247 | object | 18 |
| ./entries/247/name | string | FileWrite |
| ./entries/247/start | integer | 209800 |
| ./entries/247/end | integer | 209887 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.50 |
| ./entries/247/method | string | export-anchor-fuzzy |
| ./entries/247/quality | number | 0.9714 |
| ./entries/247/exact | boolean | false |
| ./entries/247/base_start | integer | 169096 |
| ./entries/247/base_end | integer | 169183 |
| ./entries/247/base_insns | integer | 34 |
| ./entries/247/target_insns | integer | 36 |
| ./entries/247/export_name_of_target | string | FileWrite |
| ./entries/247/note | string | base export FileWrite -> target 0x33388; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.50 |
| ./entries/247/match | string | fuzzy |
| ./entries/247/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/247/quality_class | string | fuzzy |
| ./entries/248 | object | 18 |
| ./entries/248/name | string | FileWriteRawLine |
| ./entries/248/start | integer | 209908 |
| ./entries/248/end | integer | 209990 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.50 |
| ./entries/248/method | string | export-anchor-exact |
| ./entries/248/quality | integer | 1 |
| ./entries/248/exact | boolean | true |
| ./entries/248/base_start | integer | 169204 |
| ./entries/248/base_end | integer | 169286 |
| ./entries/248/base_insns | integer | 32 |
| ./entries/248/target_insns | integer | 32 |
| ./entries/248/export_name_of_target | string | FileWriteRawLine |
| ./entries/248/note | string | base export FileWriteRawLine -> target 0x333f4; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.50 |
| ./entries/248/match | string | exact |
| ./entries/248/boundary_source | string | matched instruction window |
| ./entries/248/quality_class | string | exact |
| ./entries/249 | object | 18 |
| ./entries/249/name | string | FileRead |
| ./entries/249/start | integer | 210048 |
| ./entries/249/end | integer | 210202 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.50 |
| ./entries/249/method | string | export-anchor-fuzzy |
| ./entries/249/quality | number | 0.9464 |
| ./entries/249/exact | boolean | false |
| ./entries/249/base_start | integer | 169344 |
| ./entries/249/base_end | integer | 169498 |
| ./entries/249/base_insns | integer | 53 |
| ./entries/249/target_insns | integer | 59 |
| ./entries/249/export_name_of_target | string | FileRead |
| ./entries/249/note | string | base export FileRead -> target 0x33480; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.50 |
| ./entries/249/match | string | fuzzy |
| ./entries/249/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/249/quality_class | string | fuzzy |
| ./entries/250 | object | 18 |
| ./entries/250/name | string | FileIsEOF |
| ./entries/250/start | integer | 210216 |
| ./entries/250/end | integer | 210356 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.50 |
| ./entries/250/method | string | export-anchor-fuzzy |
| ./entries/250/quality | number | 0.9908 |
| ./entries/250/exact | boolean | false |
| ./entries/250/base_start | integer | 169512 |
| ./entries/250/base_end | integer | 169652 |
| ./entries/250/base_insns | integer | 54 |
| ./entries/250/target_insns | integer | 55 |
| ./entries/250/export_name_of_target | string | FileIsEOF |
| ./entries/250/note | string | base export FileIsEOF -> target 0x33528; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.50 |
| ./entries/250/match | string | fuzzy |
| ./entries/250/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/250/quality_class | string | fuzzy |
| ./entries/251 | object | 18 |
| ./entries/251/name | string | FileWriteInt |
| ./entries/251/start | integer | 210372 |
| ./entries/251/end | integer | 210423 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.50 |
| ./entries/251/method | string | export-anchor-exact |
| ./entries/251/quality | integer | 1 |
| ./entries/251/exact | boolean | true |
| ./entries/251/base_start | integer | 169668 |
| ./entries/251/base_end | integer | 169719 |
| ./entries/251/base_insns | integer | 20 |
| ./entries/251/target_insns | integer | 20 |
| ./entries/251/export_name_of_target | string | FileWriteInt |
| ./entries/251/note | string | base export FileWriteInt -> target 0x335c4; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.50 |
| ./entries/251/match | string | exact |
| ./entries/251/boundary_source | string | matched instruction window |
| ./entries/251/quality_class | string | exact |
| ./entries/252 | object | 18 |
| ./entries/252/name | string | FileReadInt |
| ./entries/252/start | integer | 210480 |
| ./entries/252/end | integer | 210581 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.50 |
| ./entries/252/method | string | export-anchor-exact |
| ./entries/252/quality | integer | 1 |
| ./entries/252/exact | boolean | true |
| ./entries/252/base_start | integer | 169776 |
| ./entries/252/base_end | integer | 169877 |
| ./entries/252/base_insns | integer | 37 |
| ./entries/252/target_insns | integer | 37 |
| ./entries/252/export_name_of_target | string | FileReadInt |
| ./entries/252/note | string | base export FileReadInt -> target 0x33630; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.50 |
| ./entries/252/match | string | exact |
| ./entries/252/boundary_source | string | matched instruction window |
| ./entries/252/quality_class | string | exact |
| ./entries/253 | object | 18 |
| ./entries/253/name | string | FileReadRawChar |
| ./entries/253/start | integer | 210600 |
| ./entries/253/end | integer | 210669 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.50 |
| ./entries/253/method | string | export-anchor-fuzzy |
| ./entries/253/quality | number | 0.9474 |
| ./entries/253/exact | boolean | false |
| ./entries/253/base_start | integer | 169896 |
| ./entries/253/base_end | integer | 169965 |
| ./entries/253/base_insns | integer | 27 |
| ./entries/253/target_insns | integer | 30 |
| ./entries/253/export_name_of_target | string | FileReadRawChar |
| ./entries/253/note | string | base export FileReadRawChar -> target 0x336a8; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.50 |
| ./entries/253/match | string | fuzzy |
| ./entries/253/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/253/quality_class | string | fuzzy |
| ./entries/254 | object | 18 |
| ./entries/254/name | string | FileReadRawInt |
| ./entries/254/start | integer | 210688 |
| ./entries/254/end | integer | 210757 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.50 |
| ./entries/254/method | string | export-anchor-exact |
| ./entries/254/quality | integer | 1 |
| ./entries/254/exact | boolean | true |
| ./entries/254/base_start | integer | 169984 |
| ./entries/254/base_end | integer | 170053 |
| ./entries/254/base_insns | integer | 27 |
| ./entries/254/target_insns | integer | 27 |
| ./entries/254/export_name_of_target | string | FileReadRawInt |
| ./entries/254/note | string | base export FileReadRawInt -> target 0x33700; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.50 |
| ./entries/254/match | string | exact |
| ./entries/254/boundary_source | string | matched instruction window |
| ./entries/254/quality_class | string | exact |
| ./entries/255 | object | 18 |
| ./entries/255/name | string | InterfaceOn |
| ./entries/255/start | integer | 210788 |
| ./entries/255/end | integer | 211089 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.50 |
| ./entries/255/method | string | export-anchor-fuzzy |
| ./entries/255/quality | number | 0.8957 |
| ./entries/255/exact | boolean | false |
| ./entries/255/base_start | integer | 170092 |
| ./entries/255/base_end | integer | 170353 |
| ./entries/255/base_insns | integer | 75 |
| ./entries/255/target_insns | integer | 88 |
| ./entries/255/export_name_of_target | string | InterfaceOn |
| ./entries/255/note | string | base export InterfaceOn -> target 0x33764; end by next-prologue+last-ret |
| ./entries/255/origin_version | string | 2.50 |
| ./entries/255/match | string | fuzzy |
| ./entries/255/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/255/quality_class | string | fuzzy |
| ./entries/256 | object | 18 |
| ./entries/256/name | string | InterfaceOff |
| ./entries/256/start | integer | 211124 |
| ./entries/256/end | integer | 211699 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.50 |
| ./entries/256/method | string | export-anchor-fuzzy |
| ./entries/256/quality | number | 0.9913 |
| ./entries/256/exact | boolean | false |
| ./entries/256/base_start | integer | 170392 |
| ./entries/256/base_end | integer | 170971 |
| ./entries/256/base_insns | integer | 172 |
| ./entries/256/target_insns | integer | 171 |
| ./entries/256/export_name_of_target | string | InterfaceOff |
| ./entries/256/note | string | base export InterfaceOff -> target 0x338b4; end by next-prologue+last-ret |
| ./entries/256/origin_version | string | 2.50 |
| ./entries/256/match | string | fuzzy |
| ./entries/256/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/256/quality_class | string | fuzzy |
| ./entries/257 | object | 18 |
| ./entries/257/name | string | SetGUIPosition |
| ./entries/257/start | integer | 211808 |
| ./entries/257/end | integer | 211980 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.50 |
| ./entries/257/method | string | export-anchor-fuzzy |
| ./entries/257/quality | number | 0.7863 |
| ./entries/257/exact | boolean | false |
| ./entries/257/base_start | integer | 171080 |
| ./entries/257/base_end | integer | 171285 |
| ./entries/257/base_insns | integer | 65 |
| ./entries/257/target_insns | integer | 52 |
| ./entries/257/export_name_of_target | string | SetGUIPosition |
| ./entries/257/note | string | base export SetGUIPosition -> target 0x33b60; end by next-prologue+last-ret |
| ./entries/257/origin_version | string | 2.50 |
| ./entries/257/match | string | fuzzy |
| ./entries/257/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/257/quality_class | string | fuzzy |
| ./entries/258 | object | 13 |
| ./entries/258/name | string | SetGUITransparency |
| ./entries/258/start | integer | 212088 |
| ./entries/258/end | integer | 212471 |
| ./entries/258/kind | string | export-boundary |
| ./entries/258/source_version | string | 2.54 |
| ./entries/258/method | string | export-boundary |
| ./entries/258/quality | null |  |
| ./entries/258/exact | null |  |
| ./entries/258/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/258/origin_version | string | 2.54 |
| ./entries/258/match | string | export |
| ./entries/258/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/258/quality_class | string | boundary-only |
| ./entries/259 | object | 13 |
| ./entries/259/name | string | CentreGUI |
| ./entries/259/start | integer | 212504 |
| ./entries/259/end | integer | 212806 |
| ./entries/259/kind | string | export-boundary |
| ./entries/259/source_version | string | 2.54 |
| ./entries/259/method | string | export-boundary |
| ./entries/259/quality | null |  |
| ./entries/259/exact | null |  |
| ./entries/259/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/259/origin_version | string | 2.54 |
| ./entries/259/match | string | export |
| ./entries/259/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/259/quality_class | string | boundary-only |
| ./entries/260 | object | 18 |
| ./entries/260/name | string | GetTextBoxText |
| ./entries/260/start | integer | 212936 |
| ./entries/260/end | integer | 213212 |
| ./entries/260/kind | string | transferred |
| ./entries/260/source_version | string | 2.50 |
| ./entries/260/method | string | export-anchor-fuzzy |
| ./entries/260/quality | number | 0.9888 |
| ./entries/260/exact | boolean | false |
| ./entries/260/base_start | integer | 171448 |
| ./entries/260/base_end | integer | 171724 |
| ./entries/260/base_insns | integer | 88 |
| ./entries/260/target_insns | integer | 90 |
| ./entries/260/export_name_of_target | string | GetTextBoxText |
| ./entries/260/note | string | base export GetTextBoxText -> target 0x33fc8; end by next-prologue+last-ret |
| ./entries/260/origin_version | string | 2.50 |
| ./entries/260/match | string | fuzzy |
| ./entries/260/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/260/quality_class | string | fuzzy |
| ./entries/261 | object | 18 |
| ./entries/261/name | string | SetTextBoxText |
| ./entries/261/start | integer | 213372 |
| ./entries/261/end | integer | 213670 |
| ./entries/261/kind | string | transferred |
| ./entries/261/source_version | string | 2.50 |
| ./entries/261/method | string | export-anchor-fuzzy |
| ./entries/261/quality | number | 0.9843 |
| ./entries/261/exact | boolean | false |
| ./entries/261/base_start | integer | 171884 |
| ./entries/261/base_end | integer | 172182 |
| ./entries/261/base_insns | integer | 94 |
| ./entries/261/target_insns | integer | 97 |
| ./entries/261/export_name_of_target | string | SetTextBoxText |
| ./entries/261/note | string | base export SetTextBoxText -> target 0x3417c; end by next-prologue+last-ret |
| ./entries/261/origin_version | string | 2.50 |
| ./entries/261/match | string | fuzzy |
| ./entries/261/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/261/quality_class | string | fuzzy |
| ./entries/262 | object | 18 |
| ./entries/262/name | string | ListBoxClear_body_2a104 |
| ./entries/262/start | integer | 213780 |
| ./entries/262/end | integer | 214024 |
| ./entries/262/kind | string | transferred |
| ./entries/262/source_version | string | 2.50 |
| ./entries/262/method | string | exact |
| ./entries/262/quality | integer | 1 |
| ./entries/262/exact | boolean | true |
| ./entries/262/base_start | integer | 172292 |
| ./entries/262/base_end | integer | 172536 |
| ./entries/262/base_insns | integer | 78 |
| ./entries/262/target_insns | integer | 78 |
| ./entries/262/export_name_of_target | null |  |
| ./entries/262/note | string |  |
| ./entries/262/origin_version | string | 2.50 |
| ./entries/262/match | string | exact |
| ./entries/262/boundary_source | string | matched instruction window |
| ./entries/262/quality_class | string | exact |
| ./entries/263 | object | 18 |
| ./entries/263/name | string | ListBoxClear |
| ./entries/263/start | integer | 214028 |
| ./entries/263/end | integer | 214068 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.50 |
| ./entries/263/method | string | export-anchor-exact |
| ./entries/263/quality | integer | 1 |
| ./entries/263/exact | boolean | true |
| ./entries/263/base_start | integer | 172540 |
| ./entries/263/base_end | integer | 172580 |
| ./entries/263/base_insns | integer | 17 |
| ./entries/263/target_insns | integer | 17 |
| ./entries/263/export_name_of_target | string | ListBoxClear |
| ./entries/263/note | string | base export ListBoxClear -> target 0x3440c; end by next-prologue+last-ret |
| ./entries/263/origin_version | string | 2.50 |
| ./entries/263/match | string | exact |
| ./entries/263/boundary_source | string | matched instruction window |
| ./entries/263/quality_class | string | exact |
| ./entries/264 | object | 18 |
| ./entries/264/name | string | ListBoxAdd |
| ./entries/264/start | integer | 214120 |
| ./entries/264/end | integer | 214183 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.50 |
| ./entries/264/method | string | export-anchor-exact |
| ./entries/264/quality | integer | 1 |
| ./entries/264/exact | boolean | true |
| ./entries/264/base_start | integer | 172632 |
| ./entries/264/base_end | integer | 172695 |
| ./entries/264/base_insns | integer | 25 |
| ./entries/264/target_insns | integer | 25 |
| ./entries/264/export_name_of_target | string | ListBoxAdd |
| ./entries/264/note | string | base export ListBoxAdd -> target 0x34468; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.50 |
| ./entries/264/match | string | exact |
| ./entries/264/boundary_source | string | matched instruction window |
| ./entries/264/quality_class | string | exact |
| ./entries/265 | object | 18 |
| ./entries/265/name | string | ListBoxGetSelected |
| ./entries/265/start | integer | 214184 |
| ./entries/265/end | integer | 214273 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.50 |
| ./entries/265/method | string | export-anchor-exact |
| ./entries/265/quality | integer | 1 |
| ./entries/265/exact | boolean | true |
| ./entries/265/base_start | integer | 172696 |
| ./entries/265/base_end | integer | 172785 |
| ./entries/265/base_insns | integer | 31 |
| ./entries/265/target_insns | integer | 31 |
| ./entries/265/export_name_of_target | string | ListBoxGetSelected |
| ./entries/265/note | string | base export ListBoxGetSelected -> target 0x344a8; end by next-prologue+last-ret |
| ./entries/265/origin_version | string | 2.50 |
| ./entries/265/match | string | exact |
| ./entries/265/boundary_source | string | matched instruction window |
| ./entries/265/quality_class | string | exact |
| ./entries/266 | object | 18 |
| ./entries/266/name | string | ListBoxGetNumItems |
| ./entries/266/start | integer | 214276 |
| ./entries/266/end | integer | 214317 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.50 |
| ./entries/266/method | string | export-anchor-exact |
| ./entries/266/quality | integer | 1 |
| ./entries/266/exact | boolean | true |
| ./entries/266/base_start | integer | 172788 |
| ./entries/266/base_end | integer | 172829 |
| ./entries/266/base_insns | integer | 17 |
| ./entries/266/target_insns | integer | 17 |
| ./entries/266/export_name_of_target | string | ListBoxGetNumItems |
| ./entries/266/note | string | base export ListBoxGetNumItems -> target 0x34504; end by next-prologue+last-ret |
| ./entries/266/origin_version | string | 2.50 |
| ./entries/266/match | string | exact |
| ./entries/266/boundary_source | string | matched instruction window |
| ./entries/266/quality_class | string | exact |
| ./entries/267 | object | 18 |
| ./entries/267/name | string | ListBoxGetItemText |
| ./entries/267/start | integer | 214364 |
| ./entries/267/end | integer | 214505 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.50 |
| ./entries/267/method | string | export-anchor-fuzzy |
| ./entries/267/quality | number | 0.8941 |
| ./entries/267/exact | boolean | false |
| ./entries/267/base_start | integer | 172876 |
| ./entries/267/base_end | integer | 172994 |
| ./entries/267/base_insns | integer | 39 |
| ./entries/267/target_insns | integer | 46 |
| ./entries/267/export_name_of_target | string | ListBoxGetItemText |
| ./entries/267/note | string | base export ListBoxGetItemText -> target 0x3455c; end by next-prologue+last-ret |
| ./entries/267/origin_version | string | 2.50 |
| ./entries/267/match | string | fuzzy |
| ./entries/267/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/267/quality_class | string | fuzzy |
| ./entries/268 | object | 18 |
| ./entries/268/name | string | ListBoxSetSelected |
| ./entries/268/start | integer | 214508 |
| ./entries/268/end | integer | 214640 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.50 |
| ./entries/268/method | string | export-anchor-fuzzy |
| ./entries/268/quality | number | 0.5246 |
| ./entries/268/exact | boolean | false |
| ./entries/268/base_start | integer | 172996 |
| ./entries/268/base_end | integer | 173036 |
| ./entries/268/base_insns | integer | 16 |
| ./entries/268/target_insns | integer | 45 |
| ./entries/268/export_name_of_target | string | ListBoxSetSelected |
| ./entries/268/note | string | base export ListBoxSetSelected -> target 0x345ec; end by next-prologue+last-ret |
| ./entries/268/origin_version | string | 2.50 |
| ./entries/268/match | string | fuzzy |
| ./entries/268/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/268/quality_class | string | fuzzy |
| ./entries/269 | object | 18 |
| ./entries/269/name | string | ListBoxSetTopItem |
| ./entries/269/start | integer | 214712 |
| ./entries/269/end | integer | 214820 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.50 |
| ./entries/269/method | string | export-anchor-exact |
| ./entries/269/quality | integer | 1 |
| ./entries/269/exact | boolean | true |
| ./entries/269/base_start | integer | 173108 |
| ./entries/269/base_end | integer | 173216 |
| ./entries/269/base_insns | integer | 35 |
| ./entries/269/target_insns | integer | 35 |
| ./entries/269/export_name_of_target | string | ListBoxSetTopItem |
| ./entries/269/note | string | base export ListBoxSetTopItem -> target 0x346b8; end by next-prologue+last-ret |
| ./entries/269/origin_version | string | 2.50 |
| ./entries/269/match | string | exact |
| ./entries/269/boundary_source | string | matched instruction window |
| ./entries/269/quality_class | string | exact |
| ./entries/270 | object | 18 |
| ./entries/270/name | string | ListBoxSaveGameList |
| ./entries/270/start | integer | 214836 |
| ./entries/270/end | integer | 215717 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.50 |
| ./entries/270/method | string | export-anchor-fuzzy |
| ./entries/270/quality | number | 0.6667 |
| ./entries/270/exact | boolean | false |
| ./entries/270/base_start | integer | 173232 |
| ./entries/270/base_end | integer | 174114 |
| ./entries/270/base_insns | integer | 217 |
| ./entries/270/target_insns | integer | 215 |
| ./entries/270/export_name_of_target | string | ListBoxSaveGameList |
| ./entries/270/note | string | base export ListBoxSaveGameList -> target 0x34734; end by next-prologue+last-ret |
| ./entries/270/origin_version | string | 2.50 |
| ./entries/270/match | string | fuzzy |
| ./entries/270/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/270/quality_class | string | fuzzy |
| ./entries/271 | object | 18 |
| ./entries/271/name | string | ListBoxDirList |
| ./entries/271/start | integer | 215720 |
| ./entries/271/end | integer | 215868 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.50 |
| ./entries/271/method | string | export-anchor-fuzzy |
| ./entries/271/quality | number | 0.766 |
| ./entries/271/exact | boolean | false |
| ./entries/271/base_start | integer | 174116 |
| ./entries/271/base_end | integer | 174249 |
| ./entries/271/base_insns | integer | 45 |
| ./entries/271/target_insns | integer | 49 |
| ./entries/271/export_name_of_target | string | ListBoxDirList |
| ./entries/271/note | string | base export ListBoxDirList -> target 0x34aa8; end by next-prologue+last-ret |
| ./entries/271/origin_version | string | 2.50 |
| ./entries/271/match | string | fuzzy |
| ./entries/271/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/271/quality_class | string | fuzzy |
| ./entries/272 | object | 13 |
| ./entries/272/name | string | SetButtonText |
| ./entries/272/start | integer | 216048 |
| ./entries/272/end | integer | 216408 |
| ./entries/272/kind | string | export-boundary |
| ./entries/272/source_version | string | 2.54 |
| ./entries/272/method | string | export-boundary |
| ./entries/272/quality | null |  |
| ./entries/272/exact | null |  |
| ./entries/272/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/272/origin_version | string | 2.54 |
| ./entries/272/match | string | export |
| ./entries/272/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/272/quality_class | string | boundary-only |
| ./entries/273 | object | 13 |
| ./entries/273/name | string | SetLabelColor |
| ./entries/273/start | integer | 216532 |
| ./entries/273/end | integer | 216803 |
| ./entries/273/kind | string | export-boundary |
| ./entries/273/source_version | string | 2.54 |
| ./entries/273/method | string | export-boundary |
| ./entries/273/quality | null |  |
| ./entries/273/exact | null |  |
| ./entries/273/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/273/origin_version | string | 2.54 |
| ./entries/273/match | string | export |
| ./entries/273/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/273/quality_class | string | boundary-only |
| ./entries/274 | object | 18 |
| ./entries/274/name | string | SetLabelText |
| ./entries/274/start | integer | 216952 |
| ./entries/274/end | integer | 217314 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.50 |
| ./entries/274/method | string | export-anchor-fuzzy |
| ./entries/274/quality | number | 0.9649 |
| ./entries/274/exact | boolean | false |
| ./entries/274/base_start | integer | 174400 |
| ./entries/274/base_end | integer | 174740 |
| ./entries/274/base_insns | integer | 110 |
| ./entries/274/target_insns | integer | 118 |
| ./entries/274/export_name_of_target | string | SetLabelText |
| ./entries/274/note | string | base export SetLabelText -> target 0x34f78; end by next-prologue+last-ret |
| ./entries/274/origin_version | string | 2.50 |
| ./entries/274/match | string | fuzzy |
| ./entries/274/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/274/quality_class | string | fuzzy |
| ./entries/275 | object | 18 |
| ./entries/275/name | string | SetLabelFont |
| ./entries/275/start | integer | 217472 |
| ./entries/275/end | integer | 217763 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.50 |
| ./entries/275/method | string | export-anchor-exact |
| ./entries/275/quality | integer | 1 |
| ./entries/275/exact | boolean | true |
| ./entries/275/base_start | integer | 174896 |
| ./entries/275/base_end | integer | 175187 |
| ./entries/275/base_insns | integer | 90 |
| ./entries/275/target_insns | integer | 90 |
| ./entries/275/export_name_of_target | string | SetLabelFont |
| ./entries/275/note | string | base export SetLabelFont -> target 0x35180; end by next-prologue+last-ret |
| ./entries/275/origin_version | string | 2.50 |
| ./entries/275/match | string | exact |
| ./entries/275/boundary_source | string | matched instruction window |
| ./entries/275/quality_class | string | exact |
| ./entries/276 | object | 18 |
| ./entries/276/name | string | SetSliderValue |
| ./entries/276/start | integer | 217852 |
| ./entries/276/end | integer | 218079 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.50 |
| ./entries/276/method | string | export-anchor-fuzzy |
| ./entries/276/quality | number | 0.9799 |
| ./entries/276/exact | boolean | false |
| ./entries/276/base_start | integer | 175276 |
| ./entries/276/base_end | integer | 175503 |
| ./entries/276/base_insns | integer | 73 |
| ./entries/276/target_insns | integer | 76 |
| ./entries/276/export_name_of_target | string | SetSliderValue |
| ./entries/276/note | string | base export SetSliderValue -> target 0x352fc; end by next-prologue+last-ret |
| ./entries/276/origin_version | string | 2.50 |
| ./entries/276/match | string | fuzzy |
| ./entries/276/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/276/quality_class | string | fuzzy |
| ./entries/277 | object | 18 |
| ./entries/277/name | string | GetSliderValue |
| ./entries/277/start | integer | 218168 |
| ./entries/277/end | integer | 218348 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.50 |
| ./entries/277/method | string | export-anchor-fuzzy |
| ./entries/277/quality | number | 0.9756 |
| ./entries/277/exact | boolean | false |
| ./entries/277/base_start | integer | 175592 |
| ./entries/277/base_end | integer | 175772 |
| ./entries/277/base_insns | integer | 60 |
| ./entries/277/target_insns | integer | 63 |
| ./entries/277/export_name_of_target | string | GetSliderValue |
| ./entries/277/note | string | base export GetSliderValue -> target 0x35438; end by next-prologue+last-ret |
| ./entries/277/origin_version | string | 2.50 |
| ./entries/277/match | string | fuzzy |
| ./entries/277/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/277/quality_class | string | fuzzy |
| ./entries/278 | object | 18 |
| ./entries/278/name | string | SetGUIBackgroundPic |
| ./entries/278/start | integer | 218392 |
| ./entries/278/end | integer | 218482 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.50 |
| ./entries/278/method | string | export-anchor-exact |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 175816 |
| ./entries/278/base_end | integer | 175906 |
| ./entries/278/base_insns | integer | 28 |
| ./entries/278/target_insns | integer | 28 |
| ./entries/278/export_name_of_target | string | SetGUIBackgroundPic |
| ./entries/278/note | string | base export SetGUIBackgroundPic -> target 0x35518; end by next-prologue+last-ret |
| ./entries/278/origin_version | string | 2.50 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/278/quality_class | string | exact |
| ./entries/279 | object | 18 |
| ./entries/279/name | string | SetButtonPic |
| ./entries/279/start | integer | 218676 |
| ./entries/279/end | integer | 219129 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.50 |
| ./entries/279/method | string | export-anchor-fuzzy |
| ./entries/279/quality | number | 0.95 |
| ./entries/279/exact | boolean | false |
| ./entries/279/base_start | integer | 176060 |
| ./entries/279/base_end | integer | 176473 |
| ./entries/279/base_insns | integer | 133 |
| ./entries/279/target_insns | integer | 147 |
| ./entries/279/export_name_of_target | string | SetButtonPic |
| ./entries/279/note | string | base export SetButtonPic -> target 0x35634; end by next-prologue+last-ret |
| ./entries/279/origin_version | string | 2.50 |
| ./entries/279/match | string | fuzzy |
| ./entries/279/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/279/quality_class | string | fuzzy |
| ./entries/280 | object | 18 |
| ./entries/280/name | string | DisableInterface |
| ./entries/280/start | integer | 219132 |
| ./entries/280/end | integer | 219162 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.50 |
| ./entries/280/method | string | export-anchor-exact |
| ./entries/280/quality | integer | 1 |
| ./entries/280/exact | boolean | true |
| ./entries/280/base_start | integer | 176476 |
| ./entries/280/base_end | integer | 176506 |
| ./entries/280/base_insns | integer | 9 |
| ./entries/280/target_insns | integer | 9 |
| ./entries/280/export_name_of_target | string | DisableInterface |
| ./entries/280/note | string | base export DisableInterface -> target 0x357fc; end by next-prologue+last-ret |
| ./entries/280/origin_version | string | 2.50 |
| ./entries/280/match | string | exact |
| ./entries/280/boundary_source | string | matched instruction window |
| ./entries/280/quality_class | string | exact |
| ./entries/281 | object | 18 |
| ./entries/281/name | string | EnableInterface |
| ./entries/281/start | integer | 219164 |
| ./entries/281/end | integer | 219208 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.50 |
| ./entries/281/method | string | export-anchor-exact |
| ./entries/281/quality | integer | 1 |
| ./entries/281/exact | boolean | true |
| ./entries/281/base_start | integer | 176508 |
| ./entries/281/base_end | integer | 176552 |
| ./entries/281/base_insns | integer | 10 |
| ./entries/281/target_insns | integer | 10 |
| ./entries/281/export_name_of_target | string | EnableInterface |
| ./entries/281/note | string | base export EnableInterface -> target 0x3581c; end by next-prologue+last-ret |
| ./entries/281/origin_version | string | 2.50 |
| ./entries/281/match | string | exact |
| ./entries/281/boundary_source | string | matched instruction window |
| ./entries/281/quality_class | string | exact |
| ./entries/282 | object | 18 |
| ./entries/282/name | string | IsInterfaceEnabled |
| ./entries/282/start | integer | 219212 |
| ./entries/282/end | integer | 219233 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.50 |
| ./entries/282/method | string | export-anchor-exact |
| ./entries/282/quality | integer | 1 |
| ./entries/282/exact | boolean | true |
| ./entries/282/base_start | integer | 176556 |
| ./entries/282/base_end | integer | 176577 |
| ./entries/282/base_insns | integer | 9 |
| ./entries/282/target_insns | integer | 9 |
| ./entries/282/export_name_of_target | string | IsInterfaceEnabled |
| ./entries/282/note | string | base export IsInterfaceEnabled -> target 0x3584c; end by next-prologue+last-ret |
| ./entries/282/origin_version | string | 2.50 |
| ./entries/282/match | string | exact |
| ./entries/282/boundary_source | string | matched instruction window |
| ./entries/282/quality_class | string | exact |
| ./entries/283 | object | 18 |
| ./entries/283/name | string | NewRoom |
| ./entries/283/start | integer | 219376 |
| ./entries/283/end | integer | 219613 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.50 |
| ./entries/283/method | string | export-anchor-fuzzy |
| ./entries/283/quality | number | 0.9323 |
| ./entries/283/exact | boolean | false |
| ./entries/283/base_start | integer | 176688 |
| ./entries/283/base_end | integer | 176897 |
| ./entries/283/base_insns | integer | 62 |
| ./entries/283/target_insns | integer | 71 |
| ./entries/283/export_name_of_target | string | NewRoom |
| ./entries/283/note | string | base export NewRoom -> target 0x358f0; end by next-prologue+last-ret |
| ./entries/283/origin_version | string | 2.50 |
| ./entries/283/match | string | fuzzy |
| ./entries/283/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/283/quality_class | string | fuzzy |
| ./entries/284 | object | 18 |
| ./entries/284/name | string | NewRoomEx |
| ./entries/284/start | integer | 219616 |
| ./entries/284/end | integer | 219664 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.50 |
| ./entries/284/method | string | export-anchor-exact |
| ./entries/284/quality | integer | 1 |
| ./entries/284/exact | boolean | true |
| ./entries/284/base_start | integer | 176900 |
| ./entries/284/base_end | integer | 176948 |
| ./entries/284/base_insns | integer | 15 |
| ./entries/284/target_insns | integer | 15 |
| ./entries/284/export_name_of_target | string | NewRoomEx |
| ./entries/284/note | string | base export NewRoomEx -> target 0x359e0; end by next-prologue+last-ret |
| ./entries/284/origin_version | string | 2.50 |
| ./entries/284/match | string | exact |
| ./entries/284/boundary_source | string | matched instruction window |
| ./entries/284/quality_class | string | exact |
| ./entries/285 | object | 18 |
| ./entries/285/name | string | ResetRoom |
| ./entries/285/start | integer | 219768 |
| ./entries/285/end | integer | 220099 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.50 |
| ./entries/285/method | string | export-anchor-fuzzy |
| ./entries/285/quality | number | 0.46 |
| ./entries/285/exact | boolean | false |
| ./entries/285/base_start | integer | 177020 |
| ./entries/285/base_end | integer | 177445 |
| ./entries/285/base_insns | integer | 104 |
| ./entries/285/target_insns | integer | 96 |
| ./entries/285/export_name_of_target | string | ResetRoom |
| ./entries/285/note | string | base export ResetRoom -> target 0x35a78; end by next-prologue+last-ret |
| ./entries/285/origin_version | string | 2.50 |
| ./entries/285/match | string | fuzzy |
| ./entries/285/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/285/quality_class | string | fuzzy |
| ./entries/286 | object | 18 |
| ./entries/286/name | string | SetRestartPoint |
| ./entries/286/start | integer | 220124 |
| ./entries/286/end | integer | 220146 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.50 |
| ./entries/286/method | string | export-anchor-exact |
| ./entries/286/quality | integer | 1 |
| ./entries/286/exact | boolean | true |
| ./entries/286/base_start | integer | 177468 |
| ./entries/286/base_end | integer | 177490 |
| ./entries/286/base_insns | integer | 8 |
| ./entries/286/target_insns | integer | 8 |
| ./entries/286/export_name_of_target | string | SetRestartPoint |
| ./entries/286/note | string | base export SetRestartPoint -> target 0x35bdc; end by next-prologue+last-ret |
| ./entries/286/origin_version | string | 2.50 |
| ./entries/286/match | string | exact |
| ./entries/286/boundary_source | string | matched instruction window |
| ./entries/286/quality_class | string | exact |
| ./entries/287 | object | 18 |
| ./entries/287/name | string | CallRoomScript |
| ./entries/287/start | integer | 220196 |
| ./entries/287/end | integer | 220257 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.50 |
| ./entries/287/method | string | export-anchor-fuzzy |
| ./entries/287/quality | number | 0.9231 |
| ./entries/287/exact | boolean | false |
| ./entries/287/base_start | integer | 177540 |
| ./entries/287/base_end | integer | 177601 |
| ./entries/287/base_insns | integer | 18 |
| ./entries/287/target_insns | integer | 21 |
| ./entries/287/export_name_of_target | string | CallRoomScript |
| ./entries/287/note | string | base export CallRoomScript -> target 0x35c24; end by next-prologue+last-ret |
| ./entries/287/origin_version | string | 2.50 |
| ./entries/287/match | string | fuzzy |
| ./entries/287/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/287/quality_class | string | fuzzy |
| ./entries/288 | object | 18 |
| ./entries/288/name | string | SetGameSpeed |
| ./entries/288/start | integer | 220280 |
| ./entries/288/end | integer | 220359 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.50 |
| ./entries/288/method | string | export-anchor-fuzzy |
| ./entries/288/quality | number | 0.6486 |
| ./entries/288/exact | boolean | false |
| ./entries/288/base_start | integer | 177604 |
| ./entries/288/base_end | integer | 177646 |
| ./entries/288/base_insns | integer | 14 |
| ./entries/288/target_insns | integer | 23 |
| ./entries/288/export_name_of_target | string | SetGameSpeed |
| ./entries/288/note | string | base export SetGameSpeed -> target 0x35c78; end by next-prologue+last-ret |
| ./entries/288/origin_version | string | 2.50 |
| ./entries/288/match | string | fuzzy |
| ./entries/288/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/288/quality_class | string | fuzzy |
| ./entries/289 | object | 18 |
| ./entries/289/name | string | GetGameSpeed |
| ./entries/289/start | integer | 220360 |
| ./entries/289/end | integer | 220385 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.50 |
| ./entries/289/method | string | export-anchor-fuzzy |
| ./entries/289/quality | number | 0.6316 |
| ./entries/289/exact | boolean | false |
| ./entries/289/base_start | integer | 177648 |
| ./entries/289/base_end | integer | 177665 |
| ./entries/289/base_insns | integer | 8 |
| ./entries/289/target_insns | integer | 11 |
| ./entries/289/export_name_of_target | string | GetGameSpeed |
| ./entries/289/note | string | base export GetGameSpeed -> target 0x35cc8; end by next-prologue+last-ret |
| ./entries/289/origin_version | string | 2.50 |
| ./entries/289/match | string | fuzzy |
| ./entries/289/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/289/quality_class | string | fuzzy |
| ./entries/290 | object | 13 |
| ./entries/290/name | string | SetGameOption |
| ./entries/290/start | integer | 220460 |
| ./entries/290/end | integer | 220557 |
| ./entries/290/kind | string | export-boundary |
| ./entries/290/source_version | string | 2.54 |
| ./entries/290/method | string | export-boundary |
| ./entries/290/quality | null |  |
| ./entries/290/exact | null |  |
| ./entries/290/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/290/origin_version | string | 2.54 |
| ./entries/290/match | string | export |
| ./entries/290/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/290/quality_class | string | boundary-only |
| ./entries/291 | object | 18 |
| ./entries/291/name | string | StopDialog |
| ./entries/291/start | integer | 220596 |
| ./entries/291/end | integer | 220632 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.50 |
| ./entries/291/method | string | export-anchor-exact |
| ./entries/291/quality | integer | 1 |
| ./entries/291/exact | boolean | true |
| ./entries/291/base_start | integer | 177704 |
| ./entries/291/base_end | integer | 177740 |
| ./entries/291/base_insns | integer | 10 |
| ./entries/291/target_insns | integer | 10 |
| ./entries/291/export_name_of_target | string | StopDialog |
| ./entries/291/note | string | base export StopDialog -> target 0x35db4; end by next-prologue+last-ret |
| ./entries/291/origin_version | string | 2.50 |
| ./entries/291/match | string | exact |
| ./entries/291/boundary_source | string | matched instruction window |
| ./entries/291/quality_class | string | exact |
| ./entries/292 | object | 18 |
| ./entries/292/name | string | SetDialogOption |
| ./entries/292/start | integer | 220732 |
| ./entries/292/end | integer | 221344 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.50 |
| ./entries/292/method | string | export-anchor-exact |
| ./entries/292/quality | integer | 1 |
| ./entries/292/exact | boolean | true |
| ./entries/292/base_start | integer | 177840 |
| ./entries/292/base_end | integer | 178452 |
| ./entries/292/base_insns | integer | 190 |
| ./entries/292/target_insns | integer | 190 |
| ./entries/292/export_name_of_target | string | SetDialogOption |
| ./entries/292/note | string | base export SetDialogOption -> target 0x35e3c; end by next-prologue+last-ret |
| ./entries/292/origin_version | string | 2.50 |
| ./entries/292/match | string | exact |
| ./entries/292/boundary_source | string | matched instruction window |
| ./entries/292/quality_class | string | exact |
| ./entries/293 | object | 13 |
| ./entries/293/name | string | GetDialogOption |
| ./entries/293/start | integer | 221444 |
| ./entries/293/end | integer | 221724 |
| ./entries/293/kind | string | export-boundary |
| ./entries/293/source_version | string | 2.54 |
| ./entries/293/method | string | export-boundary |
| ./entries/293/quality | null |  |
| ./entries/293/exact | null |  |
| ./entries/293/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/293/origin_version | string | 2.54 |
| ./entries/293/match | string | export |
| ./entries/293/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/293/quality_class | string | boundary-only |
| ./entries/294 | object | 18 |
| ./entries/294/name | string | ShakeScreen |
| ./entries/294/start | integer | 221728 |
| ./entries/294/end | integer | 221943 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.50 |
| ./entries/294/method | string | export-anchor-exact |
| ./entries/294/quality | integer | 1 |
| ./entries/294/exact | boolean | true |
| ./entries/294/base_start | integer | 178456 |
| ./entries/294/base_end | integer | 178671 |
| ./entries/294/base_insns | integer | 74 |
| ./entries/294/target_insns | integer | 74 |
| ./entries/294/export_name_of_target | string | ShakeScreen |
| ./entries/294/note | string | base export ShakeScreen -> target 0x36220; end by next-prologue+last-ret |
| ./entries/294/origin_version | string | 2.50 |
| ./entries/294/match | string | exact |
| ./entries/294/boundary_source | string | matched instruction window |
| ./entries/294/quality_class | string | exact |
| ./entries/295 | object | 18 |
| ./entries/295/name | string | CyclePalette |
| ./entries/295/start | integer | 221944 |
| ./entries/295/end | integer | 221996 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.50 |
| ./entries/295/method | string | export-anchor-exact |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 178672 |
| ./entries/295/base_end | integer | 178724 |
| ./entries/295/base_insns | integer | 20 |
| ./entries/295/target_insns | integer | 20 |
| ./entries/295/export_name_of_target | string | CyclePalette |
| ./entries/295/note | string | base export CyclePalette -> target 0x362f8; end by next-prologue+last-ret |
| ./entries/295/origin_version | string | 2.50 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/295/quality_class | string | exact |
| ./entries/296 | object | 18 |
| ./entries/296/name | string | SetPalRGB |
| ./entries/296/start | integer | 222000 |
| ./entries/296/end | integer | 222056 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.50 |
| ./entries/296/method | string | export-anchor-exact |
| ./entries/296/quality | integer | 1 |
| ./entries/296/exact | boolean | true |
| ./entries/296/base_start | integer | 178728 |
| ./entries/296/base_end | integer | 178784 |
| ./entries/296/base_insns | integer | 23 |
| ./entries/296/target_insns | integer | 23 |
| ./entries/296/export_name_of_target | string | SetPalRGB |
| ./entries/296/note | string | base export SetPalRGB -> target 0x36330; end by next-prologue+last-ret |
| ./entries/296/origin_version | string | 2.50 |
| ./entries/296/match | string | exact |
| ./entries/296/boundary_source | string | matched instruction window |
| ./entries/296/quality_class | string | exact |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | FadeIn |
| ./entries/297/start | integer | 222060 |
| ./entries/297/end | integer | 222081 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.50 |
| ./entries/297/method | string | export-anchor-exact |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 178788 |
| ./entries/297/base_end | integer | 178809 |
| ./entries/297/base_insns | integer | 9 |
| ./entries/297/target_insns | integer | 9 |
| ./entries/297/export_name_of_target | string | FadeIn |
| ./entries/297/note | string | base export FadeIn -> target 0x3636c; end by next-prologue+last-ret |
| ./entries/297/origin_version | string | 2.50 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | matched instruction window |
| ./entries/297/quality_class | string | exact |
| ./entries/298 | object | 18 |
| ./entries/298/name | string | Random |
| ./entries/298/start | integer | 222084 |
| ./entries/298/end | integer | 222117 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.50 |
| ./entries/298/method | string | export-anchor-exact |
| ./entries/298/quality | integer | 1 |
| ./entries/298/exact | boolean | true |
| ./entries/298/base_start | integer | 178812 |
| ./entries/298/base_end | integer | 178845 |
| ./entries/298/base_insns | integer | 15 |
| ./entries/298/target_insns | integer | 15 |
| ./entries/298/export_name_of_target | string | Random |
| ./entries/298/note | string | base export Random -> target 0x36384; end by next-prologue+last-ret |
| ./entries/298/origin_version | string | 2.50 |
| ./entries/298/match | string | exact |
| ./entries/298/boundary_source | string | matched instruction window |
| ./entries/298/quality_class | string | exact |
| ./entries/299 | object | 18 |
| ./entries/299/name | string | __Rand |
| ./entries/299/start | integer | 222084 |
| ./entries/299/end | integer | 222117 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.50 |
| ./entries/299/method | string | export-anchor-exact |
| ./entries/299/quality | integer | 1 |
| ./entries/299/exact | boolean | true |
| ./entries/299/base_start | integer | 178812 |
| ./entries/299/base_end | integer | 178845 |
| ./entries/299/base_insns | integer | 15 |
| ./entries/299/target_insns | integer | 15 |
| ./entries/299/export_name_of_target | string | Random |
| ./entries/299/note | string | base export Random -> target 0x36384; end by next-prologue+last-ret |
| ./entries/299/origin_version | string | 2.50 |
| ./entries/299/match | string | exact |
| ./entries/299/boundary_source | string | matched instruction window |
| ./entries/299/quality_class | string | exact |
| ./entries/300 | object | 18 |
| ./entries/300/name | string | RefreshMouse |
| ./entries/300/start | integer | 222120 |
| ./entries/300/end | integer | 222169 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.50 |
| ./entries/300/method | string | export-anchor-exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 178848 |
| ./entries/300/base_end | integer | 178897 |
| ./entries/300/base_insns | integer | 15 |
| ./entries/300/target_insns | integer | 15 |
| ./entries/300/export_name_of_target | string | RefreshMouse |
| ./entries/300/note | string | base export RefreshMouse -> target 0x363a8; end by next-prologue+last-ret |
| ./entries/300/origin_version | string | 2.50 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/300/quality_class | string | exact |
| ./entries/301 | object | 13 |
| ./entries/301/name | string | SetMousePosition |
| ./entries/301/start | integer | 222172 |
| ./entries/301/end | integer | 222279 |
| ./entries/301/kind | string | export-boundary |
| ./entries/301/source_version | string | 2.54 |
| ./entries/301/method | string | export-boundary |
| ./entries/301/quality | null |  |
| ./entries/301/exact | null |  |
| ./entries/301/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/301/origin_version | string | 2.54 |
| ./entries/301/match | string | export |
| ./entries/301/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/301/quality_class | string | boundary-only |
| ./entries/302 | object | 18 |
| ./entries/302/name | string | GetCursorMode |
| ./entries/302/start | integer | 222280 |
| ./entries/302/end | integer | 222297 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.50 |
| ./entries/302/method | string | export-anchor-exact |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 178900 |
| ./entries/302/base_end | integer | 178917 |
| ./entries/302/base_insns | integer | 8 |
| ./entries/302/target_insns | integer | 8 |
| ./entries/302/export_name_of_target | string | GetCursorMode |
| ./entries/302/note | string | base export GetCursorMode -> target 0x36448; end by next-prologue+last-ret |
| ./entries/302/origin_version | string | 2.50 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/302/quality_class | string | exact |
| ./entries/303 | object | 18 |
| ./entries/303/name | string | GiveScore |
| ./entries/303/start | integer | 222300 |
| ./entries/303/end | integer | 222366 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.50 |
| ./entries/303/method | string | export-anchor-exact |
| ./entries/303/quality | integer | 1 |
| ./entries/303/exact | boolean | true |
| ./entries/303/base_start | integer | 178920 |
| ./entries/303/base_end | integer | 178986 |
| ./entries/303/base_insns | integer | 20 |
| ./entries/303/target_insns | integer | 20 |
| ./entries/303/export_name_of_target | string | GiveScore |
| ./entries/303/note | string | base export GiveScore -> target 0x3645c; end by next-prologue+last-ret |
| ./entries/303/origin_version | string | 2.50 |
| ./entries/303/match | string | exact |
| ./entries/303/boundary_source | string | matched instruction window |
| ./entries/303/quality_class | string | exact |
| ./entries/304 | object | 13 |
| ./entries/304/name | string | GetHotspotPointX |
| ./entries/304/start | integer | 222404 |
| ./entries/304/end | integer | 222505 |
| ./entries/304/kind | string | export-boundary |
| ./entries/304/source_version | string | 2.54 |
| ./entries/304/method | string | export-boundary |
| ./entries/304/quality | null |  |
| ./entries/304/exact | null |  |
| ./entries/304/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/304/origin_version | string | 2.54 |
| ./entries/304/match | string | export |
| ./entries/304/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/304/quality_class | string | boundary-only |
| ./entries/305 | object | 13 |
| ./entries/305/name | string | GetHotspotPointY |
| ./entries/305/start | integer | 222544 |
| ./entries/305/end | integer | 222645 |
| ./entries/305/kind | string | export-boundary |
| ./entries/305/source_version | string | 2.54 |
| ./entries/305/method | string | export-boundary |
| ./entries/305/quality | null |  |
| ./entries/305/exact | null |  |
| ./entries/305/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/305/origin_version | string | 2.54 |
| ./entries/305/match | string | export |
| ./entries/305/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/305/quality_class | string | boundary-only |
| ./entries/306 | object | 18 |
| ./entries/306/name | string | GetHotspotAt |
| ./entries/306/start | integer | 222648 |
| ./entries/306/end | integer | 222773 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.50 |
| ./entries/306/method | string | export-anchor-exact |
| ./entries/306/quality | integer | 1 |
| ./entries/306/exact | boolean | true |
| ./entries/306/base_start | integer | 178988 |
| ./entries/306/base_end | integer | 179113 |
| ./entries/306/base_insns | integer | 44 |
| ./entries/306/target_insns | integer | 44 |
| ./entries/306/export_name_of_target | string | GetHotspotAt |
| ./entries/306/note | string | base export GetHotspotAt -> target 0x365b8; end by next-prologue+last-ret |
| ./entries/306/origin_version | string | 2.50 |
| ./entries/306/match | string | exact |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/306/quality_class | string | exact |
| ./entries/307 | object | 18 |
| ./entries/307/name | string | GetWalkableAreaAt |
| ./entries/307/start | integer | 222776 |
| ./entries/307/end | integer | 222925 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.50 |
| ./entries/307/method | string | export-anchor-exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 179116 |
| ./entries/307/base_end | integer | 179265 |
| ./entries/307/base_insns | integer | 53 |
| ./entries/307/target_insns | integer | 53 |
| ./entries/307/export_name_of_target | string | GetWalkableAreaAt |
| ./entries/307/note | string | base export GetWalkableAreaAt -> target 0x36638; end by next-prologue+last-ret |
| ./entries/307/origin_version | string | 2.50 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/307/quality_class | string | exact |
| ./entries/308 | object | 18 |
| ./entries/308/name | string | GetLocationType |
| ./entries/308/start | integer | 222928 |
| ./entries/308/end | integer | 223613 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.50 |
| ./entries/308/method | string | export-anchor-fuzzy |
| ./entries/308/quality | number | 0.5 |
| ./entries/308/exact | boolean | false |
| ./entries/308/base_start | integer | 179268 |
| ./entries/308/base_end | integer | 179521 |
| ./entries/308/base_insns | integer | 87 |
| ./entries/308/target_insns | integer | 201 |
| ./entries/308/export_name_of_target | string | GetLocationType |
| ./entries/308/note | string | base export GetLocationType -> target 0x366d0; end by next-prologue+last-ret |
| ./entries/308/origin_version | string | 2.50 |
| ./entries/308/match | string | fuzzy |
| ./entries/308/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/308/quality_class | string | fuzzy |
| ./entries/309 | object | 13 |
| ./entries/309/name | string | GetInvAt |
| ./entries/309/start | integer | 223616 |
| ./entries/309/end | integer | 224070 |
| ./entries/309/kind | string | export-boundary |
| ./entries/309/source_version | string | 2.54 |
| ./entries/309/method | string | export-boundary |
| ./entries/309/quality | null |  |
| ./entries/309/exact | null |  |
| ./entries/309/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/309/origin_version | string | 2.54 |
| ./entries/309/match | string | export |
| ./entries/309/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/309/quality_class | string | boundary-only |
| ./entries/310 | object | 18 |
| ./entries/310/name | string | GetLocationName |
| ./entries/310/start | integer | 224076 |
| ./entries/310/end | integer | 224801 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.50 |
| ./entries/310/method | string | export-anchor-fuzzy |
| ./entries/310/quality | number | 0.5725 |
| ./entries/310/exact | boolean | false |
| ./entries/310/base_start | integer | 179524 |
| ./entries/310/base_end | integer | 180700 |
| ./entries/310/base_insns | integer | 339 |
| ./entries/310/target_insns | integer | 206 |
| ./entries/310/export_name_of_target | string | GetLocationName |
| ./entries/310/note | string | base export GetLocationName -> target 0x36b4c; end by next-prologue+last-ret |
| ./entries/310/origin_version | string | 2.50 |
| ./entries/310/match | string | fuzzy |
| ./entries/310/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/310/quality_class | string | fuzzy |
| ./entries/311 | object | 18 |
| ./entries/311/name | string | GetInvName |
| ./entries/311/start | integer | 224848 |
| ./entries/311/end | integer | 224966 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.50 |
| ./entries/311/method | string | export-anchor-exact |
| ./entries/311/quality | integer | 1 |
| ./entries/311/exact | boolean | true |
| ./entries/311/base_start | integer | 180748 |
| ./entries/311/base_end | integer | 180866 |
| ./entries/311/base_insns | integer | 38 |
| ./entries/311/target_insns | integer | 38 |
| ./entries/311/export_name_of_target | string | GetInvName |
| ./entries/311/note | string | base export GetInvName -> target 0x36e50; end by next-prologue+last-ret |
| ./entries/311/origin_version | string | 2.50 |
| ./entries/311/match | string | exact |
| ./entries/311/boundary_source | string | matched instruction window |
| ./entries/311/quality_class | string | exact |
| ./entries/312 | object | 18 |
| ./entries/312/name | string | MoveCharacter |
| ./entries/312/start | integer | 224968 |
| ./entries/312/end | integer | 224996 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.50 |
| ./entries/312/method | string | export-anchor-exact |
| ./entries/312/quality | integer | 1 |
| ./entries/312/exact | boolean | true |
| ./entries/312/base_start | integer | 180868 |
| ./entries/312/base_end | integer | 180896 |
| ./entries/312/base_insns | integer | 14 |
| ./entries/312/target_insns | integer | 14 |
| ./entries/312/export_name_of_target | string | MoveCharacter |
| ./entries/312/note | string | base export MoveCharacter -> target 0x36ec8; end by next-prologue+last-ret |
| ./entries/312/origin_version | string | 2.50 |
| ./entries/312/match | string | exact |
| ./entries/312/boundary_source | string | matched instruction window |
| ./entries/312/quality_class | string | exact |
| ./entries/313 | object | 18 |
| ./entries/313/name | string | MoveCharacterDirect |
| ./entries/313/start | integer | 225000 |
| ./entries/313/end | integer | 225028 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.50 |
| ./entries/313/method | string | export-anchor-exact |
| ./entries/313/quality | integer | 1 |
| ./entries/313/exact | boolean | true |
| ./entries/313/base_start | integer | 180900 |
| ./entries/313/base_end | integer | 180928 |
| ./entries/313/base_insns | integer | 14 |
| ./entries/313/target_insns | integer | 14 |
| ./entries/313/export_name_of_target | string | MoveCharacterDirect |
| ./entries/313/note | string | base export MoveCharacterDirect -> target 0x36ee8; end by next-prologue+last-ret |
| ./entries/313/origin_version | string | 2.50 |
| ./entries/313/match | string | exact |
| ./entries/313/boundary_source | string | matched instruction window |
| ./entries/313/quality_class | string | exact |
| ./entries/314 | object | 18 |
| ./entries/314/name | string | MoveCharacterStraight |
| ./entries/314/start | integer | 225148 |
| ./entries/314/end | integer | 225410 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.50 |
| ./entries/314/method | string | export-anchor-fuzzy |
| ./entries/314/quality | number | 0.9231 |
| ./entries/314/exact | boolean | false |
| ./entries/314/base_start | integer | 181048 |
| ./entries/314/base_end | integer | 181301 |
| ./entries/314/base_insns | integer | 85 |
| ./entries/314/target_insns | integer | 97 |
| ./entries/314/export_name_of_target | string | MoveCharacterStraight |
| ./entries/314/note | string | base export MoveCharacterStraight -> target 0x36f7c; end by next-prologue+last-ret |
| ./entries/314/origin_version | string | 2.50 |
| ./entries/314/match | string | fuzzy |
| ./entries/314/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/314/quality_class | string | fuzzy |
| ./entries/315 | object | 18 |
| ./entries/315/name | string | MoveCharacterPath |
| ./entries/315/start | integer | 225592 |
| ./entries/315/end | integer | 225967 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.50 |
| ./entries/315/method | string | export-anchor-exact |
| ./entries/315/quality | integer | 1 |
| ./entries/315/exact | boolean | true |
| ./entries/315/base_start | integer | 181480 |
| ./entries/315/base_end | integer | 181855 |
| ./entries/315/base_insns | integer | 120 |
| ./entries/315/target_insns | integer | 120 |
| ./entries/315/export_name_of_target | string | MoveCharacterPath |
| ./entries/315/note | string | base export MoveCharacterPath -> target 0x37138; end by next-prologue+last-ret |
| ./entries/315/origin_version | string | 2.50 |
| ./entries/315/match | string | exact |
| ./entries/315/boundary_source | string | matched instruction window |
| ./entries/315/quality_class | string | exact |
| ./entries/316 | object | 18 |
| ./entries/316/name | string | MoveObject |
| ./entries/316/start | integer | 225968 |
| ./entries/316/end | integer | 225998 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.50 |
| ./entries/316/method | string | export-anchor-exact |
| ./entries/316/quality | integer | 1 |
| ./entries/316/exact | boolean | true |
| ./entries/316/base_start | integer | 181856 |
| ./entries/316/base_end | integer | 181886 |
| ./entries/316/base_insns | integer | 15 |
| ./entries/316/target_insns | integer | 15 |
| ./entries/316/export_name_of_target | string | MoveObject |
| ./entries/316/note | string | base export MoveObject -> target 0x372b0; end by next-prologue+last-ret |
| ./entries/316/origin_version | string | 2.50 |
| ./entries/316/match | string | exact |
| ./entries/316/boundary_source | string | matched instruction window |
| ./entries/316/quality_class | string | exact |
| ./entries/317 | object | 18 |
| ./entries/317/name | string | MoveObjectDirect |
| ./entries/317/start | integer | 226000 |
| ./entries/317/end | integer | 226030 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.50 |
| ./entries/317/method | string | export-anchor-exact |
| ./entries/317/quality | integer | 1 |
| ./entries/317/exact | boolean | true |
| ./entries/317/base_start | integer | 181888 |
| ./entries/317/base_end | integer | 181918 |
| ./entries/317/base_insns | integer | 15 |
| ./entries/317/target_insns | integer | 15 |
| ./entries/317/export_name_of_target | string | MoveObjectDirect |
| ./entries/317/note | string | base export MoveObjectDirect -> target 0x372d0; end by next-prologue+last-ret |
| ./entries/317/origin_version | string | 2.50 |
| ./entries/317/match | string | exact |
| ./entries/317/boundary_source | string | matched instruction window |
| ./entries/317/quality_class | string | exact |
| ./entries/318 | object | 18 |
| ./entries/318/name | string | GetPlayerCharacter |
| ./entries/318/start | integer | 226032 |
| ./entries/318/end | integer | 226049 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.50 |
| ./entries/318/method | string | export-anchor-exact |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 181920 |
| ./entries/318/base_end | integer | 181937 |
| ./entries/318/base_insns | integer | 8 |
| ./entries/318/target_insns | integer | 8 |
| ./entries/318/export_name_of_target | string | GetPlayerCharacter |
| ./entries/318/note | string | base export GetPlayerCharacter -> target 0x372f0; end by next-prologue+last-ret |
| ./entries/318/origin_version | string | 2.50 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/318/quality_class | string | exact |
| ./entries/319 | object | 18 |
| ./entries/319/name | string | SetCharacterSpeed |
| ./entries/319/start | integer | 226184 |
| ./entries/319/end | integer | 226343 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.50 |
| ./entries/319/method | string | export-anchor-exact |
| ./entries/319/quality | integer | 1 |
| ./entries/319/exact | boolean | true |
| ./entries/319/base_start | integer | 182072 |
| ./entries/319/base_end | integer | 182231 |
| ./entries/319/base_insns | integer | 51 |
| ./entries/319/target_insns | integer | 51 |
| ./entries/319/export_name_of_target | string | SetCharacterSpeed |
| ./entries/319/note | string | base export SetCharacterSpeed -> target 0x37388; end by next-prologue+last-ret |
| ./entries/319/origin_version | string | 2.50 |
| ./entries/319/match | string | exact |
| ./entries/319/boundary_source | string | matched instruction window |
| ./entries/319/quality_class | string | exact |
| ./entries/320 | object | 18 |
| ./entries/320/name | string | SetTalkingColor |
| ./entries/320/start | integer | 226380 |
| ./entries/320/end | integer | 226450 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.50 |
| ./entries/320/method | string | export-anchor-fuzzy |
| ./entries/320/quality | number | 0.8929 |
| ./entries/320/exact | boolean | false |
| ./entries/320/base_start | integer | 182268 |
| ./entries/320/base_end | integer | 182338 |
| ./entries/320/base_insns | integer | 25 |
| ./entries/320/target_insns | integer | 31 |
| ./entries/320/export_name_of_target | string | SetTalkingColor |
| ./entries/320/note | string | base export SetTalkingColor -> target 0x3744c; end by next-prologue+last-ret |
| ./entries/320/origin_version | string | 2.50 |
| ./entries/320/match | string | fuzzy |
| ./entries/320/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/320/quality_class | string | fuzzy |
| ./entries/321 | object | 13 |
| ./entries/321/name | string | SetCharacterSpeechView |
| ./entries/321/start | integer | 226552 |
| ./entries/321/end | integer | 226660 |
| ./entries/321/kind | string | export-boundary |
| ./entries/321/source_version | string | 2.54 |
| ./entries/321/method | string | export-boundary |
| ./entries/321/quality | null |  |
| ./entries/321/exact | null |  |
| ./entries/321/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/321/origin_version | string | 2.54 |
| ./entries/321/match | string | export |
| ./entries/321/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/321/quality_class | string | boundary-only |
| ./entries/322 | object | 18 |
| ./entries/322/name | string | SetCharacterView |
| ./entries/322/start | integer | 226772 |
| ./entries/322/end | integer | 227089 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.50 |
| ./entries/322/method | string | export-anchor-fuzzy |
| ./entries/322/quality | number | 0.9255 |
| ./entries/322/exact | boolean | false |
| ./entries/322/base_start | integer | 182428 |
| ./entries/322/base_end | integer | 182709 |
| ./entries/322/base_insns | integer | 87 |
| ./entries/322/target_insns | integer | 101 |
| ./entries/322/export_name_of_target | string | SetCharacterView |
| ./entries/322/note | string | base export SetCharacterView -> target 0x375d4; end by next-prologue+last-ret |
| ./entries/322/origin_version | string | 2.50 |
| ./entries/322/match | string | fuzzy |
| ./entries/322/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/322/quality_class | string | fuzzy |
| ./entries/323 | object | 18 |
| ./entries/323/name | string | ReleaseCharacterView |
| ./entries/323/start | integer | 227176 |
| ./entries/323/end | integer | 227851 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.50 |
| ./entries/323/method | string | export-anchor-fuzzy |
| ./entries/323/quality | number | 0.9219 |
| ./entries/323/exact | boolean | false |
| ./entries/323/base_start | integer | 182760 |
| ./entries/323/base_end | integer | 183336 |
| ./entries/323/base_insns | integer | 177 |
| ./entries/323/target_insns | integer | 207 |
| ./entries/323/export_name_of_target | string | ReleaseCharacterView |
| ./entries/323/note | string | base export ReleaseCharacterView -> target 0x37768; end by next-prologue+last-ret |
| ./entries/323/origin_version | string | 2.50 |
| ./entries/323/match | string | fuzzy |
| ./entries/323/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/323/quality_class | string | fuzzy |
| ./entries/324 | object | 18 |
| ./entries/324/name | string | ChangeCharacterView |
| ./entries/324/start | integer | 227976 |
| ./entries/324/end | integer | 228247 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.50 |
| ./entries/324/method | string | export-anchor-fuzzy |
| ./entries/324/quality | number | 0.9136 |
| ./entries/324/exact | boolean | false |
| ./entries/324/base_start | integer | 183440 |
| ./entries/324/base_end | integer | 183675 |
| ./entries/324/base_insns | integer | 74 |
| ./entries/324/target_insns | integer | 88 |
| ./entries/324/export_name_of_target | string | ChangeCharacterView |
| ./entries/324/note | string | base export ChangeCharacterView -> target 0x37a88; end by next-prologue+last-ret |
| ./entries/324/origin_version | string | 2.50 |
| ./entries/324/match | string | fuzzy |
| ./entries/324/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/324/quality_class | string | fuzzy |
| ./entries/325 | object | 18 |
| ./entries/325/name | string | SetCharacterClickable |
| ./entries/325/start | integer | 228300 |
| ./entries/325/end | integer | 228486 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.50 |
| ./entries/325/method | string | export-anchor-exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 183728 |
| ./entries/325/base_end | integer | 183914 |
| ./entries/325/base_insns | integer | 63 |
| ./entries/325/target_insns | integer | 63 |
| ./entries/325/export_name_of_target | string | SetCharacterClickable |
| ./entries/325/note | string | base export SetCharacterClickable -> target 0x37bcc; end by next-prologue+last-ret |
| ./entries/325/origin_version | string | 2.50 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/325/quality_class | string | exact |
| ./entries/326 | object | 18 |
| ./entries/326/name | string | SetCharacterIgnoreWalkbehinds |
| ./entries/326/start | integer | 228548 |
| ./entries/326/end | integer | 228740 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.50 |
| ./entries/326/method | string | export-anchor-fuzzy |
| ./entries/326/quality | number | 0.9921 |
| ./entries/326/exact | boolean | false |
| ./entries/326/base_start | integer | 183976 |
| ./entries/326/base_end | integer | 184168 |
| ./entries/326/base_insns | integer | 63 |
| ./entries/326/target_insns | integer | 64 |
| ./entries/326/export_name_of_target | string | SetCharacterIgnoreWalkbehinds |
| ./entries/326/note | string | base export SetCharacterIgnoreWalkbehinds -> target 0x37cc4; end by next-prologue+last-ret |
| ./entries/326/origin_version | string | 2.50 |
| ./entries/326/match | string | fuzzy |
| ./entries/326/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/326/quality_class | string | fuzzy |
| ./entries/327 | object | 18 |
| ./entries/327/name | string | SetObjectClickable |
| ./entries/327/start | integer | 228788 |
| ./entries/327/end | integer | 228963 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.50 |
| ./entries/327/method | string | export-anchor-fuzzy |
| ./entries/327/quality | number | 0.4786 |
| ./entries/327/exact | boolean | false |
| ./entries/327/base_start | integer | 184216 |
| ./entries/327/base_end | integer | 184369 |
| ./entries/327/base_insns | integer | 52 |
| ./entries/327/target_insns | integer | 65 |
| ./entries/327/export_name_of_target | string | SetObjectClickable |
| ./entries/327/note | string | base export SetObjectClickable -> target 0x37db4; end by next-prologue+last-ret |
| ./entries/327/origin_version | string | 2.50 |
| ./entries/327/match | string | fuzzy |
| ./entries/327/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/327/quality_class | string | fuzzy |
| ./entries/328 | object | 18 |
| ./entries/328/name | string | SetObjectIgnoreWalkbehinds |
| ./entries/328/start | integer | 229020 |
| ./entries/328/end | integer | 229195 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.50 |
| ./entries/328/method | string | export-anchor-fuzzy |
| ./entries/328/quality | number | 0.4912 |
| ./entries/328/exact | boolean | false |
| ./entries/328/base_start | integer | 184424 |
| ./entries/328/base_end | integer | 184577 |
| ./entries/328/base_insns | integer | 52 |
| ./entries/328/target_insns | integer | 62 |
| ./entries/328/export_name_of_target | string | SetObjectIgnoreWalkbehinds |
| ./entries/328/note | string | base export SetObjectIgnoreWalkbehinds -> target 0x37e9c; end by next-prologue+last-ret |
| ./entries/328/origin_version | string | 2.50 |
| ./entries/328/match | string | fuzzy |
| ./entries/328/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/328/quality_class | string | fuzzy |
| ./entries/329 | object | 18 |
| ./entries/329/name | string | FaceLocation |
| ./entries/329/start | integer | 229264 |
| ./entries/329/end | integer | 229964 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.50 |
| ./entries/329/method | string | export-anchor-fuzzy |
| ./entries/329/quality | number | 0.8779 |
| ./entries/329/exact | boolean | false |
| ./entries/329/base_start | integer | 184624 |
| ./entries/329/base_end | integer | 185348 |
| ./entries/329/base_insns | integer | 236 |
| ./entries/329/target_insns | integer | 231 |
| ./entries/329/export_name_of_target | string | FaceLocation |
| ./entries/329/note | string | base export FaceLocation -> target 0x37f90; end by next-prologue+last-ret |
| ./entries/329/origin_version | string | 2.50 |
| ./entries/329/match | string | fuzzy |
| ./entries/329/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/329/quality_class | string | fuzzy |
| ./entries/330 | object | 18 |
| ./entries/330/name | string | FaceCharacter |
| ./entries/330/start | integer | 230060 |
| ./entries/330/end | integer | 230252 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.50 |
| ./entries/330/method | string | export-anchor-exact |
| ./entries/330/quality | integer | 1 |
| ./entries/330/exact | boolean | true |
| ./entries/330/base_start | integer | 185444 |
| ./entries/330/base_end | integer | 185636 |
| ./entries/330/base_insns | integer | 70 |
| ./entries/330/target_insns | integer | 70 |
| ./entries/330/export_name_of_target | string | FaceCharacter |
| ./entries/330/note | string | base export FaceCharacter -> target 0x382ac; end by next-prologue+last-ret |
| ./entries/330/origin_version | string | 2.50 |
| ./entries/330/match | string | exact |
| ./entries/330/boundary_source | string | matched instruction window |
| ./entries/330/quality_class | string | exact |
| ./entries/331 | object | 18 |
| ./entries/331/name | string | MoveCharacterToObject |
| ./entries/331/start | integer | 230256 |
| ./entries/331/end | integer | 230374 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.50 |
| ./entries/331/method | string | export-anchor-fuzzy |
| ./entries/331/quality | number | 0.6512 |
| ./entries/331/exact | boolean | false |
| ./entries/331/base_start | integer | 185640 |
| ./entries/331/base_end | integer | 185752 |
| ./entries/331/base_insns | integer | 41 |
| ./entries/331/target_insns | integer | 45 |
| ./entries/331/export_name_of_target | string | MoveCharacterToObject |
| ./entries/331/note | string | base export MoveCharacterToObject -> target 0x38370; end by next-prologue+last-ret |
| ./entries/331/origin_version | string | 2.50 |
| ./entries/331/match | string | fuzzy |
| ./entries/331/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/331/quality_class | string | fuzzy |
| ./entries/332 | object | 18 |
| ./entries/332/name | string | MoveCharacterToHotspot |
| ./entries/332/start | integer | 230416 |
| ./entries/332/end | integer | 230594 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.50 |
| ./entries/332/method | string | export-anchor-exact |
| ./entries/332/quality | integer | 1 |
| ./entries/332/exact | boolean | true |
| ./entries/332/base_start | integer | 185796 |
| ./entries/332/base_end | integer | 185974 |
| ./entries/332/base_insns | integer | 54 |
| ./entries/332/target_insns | integer | 54 |
| ./entries/332/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/332/note | string | base export MoveCharacterToHotspot -> target 0x38410; end by next-prologue+last-ret |
| ./entries/332/origin_version | string | 2.50 |
| ./entries/332/match | string | exact |
| ./entries/332/boundary_source | string | matched instruction window |
| ./entries/332/quality_class | string | exact |
| ./entries/333 | object | 18 |
| ./entries/333/name | string | MoveCharacterBlocking |
| ./entries/333/start | integer | 230640 |
| ./entries/333/end | integer | 230770 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.50 |
| ./entries/333/method | string | export-anchor-fuzzy |
| ./entries/333/quality | number | 0.9423 |
| ./entries/333/exact | boolean | false |
| ./entries/333/base_start | integer | 186020 |
| ./entries/333/base_end | integer | 186150 |
| ./entries/333/base_insns | integer | 49 |
| ./entries/333/target_insns | integer | 55 |
| ./entries/333/export_name_of_target | string | MoveCharacterBlocking |
| ./entries/333/note | string | base export MoveCharacterBlocking -> target 0x384f0; end by next-prologue+last-ret |
| ./entries/333/origin_version | string | 2.50 |
| ./entries/333/match | string | fuzzy |
| ./entries/333/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/333/quality_class | string | fuzzy |
| ./entries/334 | object | 18 |
| ./entries/334/name | string | StopMoving |
| ./entries/334/start | integer | 230788 |
| ./entries/334/end | integer | 231066 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.50 |
| ./entries/334/method | string | export-anchor-fuzzy |
| ./entries/334/quality | number | 0.4324 |
| ./entries/334/exact | boolean | false |
| ./entries/334/base_start | integer | 186152 |
| ./entries/334/base_end | integer | 186226 |
| ./entries/334/base_insns | integer | 24 |
| ./entries/334/target_insns | integer | 87 |
| ./entries/334/export_name_of_target | string | StopMoving |
| ./entries/334/note | string | base export StopMoving -> target 0x38584; end by next-prologue+last-ret |
| ./entries/334/origin_version | string | 2.50 |
| ./entries/334/match | string | fuzzy |
| ./entries/334/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/334/quality_class | string | fuzzy |
| ./entries/335 | object | 18 |
| ./entries/335/name | string | SetViewport |
| ./entries/335/start | integer | 231092 |
| ./entries/335/end | integer | 231170 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.50 |
| ./entries/335/method | string | export-anchor-fuzzy |
| ./entries/335/quality | number | 0.6316 |
| ./entries/335/exact | boolean | false |
| ./entries/335/base_start | integer | 186228 |
| ./entries/335/base_end | integer | 186276 |
| ./entries/335/base_insns | integer | 12 |
| ./entries/335/target_insns | integer | 26 |
| ./entries/335/export_name_of_target | string | SetViewport |
| ./entries/335/note | string | base export SetViewport -> target 0x386b4; end by next-prologue+last-ret |
| ./entries/335/origin_version | string | 2.50 |
| ./entries/335/match | string | fuzzy |
| ./entries/335/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/335/quality_class | string | fuzzy |
| ./entries/336 | object | 18 |
| ./entries/336/name | string | ReleaseViewport |
| ./entries/336/start | integer | 231212 |
| ./entries/336/end | integer | 231247 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.50 |
| ./entries/336/method | string | export-anchor-fuzzy |
| ./entries/336/quality | number | 0.4348 |
| ./entries/336/exact | boolean | false |
| ./entries/336/base_start | integer | 186280 |
| ./entries/336/base_end | integer | 186293 |
| ./entries/336/base_insns | integer | 5 |
| ./entries/336/target_insns | integer | 18 |
| ./entries/336/export_name_of_target | string | ReleaseViewport |
| ./entries/336/note | string | base export ReleaseViewport -> target 0x3872c; end by next-prologue+last-ret |
| ./entries/336/origin_version | string | 2.50 |
| ./entries/336/match | string | fuzzy |
| ./entries/336/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/336/quality_class | string | fuzzy |
| ./entries/337 | object | 18 |
| ./entries/337/name | string | GetViewportX |
| ./entries/337/start | integer | 231248 |
| ./entries/337/end | integer | 231281 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.50 |
| ./entries/337/method | string | export-anchor-exact |
| ./entries/337/quality | integer | 1 |
| ./entries/337/exact | boolean | true |
| ./entries/337/base_start | integer | 186296 |
| ./entries/337/base_end | integer | 186329 |
| ./entries/337/base_insns | integer | 14 |
| ./entries/337/target_insns | integer | 14 |
| ./entries/337/export_name_of_target | string | GetViewportX |
| ./entries/337/note | string | base export GetViewportX -> target 0x38750; end by next-prologue+last-ret |
| ./entries/337/origin_version | string | 2.50 |
| ./entries/337/match | string | exact |
| ./entries/337/boundary_source | string | matched instruction window |
| ./entries/337/quality_class | string | exact |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | GetViewportY |
| ./entries/338/start | integer | 231284 |
| ./entries/338/end | integer | 231317 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.50 |
| ./entries/338/method | string | export-anchor-exact |
| ./entries/338/quality | integer | 1 |
| ./entries/338/exact | boolean | true |
| ./entries/338/base_start | integer | 186332 |
| ./entries/338/base_end | integer | 186365 |
| ./entries/338/base_insns | integer | 14 |
| ./entries/338/target_insns | integer | 14 |
| ./entries/338/export_name_of_target | string | GetViewportY |
| ./entries/338/note | string | base export GetViewportY -> target 0x38774; end by next-prologue+last-ret |
| ./entries/338/origin_version | string | 2.50 |
| ./entries/338/match | string | exact |
| ./entries/338/boundary_source | string | matched instruction window |
| ./entries/338/quality_class | string | exact |
| ./entries/339 | object | 18 |
| ./entries/339/name | string | SetBackgroundFrame_body |
| ./entries/339/start | integer | 231320 |
| ./entries/339/end | integer | 231406 |
| ./entries/339/kind | string | transferred |
| ./entries/339/source_version | string | 2.50 |
| ./entries/339/method | string | fuzzy |
| ./entries/339/quality | number | 0.8889 |
| ./entries/339/exact | boolean | false |
| ./entries/339/base_start | integer | 186368 |
| ./entries/339/base_end | integer | 186430 |
| ./entries/339/base_insns | integer | 20 |
| ./entries/339/target_insns | integer | 25 |
| ./entries/339/export_name_of_target | null |  |
| ./entries/339/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/339/origin_version | string | 2.50 |
| ./entries/339/match | string | fuzzy |
| ./entries/339/boundary_source | string | matched instruction window |
| ./entries/339/quality_class | string | fuzzy |
| ./entries/340 | object | 18 |
| ./entries/340/name | string | SetBackgroundFrame |
| ./entries/340/start | integer | 231460 |
| ./entries/340/end | integer | 231552 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.50 |
| ./entries/340/method | string | export-anchor-exact |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | boolean | true |
| ./entries/340/base_start | integer | 186484 |
| ./entries/340/base_end | integer | 186576 |
| ./entries/340/base_insns | integer | 26 |
| ./entries/340/target_insns | integer | 26 |
| ./entries/340/export_name_of_target | string | SetBackgroundFrame |
| ./entries/340/note | string | base export SetBackgroundFrame -> target 0x38824; end by next-prologue+last-ret |
| ./entries/340/origin_version | string | 2.50 |
| ./entries/340/match | string | exact |
| ./entries/340/boundary_source | string | matched instruction window |
| ./entries/340/quality_class | string | exact |
| ./entries/341 | object | 18 |
| ./entries/341/name | string | GetBackgroundFrame |
| ./entries/341/start | integer | 231556 |
| ./entries/341/end | integer | 231573 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.50 |
| ./entries/341/method | string | export-anchor-exact |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | boolean | true |
| ./entries/341/base_start | integer | 186580 |
| ./entries/341/base_end | integer | 186597 |
| ./entries/341/base_insns | integer | 8 |
| ./entries/341/target_insns | integer | 8 |
| ./entries/341/export_name_of_target | string | GetBackgroundFrame |
| ./entries/341/note | string | base export GetBackgroundFrame -> target 0x38884; end by next-prologue+last-ret |
| ./entries/341/origin_version | string | 2.50 |
| ./entries/341/match | string | exact |
| ./entries/341/boundary_source | string | matched instruction window |
| ./entries/341/quality_class | string | exact |
| ./entries/342 | object | 18 |
| ./entries/342/name | string | Debug |
| ./entries/342/start | integer | 231892 |
| ./entries/342/end | integer | 234210 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.50 |
| ./entries/342/method | string | export-anchor-fuzzy |
| ./entries/342/quality | number | 0.9959 |
| ./entries/342/exact | boolean | false |
| ./entries/342/base_start | integer | 186916 |
| ./entries/342/base_end | integer | 189234 |
| ./entries/342/base_insns | integer | 483 |
| ./entries/342/target_insns | integer | 487 |
| ./entries/342/export_name_of_target | string | Debug |
| ./entries/342/note | string | base export Debug -> target 0x389d4; end by next-prologue+last-ret |
| ./entries/342/origin_version | string | 2.50 |
| ./entries/342/match | string | fuzzy |
| ./entries/342/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/342/quality_class | string | fuzzy |
| ./entries/343 | object | 18 |
| ./entries/343/name | string | CDAudio |
| ./entries/343/start | integer | 234244 |
| ./entries/343/end | integer | 234665 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.50 |
| ./entries/343/method | string | export-anchor-exact |
| ./entries/343/quality | integer | 1 |
| ./entries/343/exact | boolean | true |
| ./entries/343/base_start | integer | 189268 |
| ./entries/343/base_end | integer | 189689 |
| ./entries/343/base_insns | integer | 127 |
| ./entries/343/target_insns | integer | 127 |
| ./entries/343/export_name_of_target | string | CDAudio |
| ./entries/343/note | string | base export CDAudio -> target 0x39304; end by next-prologue+last-ret |
| ./entries/343/origin_version | string | 2.50 |
| ./entries/343/match | string | exact |
| ./entries/343/boundary_source | string | matched instruction window |
| ./entries/343/quality_class | string | exact |
| ./entries/344 | object | 18 |
| ./entries/344/name | string | SetTimer |
| ./entries/344/start | integer | 234700 |
| ./entries/344/end | integer | 234761 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.50 |
| ./entries/344/method | string | export-anchor-fuzzy |
| ./entries/344/quality | number | 0.878 |
| ./entries/344/exact | boolean | false |
| ./entries/344/base_start | integer | 189724 |
| ./entries/344/base_end | integer | 189785 |
| ./entries/344/base_insns | integer | 19 |
| ./entries/344/target_insns | integer | 22 |
| ./entries/344/export_name_of_target | string | SetTimer |
| ./entries/344/note | string | base export SetTimer -> target 0x394cc; end by next-prologue+last-ret |
| ./entries/344/origin_version | string | 2.50 |
| ./entries/344/match | string | fuzzy |
| ./entries/344/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/344/quality_class | string | fuzzy |
| ./entries/345 | object | 18 |
| ./entries/345/name | string | IsTimerExpired |
| ./entries/345/start | integer | 234800 |
| ./entries/345/end | integer | 234901 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.50 |
| ./entries/345/method | string | export-anchor-fuzzy |
| ./entries/345/quality | number | 0.8852 |
| ./entries/345/exact | boolean | false |
| ./entries/345/base_start | integer | 189824 |
| ./entries/345/base_end | integer | 189925 |
| ./entries/345/base_insns | integer | 29 |
| ./entries/345/target_insns | integer | 32 |
| ./entries/345/export_name_of_target | string | IsTimerExpired |
| ./entries/345/note | string | base export IsTimerExpired -> target 0x39530; end by next-prologue+last-ret |
| ./entries/345/origin_version | string | 2.50 |
| ./entries/345/match | string | fuzzy |
| ./entries/345/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/345/quality_class | string | fuzzy |
| ./entries/346 | object | 18 |
| ./entries/346/name | string | StrCat_body |
| ./entries/346/start | integer | 234904 |
| ./entries/346/end | integer | 234989 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.50 |
| ./entries/346/method | string | exact |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 189928 |
| ./entries/346/base_end | integer | 190013 |
| ./entries/346/base_insns | integer | 26 |
| ./entries/346/target_insns | integer | 26 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string |  |
| ./entries/346/origin_version | string | 2.50 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/346/quality_class | string | exact |
| ./entries/347 | object | 18 |
| ./entries/347/name | string | StrCat |
| ./entries/347/start | integer | 234992 |
| ./entries/347/end | integer | 235113 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.50 |
| ./entries/347/method | string | export-anchor-fuzzy |
| ./entries/347/quality | number | 0.9367 |
| ./entries/347/exact | boolean | false |
| ./entries/347/base_start | integer | 190016 |
| ./entries/347/base_end | integer | 190115 |
| ./entries/347/base_insns | integer | 37 |
| ./entries/347/target_insns | integer | 42 |
| ./entries/347/export_name_of_target | string | StrCat |
| ./entries/347/note | string | base export StrCat -> target 0x395f0; end by next-prologue+last-ret |
| ./entries/347/origin_version | string | 2.50 |
| ./entries/347/match | string | fuzzy |
| ./entries/347/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/347/quality_class | string | fuzzy |
| ./entries/348 | object | 18 |
| ./entries/348/name | string | _sc_strcat |
| ./entries/348/start | integer | 234992 |
| ./entries/348/end | integer | 235113 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.50 |
| ./entries/348/method | string | export-anchor-fuzzy |
| ./entries/348/quality | number | 0.9367 |
| ./entries/348/exact | boolean | false |
| ./entries/348/base_start | integer | 190016 |
| ./entries/348/base_end | integer | 190115 |
| ./entries/348/base_insns | integer | 37 |
| ./entries/348/target_insns | integer | 42 |
| ./entries/348/export_name_of_target | string | StrCat |
| ./entries/348/note | string | base export StrCat -> target 0x395f0; end by next-prologue+last-ret |
| ./entries/348/origin_version | string | 2.50 |
| ./entries/348/match | string | fuzzy |
| ./entries/348/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/348/quality_class | string | fuzzy |
| ./entries/349 | object | 18 |
| ./entries/349/name | string | StrCopy |
| ./entries/349/start | integer | 235116 |
| ./entries/349/end | integer | 235171 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.50 |
| ./entries/349/method | string | export-anchor-exact |
| ./entries/349/quality | integer | 1 |
| ./entries/349/exact | boolean | true |
| ./entries/349/base_start | integer | 190116 |
| ./entries/349/base_end | integer | 190171 |
| ./entries/349/base_insns | integer | 22 |
| ./entries/349/target_insns | integer | 22 |
| ./entries/349/export_name_of_target | string | StrCopy |
| ./entries/349/note | string | base export StrCopy -> target 0x3966c; end by next-prologue+last-ret |
| ./entries/349/origin_version | string | 2.50 |
| ./entries/349/match | string | exact |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/349/quality_class | string | exact |
| ./entries/350 | object | 18 |
| ./entries/350/name | string | strcpy |
| ./entries/350/start | integer | 235116 |
| ./entries/350/end | integer | 235171 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.50 |
| ./entries/350/method | string | export-anchor-exact |
| ./entries/350/quality | integer | 1 |
| ./entries/350/exact | boolean | true |
| ./entries/350/base_start | integer | 190116 |
| ./entries/350/base_end | integer | 190171 |
| ./entries/350/base_insns | integer | 22 |
| ./entries/350/target_insns | integer | 22 |
| ./entries/350/export_name_of_target | string | StrCopy |
| ./entries/350/note | string | base export StrCopy -> target 0x3966c; end by next-prologue+last-ret |
| ./entries/350/origin_version | string | 2.50 |
| ./entries/350/match | string | exact |
| ./entries/350/boundary_source | string | matched instruction window |
| ./entries/350/quality_class | string | exact |
| ./entries/351 | object | 18 |
| ./entries/351/name | string | StrToLowerCase |
| ./entries/351/start | integer | 235172 |
| ./entries/351/end | integer | 235222 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.50 |
| ./entries/351/method | string | export-anchor-exact |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 190172 |
| ./entries/351/base_end | integer | 190222 |
| ./entries/351/base_insns | integer | 17 |
| ./entries/351/target_insns | integer | 17 |
| ./entries/351/export_name_of_target | string | StrToLowerCase |
| ./entries/351/note | string | base export StrToLowerCase -> target 0x396a4; end by next-prologue+last-ret |
| ./entries/351/origin_version | string | 2.50 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/351/quality_class | string | exact |
| ./entries/352 | object | 18 |
| ./entries/352/name | string | StrToUpperCase |
| ./entries/352/start | integer | 235224 |
| ./entries/352/end | integer | 235274 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.50 |
| ./entries/352/method | string | export-anchor-exact |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 190224 |
| ./entries/352/base_end | integer | 190274 |
| ./entries/352/base_insns | integer | 17 |
| ./entries/352/target_insns | integer | 17 |
| ./entries/352/export_name_of_target | string | StrToUpperCase |
| ./entries/352/note | string | base export StrToUpperCase -> target 0x396d8; end by next-prologue+last-ret |
| ./entries/352/origin_version | string | 2.50 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/352/quality_class | string | exact |
| ./entries/353 | object | 18 |
| ./entries/353/name | string | StrFormat |
| ./entries/353/start | integer | 235276 |
| ./entries/353/end | integer | 235407 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.50 |
| ./entries/353/method | string | export-anchor-exact |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 190276 |
| ./entries/353/base_end | integer | 190407 |
| ./entries/353/base_insns | integer | 41 |
| ./entries/353/target_insns | integer | 41 |
| ./entries/353/export_name_of_target | string | StrFormat |
| ./entries/353/note | string | base export StrFormat -> target 0x3970c; end by next-prologue+last-ret |
| ./entries/353/origin_version | string | 2.50 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/353/quality_class | string | exact |
| ./entries/354 | object | 13 |
| ./entries/354/name | string | GetGraphicalVariable |
| ./entries/354/start | integer | 235648 |
| ./entries/354/end | integer | 235925 |
| ./entries/354/kind | string | export-boundary |
| ./entries/354/source_version | string | 2.54 |
| ./entries/354/method | string | export-boundary |
| ./entries/354/quality | null |  |
| ./entries/354/exact | null |  |
| ./entries/354/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/354/origin_version | string | 2.54 |
| ./entries/354/match | string | export |
| ./entries/354/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/354/quality_class | string | boundary-only |
| ./entries/355 | object | 18 |
| ./entries/355/name | string | SaveGameSlot |
| ./entries/355/start | integer | 248760 |
| ./entries/355/end | integer | 248911 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.50 |
| ./entries/355/method | string | export-anchor-fuzzy |
| ./entries/355/quality | number | 0.1284 |
| ./entries/355/exact | boolean | false |
| ./entries/355/base_start | integer | 200356 |
| ./entries/355/base_end | integer | 201985 |
| ./entries/355/base_insns | integer | 493 |
| ./entries/355/target_insns | integer | 52 |
| ./entries/355/export_name_of_target | string | SaveGameSlot |
| ./entries/355/note | string | base export SaveGameSlot -> target 0x3cbb8; end by next-prologue+last-ret |
| ./entries/355/origin_version | string | 2.50 |
| ./entries/355/match | string | fuzzy |
| ./entries/355/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/355/quality_class | string | fuzzy |
| ./entries/356 | object | 18 |
| ./entries/356/name | string | invscreen_body |
| ./entries/356/start | integer | 258032 |
| ./entries/356/end | integer | 264561 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.50 |
| ./entries/356/method | string | fuzzy |
| ./entries/356/quality | number | 0.9696 |
| ./entries/356/exact | boolean | false |
| ./entries/356/base_start | integer | 206560 |
| ./entries/356/base_end | integer | 213085 |
| ./entries/356/base_insns | integer | 1347 |
| ./entries/356/target_insns | integer | 1347 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string | best similarity over ret-bounded windows at function starts (margin 0.9376) |
| ./entries/356/origin_version | string | 2.50 |
| ./entries/356/match | string | fuzzy |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/356/quality_class | string | fuzzy |
| ./entries/357 | object | 18 |
| ./entries/357/name | string | invscreen |
| ./entries/357/start | integer | 264732 |
| ./entries/357/end | integer | 264805 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.50 |
| ./entries/357/method | string | exact |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 213088 |
| ./entries/357/base_end | integer | 213161 |
| ./entries/357/base_insns | integer | 24 |
| ./entries/357/target_insns | integer | 24 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string |  |
| ./entries/357/origin_version | string | 2.50 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/357/quality_class | string | exact |
| ./entries/358 | object | 18 |
| ./entries/358/name | string | InventoryScreen |
| ./entries/358/start | integer | 264808 |
| ./entries/358/end | integer | 264824 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.50 |
| ./entries/358/method | string | export-anchor-exact |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | boolean | true |
| ./entries/358/base_start | integer | 213164 |
| ./entries/358/base_end | integer | 213180 |
| ./entries/358/base_insns | integer | 6 |
| ./entries/358/target_insns | integer | 6 |
| ./entries/358/export_name_of_target | string | InventoryScreen |
| ./entries/358/note | string | base export InventoryScreen -> target 0x40a68; end by next-prologue+last-ret |
| ./entries/358/origin_version | string | 2.50 |
| ./entries/358/match | string | exact |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/358/quality_class | string | exact |
| ./entries/359 | object | 18 |
| ./entries/359/name | string | sc_invscreen |
| ./entries/359/start | integer | 264808 |
| ./entries/359/end | integer | 264824 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.50 |
| ./entries/359/method | string | export-anchor-exact |
| ./entries/359/quality | integer | 1 |
| ./entries/359/exact | boolean | true |
| ./entries/359/base_start | integer | 213164 |
| ./entries/359/base_end | integer | 213180 |
| ./entries/359/base_insns | integer | 6 |
| ./entries/359/target_insns | integer | 6 |
| ./entries/359/export_name_of_target | string | InventoryScreen |
| ./entries/359/note | string | base export InventoryScreen -> target 0x40a68; end by next-prologue+last-ret |
| ./entries/359/origin_version | string | 2.50 |
| ./entries/359/match | string | exact |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/359/quality_class | string | exact |
| ./entries/360 | object | 18 |
| ./entries/360/name | string | SetInvDimensions |
| ./entries/360/start | integer | 264828 |
| ./entries/360/end | integer | 264858 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.50 |
| ./entries/360/method | string | export-anchor-exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 213184 |
| ./entries/360/base_end | integer | 213214 |
| ./entries/360/base_insns | integer | 9 |
| ./entries/360/target_insns | integer | 9 |
| ./entries/360/export_name_of_target | string | SetInvDimensions |
| ./entries/360/note | string | base export SetInvDimensions -> target 0x40a7c; end by next-prologue+last-ret |
| ./entries/360/origin_version | string | 2.50 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/360/quality_class | string | exact |
| ./entries/361 | object | 18 |
| ./entries/361/name | string | UpdatePalette |
| ./entries/361/start | integer | 264860 |
| ./entries/361/end | integer | 264878 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.50 |
| ./entries/361/method | string | export-anchor-fuzzy |
| ./entries/361/quality | number | 0.5882 |
| ./entries/361/exact | boolean | false |
| ./entries/361/base_start | integer | 52048 |
| ./entries/361/base_end | integer | 52074 |
| ./entries/361/base_insns | integer | 10 |
| ./entries/361/target_insns | integer | 7 |
| ./entries/361/export_name_of_target | string | UpdatePalette |
| ./entries/361/note | string | base export UpdatePalette -> target 0x40a9c; end by next-prologue+last-ret |
| ./entries/361/origin_version | string | 2.50 |
| ./entries/361/match | string | fuzzy |
| ./entries/361/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/361/quality_class | string | fuzzy |
| ./entries/362 | object | 18 |
| ./entries/362/name | string | setpal |
| ./entries/362/start | integer | 264860 |
| ./entries/362/end | integer | 264878 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.50 |
| ./entries/362/method | string | export-anchor-fuzzy |
| ./entries/362/quality | number | 0.5882 |
| ./entries/362/exact | boolean | false |
| ./entries/362/base_start | integer | 52048 |
| ./entries/362/base_end | integer | 52074 |
| ./entries/362/base_insns | integer | 10 |
| ./entries/362/target_insns | integer | 7 |
| ./entries/362/export_name_of_target | string | UpdatePalette |
| ./entries/362/note | string | base export UpdatePalette -> target 0x40a9c; end by next-prologue+last-ret |
| ./entries/362/origin_version | string | 2.50 |
| ./entries/362/match | string | fuzzy |
| ./entries/362/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/362/quality_class | string | fuzzy |
| ./entries/363 | object | 18 |
| ./entries/363/name | string | StartCutscene |
| ./entries/363/start | integer | 264968 |
| ./entries/363/end | integer | 265030 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.50 |
| ./entries/363/method | string | export-anchor-exact |
| ./entries/363/quality | integer | 1 |
| ./entries/363/exact | boolean | true |
| ./entries/363/base_start | integer | 213304 |
| ./entries/363/base_end | integer | 213366 |
| ./entries/363/base_insns | integer | 20 |
| ./entries/363/target_insns | integer | 20 |
| ./entries/363/export_name_of_target | string | StartCutscene |
| ./entries/363/note | string | base export StartCutscene -> target 0x40b08; end by next-prologue+last-ret |
| ./entries/363/origin_version | string | 2.50 |
| ./entries/363/match | string | exact |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/363/quality_class | string | exact |
| ./entries/364 | object | 18 |
| ./entries/364/name | string | EndCutscene |
| ./entries/364/start | integer | 265064 |
| ./entries/364/end | integer | 265141 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.50 |
| ./entries/364/method | string | export-anchor-fuzzy |
| ./entries/364/quality | number | 0.8571 |
| ./entries/364/exact | boolean | false |
| ./entries/364/base_start | integer | 213400 |
| ./entries/364/base_end | integer | 213469 |
| ./entries/364/base_insns | integer | 18 |
| ./entries/364/target_insns | integer | 24 |
| ./entries/364/export_name_of_target | string | EndCutscene |
| ./entries/364/note | string | base export EndCutscene -> target 0x40b68; end by next-prologue+last-ret |
| ./entries/364/origin_version | string | 2.50 |
| ./entries/364/match | string | fuzzy |
| ./entries/364/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/364/quality_class | string | fuzzy |
| ./entries/365 | object | 18 |
| ./entries/365/name | string | check_write_access |
| ./entries/365/start | integer | 276564 |
| ./entries/365/end | integer | 276733 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.50 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 223976 |
| ./entries/365/base_end | integer | 224145 |
| ./entries/365/base_insns | integer | 58 |
| ./entries/365/target_insns | integer | 58 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.50 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/365/quality_class | string | exact |
| ./entries/366 | object | 18 |
| ./entries/366/name | string | do_main_cycle_body_36bf4 |
| ./entries/366/start | integer | 276832 |
| ./entries/366/end | integer | 277325 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.50 |
| ./entries/366/method | string | fuzzy |
| ./entries/366/quality | number | 0.9832 |
| ./entries/366/exact | boolean | false |
| ./entries/366/base_start | integer | 224244 |
| ./entries/366/base_end | integer | 224737 |
| ./entries/366/base_insns | integer | 117 |
| ./entries/366/target_insns | integer | 121 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/366/origin_version | string | 2.50 |
| ./entries/366/match | string | fuzzy |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/366/quality_class | string | fuzzy |
| ./entries/367 | object | 18 |
| ./entries/367/name | string | do_main_cycle |
| ./entries/367/start | integer | 277328 |
| ./entries/367/end | integer | 277377 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.50 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 224740 |
| ./entries/367/base_end | integer | 224789 |
| ./entries/367/base_insns | integer | 19 |
| ./entries/367/target_insns | integer | 19 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.50 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/367/quality_class | string | exact |
| ./entries/368 | object | 18 |
| ./entries/368/name | string | init_cd_player |
| ./entries/368/start | integer | 277380 |
| ./entries/368/end | integer | 277489 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.50 |
| ./entries/368/method | string | exact |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | boolean | true |
| ./entries/368/base_start | integer | 224792 |
| ./entries/368/base_end | integer | 224901 |
| ./entries/368/base_insns | integer | 29 |
| ./entries/368/target_insns | integer | 29 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string |  |
| ./entries/368/origin_version | string | 2.50 |
| ./entries/368/match | string | exact |
| ./entries/368/boundary_source | string | matched instruction window |
| ./entries/368/quality_class | string | exact |
| ./entries/369 | object | 18 |
| ./entries/369/name | string | is_valid_object |
| ./entries/369/start | integer | 298764 |
| ./entries/369/end | integer | 298816 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.50 |
| ./entries/369/method | string | exact |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 245392 |
| ./entries/369/base_end | integer | 245444 |
| ./entries/369/base_insns | integer | 22 |
| ./entries/369/target_insns | integer | 22 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string |  |
| ./entries/369/origin_version | string | 2.50 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/369/quality_class | string | exact |
| ./entries/370 | object | 18 |
| ./entries/370/name | string | CallRoomScript_body |
| ./entries/370/start | integer | 299936 |
| ./entries/370/end | integer | 300074 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.50 |
| ./entries/370/method | string | fuzzy |
| ./entries/370/quality | number | 0.8696 |
| ./entries/370/exact | boolean | false |
| ./entries/370/base_start | integer | 246728 |
| ./entries/370/base_end | integer | 246854 |
| ./entries/370/base_insns | integer | 46 |
| ./entries/370/target_insns | integer | 46 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string | best similarity over ret-bounded windows at function starts (margin 0.6522) |
| ./entries/370/origin_version | string | 2.50 |
| ./entries/370/match | string | fuzzy |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/370/quality_class | string | fuzzy |
| ./entries/371 | object | 18 |
| ./entries/371/name | string | GameStruct |
| ./entries/371/start | integer | 302436 |
| ./entries/371/end | integer | 302571 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.50 |
| ./entries/371/method | string | exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 249236 |
| ./entries/371/base_end | integer | 249371 |
| ./entries/371/base_insns | integer | 50 |
| ./entries/371/target_insns | integer | 50 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string |  |
| ./entries/371/origin_version | string | 2.50 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/371/quality_class | string | exact |
| ./entries/372 | object | 18 |
| ./entries/372/name | string | MouseCursor |
| ./entries/372/start | integer | 302572 |
| ./entries/372/end | integer | 302617 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.50 |
| ./entries/372/method | string | exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 249372 |
| ./entries/372/base_end | integer | 249417 |
| ./entries/372/base_insns | integer | 14 |
| ./entries/372/target_insns | integer | 14 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string |  |
| ./entries/372/origin_version | string | 2.50 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/372/quality_class | string | exact |
| ./entries/373 | object | 18 |
| ./entries/373/name | string | InterfaceElement |
| ./entries/373/start | integer | 304812 |
| ./entries/373/end | integer | 304904 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.50 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 251480 |
| ./entries/373/base_end | integer | 251572 |
| ./entries/373/base_insns | integer | 23 |
| ./entries/373/target_insns | integer | 23 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.50 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/373/quality_class | string | exact |
| ./entries/374 | object | 18 |
| ./entries/374/name | string | PolyPoints |
| ./entries/374/start | integer | 304908 |
| ./entries/374/end | integer | 304929 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.50 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 251576 |
| ./entries/374/base_end | integer | 251597 |
| ./entries/374/base_insns | integer | 8 |
| ./entries/374/target_insns | integer | 8 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.50 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/374/quality_class | string | exact |
| ./entries/375 | object | 18 |
| ./entries/375/name | string | FullAnimation |
| ./entries/375/start | integer | 304932 |
| ./entries/375/end | integer | 305011 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.50 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 251600 |
| ./entries/375/base_end | integer | 251679 |
| ./entries/375/base_insns | integer | 34 |
| ./entries/375/target_insns | integer | 34 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.50 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/375/quality_class | string | exact |
| ./entries/376 | object | 18 |
| ./entries/376/name | string | AnimationStruct |
| ./entries/376/start | integer | 305012 |
| ./entries/376/end | integer | 305045 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.50 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 251680 |
| ./entries/376/base_end | integer | 251713 |
| ./entries/376/base_insns | integer | 11 |
| ./entries/376/target_insns | integer | 11 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.50 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/376/quality_class | string | exact |
| ./entries/377 | object | 18 |
| ./entries/377/name | string | sprstruc |
| ./entries/377/start | integer | 305048 |
| ./entries/377/end | integer | 305065 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.50 |
| ./entries/377/method | string | exact |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/base_start | integer | 251716 |
| ./entries/377/base_end | integer | 251733 |
| ./entries/377/base_insns | integer | 8 |
| ./entries/377/target_insns | integer | 8 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string |  |
| ./entries/377/origin_version | string | 2.50 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/377/quality_class | string | exact |
| ./entries/378 | object | 18 |
| ./entries/378/name | string | fixtof |
| ./entries/378/start | integer | 305148 |
| ./entries/378/end | integer | 305181 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.50 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 251816 |
| ./entries/378/base_end | integer | 251849 |
| ./entries/378/base_insns | integer | 14 |
| ./entries/378/target_insns | integer | 14 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.50 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/378/quality_class | string | exact |
| ./entries/379 | object | 18 |
| ./entries/379/name | string | wputblock_body_3da94 |
| ./entries/379/start | integer | 305700 |
| ./entries/379/end | integer | 305789 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.50 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 252564 |
| ./entries/379/base_end | integer | 252653 |
| ./entries/379/base_insns | integer | 42 |
| ./entries/379/target_insns | integer | 42 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.50 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/379/quality_class | string | exact |
| ./entries/380 | object | 18 |
| ./entries/380/name | string | RawClearScreen_body_3de24 |
| ./entries/380/start | integer | 306300 |
| ./entries/380/end | integer | 306335 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.50 |
| ./entries/380/method | string | exact |
| ./entries/380/quality | integer | 1 |
| ./entries/380/exact | boolean | true |
| ./entries/380/base_start | integer | 253476 |
| ./entries/380/base_end | integer | 253511 |
| ./entries/380/base_insns | integer | 19 |
| ./entries/380/target_insns | integer | 19 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string |  |
| ./entries/380/origin_version | string | 2.50 |
| ./entries/380/match | string | exact |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/380/quality_class | string | exact |
| ./entries/381 | object | 18 |
| ./entries/381/name | string | bmp_read_line |
| ./entries/381/start | integer | 306352 |
| ./entries/381/end | integer | 306390 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.50 |
| ./entries/381/method | string | exact-monotonic |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 253528 |
| ./entries/381/base_end | integer | 253566 |
| ./entries/381/base_insns | integer | 20 |
| ./entries/381/target_insns | integer | 20 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string | unique inside neighbour bounds |
| ./entries/381/origin_version | string | 2.50 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/381/quality_class | string | exact |
| ./entries/382 | object | 18 |
| ./entries/382/name | string | bmp_write_line |
| ./entries/382/start | integer | 306392 |
| ./entries/382/end | integer | 306430 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.50 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 253568 |
| ./entries/382/base_end | integer | 253606 |
| ./entries/382/base_insns | integer | 20 |
| ./entries/382/target_insns | integer | 20 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.50 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/382/quality_class | string | exact |
| ./entries/383 | object | 18 |
| ./entries/383/name | string | __my_wbutt |
| ./entries/383/start | integer | 306960 |
| ./entries/383/end | integer | 307056 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.50 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 256528 |
| ./entries/383/base_end | integer | 256624 |
| ./entries/383/base_insns | integer | 38 |
| ./entries/383/target_insns | integer | 38 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.50 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/383/quality_class | string | exact |
| ./entries/384 | object | 18 |
| ./entries/384/name | string | multiply_up |
| ./entries/384/start | integer | 307120 |
| ./entries/384/end | integer | 307191 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.50 |
| ./entries/384/method | string | fuzzy |
| ./entries/384/quality | number | 0.9167 |
| ./entries/384/exact | boolean | false |
| ./entries/384/base_start | integer | 256688 |
| ./entries/384/base_end | integer | 256760 |
| ./entries/384/base_insns | integer | 24 |
| ./entries/384/target_insns | integer | 24 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string | best similarity over ret-bounded windows at function starts (margin 0.8333) |
| ./entries/384/origin_version | string | 2.50 |
| ./entries/384/match | string | fuzzy |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/384/quality_class | string | fuzzy |
| ./entries/385 | object | 18 |
| ./entries/385/name | string | CSCIEraseWindow |
| ./entries/385/start | integer | 307720 |
| ./entries/385/end | integer | 307898 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.50 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 257140 |
| ./entries/385/base_end | integer | 257318 |
| ./entries/385/base_insns | integer | 58 |
| ./entries/385/target_insns | integer | 58 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.50 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/385/quality_class | string | exact |
| ./entries/386 | object | 18 |
| ./entries/386/name | string | checkcontrols |
| ./entries/386/start | integer | 307900 |
| ./entries/386/end | integer | 308095 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.50 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 257320 |
| ./entries/386/base_end | integer | 257515 |
| ./entries/386/base_insns | integer | 63 |
| ./entries/386/target_insns | integer | 63 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.50 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/386/quality_class | string | exact |
| ./entries/387 | object | 18 |
| ./entries/387/name | string | finddefaultcontrol |
| ./entries/387/start | integer | 308096 |
| ./entries/387/end | integer | 308241 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.50 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 257516 |
| ./entries/387/base_end | integer | 257661 |
| ./entries/387/base_insns | integer | 47 |
| ./entries/387/target_insns | integer | 47 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.50 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/387/quality_class | string | exact |
| ./entries/388 | object | 18 |
| ./entries/388/name | string | CSCIWaitMessage |
| ./entries/388/start | integer | 308244 |
| ./entries/388/end | integer | 308955 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.50 |
| ./entries/388/method | string | fuzzy |
| ./entries/388/quality | number | 0.9537 |
| ./entries/388/exact | boolean | false |
| ./entries/388/base_start | integer | 257664 |
| ./entries/388/base_end | integer | 258339 |
| ./entries/388/base_insns | integer | 211 |
| ./entries/388/target_insns | integer | 221 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string | best similarity over ret-bounded windows at function starts (margin 0.8447) |
| ./entries/388/origin_version | string | 2.50 |
| ./entries/388/match | string | fuzzy |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/388/quality_class | string | fuzzy |
| ./entries/389 | object | 18 |
| ./entries/389/name | string | CSCIDeleteControl |
| ./entries/389/start | integer | 309892 |
| ./entries/389/end | integer | 309949 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.50 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 259276 |
| ./entries/389/base_end | integer | 259333 |
| ./entries/389/base_insns | integer | 17 |
| ./entries/389/target_insns | integer | 17 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.50 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/389/quality_class | string | exact |
| ./entries/390 | object | 18 |
| ./entries/390/name | string | CSCISendControlMessage |
| ./entries/390/start | integer | 309952 |
| ./entries/390/end | integer | 310075 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.50 |
| ./entries/390/method | string | exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 259336 |
| ./entries/390/base_end | integer | 259459 |
| ./entries/390/base_insns | integer | 47 |
| ./entries/390/target_insns | integer | 47 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string |  |
| ./entries/390/origin_version | string | 2.50 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/390/quality_class | string | exact |
| ./entries/391 | object | 18 |
| ./entries/391/name | string | loadgamedialog |
| ./entries/391/start | integer | 311044 |
| ./entries/391/end | integer | 311656 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.50 |
| ./entries/391/method | string | exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 260416 |
| ./entries/391/base_end | integer | 261028 |
| ./entries/391/base_insns | integer | 203 |
| ./entries/391/target_insns | integer | 203 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string |  |
| ./entries/391/origin_version | string | 2.50 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/391/quality_class | string | exact |
| ./entries/392 | object | 18 |
| ./entries/392/name | string | InputBox_body |
| ./entries/392/start | integer | 311660 |
| ./entries/392/end | integer | 311943 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.50 |
| ./entries/392/method | string | fuzzy |
| ./entries/392/quality | number | 0.9665 |
| ./entries/392/exact | boolean | false |
| ./entries/392/base_start | integer | 261032 |
| ./entries/392/base_end | integer | 261315 |
| ./entries/392/base_insns | integer | 101 |
| ./entries/392/target_insns | integer | 108 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/392/origin_version | string | 2.50 |
| ./entries/392/match | string | fuzzy |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/392/quality_class | string | fuzzy |
| ./entries/393 | object | 18 |
| ./entries/393/name | string | savegamedialog |
| ./entries/393/start | integer | 312044 |
| ./entries/393/end | integer | 313883 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.50 |
| ./entries/393/method | string | exact |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 261416 |
| ./entries/393/base_end | integer | 263255 |
| ./entries/393/base_insns | integer | 545 |
| ./entries/393/target_insns | integer | 545 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string |  |
| ./entries/393/origin_version | string | 2.50 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/393/quality_class | string | exact |
| ./entries/394 | object | 18 |
| ./entries/394/name | string | myscimessagebox |
| ./entries/394/start | integer | 313884 |
| ./entries/394/end | integer | 314161 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.50 |
| ./entries/394/method | string | exact |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 263256 |
| ./entries/394/base_end | integer | 263533 |
| ./entries/394/base_insns | integer | 93 |
| ./entries/394/target_insns | integer | 93 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string |  |
| ./entries/394/origin_version | string | 2.50 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/394/quality_class | string | exact |
| ./entries/395 | object | 18 |
| ./entries/395/name | string | quitdialog |
| ./entries/395/start | integer | 314164 |
| ./entries/395/end | integer | 314265 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.50 |
| ./entries/395/method | string | exact |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 263536 |
| ./entries/395/base_end | integer | 263637 |
| ./entries/395/base_insns | integer | 37 |
| ./entries/395/target_insns | integer | 37 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string |  |
| ./entries/395/origin_version | string | 2.50 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/395/quality_class | string | exact |
| ./entries/396 | object | 18 |
| ./entries/396/name | string | MyTextBox |
| ./entries/396/start | integer | 314268 |
| ./entries/396/end | integer | 314383 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.50 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 263640 |
| ./entries/396/base_end | integer | 263755 |
| ./entries/396/base_insns | integer | 44 |
| ./entries/396/target_insns | integer | 44 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.50 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/396/quality_class | string | exact |
| ./entries/397 | object | 18 |
| ./entries/397/name | string | MyLabel |
| ./entries/397/start | integer | 314384 |
| ./entries/397/end | integer | 314479 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.50 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 263756 |
| ./entries/397/base_end | integer | 263851 |
| ./entries/397/base_insns | integer | 37 |
| ./entries/397/target_insns | integer | 37 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.50 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/397/quality_class | string | exact |
| ./entries/398 | object | 18 |
| ./entries/398/name | string | MyListBox |
| ./entries/398/start | integer | 314480 |
| ./entries/398/end | integer | 314643 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.50 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 263852 |
| ./entries/398/base_end | integer | 264015 |
| ./entries/398/base_insns | integer | 56 |
| ./entries/398/target_insns | integer | 56 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.50 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/398/quality_class | string | exact |
| ./entries/399 | object | 18 |
| ./entries/399/name | string | PushButton |
| ./entries/399/start | integer | 314644 |
| ./entries/399/end | integer | 314747 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.50 |
| ./entries/399/method | string | exact |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 264016 |
| ./entries/399/base_end | integer | 264119 |
| ./entries/399/base_insns | integer | 39 |
| ./entries/399/target_insns | integer | 39 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string |  |
| ./entries/399/origin_version | string | 2.50 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/399/quality_class | string | exact |
| ./entries/400 | object | 18 |
| ./entries/400/name | string | drawifneeded |
| ./entries/400/start | integer | 314748 |
| ./entries/400/end | integer | 314810 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.50 |
| ./entries/400/method | string | exact |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 264120 |
| ./entries/400/base_end | integer | 264182 |
| ./entries/400/base_insns | integer | 28 |
| ./entries/400/target_insns | integer | 28 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string |  |
| ./entries/400/origin_version | string | 2.50 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/400/quality_class | string | exact |
| ./entries/401 | object | 18 |
| ./entries/401/name | string | mouseisinarea |
| ./entries/401/start | integer | 314812 |
| ./entries/401/end | integer | 314928 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.50 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 264184 |
| ./entries/401/base_end | integer | 264300 |
| ./entries/401/base_insns | integer | 42 |
| ./entries/401/target_insns | integer | 42 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.50 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/401/quality_class | string | exact |
| ./entries/402 | object | 18 |
| ./entries/402/name | string | NewControl |
| ./entries/402/start | integer | 314932 |
| ./entries/402/end | integer | 314961 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.50 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 264304 |
| ./entries/402/base_end | integer | 264333 |
| ./entries/402/base_insns | integer | 11 |
| ./entries/402/target_insns | integer | 11 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.50 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/402/quality_class | string | exact |
| ./entries/403 | object | 18 |
| ./entries/403/name | string | rectfill |
| ./entries/403/start | integer | 314964 |
| ./entries/403/end | integer | 315021 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.50 |
| ./entries/403/method | string | exact-monotonic |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 264336 |
| ./entries/403/base_end | integer | 264393 |
| ./entries/403/base_insns | integer | 28 |
| ./entries/403/target_insns | integer | 28 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string | unique inside neighbour bounds |
| ./entries/403/origin_version | string | 2.50 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/403/quality_class | string | exact |
| ./entries/404 | object | 18 |
| ./entries/404/name | string | pressedon |
| ./entries/404/start | integer | 315504 |
| ./entries/404/end | integer | 315517 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.50 |
| ./entries/404/method | string | exact-monotonic |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 264876 |
| ./entries/404/base_end | integer | 264889 |
| ./entries/404/base_insns | integer | 8 |
| ./entries/404/target_insns | integer | 8 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string | unique inside neighbour bounds |
| ./entries/404/origin_version | string | 2.50 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/404/quality_class | string | exact |
| ./entries/405 | object | 18 |
| ./entries/405/name | string | processmessage |
| ./entries/405/start | integer | 315816 |
| ./entries/405/end | integer | 315846 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.50 |
| ./entries/405/method | string | exact-monotonic |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 265188 |
| ./entries/405/base_end | integer | 265218 |
| ./entries/405/base_insns | integer | 15 |
| ./entries/405/target_insns | integer | 15 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string | unique inside neighbour bounds |
| ./entries/405/origin_version | string | 2.50 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/405/quality_class | string | exact |
| ./entries/406 | object | 18 |
| ./entries/406/name | string | draw |
| ./entries/406/start | integer | 315864 |
| ./entries/406/end | integer | 316179 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.50 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 265236 |
| ./entries/406/base_end | integer | 265551 |
| ./entries/406/base_insns | integer | 114 |
| ./entries/406/target_insns | integer | 114 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.50 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/406/quality_class | string | exact |
| ./entries/407 | object | 18 |
| ./entries/407/name | string | processmessage |
| ./entries/407/start | integer | 316248 |
| ./entries/407/end | integer | 316843 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.50 |
| ./entries/407/method | string | exact |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 265620 |
| ./entries/407/base_end | integer | 266215 |
| ./entries/407/base_insns | integer | 199 |
| ./entries/407/target_insns | integer | 199 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string |  |
| ./entries/407/origin_version | string | 2.50 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/407/quality_class | string | exact |
| ./entries/408 | object | 18 |
| ./entries/408/name | string | additem |
| ./entries/408/start | integer | 316844 |
| ./entries/408/end | integer | 316954 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.50 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 266216 |
| ./entries/408/base_end | integer | 266326 |
| ./entries/408/base_insns | integer | 39 |
| ./entries/408/target_insns | integer | 39 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.50 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/408/quality_class | string | exact |
| ./entries/409 | object | 18 |
| ./entries/409/name | string | clearlist |
| ./entries/409/start | integer | 318136 |
| ./entries/409/end | integer | 318207 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.50 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 267508 |
| ./entries/409/base_end | integer | 267579 |
| ./entries/409/base_insns | integer | 25 |
| ./entries/409/target_insns | integer | 25 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.50 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/409/quality_class | string | exact |
| ./entries/410 | object | 18 |
| ./entries/410/name | string | drawandmouse |
| ./entries/410/start | integer | 319080 |
| ./entries/410/end | integer | 319137 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.50 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 268412 |
| ./entries/410/base_end | integer | 268469 |
| ./entries/410/base_insns | integer | 26 |
| ./entries/410/target_insns | integer | 26 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.50 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/410/quality_class | string | exact |
| ./entries/411 | object | 18 |
| ./entries/411/name | string | line |
| ./entries/411/start | integer | 319196 |
| ./entries/411/end | integer | 319253 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.50 |
| ./entries/411/method | string | exact-monotonic |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 268528 |
| ./entries/411/base_end | integer | 268585 |
| ./entries/411/base_insns | integer | 28 |
| ./entries/411/target_insns | integer | 28 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string | unique inside neighbour bounds |
| ./entries/411/origin_version | string | 2.50 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/411/quality_class | string | exact |
| ./entries/412 | object | 18 |
| ./entries/412/name | string | draw_box |
| ./entries/412/start | integer | 327820 |
| ./entries/412/end | integer | 328553 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.50 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 270716 |
| ./entries/412/base_end | integer | 271449 |
| ./entries/412/base_insns | integer | 211 |
| ./entries/412/target_insns | integer | 211 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.50 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/412/quality_class | string | exact |
| ./entries/413 | object | 18 |
| ./entries/413/name | string | restore_backup_line |
| ./entries/413/start | integer | 328556 |
| ./entries/413/end | integer | 328729 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.50 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 271452 |
| ./entries/413/base_end | integer | 271625 |
| ./entries/413/base_insns | integer | 52 |
| ./entries/413/target_insns | integer | 52 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.50 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/413/quality_class | string | exact |
| ./entries/414 | object | 18 |
| ./entries/414/name | string | set_text_color |
| ./entries/414/start | integer | 328732 |
| ./entries/414/end | integer | 328776 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.50 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 271628 |
| ./entries/414/base_end | integer | 271672 |
| ./entries/414/base_insns | integer | 16 |
| ./entries/414/target_insns | integer | 16 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.50 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/414/quality_class | string | exact |
| ./entries/415 | object | 18 |
| ./entries/415/name | string | draw_text_centre |
| ./entries/415/start | integer | 328780 |
| ./entries/415/end | integer | 328836 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.50 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 271676 |
| ./entries/415/base_end | integer | 271732 |
| ./entries/415/base_insns | integer | 23 |
| ./entries/415/target_insns | integer | 23 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.50 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/415/quality_class | string | exact |
| ./entries/416 | object | 18 |
| ./entries/416/name | string | cgetch |
| ./entries/416/start | integer | 328840 |
| ./entries/416/end | integer | 328889 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.50 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 271736 |
| ./entries/416/base_end | integer | 271785 |
| ./entries/416/base_insns | integer | 18 |
| ./entries/416/target_insns | integer | 18 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.50 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/416/quality_class | string | exact |
| ./entries/417 | object | 18 |
| ./entries/417/name | string | domessagebox |
| ./entries/417/start | integer | 330572 |
| ./entries/417/end | integer | 330802 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.50 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 273468 |
| ./entries/417/base_end | integer | 273698 |
| ./entries/417/base_insns | integer | 80 |
| ./entries/417/target_insns | integer | 80 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.50 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/417/quality_class | string | exact |
| ./entries/418 | object | 18 |
| ./entries/418/name | string | cd_installed |
| ./entries/418/start | integer | 333632 |
| ./entries/418/end | integer | 333713 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.50 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 276528 |
| ./entries/418/base_end | integer | 276609 |
| ./entries/418/base_insns | integer | 24 |
| ./entries/418/target_insns | integer | 24 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.50 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/418/quality_class | string | exact |
| ./entries/419 | object | 18 |
| ./entries/419/name | string | cd_getversion |
| ./entries/419/start | integer | 333716 |
| ./entries/419/end | integer | 333785 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.50 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 276612 |
| ./entries/419/base_end | integer | 276681 |
| ./entries/419/base_insns | integer | 19 |
| ./entries/419/target_insns | integer | 19 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.50 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/419/quality_class | string | exact |
| ./entries/420 | object | 18 |
| ./entries/420/name | string | cd_getdriveletters |
| ./entries/420/start | integer | 333788 |
| ./entries/420/end | integer | 333881 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.50 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 276684 |
| ./entries/420/base_end | integer | 276777 |
| ./entries/420/base_insns | integer | 28 |
| ./entries/420/target_insns | integer | 28 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.50 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/420/quality_class | string | exact |
| ./entries/421 | object | 18 |
| ./entries/421/name | string | cd_sendrequest |
| ./entries/421/start | integer | 333884 |
| ./entries/421/end | integer | 334018 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.50 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 276780 |
| ./entries/421/base_end | integer | 276914 |
| ./entries/421/base_insns | integer | 40 |
| ./entries/421/target_insns | integer | 40 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.50 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/421/quality_class | string | exact |
| ./entries/422 | object | 18 |
| ./entries/422/name | string | cd_ioctl |
| ./entries/422/start | integer | 334020 |
| ./entries/422/end | integer | 334169 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.50 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 276916 |
| ./entries/422/base_end | integer | 277065 |
| ./entries/422/base_insns | integer | 44 |
| ./entries/422/target_insns | integer | 44 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.50 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/422/quality_class | string | exact |
| ./entries/423 | object | 18 |
| ./entries/423/name | string | cd_ioctloutput |
| ./entries/423/start | integer | 334172 |
| ./entries/423/end | integer | 334194 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.50 |
| ./entries/423/method | string | exact |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 277068 |
| ./entries/423/base_end | integer | 277090 |
| ./entries/423/base_insns | integer | 11 |
| ./entries/423/target_insns | integer | 11 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string |  |
| ./entries/423/origin_version | string | 2.50 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/423/quality_class | string | exact |
| ./entries/424 | object | 18 |
| ./entries/424/name | string | cd_ioctlinput |
| ./entries/424/start | integer | 334196 |
| ./entries/424/end | integer | 334218 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.50 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 277092 |
| ./entries/424/base_end | integer | 277114 |
| ./entries/424/base_insns | integer | 11 |
| ./entries/424/target_insns | integer | 11 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.50 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/424/quality_class | string | exact |
| ./entries/425 | object | 18 |
| ./entries/425/name | string | cd_driverinit |
| ./entries/425/start | integer | 334220 |
| ./entries/425/end | integer | 334248 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.50 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 277116 |
| ./entries/425/base_end | integer | 277144 |
| ./entries/425/base_insns | integer | 10 |
| ./entries/425/target_insns | integer | 10 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.50 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/425/quality_class | string | exact |
| ./entries/426 | object | 18 |
| ./entries/426/name | string | cd_driverclose |
| ./entries/426/start | integer | 334252 |
| ./entries/426/end | integer | 334280 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.50 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 277148 |
| ./entries/426/base_end | integer | 277176 |
| ./entries/426/base_insns | integer | 10 |
| ./entries/426/target_insns | integer | 10 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.50 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/426/quality_class | string | exact |
| ./entries/427 | object | 18 |
| ./entries/427/name | string | cd_getstatus |
| ./entries/427/start | integer | 334284 |
| ./entries/427/end | integer | 334348 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.50 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 277180 |
| ./entries/427/base_end | integer | 277244 |
| ./entries/427/base_insns | integer | 27 |
| ./entries/427/target_insns | integer | 27 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.50 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/427/quality_class | string | exact |
| ./entries/428 | object | 18 |
| ./entries/428/name | string | cd_stopmusic |
| ./entries/428/start | integer | 334352 |
| ./entries/428/end | integer | 334380 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.50 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 277248 |
| ./entries/428/base_end | integer | 277276 |
| ./entries/428/base_insns | integer | 10 |
| ./entries/428/target_insns | integer | 10 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.50 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/428/quality_class | string | exact |
| ./entries/429 | object | 18 |
| ./entries/429/name | string | cd_resumemusic |
| ./entries/429/start | integer | 334384 |
| ./entries/429/end | integer | 334412 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.50 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 277280 |
| ./entries/429/base_end | integer | 277308 |
| ./entries/429/base_insns | integer | 10 |
| ./entries/429/target_insns | integer | 10 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.50 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/429/quality_class | string | exact |
| ./entries/430 | object | 18 |
| ./entries/430/name | string | cd_eject |
| ./entries/430/start | integer | 334416 |
| ./entries/430/end | integer | 334454 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.50 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 277312 |
| ./entries/430/base_end | integer | 277350 |
| ./entries/430/base_insns | integer | 14 |
| ./entries/430/target_insns | integer | 14 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.50 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/430/quality_class | string | exact |
| ./entries/431 | object | 18 |
| ./entries/431/name | string | cd_uneject |
| ./entries/431/start | integer | 334456 |
| ./entries/431/end | integer | 334501 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.50 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 277352 |
| ./entries/431/base_end | integer | 277397 |
| ./entries/431/base_insns | integer | 15 |
| ./entries/431/target_insns | integer | 15 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.50 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/431/quality_class | string | exact |
| ./entries/432 | object | 18 |
| ./entries/432/name | string | cd_getlastsector |
| ./entries/432/start | integer | 334504 |
| ./entries/432/end | integer | 334569 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.50 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 277400 |
| ./entries/432/base_end | integer | 277465 |
| ./entries/432/base_insns | integer | 22 |
| ./entries/432/target_insns | integer | 22 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.50 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/432/quality_class | string | exact |
| ./entries/433 | object | 18 |
| ./entries/433/name | string | cd_getlasttrack |
| ./entries/433/start | integer | 334572 |
| ./entries/433/end | integer | 334601 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.50 |
| ./entries/433/method | string | exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 277468 |
| ./entries/433/base_end | integer | 277497 |
| ./entries/433/base_insns | integer | 12 |
| ./entries/433/target_insns | integer | 12 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string |  |
| ./entries/433/origin_version | string | 2.50 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/433/quality_class | string | exact |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | cd_gettrackaddr |
| ./entries/434/start | integer | 334604 |
| ./entries/434/end | integer | 334677 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.50 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 277500 |
| ./entries/434/base_end | integer | 277573 |
| ./entries/434/base_insns | integer | 24 |
| ./entries/434/target_insns | integer | 24 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.50 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/434/quality_class | string | exact |
| ./entries/435 | object | 18 |
| ./entries/435/name | string | cd_isplayingaudio |
| ./entries/435/start | integer | 334680 |
| ./entries/435/end | integer | 334721 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.50 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 277576 |
| ./entries/435/base_end | integer | 277617 |
| ./entries/435/base_insns | integer | 16 |
| ./entries/435/target_insns | integer | 16 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.50 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/435/quality_class | string | exact |
| ./entries/436 | object | 18 |
| ./entries/436/name | string | cd_playtrack |
| ./entries/436/start | integer | 334724 |
| ./entries/436/end | integer | 334845 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.50 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 277620 |
| ./entries/436/base_end | integer | 277741 |
| ./entries/436/base_insns | integer | 38 |
| ./entries/436/target_insns | integer | 38 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.50 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/436/quality_class | string | exact |
| ./entries/437 | object | 18 |
| ./entries/437/name | string | CD_IOCTL |
| ./entries/437/start | integer | 334880 |
| ./entries/437/end | integer | 334913 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.50 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 277776 |
| ./entries/437/base_end | integer | 277809 |
| ./entries/437/base_insns | integer | 12 |
| ./entries/437/target_insns | integer | 12 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.50 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/437/quality_class | string | exact |
| ./entries/438 | object | 18 |
| ./entries/438/name | string | CD_DEVINFO |
| ./entries/438/start | integer | 334916 |
| ./entries/438/end | integer | 334937 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.50 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 277812 |
| ./entries/438/base_end | integer | 277833 |
| ./entries/438/base_insns | integer | 10 |
| ./entries/438/target_insns | integer | 10 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.50 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/438/quality_class | string | exact |
| ./entries/439 | object | 18 |
| ./entries/439/name | string | insert |
| ./entries/439/start | integer | 373664 |
| ./entries/439/end | integer | 374388 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.50 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 315888 |
| ./entries/439/base_end | integer | 316612 |
| ./entries/439/base_insns | integer | 198 |
| ./entries/439/target_insns | integer | 198 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.50 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/439/quality_class | string | exact |
| ./entries/440 | object | 18 |
| ./entries/440/name | string | _delete |
| ./entries/440/start | integer | 374392 |
| ./entries/440/end | integer | 375215 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.50 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 316616 |
| ./entries/440/base_end | integer | 317439 |
| ./entries/440/base_insns | integer | 205 |
| ./entries/440/target_insns | integer | 205 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.50 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/440/quality_class | string | exact |
| ./entries/441 | object | 18 |
| ./entries/441/name | string | myputc |
| ./entries/441/start | integer | 375980 |
| ./entries/441/end | integer | 376069 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.50 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 318196 |
| ./entries/441/base_end | integer | 318285 |
| ./entries/441/base_insns | integer | 27 |
| ./entries/441/target_insns | integer | 27 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.50 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/441/quality_class | string | exact |
| ./entries/442 | object | 18 |
| ./entries/442/name | string | lzwexpand_to_mem_body |
| ./entries/442/start | integer | 376176 |
| ./entries/442/end | integer | 376575 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.50 |
| ./entries/442/method | string | fuzzy |
| ./entries/442/quality | number | 0.9084 |
| ./entries/442/exact | boolean | false |
| ./entries/442/base_start | integer | 318308 |
| ./entries/442/base_end | integer | 318710 |
| ./entries/442/base_insns | integer | 131 |
| ./entries/442/target_insns | integer | 131 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/442/origin_version | string | 2.50 |
| ./entries/442/match | string | fuzzy |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/442/quality_class | string | fuzzy |
| ./entries/443 | object | 18 |
| ./entries/443/name | string | lzwexpand_to_mem |
| ./entries/443/start | integer | 376656 |
| ./entries/443/end | integer | 376725 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.50 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 318712 |
| ./entries/443/base_end | integer | 318781 |
| ./entries/443/base_insns | integer | 23 |
| ./entries/443/target_insns | integer | 23 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.50 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/443/quality_class | string | exact |
| ./entries/444 | object | 18 |
| ./entries/444/name | string | intr |
| ./entries/444/start | integer | 376736 |
| ./entries/444/end | integer | 376872 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.50 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 318784 |
| ./entries/444/base_end | integer | 318920 |
| ./entries/444/base_insns | integer | 34 |
| ./entries/444/target_insns | integer | 34 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.50 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/444/quality_class | string | exact |
| ./entries/445 | object | 18 |
| ./entries/445/name | string | mgetgraphpos |
| ./entries/445/start | integer | 376912 |
| ./entries/445/end | integer | 377499 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.50 |
| ./entries/445/method | string | fuzzy |
| ./entries/445/quality | number | 0.9839 |
| ./entries/445/exact | boolean | false |
| ./entries/445/base_start | integer | 318960 |
| ./entries/445/base_end | integer | 319531 |
| ./entries/445/base_insns | integer | 154 |
| ./entries/445/target_insns | integer | 157 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/445/origin_version | string | 2.50 |
| ./entries/445/match | string | fuzzy |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/445/quality_class | string | fuzzy |
| ./entries/446 | object | 18 |
| ./entries/446/name | string | domouse |
| ./entries/446/start | integer | 377540 |
| ./entries/446/end | integer | 378232 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.50 |
| ./entries/446/method | string | exact |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | boolean | true |
| ./entries/446/base_start | integer | 319572 |
| ./entries/446/base_end | integer | 320264 |
| ./entries/446/base_insns | integer | 199 |
| ./entries/446/target_insns | integer | 199 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string |  |
| ./entries/446/origin_version | string | 2.50 |
| ./entries/446/match | string | exact |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/446/quality_class | string | exact |
| ./entries/447 | object | 18 |
| ./entries/447/name | string | ismouseinbox |
| ./entries/447/start | integer | 378236 |
| ./entries/447/end | integer | 378325 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.50 |
| ./entries/447/method | string | exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 320268 |
| ./entries/447/base_end | integer | 320357 |
| ./entries/447/base_insns | integer | 32 |
| ./entries/447/target_insns | integer | 32 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string |  |
| ./entries/447/origin_version | string | 2.50 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/447/quality_class | string | exact |
| ./entries/448 | object | 18 |
| ./entries/448/name | string | mfreemem |
| ./entries/448/start | integer | 378328 |
| ./entries/448/end | integer | 378417 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.50 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 320360 |
| ./entries/448/base_end | integer | 320449 |
| ./entries/448/base_insns | integer | 28 |
| ./entries/448/target_insns | integer | 28 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.50 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/448/quality_class | string | exact |
| ./entries/449 | object | 18 |
| ./entries/449/name | string | mgetbutton |
| ./entries/449/start | integer | 378584 |
| ./entries/449/end | integer | 378777 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.50 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 320616 |
| ./entries/449/base_end | integer | 320809 |
| ./entries/449/base_insns | integer | 40 |
| ./entries/449/target_insns | integer | 40 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.50 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/449/quality_class | string | exact |
| ./entries/450 | object | 18 |
| ./entries/450/name | string | mbutrelease |
| ./entries/450/start | integer | 378780 |
| ./entries/450/end | integer | 378869 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.50 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 320812 |
| ./entries/450/base_end | integer | 320901 |
| ./entries/450/base_insns | integer | 20 |
| ./entries/450/target_insns | integer | 20 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.50 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/450/quality_class | string | exact |
| ./entries/451 | object | 18 |
| ./entries/451/name | string | misbuttondown |
| ./entries/451/start | integer | 378872 |
| ./entries/451/end | integer | 378953 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.50 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 320904 |
| ./entries/451/base_end | integer | 320985 |
| ./entries/451/base_insns | integer | 25 |
| ./entries/451/target_insns | integer | 25 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.50 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/451/quality_class | string | exact |
| ./entries/452 | object | 18 |
| ./entries/452/name | string | mgetbuttonmask |
| ./entries/452/start | integer | 378956 |
| ./entries/452/end | integer | 378997 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.50 |
| ./entries/452/method | string | exact |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 320988 |
| ./entries/452/base_end | integer | 321029 |
| ./entries/452/base_insns | integer | 13 |
| ./entries/452/target_insns | integer | 13 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string |  |
| ./entries/452/origin_version | string | 2.50 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/452/quality_class | string | exact |
| ./entries/453 | object | 18 |
| ./entries/453/name | string | mconfine |
| ./entries/453/start | integer | 379000 |
| ./entries/453/end | integer | 379124 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.50 |
| ./entries/453/method | string | exact |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | boolean | true |
| ./entries/453/base_start | integer | 321032 |
| ./entries/453/base_end | integer | 321156 |
| ./entries/453/base_insns | integer | 30 |
| ./entries/453/target_insns | integer | 30 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string |  |
| ./entries/453/origin_version | string | 2.50 |
| ./entries/453/match | string | exact |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/453/quality_class | string | exact |
| ./entries/454 | object | 18 |
| ./entries/454/name | string | mgraphconfine |
| ./entries/454/start | integer | 379128 |
| ./entries/454/end | integer | 379234 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.50 |
| ./entries/454/method | string | exact |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 321160 |
| ./entries/454/base_end | integer | 321266 |
| ./entries/454/base_insns | integer | 26 |
| ./entries/454/target_insns | integer | 26 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string |  |
| ./entries/454/origin_version | string | 2.50 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/454/quality_class | string | exact |
| ./entries/455 | object | 18 |
| ./entries/455/name | string | mgetpos |
| ./entries/455/start | integer | 379236 |
| ./entries/455/end | integer | 379314 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.50 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 321268 |
| ./entries/455/base_end | integer | 321346 |
| ./entries/455/base_insns | integer | 21 |
| ./entries/455/target_insns | integer | 21 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.50 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/455/quality_class | string | exact |
| ./entries/456 | object | 18 |
| ./entries/456/name | string | msetpos |
| ./entries/456/start | integer | 379316 |
| ./entries/456/end | integer | 379380 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.50 |
| ./entries/456/method | string | exact |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | boolean | true |
| ./entries/456/base_start | integer | 321348 |
| ./entries/456/base_end | integer | 321412 |
| ./entries/456/base_insns | integer | 17 |
| ./entries/456/target_insns | integer | 17 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string |  |
| ./entries/456/origin_version | string | 2.50 |
| ./entries/456/match | string | exact |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/456/quality_class | string | exact |
| ./entries/457 | object | 18 |
| ./entries/457/name | string | msetgraphpos |
| ./entries/457/start | integer | 379384 |
| ./entries/457/end | integer | 379832 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.50 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 321416 |
| ./entries/457/base_end | integer | 321864 |
| ./entries/457/base_insns | integer | 122 |
| ./entries/457/target_insns | integer | 122 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.50 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/457/quality_class | string | exact |
| ./entries/458 | object | 18 |
| ./entries/458/name | string | mchangestyle |
| ./entries/458/start | integer | 379836 |
| ./entries/458/end | integer | 379891 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.50 |
| ./entries/458/method | string | exact |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | boolean | true |
| ./entries/458/base_start | integer | 321868 |
| ./entries/458/base_end | integer | 321923 |
| ./entries/458/base_insns | integer | 14 |
| ./entries/458/target_insns | integer | 14 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string |  |
| ./entries/458/origin_version | string | 2.50 |
| ./entries/458/match | string | exact |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/458/quality_class | string | exact |
| ./entries/459 | object | 18 |
| ./entries/459/name | string | mshow |
| ./entries/459/start | integer | 379892 |
| ./entries/459/end | integer | 379920 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.50 |
| ./entries/459/method | string | exact |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | boolean | true |
| ./entries/459/base_start | integer | 321924 |
| ./entries/459/base_end | integer | 321952 |
| ./entries/459/base_insns | integer | 9 |
| ./entries/459/target_insns | integer | 9 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string |  |
| ./entries/459/origin_version | string | 2.50 |
| ./entries/459/match | string | exact |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/459/quality_class | string | exact |
| ./entries/460 | object | 18 |
| ./entries/460/name | string | mhide |
| ./entries/460/start | integer | 379924 |
| ./entries/460/end | integer | 379952 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.50 |
| ./entries/460/method | string | exact |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | boolean | true |
| ./entries/460/base_start | integer | 321956 |
| ./entries/460/base_end | integer | 321984 |
| ./entries/460/base_insns | integer | 9 |
| ./entries/460/target_insns | integer | 9 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string |  |
| ./entries/460/origin_version | string | 2.50 |
| ./entries/460/match | string | exact |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/460/quality_class | string | exact |
| ./entries/461 | object | 18 |
| ./entries/461/name | string | msethotspot |
| ./entries/461/start | integer | 379956 |
| ./entries/461/end | integer | 379976 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.50 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 321988 |
| ./entries/461/base_end | integer | 322008 |
| ./entries/461/base_insns | integer | 8 |
| ./entries/461/target_insns | integer | 8 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.50 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/461/quality_class | string | exact |
| ./entries/462 | object | 18 |
| ./entries/462/name | string | minstalled |
| ./entries/462/start | integer | 379980 |
| ./entries/462/end | integer | 380037 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.50 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 322012 |
| ./entries/462/base_end | integer | 322069 |
| ./entries/462/base_insns | integer | 18 |
| ./entries/462/target_insns | integer | 18 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.50 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/462/quality_class | string | exact |
| ./entries/463 | object | 18 |
| ./entries/463/name | string | getpixel |
| ./entries/463/start | integer | 396876 |
| ./entries/463/end | integer | 396927 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.50 |
| ./entries/463/method | string | exact-monotonic |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 338640 |
| ./entries/463/base_end | integer | 338691 |
| ./entries/463/base_insns | integer | 27 |
| ./entries/463/target_insns | integer | 27 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string | unique inside neighbour bounds |
| ./entries/463/origin_version | string | 2.50 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/463/quality_class | string | exact |
| ./entries/464 | object | 18 |
| ./entries/464/name | string | fget_long |
| ./entries/464/start | integer | 397472 |
| ./entries/464/end | integer | 397509 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.50 |
| ./entries/464/method | string | exact-monotonic |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 339248 |
| ./entries/464/base_end | integer | 339285 |
| ./entries/464/base_insns | integer | 17 |
| ./entries/464/target_insns | integer | 17 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string | unique inside neighbour bounds |
| ./entries/464/origin_version | string | 2.50 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/464/quality_class | string | exact |
| ./entries/465 | object | 18 |
| ./entries/465/name | string | load_script_configuration |
| ./entries/465/start | integer | 397608 |
| ./entries/465/end | integer | 397721 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.50 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 339384 |
| ./entries/465/base_end | integer | 339497 |
| ./entries/465/base_insns | integer | 41 |
| ./entries/465/target_insns | integer | 41 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.50 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/465/quality_class | string | exact |
| ./entries/466 | object | 18 |
| ./entries/466/name | string | save_script_configuration |
| ./entries/466/start | integer | 397724 |
| ./entries/466/end | integer | 397741 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.50 |
| ./entries/466/method | string | exact-monotonic |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | boolean | true |
| ./entries/466/base_start | integer | 339500 |
| ./entries/466/base_end | integer | 339517 |
| ./entries/466/base_insns | integer | 7 |
| ./entries/466/target_insns | integer | 7 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string | unique inside neighbour bounds |
| ./entries/466/origin_version | string | 2.50 |
| ./entries/466/match | string | exact |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/466/quality_class | string | exact |
| ./entries/467 | object | 18 |
| ./entries/467/name | string | wfreesprites_body |
| ./entries/467/start | integer | 410092 |
| ./entries/467/end | integer | 410289 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.50 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 348908 |
| ./entries/467/base_end | integer | 349105 |
| ./entries/467/base_insns | integer | 76 |
| ./entries/467/target_insns | integer | 76 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.50 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/467/quality_class | string | exact |
| ./entries/468 | object | 18 |
| ./entries/468/name | string | wputblock_body_5df84 |
| ./entries/468/start | integer | 459684 |
| ./entries/468/end | integer | 460477 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.50 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 384900 |
| ./entries/468/base_end | integer | 385693 |
| ./entries/468/base_insns | integer | 279 |
| ./entries/468/target_insns | integer | 279 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.50 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/468/quality_class | string | exact |
| ./entries/469 | object | 18 |
| ./entries/469/name | string | UpdatePalette_body |
| ./entries/469/start | integer | 461772 |
| ./entries/469/end | integer | 462280 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.50 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 398396 |
| ./entries/469/base_end | integer | 398904 |
| ./entries/469/base_insns | integer | 157 |
| ./entries/469/target_insns | integer | 157 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.50 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/469/quality_class | string | exact |
| ./entries/470 | object | 18 |
| ./entries/470/name | string | my_fade_out_body_61b7c |
| ./entries/470/start | integer | 463628 |
| ./entries/470/end | integer | 463648 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.50 |
| ./entries/470/method | string | exact-order |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 400252 |
| ./entries/470/base_end | integer | 400272 |
| ./entries/470/base_insns | integer | 7 |
| ./entries/470/target_insns | integer | 7 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string | order-preserving within anchored interval |
| ./entries/470/origin_version | string | 2.50 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/470/quality_class | string | exact |
| ./entries/471 | object | 18 |
| ./entries/471/name | string | __my_wbutt_body_620b4 |
| ./entries/471/start | integer | 464964 |
| ./entries/471/end | integer | 465174 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.50 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 401588 |
| ./entries/471/base_end | integer | 401798 |
| ./entries/471/base_insns | integer | 95 |
| ./entries/471/target_insns | integer | 95 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.50 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/471/quality_class | string | exact |
| ./entries/472 | object | 18 |
| ./entries/472/name | string | set_game_speed_body |
| ./entries/472/start | integer | 497196 |
| ./entries/472/end | integer | 497218 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.50 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 443036 |
| ./entries/472/base_end | integer | 443058 |
| ./entries/472/base_insns | integer | 9 |
| ./entries/472/target_insns | integer | 9 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.50 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/472/quality_class | string | exact |
| ./entries/473 | object | 18 |
| ./entries/473/name | string | SaveScreenShot_body |
| ./entries/473/start | integer | 526064 |
| ./entries/473/end | integer | 526195 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.50 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 461312 |
| ./entries/473/base_end | integer | 461443 |
| ./entries/473/base_insns | integer | 54 |
| ./entries/473/target_insns | integer | 54 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.50 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/473/quality_class | string | exact |
| ./entries/474 | object | 18 |
| ./entries/474/name | string | SeekMIDIPosition_body |
| ./entries/474/start | integer | 543676 |
| ./entries/474/end | integer | 544547 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.50 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 477260 |
| ./entries/474/base_end | integer | 478131 |
| ./entries/474/base_insns | integer | 221 |
| ./entries/474/target_insns | integer | 221 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.50 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/474/quality_class | string | exact |
| ./entries/475 | object | 18 |
| ./entries/475/name | string | SeekMP3PosMillis_body_b4c8c |
| ./entries/475/start | integer | 798716 |
| ./entries/475/end | integer | 798812 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.50 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 740492 |
| ./entries/475/base_end | integer | 740588 |
| ./entries/475/base_insns | integer | 36 |
| ./entries/475/target_insns | integer | 36 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.50 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/475/quality_class | string | exact |
| ./entries/476 | object | 18 |
| ./entries/476/name | string | GetMP3PosMillis_body_b5020 |
| ./entries/476/start | integer | 799632 |
| ./entries/476/end | integer | 799736 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.50 |
| ./entries/476/method | string | exact-order |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 741408 |
| ./entries/476/base_end | integer | 741512 |
| ./entries/476/base_insns | integer | 31 |
| ./entries/476/target_insns | integer | 31 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string | order-preserving within anchored interval |
| ./entries/476/origin_version | string | 2.50 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/476/quality_class | string | exact |
| ./entries/477 | object | 18 |
| ./entries/477/name | string | SeekMODPattern_body_bd278 |
| ./entries/477/start | integer | 833000 |
| ./entries/477/end | integer | 833059 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.50 |
| ./entries/477/method | string | exact |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 774776 |
| ./entries/477/base_end | integer | 774835 |
| ./entries/477/base_insns | integer | 11 |
| ./entries/477/target_insns | integer | 11 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string |  |
| ./entries/477/origin_version | string | 2.50 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/477/quality_class | string | exact |
| ./entries/478 | object | 18 |
| ./entries/478/name | string | SeekMODPattern_body_bd330 |
| ./entries/478/start | integer | 833184 |
| ./entries/478/end | integer | 833189 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.50 |
| ./entries/478/method | string | exact-order |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 774960 |
| ./entries/478/base_end | integer | 774965 |
| ./entries/478/base_insns | integer | 2 |
| ./entries/478/target_insns | integer | 2 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string | order-preserving within anchored interval |
| ./entries/478/origin_version | string | 2.50 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/478/quality_class | string | exact |
| ./entries/479 | object | 18 |
| ./entries/479/name | string | SeekMP3PosMillis_body_108384 |
| ./entries/479/start | integer | 1159428 |
| ./entries/479/end | integer | 1159460 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.50 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 1082244 |
| ./entries/479/base_end | integer | 1082276 |
| ./entries/479/base_insns | integer | 10 |
| ./entries/479/target_insns | integer | 10 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.50 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/479/quality_class | string | exact |
| ./entries/480 | object | 18 |
| ./entries/480/name | string | GetMP3PosMillis_body_108548 |
| ./entries/480/start | integer | 1159880 |
| ./entries/480/end | integer | 1159940 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.50 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 1082696 |
| ./entries/480/base_end | integer | 1082756 |
| ./entries/480/base_insns | integer | 18 |
| ./entries/480/target_insns | integer | 18 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.50 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/480/quality_class | string | exact |
| ./entries/481 | object | 18 |
| ./entries/481/name | string | xfree |
| ./entries/481/start | integer | 1273344 |
| ./entries/481/end | integer | 1273361 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.50 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 1196160 |
| ./entries/481/base_end | integer | 1196177 |
| ./entries/481/base_insns | integer | 9 |
| ./entries/481/target_insns | integer | 9 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.50 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/481/quality_class | string | exact |
| ./entries/482 | object | 18 |
| ./entries/482/name | string | _npxsetup |
| ./entries/482/start | integer | 1283312 |
| ./entries/482/end | integer | 1283653 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.50 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 1206128 |
| ./entries/482/base_end | integer | 1206469 |
| ./entries/482/base_insns | integer | 105 |
| ./entries/482/target_insns | integer | 105 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.50 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/482/quality_class | string | exact |
| ./entries/483 | object | 18 |
| ./entries/483/name | string | setup_core_selector |
| ./entries/483/start | integer | 1283712 |
| ./entries/483/end | integer | 1283764 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.50 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 1206528 |
| ./entries/483/base_end | integer | 1206580 |
| ./entries/483/base_insns | integer | 18 |
| ./entries/483/target_insns | integer | 18 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.50 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/483/quality_class | string | exact |
| ./entries/484 | object | 18 |
| ./entries/484/name | string | setup_go32_info_block |
| ./entries/484/start | integer | 1283884 |
| ./entries/484/end | integer | 1284022 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.50 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 1206700 |
| ./entries/484/base_end | integer | 1206838 |
| ./entries/484/base_insns | integer | 32 |
| ./entries/484/target_insns | integer | 32 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.50 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/484/quality_class | string | exact |
| ./entries/485 | object | 18 |
| ./entries/485/name | string | setup_environment |
| ./entries/485/start | integer | 1284024 |
| ./entries/485/end | integer | 1284362 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.50 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 1206840 |
| ./entries/485/base_end | integer | 1207178 |
| ./entries/485/base_insns | integer | 123 |
| ./entries/485/target_insns | integer | 123 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.50 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/485/quality_class | string | exact |
| ./entries/486 | object | 18 |
| ./entries/486/name | string | __djgpp_hw_exception |
| ./entries/486/start | integer | 1285352 |
| ./entries/486/end | integer | 1285411 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.50 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 1208168 |
| ./entries/486/base_end | integer | 1208227 |
| ./entries/486/base_insns | integer | 20 |
| ./entries/486/target_insns | integer | 20 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.50 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/486/quality_class | string | exact |
| ./entries/487 | object | 18 |
| ./entries/487/name | string | atexit |
| ./entries/487/start | integer | 1285680 |
| ./entries/487/end | integer | 1285733 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.50 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 1208240 |
| ./entries/487/base_end | integer | 1208293 |
| ./entries/487/base_insns | integer | 21 |
| ./entries/487/target_insns | integer | 21 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.50 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/487/quality_class | string | exact |
| ./entries/488 | object | 18 |
| ./entries/488/name | string | fread |
| ./entries/488/start | integer | 1286688 |
| ./entries/488/end | integer | 1286985 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.50 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 1209248 |
| ./entries/488/base_end | integer | 1209545 |
| ./entries/488/base_insns | integer | 125 |
| ./entries/488/target_insns | integer | 125 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.50 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/488/quality_class | string | exact |
| ./entries/489 | object | 18 |
| ./entries/489/name | string | fclose |
| ./entries/489/start | integer | 1286992 |
| ./entries/489/end | integer | 1287163 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.50 |
| ./entries/489/method | string | exact |
| ./entries/489/quality | integer | 1 |
| ./entries/489/exact | boolean | true |
| ./entries/489/base_start | integer | 1209552 |
| ./entries/489/base_end | integer | 1209723 |
| ./entries/489/base_insns | integer | 52 |
| ./entries/489/target_insns | integer | 52 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string |  |
| ./entries/489/origin_version | string | 2.50 |
| ./entries/489/match | string | exact |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/489/quality_class | string | exact |
| ./entries/490 | object | 18 |
| ./entries/490/name | string | feof |
| ./entries/490/start | integer | 1287168 |
| ./entries/490/end | integer | 1287181 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.50 |
| ./entries/490/method | string | exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 1209728 |
| ./entries/490/base_end | integer | 1209741 |
| ./entries/490/base_insns | integer | 7 |
| ./entries/490/target_insns | integer | 7 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string |  |
| ./entries/490/origin_version | string | 2.50 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/490/quality_class | string | exact |
| ./entries/491 | object | 18 |
| ./entries/491/name | string | fseek |
| ./entries/491/start | integer | 1287184 |
| ./entries/491/end | integer | 1287423 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.50 |
| ./entries/491/method | string | exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 1209744 |
| ./entries/491/base_end | integer | 1209983 |
| ./entries/491/base_insns | integer | 90 |
| ./entries/491/target_insns | integer | 90 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string |  |
| ./entries/491/origin_version | string | 2.50 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/491/quality_class | string | exact |
| ./entries/492 | object | 18 |
| ./entries/492/name | string | fwrite |
| ./entries/492/start | integer | 1287424 |
| ./entries/492/end | integer | 1287953 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.50 |
| ./entries/492/method | string | exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 1209984 |
| ./entries/492/base_end | integer | 1210513 |
| ./entries/492/base_insns | integer | 210 |
| ./entries/492/target_insns | integer | 210 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string |  |
| ./entries/492/origin_version | string | 2.50 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/492/quality_class | string | exact |
| ./entries/493 | object | 18 |
| ./entries/493/name | string | memcpy |
| ./entries/493/start | integer | 1287968 |
| ./entries/493/end | integer | 1287993 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.50 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 1210528 |
| ./entries/493/base_end | integer | 1210553 |
| ./entries/493/base_insns | integer | 13 |
| ./entries/493/target_insns | integer | 13 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.50 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/493/quality_class | string | exact |
| ./entries/494 | object | 18 |
| ./entries/494/name | string | strstr |
| ./entries/494/start | integer | 1288000 |
| ./entries/494/end | integer | 1288091 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.50 |
| ./entries/494/method | string | exact |
| ./entries/494/quality | integer | 1 |
| ./entries/494/exact | boolean | true |
| ./entries/494/base_start | integer | 1210560 |
| ./entries/494/base_end | integer | 1210651 |
| ./entries/494/base_insns | integer | 49 |
| ./entries/494/target_insns | integer | 49 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string |  |
| ./entries/494/origin_version | string | 2.50 |
| ./entries/494/match | string | exact |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/494/quality_class | string | exact |
| ./entries/495 | object | 18 |
| ./entries/495/name | string | fileno |
| ./entries/495/start | integer | 1288096 |
| ./entries/495/end | integer | 1288115 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.50 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 1210656 |
| ./entries/495/base_end | integer | 1210675 |
| ./entries/495/base_insns | integer | 9 |
| ./entries/495/target_insns | integer | 9 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.50 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/495/quality_class | string | exact |
| ./entries/496 | object | 18 |
| ./entries/496/name | string | malloc |
| ./entries/496/start | integer | 1288144 |
| ./entries/496/end | integer | 1288360 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.50 |
| ./entries/496/method | string | exact |
| ./entries/496/quality | integer | 1 |
| ./entries/496/exact | boolean | true |
| ./entries/496/base_start | integer | 1210704 |
| ./entries/496/base_end | integer | 1210920 |
| ./entries/496/base_insns | integer | 74 |
| ./entries/496/target_insns | integer | 74 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string |  |
| ./entries/496/origin_version | string | 2.50 |
| ./entries/496/match | string | exact |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/496/quality_class | string | exact |
| ./entries/497 | object | 18 |
| ./entries/497/name | string | morecore |
| ./entries/497/start | integer | 1288364 |
| ./entries/497/end | integer | 1288465 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.50 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 1210924 |
| ./entries/497/base_end | integer | 1211025 |
| ./entries/497/base_insns | integer | 43 |
| ./entries/497/target_insns | integer | 43 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.50 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/497/quality_class | string | exact |
| ./entries/498 | object | 18 |
| ./entries/498/name | string | free |
| ./entries/498/start | integer | 1288468 |
| ./entries/498/end | integer | 1288513 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.50 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 1211028 |
| ./entries/498/base_end | integer | 1211073 |
| ./entries/498/base_insns | integer | 16 |
| ./entries/498/target_insns | integer | 16 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.50 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/498/quality_class | string | exact |
| ./entries/499 | object | 18 |
| ./entries/499/name | string | realloc |
| ./entries/499/start | integer | 1288516 |
| ./entries/499/end | integer | 1288706 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.50 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 1211076 |
| ./entries/499/base_end | integer | 1211266 |
| ./entries/499/base_insns | integer | 75 |
| ./entries/499/target_insns | integer | 75 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.50 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/499/quality_class | string | exact |
| ./entries/500 | object | 18 |
| ./entries/500/name | string | GetTranslationName_body |
| ./entries/500/start | integer | 1288720 |
| ./entries/500/end | integer | 1288756 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.50 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 1211280 |
| ./entries/500/base_end | integer | 1211316 |
| ./entries/500/base_insns | integer | 20 |
| ./entries/500/target_insns | integer | 20 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.50 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/500/quality_class | string | exact |
| ./entries/501 | object | 18 |
| ./entries/501/name | string | StrComp |
| ./entries/501/start | integer | 1288768 |
| ./entries/501/end | integer | 1288807 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.50 |
| ./entries/501/method | string | export-anchor-exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 1211328 |
| ./entries/501/base_end | integer | 1211367 |
| ./entries/501/base_insns | integer | 22 |
| ./entries/501/target_insns | integer | 22 |
| ./entries/501/export_name_of_target | string | StrComp |
| ./entries/501/note | string | base export StrComp -> target 0x13aa40; end by next-prologue+last-ret |
| ./entries/501/origin_version | string | 2.50 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/501/quality_class | string | exact |
| ./entries/502 | object | 18 |
| ./entries/502/name | string | strcmp |
| ./entries/502/start | integer | 1288768 |
| ./entries/502/end | integer | 1288807 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.50 |
| ./entries/502/method | string | export-anchor-exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 1211328 |
| ./entries/502/base_end | integer | 1211367 |
| ./entries/502/base_insns | integer | 22 |
| ./entries/502/target_insns | integer | 22 |
| ./entries/502/export_name_of_target | string | StrComp |
| ./entries/502/note | string | base export StrComp -> target 0x13aa40; end by next-prologue+last-ret |
| ./entries/502/origin_version | string | 2.50 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/502/quality_class | string | exact |
| ./entries/503 | object | 18 |
| ./entries/503/name | string | StrLen |
| ./entries/503/start | integer | 1288816 |
| ./entries/503/end | integer | 1288849 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.50 |
| ./entries/503/method | string | export-anchor-exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 1211376 |
| ./entries/503/base_end | integer | 1211409 |
| ./entries/503/base_insns | integer | 20 |
| ./entries/503/target_insns | integer | 20 |
| ./entries/503/export_name_of_target | string | StrLen |
| ./entries/503/note | string | base export StrLen -> target 0x13aa70; end by next-prologue+last-ret |
| ./entries/503/origin_version | string | 2.50 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/503/quality_class | string | exact |
| ./entries/504 | object | 18 |
| ./entries/504/name | string | strlen |
| ./entries/504/start | integer | 1288816 |
| ./entries/504/end | integer | 1288849 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.50 |
| ./entries/504/method | string | export-anchor-exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 1211376 |
| ./entries/504/base_end | integer | 1211409 |
| ./entries/504/base_insns | integer | 20 |
| ./entries/504/target_insns | integer | 20 |
| ./entries/504/export_name_of_target | string | StrLen |
| ./entries/504/note | string | base export StrLen -> target 0x13aa70; end by next-prologue+last-ret |
| ./entries/504/origin_version | string | 2.50 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/504/quality_class | string | exact |
| ./entries/505 | object | 18 |
| ./entries/505/name | string | vsprintf |
| ./entries/505/start | integer | 1288864 |
| ./entries/505/end | integer | 1288918 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.50 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 1211424 |
| ./entries/505/base_end | integer | 1211478 |
| ./entries/505/base_insns | integer | 20 |
| ./entries/505/target_insns | integer | 20 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.50 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/505/quality_class | string | exact |
| ./entries/506 | object | 18 |
| ./entries/506/name | string | calloc |
| ./entries/506/start | integer | 1288928 |
| ./entries/506/end | integer | 1288972 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.50 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 1211488 |
| ./entries/506/base_end | integer | 1211532 |
| ./entries/506/base_insns | integer | 22 |
| ./entries/506/target_insns | integer | 22 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.50 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/506/quality_class | string | exact |
| ./entries/507 | object | 18 |
| ./entries/507/name | string | sprintf |
| ./entries/507/start | integer | 1288976 |
| ./entries/507/end | integer | 1289029 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.50 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 1216848 |
| ./entries/507/base_end | integer | 1216901 |
| ./entries/507/base_insns | integer | 19 |
| ./entries/507/target_insns | integer | 19 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.50 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/507/quality_class | string | exact |
| ./entries/508 | object | 18 |
| ./entries/508/name | string | ftell |
| ./entries/508/start | integer | 1289040 |
| ./entries/508/end | integer | 1289134 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.50 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 1211536 |
| ./entries/508/base_end | integer | 1211630 |
| ./entries/508/base_insns | integer | 39 |
| ./entries/508/target_insns | integer | 39 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.50 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/508/quality_class | string | exact |
| ./entries/509 | object | 18 |
| ./entries/509/name | string | puttext |
| ./entries/509/start | integer | 1289136 |
| ./entries/509/end | integer | 1289250 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.50 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 1211632 |
| ./entries/509/base_end | integer | 1211746 |
| ./entries/509/base_insns | integer | 46 |
| ./entries/509/target_insns | integer | 46 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.50 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/509/quality_class | string | exact |
| ./entries/510 | object | 18 |
| ./entries/510/name | string | gettext |
| ./entries/510/start | integer | 1289252 |
| ./entries/510/end | integer | 1289366 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.50 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 1211748 |
| ./entries/510/base_end | integer | 1211862 |
| ./entries/510/base_insns | integer | 46 |
| ./entries/510/target_insns | integer | 46 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.50 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/510/quality_class | string | exact |
| ./entries/511 | object | 18 |
| ./entries/511/name | string | gotoxy |
| ./entries/511/start | integer | 1289368 |
| ./entries/511/end | integer | 1289428 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.50 |
| ./entries/511/method | string | exact |
| ./entries/511/quality | integer | 1 |
| ./entries/511/exact | boolean | true |
| ./entries/511/base_start | integer | 1211864 |
| ./entries/511/base_end | integer | 1211924 |
| ./entries/511/base_insns | integer | 21 |
| ./entries/511/target_insns | integer | 21 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string |  |
| ./entries/511/origin_version | string | 2.50 |
| ./entries/511/match | string | exact |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/511/quality_class | string | exact |
| ./entries/512 | object | 18 |
| ./entries/512/name | string | wherex |
| ./entries/512/start | integer | 1289432 |
| ./entries/512/end | integer | 1289469 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.50 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 1211928 |
| ./entries/512/base_end | integer | 1211965 |
| ./entries/512/base_insns | integer | 15 |
| ./entries/512/target_insns | integer | 15 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.50 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/512/quality_class | string | exact |
| ./entries/513 | object | 18 |
| ./entries/513/name | string | textcolor |
| ./entries/513/start | integer | 1289696 |
| ./entries/513/end | integer | 1289728 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.50 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 1212192 |
| ./entries/513/base_end | integer | 1212224 |
| ./entries/513/base_insns | integer | 11 |
| ./entries/513/target_insns | integer | 11 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.50 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/513/quality_class | string | exact |
| ./entries/514 | object | 18 |
| ./entries/514/name | string | textbackground |
| ./entries/514/start | integer | 1289732 |
| ./entries/514/end | integer | 1289767 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.50 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 1212228 |
| ./entries/514/base_end | integer | 1212263 |
| ./entries/514/base_insns | integer | 12 |
| ./entries/514/target_insns | integer | 12 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.50 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/514/quality_class | string | exact |
| ./entries/515 | object | 18 |
| ./entries/515/name | string | _setcursortype |
| ./entries/515/start | integer | 1289848 |
| ./entries/515/end | integer | 1289896 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.50 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 1212344 |
| ./entries/515/base_end | integer | 1212392 |
| ./entries/515/base_insns | integer | 20 |
| ./entries/515/target_insns | integer | 20 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.50 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/515/quality_class | string | exact |
| ./entries/516 | object | 18 |
| ./entries/516/name | string | setcursor |
| ./entries/516/start | integer | 1289900 |
| ./entries/516/end | integer | 1289929 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.50 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 1212396 |
| ./entries/516/base_end | integer | 1212425 |
| ./entries/516/base_insns | integer | 12 |
| ./entries/516/target_insns | integer | 12 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.50 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/516/quality_class | string | exact |
| ./entries/517 | object | 18 |
| ./entries/517/name | string | fillrow |
| ./entries/517/start | integer | 1290076 |
| ./entries/517/end | integer | 1290177 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.50 |
| ./entries/517/method | string | exact |
| ./entries/517/quality | integer | 1 |
| ./entries/517/exact | boolean | true |
| ./entries/517/base_start | integer | 1212572 |
| ./entries/517/base_end | integer | 1212673 |
| ./entries/517/base_insns | integer | 42 |
| ./entries/517/target_insns | integer | 42 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string |  |
| ./entries/517/origin_version | string | 2.50 |
| ./entries/517/match | string | exact |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/517/quality_class | string | exact |
| ./entries/518 | object | 18 |
| ./entries/518/name | string | clrscr |
| ./entries/518/start | integer | 1290180 |
| ./entries/518/end | integer | 1290364 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.50 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 1212676 |
| ./entries/518/base_end | integer | 1212860 |
| ./entries/518/base_insns | integer | 58 |
| ./entries/518/target_insns | integer | 58 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.50 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/518/quality_class | string | exact |
| ./entries/519 | object | 18 |
| ./entries/519/name | string | putch |
| ./entries/519/start | integer | 1290368 |
| ./entries/519/end | integer | 1290643 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.50 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 1212864 |
| ./entries/519/base_end | integer | 1213139 |
| ./entries/519/base_insns | integer | 89 |
| ./entries/519/target_insns | integer | 89 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.50 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/519/quality_class | string | exact |
| ./entries/520 | object | 18 |
| ./entries/520/name | string | getche |
| ./entries/520/start | integer | 1290644 |
| ./entries/520/end | integer | 1290678 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.50 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 1213140 |
| ./entries/520/base_end | integer | 1213174 |
| ./entries/520/base_insns | integer | 13 |
| ./entries/520/target_insns | integer | 13 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.50 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/520/quality_class | string | exact |
| ./entries/521 | object | 18 |
| ./entries/521/name | string | getch |
| ./entries/521/start | integer | 1290680 |
| ./entries/521/end | integer | 1290734 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.50 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 1213176 |
| ./entries/521/base_end | integer | 1213230 |
| ./entries/521/base_insns | integer | 17 |
| ./entries/521/target_insns | integer | 17 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.50 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/521/quality_class | string | exact |
| ./entries/522 | object | 18 |
| ./entries/522/name | string | ungetch |
| ./entries/522/start | integer | 1290736 |
| ./entries/522/end | integer | 1290774 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.50 |
| ./entries/522/method | string | exact |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | boolean | true |
| ./entries/522/base_start | integer | 1213232 |
| ./entries/522/base_end | integer | 1213270 |
| ./entries/522/base_insns | integer | 12 |
| ./entries/522/target_insns | integer | 12 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string |  |
| ./entries/522/origin_version | string | 2.50 |
| ./entries/522/match | string | exact |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/522/quality_class | string | exact |
| ./entries/523 | object | 18 |
| ./entries/523/name | string | _conio_kbhit |
| ./entries/523/start | integer | 1290776 |
| ./entries/523/end | integer | 1290802 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.50 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 1213272 |
| ./entries/523/base_end | integer | 1213298 |
| ./entries/523/base_insns | integer | 11 |
| ./entries/523/target_insns | integer | 11 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.50 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/523/quality_class | string | exact |
| ./entries/524 | object | 18 |
| ./entries/524/name | string | run_setup |
| ./entries/524/start | integer | 1290804 |
| ./entries/524/end | integer | 1290813 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.50 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 1213300 |
| ./entries/524/base_end | integer | 1213309 |
| ./entries/524/base_insns | integer | 5 |
| ./entries/524/target_insns | integer | 5 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.50 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/524/quality_class | string | exact |
| ./entries/525 | object | 18 |
| ./entries/525/name | string | delline |
| ./entries/525/start | integer | 1291004 |
| ./entries/525/end | integer | 1291191 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.50 |
| ./entries/525/method | string | exact |
| ./entries/525/quality | integer | 1 |
| ./entries/525/exact | boolean | true |
| ./entries/525/base_start | integer | 1213500 |
| ./entries/525/base_end | integer | 1213687 |
| ./entries/525/base_insns | integer | 66 |
| ./entries/525/target_insns | integer | 66 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string |  |
| ./entries/525/origin_version | string | 2.50 |
| ./entries/525/match | string | exact |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/525/quality_class | string | exact |
| ./entries/526 | object | 18 |
| ./entries/526/name | string | cputs |
| ./entries/526/start | integer | 1291288 |
| ./entries/526/end | integer | 1291745 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.50 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 1213784 |
| ./entries/526/base_end | integer | 1214241 |
| ./entries/526/base_insns | integer | 141 |
| ./entries/526/target_insns | integer | 141 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.50 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/526/quality_class | string | exact |
| ./entries/527 | object | 18 |
| ./entries/527/name | string | cprintf |
| ./entries/527/start | integer | 1291748 |
| ./entries/527/end | integer | 1291797 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.50 |
| ./entries/527/method | string | exact |
| ./entries/527/quality | integer | 1 |
| ./entries/527/exact | boolean | true |
| ./entries/527/base_start | integer | 1214244 |
| ./entries/527/base_end | integer | 1214293 |
| ./entries/527/base_insns | integer | 20 |
| ./entries/527/target_insns | integer | 20 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string |  |
| ./entries/527/origin_version | string | 2.50 |
| ./entries/527/match | string | exact |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/527/quality_class | string | exact |
| ./entries/528 | object | 18 |
| ./entries/528/name | string | _gettextinfo |
| ./entries/528/start | integer | 1292076 |
| ./entries/528/end | integer | 1292178 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.50 |
| ./entries/528/method | string | exact |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | boolean | true |
| ./entries/528/base_start | integer | 1214572 |
| ./entries/528/base_end | integer | 1214674 |
| ./entries/528/base_insns | integer | 34 |
| ./entries/528/target_insns | integer | 34 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string |  |
| ./entries/528/origin_version | string | 2.50 |
| ./entries/528/match | string | exact |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/528/quality_class | string | exact |
| ./entries/529 | object | 18 |
| ./entries/529/name | string | gettextinfo |
| ./entries/529/start | integer | 1292180 |
| ./entries/529/end | integer | 1292221 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.50 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 1214676 |
| ./entries/529/base_end | integer | 1214717 |
| ./entries/529/base_insns | integer | 13 |
| ./entries/529/target_insns | integer | 13 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.50 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/529/quality_class | string | exact |
| ./entries/530 | object | 18 |
| ./entries/530/name | string | getvideomode |
| ./entries/530/start | integer | 1292224 |
| ./entries/530/end | integer | 1292261 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.50 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 1214720 |
| ./entries/530/base_end | integer | 1214757 |
| ./entries/530/base_insns | integer | 15 |
| ./entries/530/target_insns | integer | 15 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.50 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/530/quality_class | string | exact |
| ./entries/531 | object | 18 |
| ./entries/531/name | string | bell |
| ./entries/531/start | integer | 1292264 |
| ./entries/531/end | integer | 1292290 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.50 |
| ./entries/531/method | string | exact |
| ./entries/531/quality | integer | 1 |
| ./entries/531/exact | boolean | true |
| ./entries/531/base_start | integer | 1214760 |
| ./entries/531/base_end | integer | 1214786 |
| ./entries/531/base_insns | integer | 11 |
| ./entries/531/target_insns | integer | 11 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string |  |
| ./entries/531/origin_version | string | 2.50 |
| ./entries/531/match | string | exact |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/531/quality_class | string | exact |
| ./entries/532 | object | 18 |
| ./entries/532/name | string | get_screenattrib |
| ./entries/532/start | integer | 1292292 |
| ./entries/532/end | integer | 1292324 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.50 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 1214788 |
| ./entries/532/base_end | integer | 1214820 |
| ./entries/532/base_insns | integer | 13 |
| ./entries/532/target_insns | integer | 13 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.50 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/532/quality_class | string | exact |
| ./entries/533 | object | 18 |
| ./entries/533/name | string | set_scan_lines_and_font |
| ./entries/533/start | integer | 1292516 |
| ./entries/533/end | integer | 1292608 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.50 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 1215012 |
| ./entries/533/base_end | integer | 1215104 |
| ./entries/533/base_insns | integer | 31 |
| ./entries/533/target_insns | integer | 31 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.50 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/533/quality_class | string | exact |
| ./entries/534 | object | 18 |
| ./entries/534/name | string | maybe_create_8x10_font |
| ./entries/534/start | integer | 1292612 |
| ./entries/534/end | integer | 1292821 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.50 |
| ./entries/534/method | string | exact |
| ./entries/534/quality | integer | 1 |
| ./entries/534/exact | boolean | true |
| ./entries/534/base_start | integer | 1215108 |
| ./entries/534/base_end | integer | 1215317 |
| ./entries/534/base_insns | integer | 67 |
| ./entries/534/target_insns | integer | 67 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string |  |
| ./entries/534/origin_version | string | 2.50 |
| ./entries/534/match | string | exact |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/534/quality_class | string | exact |
| ./entries/535 | object | 18 |
| ./entries/535/name | string | load_8x10_font |
| ./entries/535/start | integer | 1292824 |
| ./entries/535/end | integer | 1292893 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.50 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 1215320 |
| ./entries/535/base_end | integer | 1215389 |
| ./entries/535/base_insns | integer | 20 |
| ./entries/535/target_insns | integer | 20 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.50 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/535/quality_class | string | exact |
| ./entries/536 | object | 18 |
| ./entries/536/name | string | set_scan_lines_and_8x10_font |
| ./entries/536/start | integer | 1292896 |
| ./entries/536/end | integer | 1292971 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.50 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 1215392 |
| ./entries/536/base_end | integer | 1215467 |
| ./entries/536/base_insns | integer | 25 |
| ./entries/536/target_insns | integer | 25 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.50 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/536/quality_class | string | exact |
| ./entries/537 | object | 18 |
| ./entries/537/name | string | gppconio_init |
| ./entries/537/start | integer | 1293396 |
| ./entries/537/end | integer | 1293527 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.50 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 1215892 |
| ./entries/537/base_end | integer | 1216023 |
| ./entries/537/base_insns | integer | 28 |
| ./entries/537/target_insns | integer | 28 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.50 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/537/quality_class | string | exact |
| ./entries/538 | object | 18 |
| ./entries/538/name | string | fputstring_body |
| ./entries/538/start | integer | 1293536 |
| ./entries/538/end | integer | 1293662 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.50 |
| ./entries/538/method | string | exact-monotonic |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 1216032 |
| ./entries/538/base_end | integer | 1216158 |
| ./entries/538/base_insns | integer | 55 |
| ./entries/538/target_insns | integer | 55 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string | unique inside neighbour bounds |
| ./entries/538/origin_version | string | 2.50 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/538/quality_class | string | exact |
| ./entries/539 | object | 18 |
| ./entries/539/name | string | fopen |
| ./entries/539/start | integer | 1293664 |
| ./entries/539/end | integer | 1293974 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.50 |
| ./entries/539/method | string | exact |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | boolean | true |
| ./entries/539/base_start | integer | 1216160 |
| ./entries/539/base_end | integer | 1216470 |
| ./entries/539/base_insns | integer | 111 |
| ./entries/539/target_insns | integer | 111 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string |  |
| ./entries/539/origin_version | string | 2.50 |
| ./entries/539/match | string | exact |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/539/quality_class | string | exact |
| ./entries/540 | object | 18 |
| ./entries/540/name | string | fgetstring_body |
| ./entries/540/start | integer | 1293984 |
| ./entries/540/end | integer | 1294100 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.50 |
| ./entries/540/method | string | exact-monotonic |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | boolean | true |
| ./entries/540/base_start | integer | 1216480 |
| ./entries/540/base_end | integer | 1216596 |
| ./entries/540/base_insns | integer | 50 |
| ./entries/540/target_insns | integer | 50 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string | unique inside neighbour bounds |
| ./entries/540/origin_version | string | 2.50 |
| ./entries/540/match | string | exact |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/540/quality_class | string | exact |
| ./entries/541 | object | 18 |
| ./entries/541/name | string | ferror |
| ./entries/541/start | integer | 1294112 |
| ./entries/541/end | integer | 1294127 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.50 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 1216608 |
| ./entries/541/base_end | integer | 1216623 |
| ./entries/541/base_insns | integer | 7 |
| ./entries/541/target_insns | integer | 7 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.50 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/541/quality_class | string | exact |
| ./entries/542 | object | 18 |
| ./entries/542/name | string | StrCaseComp |
| ./entries/542/start | integer | 1294128 |
| ./entries/542/end | integer | 1294128 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.50 |
| ./entries/542/method | string | export-anchor-fuzzy |
| ./entries/542/quality | integer | 0 |
| ./entries/542/exact | boolean | false |
| ./entries/542/base_start | integer | 1216624 |
| ./entries/542/base_end | integer | 1216624 |
| ./entries/542/base_insns | integer | 1 |
| ./entries/542/target_insns | integer | 1 |
| ./entries/542/export_name_of_target | string | StrCaseComp |
| ./entries/542/note | string | base export StrCaseComp -> target 0x13bf30; end by next-prologue+last-insn(no-ret) |
| ./entries/542/origin_version | string | 2.50 |
| ./entries/542/match | string | fuzzy |
| ./entries/542/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/542/quality_class | string | fuzzy |
| ./entries/543 | object | 18 |
| ./entries/543/name | string | putw |
| ./entries/543/start | integer | 1294144 |
| ./entries/543/end | integer | 1294197 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.50 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 1216640 |
| ./entries/543/base_end | integer | 1216693 |
| ./entries/543/base_insns | integer | 26 |
| ./entries/543/target_insns | integer | 26 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.50 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/543/quality_class | string | exact |
| ./entries/544 | object | 18 |
| ./entries/544/name | string | getw |
| ./entries/544/start | integer | 1294208 |
| ./entries/544/end | integer | 1294268 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.50 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 1216704 |
| ./entries/544/base_end | integer | 1216764 |
| ./entries/544/base_insns | integer | 28 |
| ./entries/544/target_insns | integer | 28 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.50 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/544/quality_class | string | exact |
| ./entries/545 | object | 18 |
| ./entries/545/name | string | memset |
| ./entries/545/start | integer | 1294288 |
| ./entries/545/end | integer | 1294348 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.50 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 1216784 |
| ./entries/545/base_end | integer | 1216844 |
| ./entries/545/base_insns | integer | 28 |
| ./entries/545/target_insns | integer | 28 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.50 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/545/quality_class | string | exact |
| ./entries/546 | object | 18 |
| ./entries/546/name | string | fprintf |
| ./entries/546/start | integer | 1294352 |
| ./entries/546/end | integer | 1294481 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.50 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 1217152 |
| ./entries/546/base_end | integer | 1217281 |
| ./entries/546/base_insns | integer | 43 |
| ./entries/546/target_insns | integer | 43 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.50 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/546/quality_class | string | exact |
| ./entries/547 | object | 18 |
| ./entries/547/name | string | init_stack |
| ./entries/547/start | integer | 1294512 |
| ./entries/547/end | integer | 1294671 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.50 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 1244128 |
| ./entries/547/base_end | integer | 1244287 |
| ./entries/547/base_insns | integer | 37 |
| ./entries/547/target_insns | integer | 37 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.50 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/547/quality_class | string | exact |
| ./entries/548 | object | 18 |
| ./entries/548/name | string | push_dir |
| ./entries/548/start | integer | 1294672 |
| ./entries/548/end | integer | 1294912 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.50 |
| ./entries/548/method | string | exact |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 1244288 |
| ./entries/548/base_end | integer | 1244528 |
| ./entries/548/base_insns | integer | 78 |
| ./entries/548/target_insns | integer | 78 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string |  |
| ./entries/548/origin_version | string | 2.50 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/548/quality_class | string | exact |
| ./entries/549 | object | 18 |
| ./entries/549/name | string | pop_dir |
| ./entries/549/start | integer | 1294916 |
| ./entries/549/end | integer | 1294957 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.50 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 1244532 |
| ./entries/549/base_end | integer | 1244573 |
| ./entries/549/base_insns | integer | 17 |
| ./entries/549/target_insns | integer | 17 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.50 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/549/quality_class | string | exact |
| ./entries/550 | object | 18 |
| ./entries/550/name | string | is_parent |
| ./entries/550/start | integer | 1294960 |
| ./entries/550/end | integer | 1295048 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.50 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 1244576 |
| ./entries/550/base_end | integer | 1244664 |
| ./entries/550/base_insns | integer | 37 |
| ./entries/550/target_insns | integer | 37 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.50 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/550/quality_class | string | exact |
| ./entries/551 | object | 18 |
| ./entries/551/name | string | strnicmp |
| ./entries/551/start | integer | 1296272 |
| ./entries/551/end | integer | 1296358 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.50 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 1217312 |
| ./entries/551/base_end | integer | 1217398 |
| ./entries/551/base_insns | integer | 35 |
| ./entries/551/target_insns | integer | 35 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.50 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/551/quality_class | string | exact |
| ./entries/552 | object | 18 |
| ./entries/552/name | string | strchr |
| ./entries/552/start | integer | 1296384 |
| ./entries/552/end | integer | 1296425 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.50 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 1217840 |
| ./entries/552/base_end | integer | 1217881 |
| ./entries/552/base_insns | integer | 26 |
| ./entries/552/target_insns | integer | 26 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.50 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/552/quality_class | string | exact |
| ./entries/553 | object | 18 |
| ./entries/553/name | string | rand |
| ./entries/553/start | integer | 1296432 |
| ./entries/553/end | integer | 1296547 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.50 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 1217424 |
| ./entries/553/base_end | integer | 1217539 |
| ./entries/553/base_insns | integer | 38 |
| ./entries/553/target_insns | integer | 38 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.50 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/553/quality_class | string | exact |
| ./entries/554 | object | 18 |
| ./entries/554/name | string | srand |
| ./entries/554/start | integer | 1296548 |
| ./entries/554/end | integer | 1296569 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.50 |
| ./entries/554/method | string | exact |
| ./entries/554/quality | integer | 1 |
| ./entries/554/exact | boolean | true |
| ./entries/554/base_start | integer | 1217540 |
| ./entries/554/base_end | integer | 1217561 |
| ./entries/554/base_insns | integer | 8 |
| ./entries/554/target_insns | integer | 8 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string |  |
| ./entries/554/origin_version | string | 2.50 |
| ./entries/554/match | string | exact |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/554/quality_class | string | exact |
| ./entries/555 | object | 18 |
| ./entries/555/name | string | strcat |
| ./entries/555/start | integer | 1296576 |
| ./entries/555/end | integer | 1296620 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.50 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 1217568 |
| ./entries/555/base_end | integer | 1217612 |
| ./entries/555/base_insns | integer | 26 |
| ./entries/555/target_insns | integer | 26 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.50 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/555/quality_class | string | exact |
| ./entries/556 | object | 18 |
| ./entries/556/name | string | printf |
| ./entries/556/start | integer | 1296624 |
| ./entries/556/end | integer | 1296663 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.50 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 1216912 |
| ./entries/556/base_end | integer | 1216951 |
| ./entries/556/base_insns | integer | 14 |
| ./entries/556/target_insns | integer | 14 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.50 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/556/quality_class | string | exact |
| ./entries/557 | object | 18 |
| ./entries/557/name | string | exit |
| ./entries/557/start | integer | 1296672 |
| ./entries/557/end | integer | 1296770 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.50 |
| ./entries/557/method | string | fuzzy |
| ./entries/557/quality | number | 0.9722 |
| ./entries/557/exact | boolean | false |
| ./entries/557/base_start | integer | 1216960 |
| ./entries/557/base_end | integer | 1217058 |
| ./entries/557/base_insns | integer | 36 |
| ./entries/557/target_insns | integer | 36 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/557/origin_version | string | 2.50 |
| ./entries/557/match | string | fuzzy |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/557/quality_class | string | fuzzy |
| ./entries/558 | object | 18 |
| ./entries/558/name | string | INIreadint_body |
| ./entries/558/start | integer | 1296784 |
| ./entries/558/end | integer | 1296800 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.50 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 1217120 |
| ./entries/558/base_end | integer | 1217136 |
| ./entries/558/base_insns | integer | 8 |
| ./entries/558/target_insns | integer | 8 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.50 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/558/quality_class | string | exact |
| ./entries/559 | object | 18 |
| ./entries/559/name | string | strncpy |
| ./entries/559/start | integer | 1296816 |
| ./entries/559/end | integer | 1296875 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.50 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 1217712 |
| ./entries/559/base_end | integer | 1217771 |
| ./entries/559/base_insns | integer | 37 |
| ./entries/559/target_insns | integer | 37 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.50 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/559/quality_class | string | exact |
| ./entries/560 | object | 18 |
| ./entries/560/name | string | strncmp |
| ./entries/560/start | integer | 1296880 |
| ./entries/560/end | integer | 1296939 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.50 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 1217776 |
| ./entries/560/base_end | integer | 1217835 |
| ./entries/560/base_insns | integer | 33 |
| ./entries/560/target_insns | integer | 33 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.50 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/560/quality_class | string | exact |
| ./entries/561 | object | 18 |
| ./entries/561/name | string | gettime |
| ./entries/561/start | integer | 1296944 |
| ./entries/561/end | integer | 1296996 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.50 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 1217888 |
| ./entries/561/base_end | integer | 1217940 |
| ./entries/561/base_insns | integer | 21 |
| ./entries/561/target_insns | integer | 21 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.50 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/561/quality_class | string | exact |
| ./entries/562 | object | 18 |
| ./entries/562/name | string | time |
| ./entries/562/start | integer | 1297072 |
| ./entries/562/end | integer | 1297120 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.50 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 1218160 |
| ./entries/562/base_end | integer | 1218208 |
| ./entries/562/base_insns | integer | 21 |
| ./entries/562/target_insns | integer | 21 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.50 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/562/quality_class | string | exact |
| ./entries/563 | object | 18 |
| ./entries/563/name | string | StrToLowerCase_body |
| ./entries/563/start | integer | 1297136 |
| ./entries/563/end | integer | 1297172 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.50 |
| ./entries/563/method | string | exact-monotonic |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 1218016 |
| ./entries/563/base_end | integer | 1218052 |
| ./entries/563/base_insns | integer | 18 |
| ./entries/563/target_insns | integer | 18 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string | unique inside neighbour bounds |
| ./entries/563/origin_version | string | 2.50 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/563/quality_class | string | exact |
| ./entries/564 | object | 18 |
| ./entries/564/name | string | delay |
| ./entries/564/start | integer | 1297184 |
| ./entries/564/end | integer | 1297270 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.50 |
| ./entries/564/method | string | exact |
| ./entries/564/quality | integer | 1 |
| ./entries/564/exact | boolean | true |
| ./entries/564/base_start | integer | 1218064 |
| ./entries/564/base_end | integer | 1218150 |
| ./entries/564/base_insns | integer | 35 |
| ./entries/564/target_insns | integer | 35 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string |  |
| ./entries/564/origin_version | string | 2.50 |
| ./entries/564/match | string | exact |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/564/quality_class | string | exact |
| ./entries/565 | object | 18 |
| ./entries/565/name | string | _dos_getdiskfree |
| ./entries/565/start | integer | 1297328 |
| ./entries/565/end | integer | 1297442 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.50 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 1218224 |
| ./entries/565/base_end | integer | 1218338 |
| ./entries/565/base_insns | integer | 33 |
| ./entries/565/target_insns | integer | 33 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.50 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/565/quality_class | string | exact |
| ./entries/566 | object | 18 |
| ./entries/566/name | string | fgets |
| ./entries/566/start | integer | 1297456 |
| ./entries/566/end | integer | 1297672 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.50 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 1238624 |
| ./entries/566/base_end | integer | 1238840 |
| ./entries/566/base_insns | integer | 85 |
| ./entries/566/target_insns | integer | 85 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.50 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/566/quality_class | string | exact |
| ./entries/567 | object | 18 |
| ./entries/567/name | string | strrchr |
| ./entries/567/start | integer | 1297696 |
| ./entries/567/end | integer | 1297733 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.50 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 1218352 |
| ./entries/567/base_end | integer | 1218389 |
| ./entries/567/base_insns | integer | 19 |
| ./entries/567/target_insns | integer | 19 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.50 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/567/quality_class | string | exact |
| ./entries/568 | object | 18 |
| ./entries/568/name | string | itox |
| ./entries/568/start | integer | 1297792 |
| ./entries/568/end | integer | 1297866 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.50 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 1218400 |
| ./entries/568/base_end | integer | 1218474 |
| ./entries/568/base_insns | integer | 34 |
| ./entries/568/target_insns | integer | 34 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.50 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/568/quality_class | string | exact |
| ./entries/569 | object | 18 |
| ./entries/569/name | string | show_call_frame |
| ./entries/569/start | integer | 1298076 |
| ./entries/569/end | integer | 1298226 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.50 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 1218684 |
| ./entries/569/base_end | integer | 1218834 |
| ./entries/569/base_insns | integer | 55 |
| ./entries/569/target_insns | integer | 55 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.50 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/569/quality_class | string | exact |
| ./entries/570 | object | 18 |
| ./entries/570/name | string | dump_selector |
| ./entries/570/start | integer | 1298512 |
| ./entries/570/end | integer | 1298678 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.50 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 1219120 |
| ./entries/570/base_end | integer | 1219286 |
| ./entries/570/base_insns | integer | 59 |
| ./entries/570/target_insns | integer | 59 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.50 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/570/quality_class | string | exact |
| ./entries/571 | object | 18 |
| ./entries/571/name | string | do_faulting_finish_message |
| ./entries/571/start | integer | 1298852 |
| ./entries/571/end | integer | 1299642 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.50 |
| ./entries/571/method | string | fuzzy |
| ./entries/571/quality | number | 0.9958 |
| ./entries/571/exact | boolean | false |
| ./entries/571/base_start | integer | 1219460 |
| ./entries/571/base_end | integer | 1220250 |
| ./entries/571/base_insns | integer | 236 |
| ./entries/571/target_insns | integer | 236 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/571/origin_version | string | 2.50 |
| ./entries/571/match | string | fuzzy |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/571/quality_class | string | fuzzy |
| ./entries/572 | object | 18 |
| ./entries/572/name | string | signal |
| ./entries/572/start | integer | 1299648 |
| ./entries/572/end | integer | 1299707 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.50 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 1220256 |
| ./entries/572/base_end | integer | 1220315 |
| ./entries/572/base_insns | integer | 17 |
| ./entries/572/target_insns | integer | 17 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.50 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/572/quality_class | string | exact |
| ./entries/573 | object | 18 |
| ./entries/573/name | string | raise |
| ./entries/573/start | integer | 1299844 |
| ./entries/573/end | integer | 1300055 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.50 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 1220452 |
| ./entries/573/base_end | integer | 1220663 |
| ./entries/573/base_insns | integer | 69 |
| ./entries/573/target_insns | integer | 69 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.50 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/573/quality_class | string | exact |
| ./entries/574 | object | 18 |
| ./entries/574/name | string | __djgpp_exception_toggle |
| ./entries/574/start | integer | 1300212 |
| ./entries/574/end | integer | 1300477 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.50 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 1220820 |
| ./entries/574/base_end | integer | 1221085 |
| ./entries/574/base_insns | integer | 77 |
| ./entries/574/target_insns | integer | 77 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.50 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/574/quality_class | string | exact |
| ./entries/575 | object | 18 |
| ./entries/575/name | string | __djgpp_exception_setup |
| ./entries/575/start | integer | 1300480 |
| ./entries/575/end | integer | 1300777 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.50 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 1221088 |
| ./entries/575/base_end | integer | 1221385 |
| ./entries/575/base_insns | integer | 69 |
| ./entries/575/target_insns | integer | 69 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.50 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/575/quality_class | string | exact |
| ./entries/576 | object | 18 |
| ./entries/576/name | string | __djgpp_set_ctrl_c |
| ./entries/576/start | integer | 1300780 |
| ./entries/576/end | integer | 1300827 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.50 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 1221388 |
| ./entries/576/base_end | integer | 1221435 |
| ./entries/576/base_insns | integer | 17 |
| ./entries/576/target_insns | integer | 17 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.50 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/576/quality_class | string | exact |
| ./entries/577 | object | 18 |
| ./entries/577/name | string | _exit |
| ./entries/577/start | integer | 1300828 |
| ./entries/577/end | integer | 1300867 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.50 |
| ./entries/577/method | string | fuzzy |
| ./entries/577/quality | number | 0.9091 |
| ./entries/577/exact | boolean | false |
| ./entries/577/base_start | integer | 1221436 |
| ./entries/577/base_end | integer | 1221475 |
| ./entries/577/base_insns | integer | 11 |
| ./entries/577/target_insns | integer | 11 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/577/origin_version | string | 2.50 |
| ./entries/577/match | string | fuzzy |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/577/quality_class | string | fuzzy |
| ./entries/578 | object | 18 |
| ./entries/578/name | string | _go32_dpmi_lock_data |
| ./entries/578/start | integer | 1300880 |
| ./entries/578/end | integer | 1300967 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.50 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 1221488 |
| ./entries/578/base_end | integer | 1221575 |
| ./entries/578/base_insns | integer | 37 |
| ./entries/578/target_insns | integer | 37 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.50 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/578/quality_class | string | exact |
| ./entries/579 | object | 18 |
| ./entries/579/name | string | _go32_dpmi_lock_code |
| ./entries/579/start | integer | 1300968 |
| ./entries/579/end | integer | 1301055 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.50 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 1221576 |
| ./entries/579/base_end | integer | 1221663 |
| ./entries/579/base_insns | integer | 37 |
| ./entries/579/target_insns | integer | 37 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.50 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/579/quality_class | string | exact |
| ./entries/580 | object | 18 |
| ./entries/580/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/580/start | integer | 1301056 |
| ./entries/580/end | integer | 1301552 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.50 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 1221664 |
| ./entries/580/base_end | integer | 1222160 |
| ./entries/580/base_insns | integer | 154 |
| ./entries/580/target_insns | integer | 154 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.50 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/580/quality_class | string | exact |
| ./entries/581 | object | 18 |
| ./entries/581/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/581/start | integer | 1301576 |
| ./entries/581/end | integer | 1301996 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.50 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 1222184 |
| ./entries/581/base_end | integer | 1222604 |
| ./entries/581/base_insns | integer | 135 |
| ./entries/581/target_insns | integer | 135 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.50 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/581/quality_class | string | exact |
| ./entries/582 | object | 18 |
| ./entries/582/name | string | __dpmi_int |
| ./entries/582/start | integer | 1302064 |
| ./entries/582/end | integer | 1302190 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.50 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 1222672 |
| ./entries/582/base_end | integer | 1222798 |
| ./entries/582/base_insns | integer | 37 |
| ./entries/582/target_insns | integer | 37 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.50 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/582/quality_class | string | exact |
| ./entries/583 | object | 18 |
| ./entries/583/name | string | _get_volume_info |
| ./entries/583/start | integer | 1302224 |
| ./entries/583/end | integer | 1302651 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.50 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 1222832 |
| ./entries/583/base_end | integer | 1223259 |
| ./entries/583/base_insns | integer | 145 |
| ./entries/583/target_insns | integer | 145 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.50 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/583/quality_class | string | exact |
| ./entries/584 | object | 18 |
| ./entries/584/name | string | _use_lfn |
| ./entries/584/start | integer | 1302656 |
| ./entries/584/end | integer | 1302930 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.50 |
| ./entries/584/method | string | fuzzy |
| ./entries/584/quality | number | 0.9822 |
| ./entries/584/exact | boolean | false |
| ./entries/584/base_start | integer | 1223264 |
| ./entries/584/base_end | integer | 1223538 |
| ./entries/584/base_insns | integer | 83 |
| ./entries/584/target_insns | integer | 86 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/584/origin_version | string | 2.50 |
| ./entries/584/match | string | fuzzy |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/584/quality_class | string | fuzzy |
| ./entries/585 | object | 18 |
| ./entries/585/name | string | memmove |
| ./entries/585/start | integer | 1302944 |
| ./entries/585/end | integer | 1302981 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.50 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 1223552 |
| ./entries/585/base_end | integer | 1223589 |
| ./entries/585/base_insns | integer | 23 |
| ./entries/585/target_insns | integer | 23 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.50 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/585/quality_class | string | exact |
| ./entries/586 | object | 18 |
| ./entries/586/name | string | getenv |
| ./entries/586/start | integer | 1302992 |
| ./entries/586/end | integer | 1303082 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.50 |
| ./entries/586/method | string | exact |
| ./entries/586/quality | integer | 1 |
| ./entries/586/exact | boolean | true |
| ./entries/586/base_start | integer | 1223600 |
| ./entries/586/base_end | integer | 1223690 |
| ./entries/586/base_insns | integer | 47 |
| ./entries/586/target_insns | integer | 47 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string |  |
| ./entries/586/origin_version | string | 2.50 |
| ./entries/586/match | string | exact |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/586/quality_class | string | exact |
| ./entries/587 | object | 18 |
| ./entries/587/name | string | strpbrk |
| ./entries/587/start | integer | 1303120 |
| ./entries/587/end | integer | 1303185 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.50 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 1223728 |
| ./entries/587/base_end | integer | 1223793 |
| ./entries/587/base_insns | integer | 38 |
| ./entries/587/target_insns | integer | 38 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.50 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/587/quality_class | string | exact |
| ./entries/588 | object | 18 |
| ./entries/588/name | string | try |
| ./entries/588/start | integer | 1303232 |
| ./entries/588/end | integer | 1303364 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.50 |
| ./entries/588/method | string | exact |
| ./entries/588/quality | integer | 1 |
| ./entries/588/exact | boolean | true |
| ./entries/588/base_start | integer | 1223840 |
| ./entries/588/base_end | integer | 1223972 |
| ./entries/588/base_insns | integer | 41 |
| ./entries/588/target_insns | integer | 41 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string |  |
| ./entries/588/origin_version | string | 2.50 |
| ./entries/588/match | string | exact |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/588/quality_class | string | exact |
| ./entries/589 | object | 18 |
| ./entries/589/name | string | tmpnam |
| ./entries/589/start | integer | 1303384 |
| ./entries/589/end | integer | 1303617 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.50 |
| ./entries/589/method | string | fuzzy |
| ./entries/589/quality | number | 0.9924 |
| ./entries/589/exact | boolean | false |
| ./entries/589/base_start | integer | 1223992 |
| ./entries/589/base_end | integer | 1224225 |
| ./entries/589/base_insns | integer | 65 |
| ./entries/589/target_insns | integer | 66 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/589/origin_version | string | 2.50 |
| ./entries/589/match | string | fuzzy |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/589/quality_class | string | fuzzy |
| ./entries/590 | object | 18 |
| ./entries/590/name | string | getw_body |
| ./entries/590/start | integer | 1303664 |
| ./entries/590/end | integer | 1303780 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.50 |
| ./entries/590/method | string | exact-monotonic |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 1224272 |
| ./entries/590/base_end | integer | 1224388 |
| ./entries/590/base_insns | integer | 50 |
| ./entries/590/target_insns | integer | 50 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string | unique inside neighbour bounds |
| ./entries/590/origin_version | string | 2.50 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/590/quality_class | string | exact |
| ./entries/591 | object | 18 |
| ./entries/591/name | string | qst |
| ./entries/591/start | integer | 1303824 |
| ./entries/591/end | integer | 1304258 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.50 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 1224880 |
| ./entries/591/base_end | integer | 1225314 |
| ./entries/591/base_insns | integer | 163 |
| ./entries/591/target_insns | integer | 163 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.50 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/591/quality_class | string | exact |
| ./entries/592 | object | 18 |
| ./entries/592/name | string | qsort |
| ./entries/592/start | integer | 1304260 |
| ./entries/592/end | integer | 1304551 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.50 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 1225316 |
| ./entries/592/base_end | integer | 1225607 |
| ./entries/592/base_insns | integer | 110 |
| ./entries/592/target_insns | integer | 110 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.50 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/592/quality_class | string | exact |
| ./entries/593 | object | 18 |
| ./entries/593/name | string | fmod |
| ./entries/593/start | integer | 1304560 |
| ./entries/593/end | integer | 1304590 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.50 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 1225616 |
| ./entries/593/base_end | integer | 1225646 |
| ./entries/593/base_insns | integer | 15 |
| ./entries/593/target_insns | integer | 15 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.50 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/593/quality_class | string | exact |
| ./entries/594 | object | 18 |
| ./entries/594/name | string | fputs |
| ./entries/594/start | integer | 1304608 |
| ./entries/594/end | integer | 1304887 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.50 |
| ./entries/594/method | string | fuzzy |
| ./entries/594/quality | number | 0.977 |
| ./entries/594/exact | boolean | false |
| ./entries/594/base_start | integer | 1224448 |
| ./entries/594/base_end | integer | 1224727 |
| ./entries/594/base_insns | integer | 85 |
| ./entries/594/target_insns | integer | 89 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/594/origin_version | string | 2.50 |
| ./entries/594/match | string | fuzzy |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/594/quality_class | string | fuzzy |
| ./entries/595 | object | 18 |
| ./entries/595/name | string | fflush |
| ./entries/595/start | integer | 1304896 |
| ./entries/595/end | integer | 1305023 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.50 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 1224736 |
| ./entries/595/base_end | integer | 1224863 |
| ./entries/595/base_insns | integer | 53 |
| ./entries/595/target_insns | integer | 53 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.50 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/595/quality_class | string | exact |
| ./entries/596 | object | 18 |
| ./entries/596/name | string | detzcode |
| ./entries/596/start | integer | 1308036 |
| ./entries/596/end | integer | 1308069 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.50 |
| ./entries/596/method | string | fuzzy |
| ./entries/596/quality | number | 0.9714 |
| ./entries/596/exact | boolean | false |
| ./entries/596/base_start | integer | 1229748 |
| ./entries/596/base_end | integer | 1229781 |
| ./entries/596/base_insns | integer | 17 |
| ./entries/596/target_insns | integer | 18 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string | bounds inverted (0x1411c0 > 0x13f5a8); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.4529) |
| ./entries/596/origin_version | string | 2.50 |
| ./entries/596/match | string | fuzzy |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/596/quality_class | string | fuzzy |
| ./entries/597 | object | 18 |
| ./entries/597/name | string | settzname |
| ./entries/597/start | integer | 1308072 |
| ./entries/597/end | integer | 1308213 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.50 |
| ./entries/597/method | string | exact |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | boolean | true |
| ./entries/597/base_start | integer | 1229784 |
| ./entries/597/base_end | integer | 1229925 |
| ./entries/597/base_insns | integer | 38 |
| ./entries/597/target_insns | integer | 38 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string |  |
| ./entries/597/origin_version | string | 2.50 |
| ./entries/597/match | string | exact |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/597/quality_class | string | exact |
| ./entries/598 | object | 18 |
| ./entries/598/name | string | tzdir |
| ./entries/598/start | integer | 1308240 |
| ./entries/598/end | integer | 1308370 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.50 |
| ./entries/598/method | string | fuzzy |
| ./entries/598/quality | number | 0.973 |
| ./entries/598/exact | boolean | false |
| ./entries/598/base_start | integer | 1229952 |
| ./entries/598/base_end | integer | 1230082 |
| ./entries/598/base_insns | integer | 36 |
| ./entries/598/target_insns | integer | 38 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/598/origin_version | string | 2.50 |
| ./entries/598/match | string | fuzzy |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/598/quality_class | string | fuzzy |
| ./entries/599 | object | 18 |
| ./entries/599/name | string | tzload |
| ./entries/599/start | integer | 1308400 |
| ./entries/599/end | integer | 1309371 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.50 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 1230112 |
| ./entries/599/base_end | integer | 1231083 |
| ./entries/599/base_insns | integer | 289 |
| ./entries/599/target_insns | integer | 289 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.50 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/599/quality_class | string | exact |
| ./entries/600 | object | 18 |
| ./entries/600/name | string | getzname |
| ./entries/600/start | integer | 1309476 |
| ./entries/600/end | integer | 1309520 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.50 |
| ./entries/600/method | string | fuzzy |
| ./entries/600/quality | number | 0.9091 |
| ./entries/600/exact | boolean | false |
| ./entries/600/base_start | integer | 1231188 |
| ./entries/600/base_end | integer | 1231232 |
| ./entries/600/base_insns | integer | 20 |
| ./entries/600/target_insns | integer | 24 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/600/origin_version | string | 2.50 |
| ./entries/600/match | string | fuzzy |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/600/quality_class | string | fuzzy |
| ./entries/601 | object | 18 |
| ./entries/601/name | string | getnum |
| ./entries/601/start | integer | 1309524 |
| ./entries/601/end | integer | 1309625 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.50 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 1231236 |
| ./entries/601/base_end | integer | 1231337 |
| ./entries/601/base_insns | integer | 44 |
| ./entries/601/target_insns | integer | 44 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.50 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/601/quality_class | string | exact |
| ./entries/602 | object | 18 |
| ./entries/602/name | string | getsecs |
| ./entries/602/start | integer | 1309628 |
| ./entries/602/end | integer | 1309766 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.50 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 1231340 |
| ./entries/602/base_end | integer | 1231478 |
| ./entries/602/base_insns | integer | 64 |
| ./entries/602/target_insns | integer | 64 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.50 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/602/quality_class | string | exact |
| ./entries/603 | object | 18 |
| ./entries/603/name | string | getoffset |
| ./entries/603/start | integer | 1309768 |
| ./entries/603/end | integer | 1309850 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.50 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 1231480 |
| ./entries/603/base_end | integer | 1231562 |
| ./entries/603/base_insns | integer | 38 |
| ./entries/603/target_insns | integer | 38 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.50 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/603/quality_class | string | exact |
| ./entries/604 | object | 18 |
| ./entries/604/name | string | getrule |
| ./entries/604/start | integer | 1309852 |
| ./entries/604/end | integer | 1310045 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.50 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 1231564 |
| ./entries/604/base_end | integer | 1231757 |
| ./entries/604/base_insns | integer | 79 |
| ./entries/604/target_insns | integer | 79 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.50 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/604/quality_class | string | exact |
| ./entries/605 | object | 18 |
| ./entries/605/name | string | transtime |
| ./entries/605/start | integer | 1310048 |
| ./entries/605/end | integer | 1310563 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.50 |
| ./entries/605/method | string | fuzzy |
| ./entries/605/quality | number | 0.9973 |
| ./entries/605/exact | boolean | false |
| ./entries/605/base_start | integer | 1231760 |
| ./entries/605/base_end | integer | 1232275 |
| ./entries/605/base_insns | integer | 188 |
| ./entries/605/target_insns | integer | 189 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/605/origin_version | string | 2.50 |
| ./entries/605/match | string | fuzzy |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/605/quality_class | string | fuzzy |
| ./entries/606 | object | 18 |
| ./entries/606/name | string | tzparse |
| ./entries/606/start | integer | 1310564 |
| ./entries/606/end | integer | 1311713 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.50 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 1232276 |
| ./entries/606/base_end | integer | 1233425 |
| ./entries/606/base_insns | integer | 347 |
| ./entries/606/target_insns | integer | 347 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.50 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/606/quality_class | string | exact |
| ./entries/607 | object | 18 |
| ./entries/607/name | string | gmtload |
| ./entries/607/start | integer | 1311716 |
| ./entries/607/end | integer | 1311758 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.50 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 1233428 |
| ./entries/607/base_end | integer | 1233470 |
| ./entries/607/base_insns | integer | 17 |
| ./entries/607/target_insns | integer | 17 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.50 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/607/quality_class | string | exact |
| ./entries/608 | object | 18 |
| ./entries/608/name | string | __tzset |
| ./entries/608/start | integer | 1311764 |
| ./entries/608/end | integer | 1311941 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.50 |
| ./entries/608/method | string | exact |
| ./entries/608/quality | integer | 1 |
| ./entries/608/exact | boolean | true |
| ./entries/608/base_start | integer | 1233476 |
| ./entries/608/base_end | integer | 1233653 |
| ./entries/608/base_insns | integer | 47 |
| ./entries/608/target_insns | integer | 47 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string |  |
| ./entries/608/origin_version | string | 2.50 |
| ./entries/608/match | string | exact |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/608/quality_class | string | exact |
| ./entries/609 | object | 18 |
| ./entries/609/name | string | tzsetwall |
| ./entries/609/start | integer | 1311944 |
| ./entries/609/end | integer | 1311995 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.50 |
| ./entries/609/method | string | exact |
| ./entries/609/quality | integer | 1 |
| ./entries/609/exact | boolean | true |
| ./entries/609/base_start | integer | 1233656 |
| ./entries/609/base_end | integer | 1233707 |
| ./entries/609/base_insns | integer | 15 |
| ./entries/609/target_insns | integer | 15 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string |  |
| ./entries/609/origin_version | string | 2.50 |
| ./entries/609/match | string | exact |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/609/quality_class | string | exact |
| ./entries/610 | object | 18 |
| ./entries/610/name | string | localsub |
| ./entries/610/start | integer | 1311996 |
| ./entries/610/end | integer | 1312199 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.50 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 1233708 |
| ./entries/610/base_end | integer | 1233911 |
| ./entries/610/base_insns | integer | 70 |
| ./entries/610/target_insns | integer | 70 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.50 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/610/quality_class | string | exact |
| ./entries/611 | object | 18 |
| ./entries/611/name | string | gmtsub |
| ./entries/611/start | integer | 1312228 |
| ./entries/611/end | integer | 1312313 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.50 |
| ./entries/611/method | string | exact |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 1233940 |
| ./entries/611/base_end | integer | 1234025 |
| ./entries/611/base_insns | integer | 28 |
| ./entries/611/target_insns | integer | 28 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string |  |
| ./entries/611/origin_version | string | 2.50 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/611/quality_class | string | exact |
| ./entries/612 | object | 18 |
| ./entries/612/name | string | timesub |
| ./entries/612/start | integer | 1312344 |
| ./entries/612/end | integer | 1312840 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.50 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 1234056 |
| ./entries/612/base_end | integer | 1234552 |
| ./entries/612/base_insns | integer | 170 |
| ./entries/612/target_insns | integer | 170 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.50 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/612/quality_class | string | exact |
| ./entries/613 | object | 18 |
| ./entries/613/name | string | asctime |
| ./entries/613/start | integer | 1312932 |
| ./entries/613/end | integer | 1313001 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.50 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 1234644 |
| ./entries/613/base_end | integer | 1234713 |
| ./entries/613/base_insns | integer | 22 |
| ./entries/613/target_insns | integer | 22 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.50 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/613/quality_class | string | exact |
| ./entries/614 | object | 18 |
| ./entries/614/name | string | normalize |
| ./entries/614/start | integer | 1313024 |
| ./entries/614/end | integer | 1313120 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.50 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 1234736 |
| ./entries/614/base_end | integer | 1234832 |
| ./entries/614/base_insns | integer | 52 |
| ./entries/614/target_insns | integer | 52 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.50 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/614/quality_class | string | exact |
| ./entries/615 | object | 18 |
| ./entries/615/name | string | tmcomp |
| ./entries/615/start | integer | 1313124 |
| ./entries/615/end | integer | 1313178 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.50 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 1234836 |
| ./entries/615/base_end | integer | 1234890 |
| ./entries/615/base_insns | integer | 23 |
| ./entries/615/target_insns | integer | 23 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.50 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/615/quality_class | string | exact |
| ./entries/616 | object | 18 |
| ./entries/616/name | string | time2 |
| ./entries/616/start | integer | 1313180 |
| ./entries/616/end | integer | 1313891 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.50 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 1234892 |
| ./entries/616/base_end | integer | 1235603 |
| ./entries/616/base_insns | integer | 245 |
| ./entries/616/target_insns | integer | 245 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.50 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/616/quality_class | string | exact |
| ./entries/617 | object | 18 |
| ./entries/617/name | string | time1 |
| ./entries/617/start | integer | 1313892 |
| ./entries/617/end | integer | 1314190 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.50 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 1235604 |
| ./entries/617/base_end | integer | 1235902 |
| ./entries/617/base_insns | integer | 87 |
| ./entries/617/target_insns | integer | 87 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.50 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/617/quality_class | string | exact |
| ./entries/618 | object | 18 |
| ./entries/618/name | string | mktime |
| ./entries/618/start | integer | 1314192 |
| ./entries/618/end | integer | 1314211 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.50 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 1235904 |
| ./entries/618/base_end | integer | 1235923 |
| ./entries/618/base_insns | integer | 8 |
| ./entries/618/target_insns | integer | 8 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.50 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/618/quality_class | string | exact |
| ./entries/619 | object | 18 |
| ./entries/619/name | string | _dos_getdrive |
| ./entries/619/start | integer | 1314256 |
| ./entries/619/end | integer | 1314292 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.50 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 1235936 |
| ./entries/619/base_end | integer | 1235972 |
| ./entries/619/base_insns | integer | 16 |
| ./entries/619/target_insns | integer | 16 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.50 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/619/quality_class | string | exact |
| ./entries/620 | object | 18 |
| ./entries/620/name | string | strtol |
| ./entries/620/start | integer | 1314448 |
| ./entries/620/end | integer | 1314829 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.50 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 1225872 |
| ./entries/620/base_end | integer | 1226253 |
| ./entries/620/base_insns | integer | 132 |
| ./entries/620/target_insns | integer | 132 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.50 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/620/quality_class | string | exact |
| ./entries/621 | object | 18 |
| ./entries/621/name | string | strtod |
| ./entries/621/start | integer | 1314856 |
| ./entries/621/end | integer | 1315243 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.50 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 1226280 |
| ./entries/621/base_end | integer | 1226667 |
| ./entries/621/base_insns | integer | 162 |
| ./entries/621/target_insns | integer | 162 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.50 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/621/quality_class | string | exact |
| ./entries/622 | object | 18 |
| ./entries/622/name | string | strerror |
| ./entries/622/start | integer | 1315264 |
| ./entries/622/end | integer | 1315454 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.50 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 1226688 |
| ./entries/622/base_end | integer | 1226878 |
| ./entries/622/base_insns | integer | 66 |
| ./entries/622/target_insns | integer | 66 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.50 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/622/quality_class | string | exact |
| ./entries/623 | object | 18 |
| ./entries/623/name | string | _write |
| ./entries/623/start | integer | 1315488 |
| ./entries/623/end | integer | 1315721 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.50 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 1236032 |
| ./entries/623/base_end | integer | 1236265 |
| ./entries/623/base_insns | integer | 84 |
| ./entries/623/target_insns | integer | 84 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.50 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/623/quality_class | string | exact |
| ./entries/624 | object | 18 |
| ./entries/624/name | string | _get_dos_version |
| ./entries/624/start | integer | 1315908 |
| ./entries/624/end | integer | 1316172 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.50 |
| ./entries/624/method | string | fuzzy |
| ./entries/624/quality | number | 0.9814 |
| ./entries/624/exact | boolean | false |
| ./entries/624/base_start | integer | 1236452 |
| ./entries/624/base_end | integer | 1236716 |
| ./entries/624/base_insns | integer | 79 |
| ./entries/624/target_insns | integer | 82 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/624/origin_version | string | 2.50 |
| ./entries/624/match | string | fuzzy |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/624/quality_class | string | fuzzy |
| ./entries/625 | object | 18 |
| ./entries/625/name | string | ScreenRows |
| ./entries/625/start | integer | 1316288 |
| ./entries/625/end | integer | 1316315 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.50 |
| ./entries/625/method | string | exact |
| ./entries/625/quality | integer | 1 |
| ./entries/625/exact | boolean | true |
| ./entries/625/base_start | integer | 1236832 |
| ./entries/625/base_end | integer | 1236859 |
| ./entries/625/base_insns | integer | 10 |
| ./entries/625/target_insns | integer | 10 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string |  |
| ./entries/625/origin_version | string | 2.50 |
| ./entries/625/match | string | exact |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/625/quality_class | string | exact |
| ./entries/626 | object | 18 |
| ./entries/626/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./entries/626/start | integer | 1316336 |
| ./entries/626/end | integer | 1316663 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.50 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 1237376 |
| ./entries/626/base_end | integer | 1237703 |
| ./entries/626/base_insns | integer | 107 |
| ./entries/626/target_insns | integer | 107 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.50 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/626/quality_class | string | exact |
| ./entries/627 | object | 18 |
| ./entries/627/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./entries/627/start | integer | 1316684 |
| ./entries/627/end | integer | 1317015 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.50 |
| ./entries/627/method | string | exact |
| ./entries/627/quality | integer | 1 |
| ./entries/627/exact | boolean | true |
| ./entries/627/base_start | integer | 1237724 |
| ./entries/627/base_end | integer | 1238055 |
| ./entries/627/base_insns | integer | 109 |
| ./entries/627/target_insns | integer | 109 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string |  |
| ./entries/627/origin_version | string | 2.50 |
| ./entries/627/match | string | exact |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/627/quality_class | string | exact |
| ./entries/628 | object | 18 |
| ./entries/628/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/628/start | integer | 1317036 |
| ./entries/628/end | integer | 1317086 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.50 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 1238076 |
| ./entries/628/base_end | integer | 1238126 |
| ./entries/628/base_insns | integer | 20 |
| ./entries/628/target_insns | integer | 20 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.50 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/628/quality_class | string | exact |
| ./entries/629 | object | 18 |
| ./entries/629/name | string | __dpmi_physical_address_mapping |
| ./entries/629/start | integer | 1317088 |
| ./entries/629/end | integer | 1317153 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.50 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 1236880 |
| ./entries/629/base_end | integer | 1236945 |
| ./entries/629/base_insns | integer | 26 |
| ./entries/629/target_insns | integer | 26 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.50 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/629/quality_class | string | exact |
| ./entries/630 | object | 18 |
| ./entries/630/name | string | __dpmi_lock_linear_region |
| ./entries/630/start | integer | 1317168 |
| ./entries/630/end | integer | 1317222 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.50 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 1236960 |
| ./entries/630/base_end | integer | 1237014 |
| ./entries/630/base_insns | integer | 23 |
| ./entries/630/target_insns | integer | 23 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.50 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/630/quality_class | string | exact |
| ./entries/631 | object | 18 |
| ./entries/631/name | string | __dpmi_free_physical_address_mapping |
| ./entries/631/start | integer | 1317232 |
| ./entries/631/end | integer | 1317274 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.50 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 1237024 |
| ./entries/631/base_end | integer | 1237066 |
| ./entries/631/base_insns | integer | 17 |
| ./entries/631/target_insns | integer | 17 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.50 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/631/quality_class | string | exact |
| ./entries/632 | object | 18 |
| ./entries/632/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/632/start | integer | 1317280 |
| ./entries/632/end | integer | 1317313 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.50 |
| ./entries/632/method | string | exact |
| ./entries/632/quality | integer | 1 |
| ./entries/632/exact | boolean | true |
| ./entries/632/base_start | integer | 1237072 |
| ./entries/632/base_end | integer | 1237105 |
| ./entries/632/base_insns | integer | 13 |
| ./entries/632/target_insns | integer | 13 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string |  |
| ./entries/632/origin_version | string | 2.50 |
| ./entries/632/match | string | exact |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/632/quality_class | string | exact |
| ./entries/633 | object | 18 |
| ./entries/633/name | string | __dpmi_set_segment_base_address |
| ./entries/633/start | integer | 1317328 |
| ./entries/633/end | integer | 1317370 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.50 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 1237120 |
| ./entries/633/base_end | integer | 1237162 |
| ./entries/633/base_insns | integer | 17 |
| ./entries/633/target_insns | integer | 17 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.50 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/633/quality_class | string | exact |
| ./entries/634 | object | 18 |
| ./entries/634/name | string | __dpmi_set_segment_limit |
| ./entries/634/start | integer | 1317376 |
| ./entries/634/end | integer | 1317418 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.50 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 1237168 |
| ./entries/634/base_end | integer | 1237210 |
| ./entries/634/base_insns | integer | 17 |
| ./entries/634/target_insns | integer | 17 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.50 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/634/quality_class | string | exact |
| ./entries/635 | object | 18 |
| ./entries/635/name | string | __dpmi_free_ldt_descriptor |
| ./entries/635/start | integer | 1317424 |
| ./entries/635/end | integer | 1317458 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.50 |
| ./entries/635/method | string | exact |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 1237216 |
| ./entries/635/base_end | integer | 1237250 |
| ./entries/635/base_insns | integer | 15 |
| ./entries/635/target_insns | integer | 15 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string |  |
| ./entries/635/origin_version | string | 2.50 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/635/quality_class | string | exact |
| ./entries/636 | object | 18 |
| ./entries/636/name | string | __dpmi_get_segment_base_address |
| ./entries/636/start | integer | 1317472 |
| ./entries/636/end | integer | 1317515 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.50 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 1237264 |
| ./entries/636/base_end | integer | 1237307 |
| ./entries/636/base_insns | integer | 18 |
| ./entries/636/target_insns | integer | 18 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.50 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/636/quality_class | string | exact |
| ./entries/637 | object | 18 |
| ./entries/637/name | string | __dpmi_unlock_linear_region |
| ./entries/637/start | integer | 1317520 |
| ./entries/637/end | integer | 1317574 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.50 |
| ./entries/637/method | string | exact |
| ./entries/637/quality | integer | 1 |
| ./entries/637/exact | boolean | true |
| ./entries/637/base_start | integer | 1237312 |
| ./entries/637/base_end | integer | 1237366 |
| ./entries/637/base_insns | integer | 23 |
| ./entries/637/target_insns | integer | 23 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string |  |
| ./entries/637/origin_version | string | 2.50 |
| ./entries/637/match | string | exact |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/637/quality_class | string | exact |
| ./entries/638 | object | 18 |
| ./entries/638/name | string | __djgpp_nearptr_enable |
| ./entries/638/start | integer | 1317584 |
| ./entries/638/end | integer | 1317678 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.50 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 1238256 |
| ./entries/638/base_end | integer | 1238350 |
| ./entries/638/base_insns | integer | 38 |
| ./entries/638/target_insns | integer | 38 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.50 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/638/quality_class | string | exact |
| ./entries/639 | object | 18 |
| ./entries/639/name | string | __djgpp_nearptr_disable |
| ./entries/639/start | integer | 1317680 |
| ./entries/639/end | integer | 1317760 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.50 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 1238352 |
| ./entries/639/base_end | integer | 1238432 |
| ./entries/639/base_insns | integer | 25 |
| ./entries/639/target_insns | integer | 25 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.50 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/639/quality_class | string | exact |
| ./entries/640 | object | 18 |
| ./entries/640/name | string | __dpmi_allocate_dos_memory |
| ./entries/640/start | integer | 1317776 |
| ./entries/640/end | integer | 1317832 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.50 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 1238448 |
| ./entries/640/base_end | integer | 1238504 |
| ./entries/640/base_insns | integer | 23 |
| ./entries/640/target_insns | integer | 23 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.50 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/640/quality_class | string | exact |
| ./entries/641 | object | 18 |
| ./entries/641/name | string | __dpmi_free_dos_memory |
| ./entries/641/start | integer | 1317840 |
| ./entries/641/end | integer | 1317872 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.50 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 1238512 |
| ./entries/641/base_end | integer | 1238544 |
| ./entries/641/base_insns | integer | 13 |
| ./entries/641/target_insns | integer | 13 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.50 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/641/quality_class | string | exact |
| ./entries/642 | object | 18 |
| ./entries/642/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/642/start | integer | 1317888 |
| ./entries/642/end | integer | 1317931 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.50 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 1238160 |
| ./entries/642/base_end | integer | 1238203 |
| ./entries/642/base_insns | integer | 18 |
| ./entries/642/target_insns | integer | 18 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.50 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/642/quality_class | string | exact |
| ./entries/643 | object | 18 |
| ./entries/643/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/643/start | integer | 1317936 |
| ./entries/643/end | integer | 1317979 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.50 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 1238208 |
| ./entries/643/base_end | integer | 1238251 |
| ./entries/643/base_insns | integer | 18 |
| ./entries/643/target_insns | integer | 18 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.50 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/643/quality_class | string | exact |
| ./entries/644 | object | 18 |
| ./entries/644/name | string | pow |
| ./entries/644/start | integer | 1318130 |
| ./entries/644/end | integer | 1318229 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.50 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 1238930 |
| ./entries/644/base_end | integer | 1239029 |
| ./entries/644/base_insns | integer | 42 |
| ./entries/644/target_insns | integer | 42 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.50 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/644/quality_class | string | exact |
| ./entries/645 | object | 18 |
| ./entries/645/name | string | _dos_setfileattr |
| ./entries/645/start | integer | 1318240 |
| ./entries/645/end | integer | 1318338 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.50 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 1239040 |
| ./entries/645/base_end | integer | 1239138 |
| ./entries/645/base_insns | integer | 33 |
| ./entries/645/target_insns | integer | 33 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.50 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/645/quality_class | string | exact |
| ./entries/646 | object | 18 |
| ./entries/646/name | string | _shell_command |
| ./entries/646/start | integer | 1318440 |
| ./entries/646/end | integer | 1319120 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.50 |
| ./entries/646/method | string | fuzzy |
| ./entries/646/quality | number | 0.9934 |
| ./entries/646/exact | boolean | false |
| ./entries/646/base_start | integer | 1239240 |
| ./entries/646/base_end | integer | 1239920 |
| ./entries/646/base_insns | integer | 227 |
| ./entries/646/target_insns | integer | 230 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/646/origin_version | string | 2.50 |
| ./entries/646/match | string | fuzzy |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/646/quality_class | string | fuzzy |
| ./entries/647 | object | 18 |
| ./entries/647/name | string | plainsystem |
| ./entries/647/start | integer | 1319152 |
| ./entries/647/end | integer | 1319811 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.50 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 1239952 |
| ./entries/647/base_end | integer | 1240611 |
| ./entries/647/base_insns | integer | 210 |
| ./entries/647/target_insns | integer | 210 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.50 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/647/quality_class | string | exact |
| ./entries/648 | object | 18 |
| ./entries/648/name | string | check_for |
| ./entries/648/start | integer | 1319812 |
| ./entries/648/end | integer | 1319876 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.50 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 1240612 |
| ./entries/648/base_end | integer | 1240676 |
| ./entries/648/base_insns | integer | 30 |
| ./entries/648/target_insns | integer | 30 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.50 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/648/quality_class | string | exact |
| ./entries/649 | object | 18 |
| ./entries/649/name | string | system1 |
| ./entries/649/start | integer | 1319984 |
| ./entries/649/end | integer | 1320416 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.50 |
| ./entries/649/method | string | fuzzy |
| ./entries/649/quality | number | 0.9856 |
| ./entries/649/exact | boolean | false |
| ./entries/649/base_start | integer | 1240784 |
| ./entries/649/base_end | integer | 1241216 |
| ./entries/649/base_insns | integer | 137 |
| ./entries/649/target_insns | integer | 141 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/649/origin_version | string | 2.50 |
| ./entries/649/match | string | fuzzy |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/649/quality_class | string | fuzzy |
| ./entries/650 | object | 18 |
| ./entries/650/name | string | __unquote |
| ./entries/650/start | integer | 1320420 |
| ./entries/650/end | integer | 1320540 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.50 |
| ./entries/650/method | string | exact |
| ./entries/650/quality | integer | 1 |
| ./entries/650/exact | boolean | true |
| ./entries/650/base_start | integer | 1241220 |
| ./entries/650/base_end | integer | 1241340 |
| ./entries/650/base_insns | integer | 59 |
| ./entries/650/target_insns | integer | 59 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string |  |
| ./entries/650/origin_version | string | 2.50 |
| ./entries/650/match | string | exact |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/650/quality_class | string | exact |
| ./entries/651 | object | 18 |
| ./entries/651/name | string | get_sym |
| ./entries/651/start | integer | 1320548 |
| ./entries/651/end | integer | 1320891 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.50 |
| ./entries/651/method | string | fuzzy |
| ./entries/651/quality | number | 0.9963 |
| ./entries/651/exact | boolean | false |
| ./entries/651/base_start | integer | 1241348 |
| ./entries/651/base_end | integer | 1241691 |
| ./entries/651/base_insns | integer | 134 |
| ./entries/651/target_insns | integer | 135 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/651/origin_version | string | 2.50 |
| ./entries/651/match | string | fuzzy |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/651/quality_class | string | fuzzy |
| ./entries/652 | object | 18 |
| ./entries/652/name | string | remove |
| ./entries/652/start | integer | 1323136 |
| ./entries/652/end | integer | 1323320 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.50 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 1243936 |
| ./entries/652/base_end | integer | 1244120 |
| ./entries/652/base_insns | integer | 65 |
| ./entries/652/target_insns | integer | 65 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.50 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/652/quality_class | string | exact |
| ./entries/653 | object | 18 |
| ./entries/653/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/653/start | integer | 1323328 |
| ./entries/653/end | integer | 1323385 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.50 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 1245888 |
| ./entries/653/base_end | integer | 1245945 |
| ./entries/653/base_insns | integer | 23 |
| ./entries/653/target_insns | integer | 23 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.50 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/653/quality_class | string | exact |
| ./entries/654 | object | 18 |
| ./entries/654/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/654/start | integer | 1323392 |
| ./entries/654/end | integer | 1323447 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.50 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 1245952 |
| ./entries/654/base_end | integer | 1246007 |
| ./entries/654/base_insns | integer | 23 |
| ./entries/654/target_insns | integer | 23 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.50 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/654/quality_class | string | exact |
| ./entries/655 | object | 18 |
| ./entries/655/name | string | __dpmi_get_free_memory_information |
| ./entries/655/start | integer | 1323456 |
| ./entries/655/end | integer | 1323490 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.50 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 1246016 |
| ./entries/655/base_end | integer | 1246050 |
| ./entries/655/base_insns | integer | 15 |
| ./entries/655/target_insns | integer | 15 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.50 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/655/quality_class | string | exact |
| ./entries/656 | object | 18 |
| ./entries/656/name | string | gethostname |
| ./entries/656/start | integer | 1323516 |
| ./entries/656/end | integer | 1323685 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.50 |
| ./entries/656/method | string | fuzzy |
| ./entries/656/quality | number | 0.9748 |
| ./entries/656/exact | boolean | false |
| ./entries/656/base_start | integer | 1246076 |
| ./entries/656/base_end | integer | 1246245 |
| ./entries/656/base_insns | integer | 58 |
| ./entries/656/target_insns | integer | 61 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/656/origin_version | string | 2.50 |
| ./entries/656/match | string | fuzzy |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/656/quality_class | string | fuzzy |
| ./entries/657 | object | 18 |
| ./entries/657/name | string | log10 |
| ./entries/657/start | integer | 1323696 |
| ./entries/657/end | integer | 1323704 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.50 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 1246256 |
| ./entries/657/base_end | integer | 1246264 |
| ./entries/657/base_insns | integer | 4 |
| ./entries/657/target_insns | integer | 4 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.50 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/657/quality_class | string | exact |
| ./entries/658 | object | 18 |
| ./entries/658/name | string | random |
| ./entries/658/start | integer | 1324520 |
| ./entries/658/end | integer | 1324656 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.50 |
| ./entries/658/method | string | exact |
| ./entries/658/quality | integer | 1 |
| ./entries/658/exact | boolean | true |
| ./entries/658/base_start | integer | 1247080 |
| ./entries/658/base_end | integer | 1247216 |
| ./entries/658/base_insns | integer | 36 |
| ./entries/658/target_insns | integer | 36 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string |  |
| ./entries/658/origin_version | string | 2.50 |
| ./entries/658/match | string | exact |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/658/quality_class | string | exact |
| ./entries/659 | object | 18 |
| ./entries/659/name | string | longjmp |
| ./entries/659/start | integer | 1324672 |
| ./entries/659/end | integer | 1324784 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.50 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 1247232 |
| ./entries/659/base_end | integer | 1247344 |
| ./entries/659/base_insns | integer | 35 |
| ./entries/659/target_insns | integer | 35 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.50 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/659/quality_class | string | exact |
| ./entries/660 | object | 18 |
| ./entries/660/name | string | memchr |
| ./entries/660/start | integer | 1324848 |
| ./entries/660/end | integer | 1324893 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.50 |
| ./entries/660/method | string | exact |
| ./entries/660/quality | integer | 1 |
| ./entries/660/exact | boolean | true |
| ./entries/660/base_start | integer | 1247408 |
| ./entries/660/base_end | integer | 1247453 |
| ./entries/660/base_insns | integer | 26 |
| ./entries/660/target_insns | integer | 26 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string |  |
| ./entries/660/origin_version | string | 2.50 |
| ./entries/660/match | string | exact |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/660/quality_class | string | exact |
| ./entries/661 | object | 18 |
| ./entries/661/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/661/start | integer | 1325344 |
| ./entries/661/end | integer | 1325382 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.50 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 1247904 |
| ./entries/661/base_end | integer | 1247942 |
| ./entries/661/base_insns | integer | 19 |
| ./entries/661/target_insns | integer | 19 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.50 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/661/quality_class | string | exact |
| ./entries/662 | object | 18 |
| ./entries/662/name | string | _detect_80387 |
| ./entries/662/start | integer | 1325392 |
| ./entries/662/end | integer | 1325466 |
| ./entries/662/kind | string | transferred |
| ./entries/662/source_version | string | 2.50 |
| ./entries/662/method | string | exact |
| ./entries/662/quality | integer | 1 |
| ./entries/662/exact | boolean | true |
| ./entries/662/base_start | integer | 1247952 |
| ./entries/662/base_end | integer | 1248026 |
| ./entries/662/base_insns | integer | 34 |
| ./entries/662/target_insns | integer | 34 |
| ./entries/662/export_name_of_target | null |  |
| ./entries/662/note | string |  |
| ./entries/662/origin_version | string | 2.50 |
| ./entries/662/match | string | exact |
| ./entries/662/boundary_source | string | matched instruction window |
| ./entries/662/quality_class | string | exact |
| ./entries/663 | object | 18 |
| ./entries/663/name | string | _control87 |
| ./entries/663/start | integer | 1325472 |
| ./entries/663/end | integer | 1325509 |
| ./entries/663/kind | string | transferred |
| ./entries/663/source_version | string | 2.50 |
| ./entries/663/method | string | exact |
| ./entries/663/quality | integer | 1 |
| ./entries/663/exact | boolean | true |
| ./entries/663/base_start | integer | 1248032 |
| ./entries/663/base_end | integer | 1248069 |
| ./entries/663/base_insns | integer | 19 |
| ./entries/663/target_insns | integer | 19 |
| ./entries/663/export_name_of_target | null |  |
| ./entries/663/note | string |  |
| ./entries/663/origin_version | string | 2.50 |
| ./entries/663/match | string | exact |
| ./entries/663/boundary_source | string | matched instruction window |
| ./entries/663/quality_class | string | exact |
| ./entries/664 | object | 18 |
| ./entries/664/name | string | _dxe_load |
| ./entries/664/start | integer | 1325520 |
| ./entries/664/end | integer | 1325712 |
| ./entries/664/kind | string | transferred |
| ./entries/664/source_version | string | 2.50 |
| ./entries/664/method | string | exact |
| ./entries/664/quality | integer | 1 |
| ./entries/664/exact | boolean | true |
| ./entries/664/base_start | integer | 1248080 |
| ./entries/664/base_end | integer | 1248272 |
| ./entries/664/base_insns | integer | 72 |
| ./entries/664/target_insns | integer | 72 |
| ./entries/664/export_name_of_target | null |  |
| ./entries/664/note | string |  |
| ./entries/664/origin_version | string | 2.50 |
| ./entries/664/match | string | exact |
| ./entries/664/boundary_source | string | matched instruction window |
| ./entries/664/quality_class | string | exact |
| ./entries/665 | object | 18 |
| ./entries/665/name | string | __dpmi_get_version |
| ./entries/665/start | integer | 1325728 |
| ./entries/665/end | integer | 1325782 |
| ./entries/665/kind | string | transferred |
| ./entries/665/source_version | string | 2.50 |
| ./entries/665/method | string | exact |
| ./entries/665/quality | integer | 1 |
| ./entries/665/exact | boolean | true |
| ./entries/665/base_start | integer | 1248288 |
| ./entries/665/base_end | integer | 1248342 |
| ./entries/665/base_insns | integer | 23 |
| ./entries/665/target_insns | integer | 23 |
| ./entries/665/export_name_of_target | null |  |
| ./entries/665/note | string |  |
| ./entries/665/origin_version | string | 2.50 |
| ./entries/665/match | string | exact |
| ./entries/665/boundary_source | string | matched instruction window |
| ./entries/665/quality_class | string | exact |
| ./entries/666 | object | 18 |
| ./entries/666/name | string | __movedata |
| ./entries/666/start | integer | 1325792 |
| ./entries/666/end | integer | 1325832 |
| ./entries/666/kind | string | transferred |
| ./entries/666/source_version | string | 2.50 |
| ./entries/666/method | string | exact |
| ./entries/666/quality | integer | 1 |
| ./entries/666/exact | boolean | true |
| ./entries/666/base_start | integer | 1248352 |
| ./entries/666/base_end | integer | 1248392 |
| ./entries/666/base_insns | integer | 19 |
| ./entries/666/target_insns | integer | 19 |
| ./entries/666/export_name_of_target | null |  |
| ./entries/666/note | string |  |
| ./entries/666/origin_version | string | 2.50 |
| ./entries/666/match | string | exact |
| ./entries/666/boundary_source | string | matched instruction window |
| ./entries/666/quality_class | string | exact |
| ./entries/667 | object | 18 |
| ./entries/667/name | string | __putenv |
| ./entries/667/start | integer | 1325840 |
| ./entries/667/end | integer | 1326451 |
| ./entries/667/kind | string | transferred |
| ./entries/667/source_version | string | 2.50 |
| ./entries/667/method | string | exact |
| ./entries/667/quality | integer | 1 |
| ./entries/667/exact | boolean | true |
| ./entries/667/base_start | integer | 1248400 |
| ./entries/667/base_end | integer | 1249011 |
| ./entries/667/base_insns | integer | 177 |
| ./entries/667/target_insns | integer | 177 |
| ./entries/667/export_name_of_target | null |  |
| ./entries/667/note | string |  |
| ./entries/667/origin_version | string | 2.50 |
| ./entries/667/match | string | exact |
| ./entries/667/boundary_source | string | matched instruction window |
| ./entries/667/quality_class | string | exact |
| ./entries/668 | object | 18 |
| ./entries/668/name | string | c1xmalloc |
| ./entries/668/start | integer | 1326496 |
| ./entries/668/end | integer | 1326537 |
| ./entries/668/kind | string | transferred |
| ./entries/668/source_version | string | 2.50 |
| ./entries/668/method | string | fuzzy |
| ./entries/668/quality | number | 0.9412 |
| ./entries/668/exact | boolean | false |
| ./entries/668/base_start | integer | 1249056 |
| ./entries/668/base_end | integer | 1249097 |
| ./entries/668/base_insns | integer | 16 |
| ./entries/668/target_insns | integer | 18 |
| ./entries/668/export_name_of_target | null |  |
| ./entries/668/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/668/origin_version | string | 2.50 |
| ./entries/668/match | string | fuzzy |
| ./entries/668/boundary_source | string | matched instruction window |
| ./entries/668/quality_class | string | fuzzy |
| ./entries/669 | object | 18 |
| ./entries/669/name | string | far_strlen |
| ./entries/669/start | integer | 1326540 |
| ./entries/669/end | integer | 1326569 |
| ./entries/669/kind | string | transferred |
| ./entries/669/source_version | string | 2.50 |
| ./entries/669/method | string | exact |
| ./entries/669/quality | integer | 1 |
| ./entries/669/exact | boolean | true |
| ./entries/669/base_start | integer | 1249100 |
| ./entries/669/base_end | integer | 1249129 |
| ./entries/669/base_insns | integer | 15 |
| ./entries/669/target_insns | integer | 15 |
| ./entries/669/export_name_of_target | null |  |
| ./entries/669/note | string |  |
| ./entries/669/origin_version | string | 2.50 |
| ./entries/669/match | string | exact |
| ./entries/669/boundary_source | string | matched instruction window |
| ./entries/669/quality_class | string | exact |
| ./entries/670 | object | 18 |
| ./entries/670/name | string | atohex |
| ./entries/670/start | integer | 1326572 |
| ./entries/670/end | integer | 1326620 |
| ./entries/670/kind | string | transferred |
| ./entries/670/source_version | string | 2.50 |
| ./entries/670/method | string | exact |
| ./entries/670/quality | integer | 1 |
| ./entries/670/exact | boolean | true |
| ./entries/670/base_start | integer | 1249132 |
| ./entries/670/base_end | integer | 1249180 |
| ./entries/670/base_insns | integer | 22 |
| ./entries/670/target_insns | integer | 22 |
| ./entries/670/export_name_of_target | null |  |
| ./entries/670/note | string |  |
| ./entries/670/origin_version | string | 2.50 |
| ./entries/670/match | string | exact |
| ./entries/670/boundary_source | string | matched instruction window |
| ./entries/670/quality_class | string | exact |
| ./entries/671 | object | 18 |
| ./entries/671/name | string | new_arg |
| ./entries/671/start | integer | 1326624 |
| ./entries/671/end | integer | 1326653 |
| ./entries/671/kind | string | transferred |
| ./entries/671/source_version | string | 2.50 |
| ./entries/671/method | string | exact |
| ./entries/671/quality | integer | 1 |
| ./entries/671/exact | boolean | true |
| ./entries/671/base_start | integer | 1249184 |
| ./entries/671/base_end | integer | 1249213 |
| ./entries/671/base_insns | integer | 14 |
| ./entries/671/target_insns | integer | 14 |
| ./entries/671/export_name_of_target | null |  |
| ./entries/671/note | string |  |
| ./entries/671/origin_version | string | 2.50 |
| ./entries/671/match | string | exact |
| ./entries/671/boundary_source | string | matched instruction window |
| ./entries/671/quality_class | string | exact |
| ./entries/672 | object | 18 |
| ./entries/672/name | string | delete_arg |
| ./entries/672/start | integer | 1326656 |
| ./entries/672/end | integer | 1326756 |
| ./entries/672/kind | string | transferred |
| ./entries/672/source_version | string | 2.50 |
| ./entries/672/method | string | exact |
| ./entries/672/quality | integer | 1 |
| ./entries/672/exact | boolean | true |
| ./entries/672/base_start | integer | 1249216 |
| ./entries/672/base_end | integer | 1249316 |
| ./entries/672/base_insns | integer | 41 |
| ./entries/672/target_insns | integer | 41 |
| ./entries/672/export_name_of_target | null |  |
| ./entries/672/note | string |  |
| ./entries/672/origin_version | string | 2.50 |
| ./entries/672/match | string | exact |
| ./entries/672/boundary_source | string | matched instruction window |
| ./entries/672/quality_class | string | exact |
| ./entries/673 | object | 18 |
| ./entries/673/name | string | new_arglist |
| ./entries/673/start | integer | 1326760 |
| ./entries/673/end | integer | 1326812 |
| ./entries/673/kind | string | transferred |
| ./entries/673/source_version | string | 2.50 |
| ./entries/673/method | string | exact |
| ./entries/673/quality | integer | 1 |
| ./entries/673/exact | boolean | true |
| ./entries/673/base_start | integer | 1249320 |
| ./entries/673/base_end | integer | 1249372 |
| ./entries/673/base_insns | integer | 23 |
| ./entries/673/target_insns | integer | 23 |
| ./entries/673/export_name_of_target | null |  |
| ./entries/673/note | string |  |
| ./entries/673/origin_version | string | 2.50 |
| ./entries/673/match | string | exact |
| ./entries/673/boundary_source | string | matched instruction window |
| ./entries/673/quality_class | string | exact |
| ./entries/674 | object | 18 |
| ./entries/674/name | string | delete_arglist |
| ./entries/674/start | integer | 1326816 |
| ./entries/674/end | integer | 1326871 |
| ./entries/674/kind | string | transferred |
| ./entries/674/source_version | string | 2.50 |
| ./entries/674/method | string | exact |
| ./entries/674/quality | integer | 1 |
| ./entries/674/exact | boolean | true |
| ./entries/674/base_start | integer | 1249376 |
| ./entries/674/base_end | integer | 1249431 |
| ./entries/674/base_insns | integer | 25 |
| ./entries/674/target_insns | integer | 25 |
| ./entries/674/export_name_of_target | null |  |
| ./entries/674/note | string |  |
| ./entries/674/origin_version | string | 2.50 |
| ./entries/674/match | string | exact |
| ./entries/674/boundary_source | string | matched instruction window |
| ./entries/674/quality_class | string | exact |
| ./entries/675 | object | 18 |
| ./entries/675/name | string | parse_arg |
| ./entries/675/start | integer | 1326884 |
| ./entries/675/end | integer | 1327090 |
| ./entries/675/kind | string | transferred |
| ./entries/675/source_version | string | 2.50 |
| ./entries/675/method | string | exact |
| ./entries/675/quality | integer | 1 |
| ./entries/675/exact | boolean | true |
| ./entries/675/base_start | integer | 1249444 |
| ./entries/675/base_end | integer | 1249650 |
| ./entries/675/base_insns | integer | 82 |
| ./entries/675/target_insns | integer | 82 |
| ./entries/675/export_name_of_target | null |  |
| ./entries/675/note | string |  |
| ./entries/675/origin_version | string | 2.50 |
| ./entries/675/match | string | exact |
| ./entries/675/boundary_source | string | matched instruction window |
| ./entries/675/quality_class | string | exact |
| ./entries/676 | object | 18 |
| ./entries/676/name | string | parse_bytes |
| ./entries/676/start | integer | 1327092 |
| ./entries/676/end | integer | 1327280 |
| ./entries/676/kind | string | transferred |
| ./entries/676/source_version | string | 2.50 |
| ./entries/676/method | string | exact |
| ./entries/676/quality | integer | 1 |
| ./entries/676/exact | boolean | true |
| ./entries/676/base_start | integer | 1249652 |
| ./entries/676/base_end | integer | 1249840 |
| ./entries/676/base_insns | integer | 77 |
| ./entries/676/target_insns | integer | 77 |
| ./entries/676/export_name_of_target | null |  |
| ./entries/676/note | string |  |
| ./entries/676/origin_version | string | 2.50 |
| ./entries/676/match | string | exact |
| ./entries/676/boundary_source | string | matched instruction window |
| ./entries/676/quality_class | string | exact |
| ./entries/677 | object | 18 |
| ./entries/677/name | string | count_args |
| ./entries/677/start | integer | 1327284 |
| ./entries/677/end | integer | 1327371 |
| ./entries/677/kind | string | transferred |
| ./entries/677/source_version | string | 2.50 |
| ./entries/677/method | string | exact |
| ./entries/677/quality | integer | 1 |
| ./entries/677/exact | boolean | true |
| ./entries/677/base_start | integer | 1249844 |
| ./entries/677/base_end | integer | 1249931 |
| ./entries/677/base_insns | integer | 44 |
| ./entries/677/target_insns | integer | 44 |
| ./entries/677/export_name_of_target | null |  |
| ./entries/677/note | string |  |
| ./entries/677/origin_version | string | 2.50 |
| ./entries/677/match | string | exact |
| ./entries/677/boundary_source | string | matched instruction window |
| ./entries/677/quality_class | string | exact |
| ./entries/678 | object | 18 |
| ./entries/678/name | string | fill_args |
| ./entries/678/start | integer | 1327372 |
| ./entries/678/end | integer | 1327535 |
| ./entries/678/kind | string | transferred |
| ./entries/678/source_version | string | 2.50 |
| ./entries/678/method | string | exact |
| ./entries/678/quality | integer | 1 |
| ./entries/678/exact | boolean | true |
| ./entries/678/base_start | integer | 1249932 |
| ./entries/678/base_end | integer | 1250095 |
| ./entries/678/base_insns | integer | 66 |
| ./entries/678/target_insns | integer | 66 |
| ./entries/678/export_name_of_target | null |  |
| ./entries/678/note | string |  |
| ./entries/678/origin_version | string | 2.50 |
| ./entries/678/match | string | exact |
| ./entries/678/boundary_source | string | matched instruction window |
| ./entries/678/quality_class | string | exact |
| ./entries/679 | object | 18 |
| ./entries/679/name | string | expand_response_files |
| ./entries/679/start | integer | 1327536 |
| ./entries/679/end | integer | 1327718 |
| ./entries/679/kind | string | transferred |
| ./entries/679/source_version | string | 2.50 |
| ./entries/679/method | string | exact |
| ./entries/679/quality | integer | 1 |
| ./entries/679/exact | boolean | true |
| ./entries/679/base_start | integer | 1250096 |
| ./entries/679/base_end | integer | 1250278 |
| ./entries/679/base_insns | integer | 72 |
| ./entries/679/target_insns | integer | 72 |
| ./entries/679/export_name_of_target | null |  |
| ./entries/679/note | string |  |
| ./entries/679/origin_version | string | 2.50 |
| ./entries/679/match | string | exact |
| ./entries/679/boundary_source | string | matched instruction window |
| ./entries/679/quality_class | string | exact |
| ./entries/680 | object | 18 |
| ./entries/680/name | string | expand_wildcards |
| ./entries/680/start | integer | 1327720 |
| ./entries/680/end | integer | 1327798 |
| ./entries/680/kind | string | transferred |
| ./entries/680/source_version | string | 2.50 |
| ./entries/680/method | string | exact |
| ./entries/680/quality | integer | 1 |
| ./entries/680/exact | boolean | true |
| ./entries/680/base_start | integer | 1250280 |
| ./entries/680/base_end | integer | 1250358 |
| ./entries/680/base_insns | integer | 35 |
| ./entries/680/target_insns | integer | 35 |
| ./entries/680/export_name_of_target | null |  |
| ./entries/680/note | string |  |
| ./entries/680/origin_version | string | 2.50 |
| ./entries/680/match | string | exact |
| ./entries/680/boundary_source | string | matched instruction window |
| ./entries/680/quality_class | string | exact |
| ./entries/681 | object | 18 |
| ./entries/681/name | string | __crt0_setup_arguments |
| ./entries/681/start | integer | 1327800 |
| ./entries/681/end | integer | 1329032 |
| ./entries/681/kind | string | transferred |
| ./entries/681/source_version | string | 2.50 |
| ./entries/681/method | string | exact |
| ./entries/681/quality | integer | 1 |
| ./entries/681/exact | boolean | true |
| ./entries/681/base_start | integer | 1250360 |
| ./entries/681/base_end | integer | 1251592 |
| ./entries/681/base_insns | integer | 346 |
| ./entries/681/target_insns | integer | 346 |
| ./entries/681/export_name_of_target | null |  |
| ./entries/681/note | string |  |
| ./entries/681/origin_version | string | 2.50 |
| ./entries/681/match | string | exact |
| ./entries/681/boundary_source | string | matched instruction window |
| ./entries/681/quality_class | string | exact |
| ./entries/682 | object | 18 |
| ./entries/682/name | string | __main |
| ./entries/682/start | integer | 1330464 |
| ./entries/682/end | integer | 1330528 |
| ./entries/682/kind | string | transferred |
| ./entries/682/source_version | string | 2.50 |
| ./entries/682/method | string | exact |
| ./entries/682/quality | integer | 1 |
| ./entries/682/exact | boolean | true |
| ./entries/682/base_start | integer | 1253024 |
| ./entries/682/base_end | integer | 1253088 |
| ./entries/682/base_insns | integer | 25 |
| ./entries/682/target_insns | integer | 25 |
| ./entries/682/export_name_of_target | null |  |
| ./entries/682/note | string |  |
| ./entries/682/origin_version | string | 2.50 |
| ./entries/682/match | string | exact |
| ./entries/682/boundary_source | string | matched instruction window |
| ./entries/682/quality_class | string | exact |
| ./entries/683 | object | 18 |
| ./entries/683/name | string | cd_sendrequest_body |
| ./entries/683/start | integer | 1330544 |
| ./entries/683/end | integer | 1330575 |
| ./entries/683/kind | string | transferred |
| ./entries/683/source_version | string | 2.50 |
| ./entries/683/method | string | exact |
| ./entries/683/quality | integer | 1 |
| ./entries/683/exact | boolean | true |
| ./entries/683/base_start | integer | 1253104 |
| ./entries/683/base_end | integer | 1253135 |
| ./entries/683/base_insns | integer | 13 |
| ./entries/683/target_insns | integer | 13 |
| ./entries/683/export_name_of_target | null |  |
| ./entries/683/note | string |  |
| ./entries/683/origin_version | string | 2.50 |
| ./entries/683/match | string | exact |
| ./entries/683/boundary_source | string | matched instruction window |
| ./entries/683/quality_class | string | exact |
| ./entries/684 | object | 18 |
| ./entries/684/name | string | cd_getdriveletters_body |
| ./entries/684/start | integer | 1330576 |
| ./entries/684/end | integer | 1330607 |
| ./entries/684/kind | string | transferred |
| ./entries/684/source_version | string | 2.50 |
| ./entries/684/method | string | exact |
| ./entries/684/quality | integer | 1 |
| ./entries/684/exact | boolean | true |
| ./entries/684/base_start | integer | 1253136 |
| ./entries/684/base_end | integer | 1253167 |
| ./entries/684/base_insns | integer | 13 |
| ./entries/684/target_insns | integer | 13 |
| ./entries/684/export_name_of_target | null |  |
| ./entries/684/note | string |  |
| ./entries/684/origin_version | string | 2.50 |
| ./entries/684/match | string | exact |
| ./entries/684/boundary_source | string | matched instruction window |
| ./entries/684/quality_class | string | exact |
| ./entries/685 | object | 18 |
| ./entries/685/name | string | __file_handle_set |
| ./entries/685/start | integer | 1330800 |
| ./entries/685/end | integer | 1330984 |
| ./entries/685/kind | string | transferred |
| ./entries/685/source_version | string | 2.50 |
| ./entries/685/method | string | exact |
| ./entries/685/quality | integer | 1 |
| ./entries/685/exact | boolean | true |
| ./entries/685/base_start | integer | 1253360 |
| ./entries/685/base_end | integer | 1253544 |
| ./entries/685/base_insns | integer | 54 |
| ./entries/685/target_insns | integer | 54 |
| ./entries/685/export_name_of_target | null |  |
| ./entries/685/note | string |  |
| ./entries/685/origin_version | string | 2.50 |
| ./entries/685/match | string | exact |
| ./entries/685/boundary_source | string | matched instruction window |
| ./entries/685/quality_class | string | exact |
| ./entries/686 | object | 18 |
| ./entries/686/name | string | _filbuf |
| ./entries/686/start | integer | 1330996 |
| ./entries/686/end | integer | 1331372 |
| ./entries/686/kind | string | transferred |
| ./entries/686/source_version | string | 2.50 |
| ./entries/686/method | string | fuzzy |
| ./entries/686/quality | number | 0.9885 |
| ./entries/686/exact | boolean | false |
| ./entries/686/base_start | integer | 1253556 |
| ./entries/686/base_end | integer | 1253932 |
| ./entries/686/base_insns | integer | 129 |
| ./entries/686/target_insns | integer | 132 |
| ./entries/686/export_name_of_target | null |  |
| ./entries/686/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/686/origin_version | string | 2.50 |
| ./entries/686/match | string | fuzzy |
| ./entries/686/boundary_source | string | matched instruction window |
| ./entries/686/quality_class | string | fuzzy |
| ./entries/687 | object | 18 |
| ./entries/687/name | string | __lseek |
| ./entries/687/start | integer | 1331392 |
| ./entries/687/end | integer | 1331489 |
| ./entries/687/kind | string | transferred |
| ./entries/687/source_version | string | 2.50 |
| ./entries/687/method | string | exact |
| ./entries/687/quality | integer | 1 |
| ./entries/687/exact | boolean | true |
| ./entries/687/base_start | integer | 1253952 |
| ./entries/687/base_end | integer | 1254049 |
| ./entries/687/base_insns | integer | 34 |
| ./entries/687/target_insns | integer | 34 |
| ./entries/687/export_name_of_target | null |  |
| ./entries/687/note | string |  |
| ./entries/687/origin_version | string | 2.50 |
| ./entries/687/match | string | exact |
| ./entries/687/boundary_source | string | matched instruction window |
| ./entries/687/quality_class | string | exact |
| ./entries/688 | object | 18 |
| ./entries/688/name | string | _flsbuf |
| ./entries/688/start | integer | 1331504 |
| ./entries/688/end | integer | 1331806 |
| ./entries/688/kind | string | transferred |
| ./entries/688/source_version | string | 2.50 |
| ./entries/688/method | string | exact |
| ./entries/688/quality | integer | 1 |
| ./entries/688/exact | boolean | true |
| ./entries/688/base_start | integer | 1254064 |
| ./entries/688/base_end | integer | 1254366 |
| ./entries/688/base_insns | integer | 115 |
| ./entries/688/target_insns | integer | 115 |
| ./entries/688/export_name_of_target | null |  |
| ./entries/688/note | string |  |
| ./entries/688/origin_version | string | 2.50 |
| ./entries/688/match | string | exact |
| ./entries/688/boundary_source | string | matched instruction window |
| ./entries/688/quality_class | string | exact |
| ./entries/689 | object | 18 |
| ./entries/689/name | string | __dj_movedata |
| ./entries/689/start | integer | 1331808 |
| ./entries/689/end | integer | 1331847 |
| ./entries/689/kind | string | transferred |
| ./entries/689/source_version | string | 2.50 |
| ./entries/689/method | string | exact |
| ./entries/689/quality | integer | 1 |
| ./entries/689/exact | boolean | true |
| ./entries/689/base_start | integer | 1254368 |
| ./entries/689/base_end | integer | 1254407 |
| ./entries/689/base_insns | integer | 17 |
| ./entries/689/target_insns | integer | 17 |
| ./entries/689/export_name_of_target | null |  |
| ./entries/689/note | string |  |
| ./entries/689/origin_version | string | 2.50 |
| ./entries/689/match | string | exact |
| ./entries/689/boundary_source | string | matched instruction window |
| ./entries/689/quality_class | string | exact |
| ./entries/690 | object | 18 |
| ./entries/690/name | string | roundl |
| ./entries/690/start | integer | 1337328 |
| ./entries/690/end | integer | 1337637 |
| ./entries/690/kind | string | transferred |
| ./entries/690/source_version | string | 2.50 |
| ./entries/690/method | string | exact |
| ./entries/690/quality | integer | 1 |
| ./entries/690/exact | boolean | true |
| ./entries/690/base_start | integer | 1259888 |
| ./entries/690/base_end | integer | 1260197 |
| ./entries/690/base_insns | integer | 127 |
| ./entries/690/target_insns | integer | 127 |
| ./entries/690/export_name_of_target | null |  |
| ./entries/690/note | string |  |
| ./entries/690/origin_version | string | 2.50 |
| ./entries/690/match | string | exact |
| ./entries/690/boundary_source | string | matched instruction window |
| ./entries/690/quality_class | string | exact |
| ./entries/691 | object | 18 |
| ./entries/691/name | string | exponentl |
| ./entries/691/start | integer | 1337640 |
| ./entries/691/end | integer | 1337844 |
| ./entries/691/kind | string | transferred |
| ./entries/691/source_version | string | 2.50 |
| ./entries/691/method | string | exact |
| ./entries/691/quality | integer | 1 |
| ./entries/691/exact | boolean | true |
| ./entries/691/base_start | integer | 1260200 |
| ./entries/691/base_end | integer | 1260404 |
| ./entries/691/base_insns | integer | 92 |
| ./entries/691/target_insns | integer | 92 |
| ./entries/691/export_name_of_target | null |  |
| ./entries/691/note | string |  |
| ./entries/691/origin_version | string | 2.50 |
| ./entries/691/match | string | exact |
| ./entries/691/boundary_source | string | matched instruction window |
| ./entries/691/quality_class | string | exact |
| ./entries/692 | object | 18 |
| ./entries/692/name | string | isspeciall |
| ./entries/692/start | integer | 1337856 |
| ./entries/692/end | integer | 1337941 |
| ./entries/692/kind | string | transferred |
| ./entries/692/source_version | string | 2.50 |
| ./entries/692/method | string | fuzzy |
| ./entries/692/quality | number | 0.8966 |
| ./entries/692/exact | boolean | false |
| ./entries/692/base_start | integer | 1260416 |
| ./entries/692/base_end | integer | 1260501 |
| ./entries/692/base_insns | integer | 26 |
| ./entries/692/target_insns | integer | 32 |
| ./entries/692/export_name_of_target | null |  |
| ./entries/692/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/692/origin_version | string | 2.50 |
| ./entries/692/match | string | fuzzy |
| ./entries/692/boundary_source | string | matched instruction window |
| ./entries/692/quality_class | string | fuzzy |
| ./entries/693 | object | 18 |
| ./entries/693/name | string | ScreenSetCursor |
| ./entries/693/start | integer | 1337952 |
| ./entries/693/end | integer | 1337990 |
| ./entries/693/kind | string | transferred |
| ./entries/693/source_version | string | 2.50 |
| ./entries/693/method | string | exact |
| ./entries/693/quality | integer | 1 |
| ./entries/693/exact | boolean | true |
| ./entries/693/base_start | integer | 1260512 |
| ./entries/693/base_end | integer | 1260550 |
| ./entries/693/base_insns | integer | 15 |
| ./entries/693/target_insns | integer | 15 |
| ./entries/693/export_name_of_target | null |  |
| ./entries/693/note | string |  |
| ./entries/693/origin_version | string | 2.50 |
| ./entries/693/match | string | exact |
| ./entries/693/boundary_source | string | matched instruction window |
| ./entries/693/quality_class | string | exact |
| ./entries/694 | object | 18 |
| ./entries/694/name | string | ScreenGetCursor |
| ./entries/694/start | integer | 1338000 |
| ./entries/694/end | integer | 1338051 |
| ./entries/694/kind | string | transferred |
| ./entries/694/source_version | string | 2.50 |
| ./entries/694/method | string | exact |
| ./entries/694/quality | integer | 1 |
| ./entries/694/exact | boolean | true |
| ./entries/694/base_start | integer | 1260560 |
| ./entries/694/base_end | integer | 1260611 |
| ./entries/694/base_insns | integer | 22 |
| ./entries/694/target_insns | integer | 22 |
| ./entries/694/export_name_of_target | null |  |
| ./entries/694/note | string |  |
| ./entries/694/origin_version | string | 2.50 |
| ./entries/694/match | string | exact |
| ./entries/694/boundary_source | string | matched instruction window |
| ./entries/694/quality_class | string | exact |
| ./entries/695 | object | 18 |
| ./entries/695/name | string | ScreenPutChar |
| ./entries/695/start | integer | 1338064 |
| ./entries/695/end | integer | 1338165 |
| ./entries/695/kind | string | transferred |
| ./entries/695/source_version | string | 2.50 |
| ./entries/695/method | string | exact |
| ./entries/695/quality | integer | 1 |
| ./entries/695/exact | boolean | true |
| ./entries/695/base_start | integer | 1260624 |
| ./entries/695/base_end | integer | 1260725 |
| ./entries/695/base_insns | integer | 37 |
| ./entries/695/target_insns | integer | 37 |
| ./entries/695/export_name_of_target | null |  |
| ./entries/695/note | string |  |
| ./entries/695/origin_version | string | 2.50 |
| ./entries/695/match | string | exact |
| ./entries/695/boundary_source | string | matched instruction window |
| ./entries/695/quality_class | string | exact |
| ./entries/696 | object | 18 |
| ./entries/696/name | string | kbhit |
| ./entries/696/start | integer | 1338176 |
| ./entries/696/end | integer | 1338255 |
| ./entries/696/kind | string | transferred |
| ./entries/696/source_version | string | 2.50 |
| ./entries/696/method | string | exact |
| ./entries/696/quality | integer | 1 |
| ./entries/696/exact | boolean | true |
| ./entries/696/base_start | integer | 1260736 |
| ./entries/696/base_end | integer | 1260815 |
| ./entries/696/base_insns | integer | 31 |
| ./entries/696/target_insns | integer | 31 |
| ./entries/696/export_name_of_target | null |  |
| ./entries/696/note | string |  |
| ./entries/696/origin_version | string | 2.50 |
| ./entries/696/match | string | exact |
| ./entries/696/boundary_source | string | matched instruction window |
| ./entries/696/quality_class | string | exact |
| ./entries/697 | object | 18 |
| ./entries/697/name | string | _doscan |
| ./entries/697/start | integer | 1338256 |
| ./entries/697/end | integer | 1338284 |
| ./entries/697/kind | string | transferred |
| ./entries/697/source_version | string | 2.50 |
| ./entries/697/method | string | exact |
| ./entries/697/quality | integer | 1 |
| ./entries/697/exact | boolean | true |
| ./entries/697/base_start | integer | 1260816 |
| ./entries/697/base_end | integer | 1260844 |
| ./entries/697/base_insns | integer | 10 |
| ./entries/697/target_insns | integer | 10 |
| ./entries/697/export_name_of_target | null |  |
| ./entries/697/note | string |  |
| ./entries/697/origin_version | string | 2.50 |
| ./entries/697/match | string | exact |
| ./entries/697/boundary_source | string | matched instruction window |
| ./entries/697/quality_class | string | exact |
| ./entries/698 | object | 18 |
| ./entries/698/name | string | _instr |
| ./entries/698/start | integer | 1340104 |
| ./entries/698/end | integer | 1340365 |
| ./entries/698/kind | string | transferred |
| ./entries/698/source_version | string | 2.50 |
| ./entries/698/method | string | exact |
| ./entries/698/quality | integer | 1 |
| ./entries/698/exact | boolean | true |
| ./entries/698/base_start | integer | 1262664 |
| ./entries/698/base_end | integer | 1262925 |
| ./entries/698/base_insns | integer | 95 |
| ./entries/698/target_insns | integer | 95 |
| ./entries/698/export_name_of_target | null |  |
| ./entries/698/note | string |  |
| ./entries/698/origin_version | string | 2.50 |
| ./entries/698/match | string | exact |
| ./entries/698/boundary_source | string | matched instruction window |
| ./entries/698/quality_class | string | exact |
| ./entries/699 | object | 18 |
| ./entries/699/name | string | _getccl |
| ./entries/699/start | integer | 1340368 |
| ./entries/699/end | integer | 1340572 |
| ./entries/699/kind | string | transferred |
| ./entries/699/source_version | string | 2.50 |
| ./entries/699/method | string | exact |
| ./entries/699/quality | integer | 1 |
| ./entries/699/exact | boolean | true |
| ./entries/699/base_start | integer | 1262928 |
| ./entries/699/base_end | integer | 1263132 |
| ./entries/699/base_insns | integer | 84 |
| ./entries/699/target_insns | integer | 84 |
| ./entries/699/export_name_of_target | null |  |
| ./entries/699/note | string |  |
| ./entries/699/origin_version | string | 2.50 |
| ./entries/699/match | string | exact |
| ./entries/699/boundary_source | string | matched instruction window |
| ./entries/699/quality_class | string | exact |
| ./entries/700 | object | 18 |
| ./entries/700/name | string | ScreenCols |
| ./entries/700/start | integer | 1340576 |
| ./entries/700/end | integer | 1340603 |
| ./entries/700/kind | string | transferred |
| ./entries/700/source_version | string | 2.50 |
| ./entries/700/method | string | exact |
| ./entries/700/quality | integer | 1 |
| ./entries/700/exact | boolean | true |
| ./entries/700/base_start | integer | 1263136 |
| ./entries/700/base_end | integer | 1263163 |
| ./entries/700/base_insns | integer | 9 |
| ./entries/700/target_insns | integer | 9 |
| ./entries/700/export_name_of_target | null |  |
| ./entries/700/note | string |  |
| ./entries/700/origin_version | string | 2.50 |
| ./entries/700/match | string | exact |
| ./entries/700/boundary_source | string | matched instruction window |
| ./entries/700/quality_class | string | exact |
| ./entries/701 | object | 18 |
| ./entries/701/name | string | ScreenMode |
| ./entries/701/start | integer | 1340608 |
| ./entries/701/end | integer | 1340634 |
| ./entries/701/kind | string | transferred |
| ./entries/701/source_version | string | 2.50 |
| ./entries/701/method | string | exact |
| ./entries/701/quality | integer | 1 |
| ./entries/701/exact | boolean | true |
| ./entries/701/base_start | integer | 1263168 |
| ./entries/701/base_end | integer | 1263194 |
| ./entries/701/base_insns | integer | 9 |
| ./entries/701/target_insns | integer | 9 |
| ./entries/701/export_name_of_target | null |  |
| ./entries/701/note | string |  |
| ./entries/701/origin_version | string | 2.50 |
| ./entries/701/match | string | exact |
| ./entries/701/boundary_source | string | matched instruction window |
| ./entries/701/quality_class | string | exact |
| ./entries/702 | object | 18 |
| ./entries/702/name | string | __alloc_file |
| ./entries/702/start | integer | 1340644 |
| ./entries/702/end | integer | 1340804 |
| ./entries/702/kind | string | transferred |
| ./entries/702/source_version | string | 2.50 |
| ./entries/702/method | string | fuzzy |
| ./entries/702/quality | number | 0.9924 |
| ./entries/702/exact | boolean | false |
| ./entries/702/base_start | integer | 1263204 |
| ./entries/702/base_end | integer | 1263364 |
| ./entries/702/base_insns | integer | 65 |
| ./entries/702/target_insns | integer | 66 |
| ./entries/702/export_name_of_target | null |  |
| ./entries/702/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/702/origin_version | string | 2.50 |
| ./entries/702/match | string | fuzzy |
| ./entries/702/boundary_source | string | matched instruction window |
| ./entries/702/quality_class | string | fuzzy |
| ./entries/703 | object | 18 |
| ./entries/703/name | string | __open |
| ./entries/703/start | integer | 1340816 |
| ./entries/703/end | integer | 1341029 |
| ./entries/703/kind | string | transferred |
| ./entries/703/source_version | string | 2.50 |
| ./entries/703/method | string | exact |
| ./entries/703/quality | integer | 1 |
| ./entries/703/exact | boolean | true |
| ./entries/703/base_start | integer | 1263376 |
| ./entries/703/base_end | integer | 1263589 |
| ./entries/703/base_insns | integer | 78 |
| ./entries/703/target_insns | integer | 78 |
| ./entries/703/export_name_of_target | null |  |
| ./entries/703/note | string |  |
| ./entries/703/origin_version | string | 2.50 |
| ./entries/703/match | string | exact |
| ./entries/703/boundary_source | string | matched instruction window |
| ./entries/703/quality_class | string | exact |
| ./entries/704 | object | 18 |
| ./entries/704/name | string | __stricmp |
| ./entries/704/start | integer | 1341040 |
| ./entries/704/end | integer | 1341118 |
| ./entries/704/kind | string | transferred |
| ./entries/704/source_version | string | 2.50 |
| ./entries/704/method | string | exact |
| ./entries/704/quality | integer | 1 |
| ./entries/704/exact | boolean | true |
| ./entries/704/base_start | integer | 1263600 |
| ./entries/704/base_end | integer | 1263678 |
| ./entries/704/base_insns | integer | 31 |
| ./entries/704/target_insns | integer | 31 |
| ./entries/704/export_name_of_target | null |  |
| ./entries/704/note | string |  |
| ./entries/704/origin_version | string | 2.50 |
| ./entries/704/match | string | exact |
| ./entries/704/boundary_source | string | matched instruction window |
| ./entries/704/quality_class | string | exact |
| ./entries/705 | object | 18 |
| ./entries/705/name | string | putw_body |
| ./entries/705/start | integer | 1341120 |
| ./entries/705/end | integer | 1341246 |
| ./entries/705/kind | string | transferred |
| ./entries/705/source_version | string | 2.50 |
| ./entries/705/method | string | exact-monotonic |
| ./entries/705/quality | integer | 1 |
| ./entries/705/exact | boolean | true |
| ./entries/705/base_start | integer | 1263680 |
| ./entries/705/base_end | integer | 1263806 |
| ./entries/705/base_insns | integer | 55 |
| ./entries/705/target_insns | integer | 55 |
| ./entries/705/export_name_of_target | null |  |
| ./entries/705/note | string | unique inside neighbour bounds |
| ./entries/705/origin_version | string | 2.50 |
| ./entries/705/match | string | exact |
| ./entries/705/boundary_source | string | matched instruction window |
| ./entries/705/quality_class | string | exact |
| ./entries/706 | object | 18 |
| ./entries/706/name | string | __mkdir |
| ./entries/706/start | integer | 1341248 |
| ./entries/706/end | integer | 1341396 |
| ./entries/706/kind | string | transferred |
| ./entries/706/source_version | string | 2.50 |
| ./entries/706/method | string | exact |
| ./entries/706/quality | integer | 1 |
| ./entries/706/exact | boolean | true |
| ./entries/706/base_start | integer | 1278480 |
| ./entries/706/base_end | integer | 1278628 |
| ./entries/706/base_insns | integer | 51 |
| ./entries/706/target_insns | integer | 51 |
| ./entries/706/export_name_of_target | null |  |
| ./entries/706/note | string |  |
| ./entries/706/origin_version | string | 2.50 |
| ./entries/706/match | string | exact |
| ./entries/706/boundary_source | string | matched instruction window |
| ./entries/706/quality_class | string | exact |
| ./entries/707 | object | 18 |
| ./entries/707/name | string | _rename |
| ./entries/707/start | integer | 1341428 |
| ./entries/707/end | integer | 1342120 |
| ./entries/707/kind | string | transferred |
| ./entries/707/source_version | string | 2.50 |
| ./entries/707/method | string | exact |
| ./entries/707/quality | integer | 1 |
| ./entries/707/exact | boolean | true |
| ./entries/707/base_start | integer | 1278660 |
| ./entries/707/base_end | integer | 1279352 |
| ./entries/707/base_insns | integer | 190 |
| ./entries/707/target_insns | integer | 190 |
| ./entries/707/export_name_of_target | null |  |
| ./entries/707/note | string |  |
| ./entries/707/origin_version | string | 2.50 |
| ./entries/707/match | string | exact |
| ./entries/707/boundary_source | string | matched instruction window |
| ./entries/707/quality_class | string | exact |
| ./entries/708 | object | 18 |
| ./entries/708/name | string | _chmod |
| ./entries/708/start | integer | 1342128 |
| ./entries/708/end | integer | 1342265 |
| ./entries/708/kind | string | transferred |
| ./entries/708/source_version | string | 2.50 |
| ./entries/708/method | string | exact |
| ./entries/708/quality | integer | 1 |
| ./entries/708/exact | boolean | true |
| ./entries/708/base_start | integer | 1278336 |
| ./entries/708/base_end | integer | 1278473 |
| ./entries/708/base_insns | integer | 45 |
| ./entries/708/target_insns | integer | 45 |
| ./entries/708/export_name_of_target | null |  |
| ./entries/708/note | string |  |
| ./entries/708/origin_version | string | 2.50 |
| ./entries/708/match | string | exact |
| ./entries/708/boundary_source | string | matched instruction window |
| ./entries/708/quality_class | string | exact |
| ./entries/709 | object | 18 |
| ./entries/709/name | string | __getdisk |
| ./entries/709/start | integer | 1342272 |
| ./entries/709/end | integer | 1342298 |
| ./entries/709/kind | string | transferred |
| ./entries/709/source_version | string | 2.50 |
| ./entries/709/method | string | exact |
| ./entries/709/quality | integer | 1 |
| ./entries/709/exact | boolean | true |
| ./entries/709/base_start | integer | 1279360 |
| ./entries/709/base_end | integer | 1279386 |
| ./entries/709/base_insns | integer | 11 |
| ./entries/709/target_insns | integer | 11 |
| ./entries/709/export_name_of_target | null |  |
| ./entries/709/note | string |  |
| ./entries/709/origin_version | string | 2.50 |
| ./entries/709/match | string | exact |
| ./entries/709/boundary_source | string | matched instruction window |
| ./entries/709/quality_class | string | exact |
| ./entries/710 | object | 18 |
| ./entries/710/name | string | _truename |
| ./entries/710/start | integer | 1342304 |
| ./entries/710/end | integer | 1342808 |
| ./entries/710/kind | string | transferred |
| ./entries/710/source_version | string | 2.50 |
| ./entries/710/method | string | exact |
| ./entries/710/quality | integer | 1 |
| ./entries/710/exact | boolean | true |
| ./entries/710/base_start | integer | 1274608 |
| ./entries/710/base_end | integer | 1275112 |
| ./entries/710/base_insns | integer | 149 |
| ./entries/710/target_insns | integer | 149 |
| ./entries/710/export_name_of_target | null |  |
| ./entries/710/note | string |  |
| ./entries/710/origin_version | string | 2.50 |
| ./entries/710/match | string | exact |
| ./entries/710/boundary_source | string | matched instruction window |
| ./entries/710/quality_class | string | exact |
| ./entries/711 | object | 18 |
| ./entries/711/name | string | __file_tree_walk |
| ./entries/711/start | integer | 1342824 |
| ./entries/711/end | integer | 1343261 |
| ./entries/711/kind | string | transferred |
| ./entries/711/source_version | string | 2.50 |
| ./entries/711/method | string | exact |
| ./entries/711/quality | integer | 1 |
| ./entries/711/exact | boolean | true |
| ./entries/711/base_start | integer | 1279400 |
| ./entries/711/base_end | integer | 1279837 |
| ./entries/711/base_insns | integer | 150 |
| ./entries/711/target_insns | integer | 150 |
| ./entries/711/export_name_of_target | null |  |
| ./entries/711/note | string |  |
| ./entries/711/origin_version | string | 2.50 |
| ./entries/711/match | string | exact |
| ./entries/711/boundary_source | string | matched instruction window |
| ./entries/711/quality_class | string | exact |
| ./entries/712 | object | 18 |
| ./entries/712/name | string | __setmode |
| ./entries/712/start | integer | 1343328 |
| ./entries/712/end | integer | 1343555 |
| ./entries/712/kind | string | transferred |
| ./entries/712/source_version | string | 2.50 |
| ./entries/712/method | string | exact |
| ./entries/712/quality | integer | 1 |
| ./entries/712/exact | boolean | true |
| ./entries/712/base_start | integer | 1263872 |
| ./entries/712/base_end | integer | 1264099 |
| ./entries/712/base_insns | integer | 82 |
| ./entries/712/target_insns | integer | 82 |
| ./entries/712/export_name_of_target | null |  |
| ./entries/712/note | string |  |
| ./entries/712/origin_version | string | 2.50 |
| ./entries/712/match | string | exact |
| ./entries/712/boundary_source | string | matched instruction window |
| ./entries/712/quality_class | string | exact |
| ./entries/713 | object | 18 |
| ./entries/713/name | string | __gettimeofday |
| ./entries/713/start | integer | 1343568 |
| ./entries/713/end | integer | 1343783 |
| ./entries/713/kind | string | transferred |
| ./entries/713/source_version | string | 2.50 |
| ./entries/713/method | string | exact |
| ./entries/713/quality | integer | 1 |
| ./entries/713/exact | boolean | true |
| ./entries/713/base_start | integer | 1272592 |
| ./entries/713/base_end | integer | 1272807 |
| ./entries/713/base_insns | integer | 72 |
| ./entries/713/target_insns | integer | 72 |
| ./entries/713/export_name_of_target | null |  |
| ./entries/713/note | string |  |
| ./entries/713/origin_version | string | 2.50 |
| ./entries/713/match | string | exact |
| ./entries/713/boundary_source | string | matched instruction window |
| ./entries/713/quality_class | string | exact |
| ./entries/714 | object | 18 |
| ./entries/714/name | string | __getcwd |
| ./entries/714/start | integer | 1343792 |
| ./entries/714/end | integer | 1344318 |
| ./entries/714/kind | string | transferred |
| ./entries/714/source_version | string | 2.50 |
| ./entries/714/method | string | exact |
| ./entries/714/quality | integer | 1 |
| ./entries/714/exact | boolean | true |
| ./entries/714/base_start | integer | 1265296 |
| ./entries/714/base_end | integer | 1265822 |
| ./entries/714/base_insns | integer | 169 |
| ./entries/714/target_insns | integer | 169 |
| ./entries/714/export_name_of_target | null |  |
| ./entries/714/note | string |  |
| ./entries/714/origin_version | string | 2.50 |
| ./entries/714/match | string | exact |
| ./entries/714/boundary_source | string | matched instruction window |
| ./entries/714/quality_class | string | exact |
| ./entries/715 | object | 18 |
| ./entries/715/name | string | __chdir |
| ./entries/715/start | integer | 1344320 |
| ./entries/715/end | integer | 1344528 |
| ./entries/715/kind | string | transferred |
| ./entries/715/source_version | string | 2.50 |
| ./entries/715/method | string | exact |
| ./entries/715/quality | integer | 1 |
| ./entries/715/exact | boolean | true |
| ./entries/715/base_start | integer | 1265072 |
| ./entries/715/base_end | integer | 1265280 |
| ./entries/715/base_insns | integer | 65 |
| ./entries/715/target_insns | integer | 65 |
| ./entries/715/export_name_of_target | null |  |
| ./entries/715/note | string |  |
| ./entries/715/origin_version | string | 2.50 |
| ./entries/715/match | string | exact |
| ./entries/715/boundary_source | string | matched instruction window |
| ./entries/715/quality_class | string | exact |
| ./entries/716 | object | 18 |
| ./entries/716/name | string | talloc |
| ./entries/716/start | integer | 1344544 |
| ./entries/716/end | integer | 1344564 |
| ./entries/716/kind | string | transferred |
| ./entries/716/source_version | string | 2.50 |
| ./entries/716/method | string | exact |
| ./entries/716/quality | integer | 1 |
| ./entries/716/exact | boolean | true |
| ./entries/716/base_start | integer | 1265824 |
| ./entries/716/base_end | integer | 1265844 |
| ./entries/716/base_insns | integer | 8 |
| ./entries/716/target_insns | integer | 8 |
| ./entries/716/export_name_of_target | null |  |
| ./entries/716/note | string |  |
| ./entries/716/origin_version | string | 2.50 |
| ./entries/716/match | string | exact |
| ./entries/716/boundary_source | string | matched instruction window |
| ./entries/716/quality_class | string | exact |
| ./entries/717 | object | 18 |
| ./entries/717/name | string | check_talloc |
| ./entries/717/start | integer | 1344568 |
| ./entries/717/end | integer | 1344607 |
| ./entries/717/kind | string | transferred |
| ./entries/717/source_version | string | 2.50 |
| ./entries/717/method | string | exact |
| ./entries/717/quality | integer | 1 |
| ./entries/717/exact | boolean | true |
| ./entries/717/base_start | integer | 1265848 |
| ./entries/717/base_end | integer | 1265887 |
| ./entries/717/base_insns | integer | 12 |
| ./entries/717/target_insns | integer | 12 |
| ./entries/717/export_name_of_target | null |  |
| ./entries/717/note | string |  |
| ./entries/717/origin_version | string | 2.50 |
| ./entries/717/match | string | exact |
| ./entries/717/boundary_source | string | matched instruction window |
| ./entries/717/quality_class | string | exact |
| ./entries/718 | object | 18 |
| ./entries/718/name | string | direct_exec_tail |
| ./entries/718/start | integer | 1344608 |
| ./entries/718/end | integer | 1346178 |
| ./entries/718/kind | string | transferred |
| ./entries/718/source_version | string | 2.50 |
| ./entries/718/method | string | exact |
| ./entries/718/quality | integer | 1 |
| ./entries/718/exact | boolean | true |
| ./entries/718/base_start | integer | 1265888 |
| ./entries/718/base_end | integer | 1267458 |
| ./entries/718/base_insns | integer | 418 |
| ./entries/718/target_insns | integer | 418 |
| ./entries/718/export_name_of_target | null |  |
| ./entries/718/note | string |  |
| ./entries/718/origin_version | string | 2.50 |
| ./entries/718/match | string | exact |
| ./entries/718/boundary_source | string | matched instruction window |
| ./entries/718/quality_class | string | exact |
| ./entries/719 | object | 18 |
| ./entries/719/name | string | _dos_exec |
| ./entries/719/start | integer | 1346180 |
| ./entries/719/end | integer | 1346238 |
| ./entries/719/kind | string | transferred |
| ./entries/719/source_version | string | 2.50 |
| ./entries/719/method | string | exact |
| ./entries/719/quality | integer | 1 |
| ./entries/719/exact | boolean | true |
| ./entries/719/base_start | integer | 1267460 |
| ./entries/719/base_end | integer | 1267518 |
| ./entries/719/base_insns | integer | 17 |
| ./entries/719/target_insns | integer | 17 |
| ./entries/719/export_name_of_target | null |  |
| ./entries/719/note | string |  |
| ./entries/719/origin_version | string | 2.50 |
| ./entries/719/match | string | exact |
| ./entries/719/boundary_source | string | matched instruction window |
| ./entries/719/quality_class | string | exact |
| ./entries/720 | object | 18 |
| ./entries/720/name | string | list_member |
| ./entries/720/start | integer | 1346312 |
| ./entries/720/end | integer | 1346404 |
| ./entries/720/kind | string | transferred |
| ./entries/720/source_version | string | 2.50 |
| ./entries/720/method | string | fuzzy |
| ./entries/720/quality | number | 0.9885 |
| ./entries/720/exact | boolean | false |
| ./entries/720/base_start | integer | 1267592 |
| ./entries/720/base_end | integer | 1267684 |
| ./entries/720/base_insns | integer | 43 |
| ./entries/720/target_insns | integer | 44 |
| ./entries/720/export_name_of_target | null |  |
| ./entries/720/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/720/origin_version | string | 2.50 |
| ./entries/720/match | string | fuzzy |
| ./entries/720/boundary_source | string | matched instruction window |
| ./entries/720/quality_class | string | fuzzy |
| ./entries/721 | object | 18 |
| ./entries/721/name | string | direct_exec |
| ./entries/721/start | integer | 1346452 |
| ./entries/721/end | integer | 1346891 |
| ./entries/721/kind | string | transferred |
| ./entries/721/source_version | string | 2.50 |
| ./entries/721/method | string | fuzzy |
| ./entries/721/quality | number | 0.9905 |
| ./entries/721/exact | boolean | false |
| ./entries/721/base_start | integer | 1267732 |
| ./entries/721/base_end | integer | 1268171 |
| ./entries/721/base_insns | integer | 157 |
| ./entries/721/target_insns | integer | 160 |
| ./entries/721/export_name_of_target | null |  |
| ./entries/721/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/721/origin_version | string | 2.50 |
| ./entries/721/match | string | fuzzy |
| ./entries/721/boundary_source | string | matched instruction window |
| ./entries/721/quality_class | string | fuzzy |
| ./entries/722 | object | 18 |
| ./entries/722/name | string | go32_exec |
| ./entries/722/start | integer | 1346948 |
| ./entries/722/end | integer | 1348697 |
| ./entries/722/kind | string | transferred |
| ./entries/722/source_version | string | 2.50 |
| ./entries/722/method | string | exact |
| ./entries/722/quality | integer | 1 |
| ./entries/722/exact | boolean | true |
| ./entries/722/base_start | integer | 1268228 |
| ./entries/722/base_end | integer | 1269977 |
| ./entries/722/base_insns | integer | 447 |
| ./entries/722/target_insns | integer | 447 |
| ./entries/722/export_name_of_target | null |  |
| ./entries/722/note | string |  |
| ./entries/722/origin_version | string | 2.50 |
| ./entries/722/match | string | exact |
| ./entries/722/boundary_source | string | matched instruction window |
| ./entries/722/quality_class | string | exact |
| ./entries/723 | object | 18 |
| ./entries/723/name | string | __dosexec_command_exec |
| ./entries/723/start | integer | 1348740 |
| ./entries/723/end | integer | 1349473 |
| ./entries/723/kind | string | transferred |
| ./entries/723/source_version | string | 2.50 |
| ./entries/723/method | string | fuzzy |
| ./entries/723/quality | number | 0.9942 |
| ./entries/723/exact | boolean | false |
| ./entries/723/base_start | integer | 1270020 |
| ./entries/723/base_end | integer | 1270753 |
| ./entries/723/base_insns | integer | 257 |
| ./entries/723/target_insns | integer | 260 |
| ./entries/723/export_name_of_target | null |  |
| ./entries/723/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/723/origin_version | string | 2.50 |
| ./entries/723/match | string | fuzzy |
| ./entries/723/boundary_source | string | matched instruction window |
| ./entries/723/quality_class | string | fuzzy |
| ./entries/724 | object | 18 |
| ./entries/724/name | string | script_exec |
| ./entries/724/start | integer | 1349492 |
| ./entries/724/end | integer | 1350188 |
| ./entries/724/kind | string | transferred |
| ./entries/724/source_version | string | 2.50 |
| ./entries/724/method | string | exact |
| ./entries/724/quality | integer | 1 |
| ./entries/724/exact | boolean | true |
| ./entries/724/base_start | integer | 1270772 |
| ./entries/724/base_end | integer | 1271468 |
| ./entries/724/base_insns | integer | 188 |
| ./entries/724/target_insns | integer | 188 |
| ./entries/724/export_name_of_target | null |  |
| ./entries/724/note | string |  |
| ./entries/724/origin_version | string | 2.50 |
| ./entries/724/match | string | exact |
| ./entries/724/boundary_source | string | matched instruction window |
| ./entries/724/quality_class | string | exact |
| ./entries/725 | object | 18 |
| ./entries/725/name | string | __dosexec_find_on_path |
| ./entries/725/start | integer | 1350236 |
| ./entries/725/end | integer | 1350844 |
| ./entries/725/kind | string | transferred |
| ./entries/725/source_version | string | 2.50 |
| ./entries/725/method | string | exact |
| ./entries/725/quality | integer | 1 |
| ./entries/725/exact | boolean | true |
| ./entries/725/base_start | integer | 1271516 |
| ./entries/725/base_end | integer | 1272124 |
| ./entries/725/base_insns | integer | 207 |
| ./entries/725/target_insns | integer | 207 |
| ./entries/725/export_name_of_target | null |  |
| ./entries/725/note | string |  |
| ./entries/725/origin_version | string | 2.50 |
| ./entries/725/match | string | exact |
| ./entries/725/boundary_source | string | matched instruction window |
| ./entries/725/quality_class | string | exact |
| ./entries/726 | object | 18 |
| ./entries/726/name | string | __spawnve |
| ./entries/726/start | integer | 1350848 |
| ./entries/726/end | integer | 1351300 |
| ./entries/726/kind | string | transferred |
| ./entries/726/source_version | string | 2.50 |
| ./entries/726/method | string | exact |
| ./entries/726/quality | integer | 1 |
| ./entries/726/exact | boolean | true |
| ./entries/726/base_start | integer | 1272128 |
| ./entries/726/base_end | integer | 1272580 |
| ./entries/726/base_insns | integer | 131 |
| ./entries/726/target_insns | integer | 131 |
| ./entries/726/export_name_of_target | null |  |
| ./entries/726/note | string |  |
| ./entries/726/origin_version | string | 2.50 |
| ./entries/726/match | string | exact |
| ./entries/726/boundary_source | string | matched instruction window |
| ./entries/726/quality_class | string | exact |
| ./entries/727 | object | 18 |
| ./entries/727/name | string | __write |
| ./entries/727/start | integer | 1351312 |
| ./entries/727/end | integer | 1351644 |
| ./entries/727/kind | string | transferred |
| ./entries/727/source_version | string | 2.50 |
| ./entries/727/method | string | exact |
| ./entries/727/quality | integer | 1 |
| ./entries/727/exact | boolean | true |
| ./entries/727/base_start | integer | 1272816 |
| ./entries/727/base_end | integer | 1273148 |
| ./entries/727/base_insns | integer | 112 |
| ./entries/727/target_insns | integer | 112 |
| ./entries/727/export_name_of_target | null |  |
| ./entries/727/note | string |  |
| ./entries/727/origin_version | string | 2.50 |
| ./entries/727/match | string | exact |
| ./entries/727/boundary_source | string | matched instruction window |
| ./entries/727/quality_class | string | exact |
| ./entries/728 | object | 18 |
| ./entries/728/name | string | __dpmi_get_segment_limit |
| ./entries/728/start | integer | 1351648 |
| ./entries/728/end | integer | 1351665 |
| ./entries/728/kind | string | transferred |
| ./entries/728/source_version | string | 2.50 |
| ./entries/728/method | string | exact |
| ./entries/728/quality | integer | 1 |
| ./entries/728/exact | boolean | true |
| ./entries/728/base_start | integer | 1273152 |
| ./entries/728/base_end | integer | 1273169 |
| ./entries/728/base_insns | integer | 9 |
| ./entries/728/target_insns | integer | 9 |
| ./entries/728/export_name_of_target | null |  |
| ./entries/728/note | string |  |
| ./entries/728/origin_version | string | 2.50 |
| ./entries/728/match | string | exact |
| ./entries/728/boundary_source | string | matched instruction window |
| ./entries/728/quality_class | string | exact |
| ./entries/729 | object | 18 |
| ./entries/729/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/729/start | integer | 1351680 |
| ./entries/729/end | integer | 1351723 |
| ./entries/729/kind | string | transferred |
| ./entries/729/source_version | string | 2.50 |
| ./entries/729/method | string | exact |
| ./entries/729/quality | integer | 1 |
| ./entries/729/exact | boolean | true |
| ./entries/729/base_start | integer | 1273184 |
| ./entries/729/base_end | integer | 1273227 |
| ./entries/729/base_insns | integer | 18 |
| ./entries/729/target_insns | integer | 18 |
| ./entries/729/export_name_of_target | null |  |
| ./entries/729/note | string |  |
| ./entries/729/origin_version | string | 2.50 |
| ./entries/729/match | string | exact |
| ./entries/729/boundary_source | string | matched instruction window |
| ./entries/729/quality_class | string | exact |
| ./entries/730 | object | 18 |
| ./entries/730/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/730/start | integer | 1351728 |
| ./entries/730/end | integer | 1351771 |
| ./entries/730/kind | string | transferred |
| ./entries/730/source_version | string | 2.50 |
| ./entries/730/method | string | exact |
| ./entries/730/quality | integer | 1 |
| ./entries/730/exact | boolean | true |
| ./entries/730/base_start | integer | 1273232 |
| ./entries/730/base_end | integer | 1273275 |
| ./entries/730/base_insns | integer | 18 |
| ./entries/730/target_insns | integer | 18 |
| ./entries/730/export_name_of_target | null |  |
| ./entries/730/note | string |  |
| ./entries/730/origin_version | string | 2.50 |
| ./entries/730/match | string | exact |
| ./entries/730/boundary_source | string | matched instruction window |
| ./entries/730/quality_class | string | exact |
| ./entries/731 | object | 18 |
| ./entries/731/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/731/start | integer | 1351776 |
| ./entries/731/end | integer | 1351820 |
| ./entries/731/kind | string | transferred |
| ./entries/731/source_version | string | 2.50 |
| ./entries/731/method | string | exact |
| ./entries/731/quality | integer | 1 |
| ./entries/731/exact | boolean | true |
| ./entries/731/base_start | integer | 1273280 |
| ./entries/731/base_end | integer | 1273324 |
| ./entries/731/base_insns | integer | 18 |
| ./entries/731/target_insns | integer | 18 |
| ./entries/731/export_name_of_target | null |  |
| ./entries/731/note | string |  |
| ./entries/731/origin_version | string | 2.50 |
| ./entries/731/match | string | exact |
| ./entries/731/boundary_source | string | matched instruction window |
| ./entries/731/quality_class | string | exact |
| ./entries/732 | object | 18 |
| ./entries/732/name | string | __dpmi_free_real_mode_callback |
| ./entries/732/start | integer | 1351824 |
| ./entries/732/end | integer | 1351863 |
| ./entries/732/kind | string | transferred |
| ./entries/732/source_version | string | 2.50 |
| ./entries/732/method | string | exact |
| ./entries/732/quality | integer | 1 |
| ./entries/732/exact | boolean | true |
| ./entries/732/base_start | integer | 1273328 |
| ./entries/732/base_end | integer | 1273367 |
| ./entries/732/base_insns | integer | 15 |
| ./entries/732/target_insns | integer | 15 |
| ./entries/732/export_name_of_target | null |  |
| ./entries/732/note | string |  |
| ./entries/732/origin_version | string | 2.50 |
| ./entries/732/match | string | exact |
| ./entries/732/boundary_source | string | matched instruction window |
| ./entries/732/quality_class | string | exact |
| ./entries/733 | object | 18 |
| ./entries/733/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/733/start | integer | 1351872 |
| ./entries/733/end | integer | 1351916 |
| ./entries/733/kind | string | transferred |
| ./entries/733/source_version | string | 2.50 |
| ./entries/733/method | string | exact |
| ./entries/733/quality | integer | 1 |
| ./entries/733/exact | boolean | true |
| ./entries/733/base_start | integer | 1273376 |
| ./entries/733/base_end | integer | 1273420 |
| ./entries/733/base_insns | integer | 18 |
| ./entries/733/target_insns | integer | 18 |
| ./entries/733/export_name_of_target | null |  |
| ./entries/733/note | string |  |
| ./entries/733/origin_version | string | 2.50 |
| ./entries/733/match | string | exact |
| ./entries/733/boundary_source | string | matched instruction window |
| ./entries/733/quality_class | string | exact |
| ./entries/734 | object | 18 |
| ./entries/734/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/734/start | integer | 1351920 |
| ./entries/734/end | integer | 1351984 |
| ./entries/734/kind | string | transferred |
| ./entries/734/source_version | string | 2.50 |
| ./entries/734/method | string | exact |
| ./entries/734/quality | integer | 1 |
| ./entries/734/exact | boolean | true |
| ./entries/734/base_start | integer | 1273424 |
| ./entries/734/base_end | integer | 1273488 |
| ./entries/734/base_insns | integer | 29 |
| ./entries/734/target_insns | integer | 29 |
| ./entries/734/export_name_of_target | null |  |
| ./entries/734/note | string |  |
| ./entries/734/origin_version | string | 2.50 |
| ./entries/734/match | string | exact |
| ./entries/734/boundary_source | string | matched instruction window |
| ./entries/734/quality_class | string | exact |
| ./entries/735 | object | 18 |
| ./entries/735/name | string | __dup |
| ./entries/735/start | integer | 1352000 |
| ./entries/735/end | integer | 1352088 |
| ./entries/735/kind | string | transferred |
| ./entries/735/source_version | string | 2.50 |
| ./entries/735/method | string | exact |
| ./entries/735/quality | integer | 1 |
| ./entries/735/exact | boolean | true |
| ./entries/735/base_start | integer | 1273504 |
| ./entries/735/base_end | integer | 1273592 |
| ./entries/735/base_insns | integer | 30 |
| ./entries/735/target_insns | integer | 30 |
| ./entries/735/export_name_of_target | null |  |
| ./entries/735/note | string |  |
| ./entries/735/origin_version | string | 2.50 |
| ./entries/735/match | string | exact |
| ./entries/735/boundary_source | string | matched instruction window |
| ./entries/735/quality_class | string | exact |
| ./entries/736 | object | 18 |
| ./entries/736/name | string | __access |
| ./entries/736/start | integer | 1352096 |
| ./entries/736/end | integer | 1352303 |
| ./entries/736/kind | string | transferred |
| ./entries/736/source_version | string | 2.50 |
| ./entries/736/method | string | exact |
| ./entries/736/quality | integer | 1 |
| ./entries/736/exact | boolean | true |
| ./entries/736/base_start | integer | 1273600 |
| ./entries/736/base_end | integer | 1273807 |
| ./entries/736/base_insns | integer | 64 |
| ./entries/736/target_insns | integer | 64 |
| ./entries/736/export_name_of_target | null |  |
| ./entries/736/note | string |  |
| ./entries/736/origin_version | string | 2.50 |
| ./entries/736/match | string | exact |
| ./entries/736/boundary_source | string | matched instruction window |
| ./entries/736/quality_class | string | exact |
| ./entries/737 | object | 18 |
| ./entries/737/name | string | __read |
| ./entries/737/start | integer | 1352304 |
| ./entries/737/end | integer | 1352469 |
| ./entries/737/kind | string | transferred |
| ./entries/737/source_version | string | 2.50 |
| ./entries/737/method | string | exact |
| ./entries/737/quality | integer | 1 |
| ./entries/737/exact | boolean | true |
| ./entries/737/base_start | integer | 1273808 |
| ./entries/737/base_end | integer | 1273973 |
| ./entries/737/base_insns | integer | 75 |
| ./entries/737/target_insns | integer | 75 |
| ./entries/737/export_name_of_target | null |  |
| ./entries/737/note | string |  |
| ./entries/737/origin_version | string | 2.50 |
| ./entries/737/match | string | exact |
| ./entries/737/boundary_source | string | matched instruction window |
| ./entries/737/quality_class | string | exact |
| ./entries/738 | object | 18 |
| ./entries/738/name | string | _file_time_stamp |
| ./entries/738/start | integer | 1352480 |
| ./entries/738/end | integer | 1352587 |
| ./entries/738/kind | string | transferred |
| ./entries/738/source_version | string | 2.50 |
| ./entries/738/method | string | exact |
| ./entries/738/quality | integer | 1 |
| ./entries/738/exact | boolean | true |
| ./entries/738/base_start | integer | 1273984 |
| ./entries/738/base_end | integer | 1274091 |
| ./entries/738/base_insns | integer | 43 |
| ./entries/738/target_insns | integer | 43 |
| ./entries/738/export_name_of_target | null |  |
| ./entries/738/note | string |  |
| ./entries/738/origin_version | string | 2.50 |
| ./entries/738/match | string | exact |
| ./entries/738/boundary_source | string | matched instruction window |
| ./entries/738/quality_class | string | exact |
| ./entries/739 | object | 18 |
| ./entries/739/name | string | _invent_inode |
| ./entries/739/start | integer | 1352680 |
| ./entries/739/end | integer | 1353068 |
| ./entries/739/kind | string | transferred |
| ./entries/739/source_version | string | 2.50 |
| ./entries/739/method | string | exact |
| ./entries/739/quality | integer | 1 |
| ./entries/739/exact | boolean | true |
| ./entries/739/base_start | integer | 1274184 |
| ./entries/739/base_end | integer | 1274572 |
| ./entries/739/base_insns | integer | 128 |
| ./entries/739/target_insns | integer | 128 |
| ./entries/739/export_name_of_target | null |  |
| ./entries/739/note | string |  |
| ./entries/739/origin_version | string | 2.50 |
| ./entries/739/match | string | exact |
| ./entries/739/boundary_source | string | matched instruction window |
| ./entries/739/quality_class | string | exact |
| ./entries/740 | object | 18 |
| ./entries/740/name | string | strncat |
| ./entries/740/start | integer | 1353104 |
| ./entries/740/end | integer | 1353164 |
| ./entries/740/kind | string | transferred |
| ./entries/740/source_version | string | 2.50 |
| ./entries/740/method | string | exact |
| ./entries/740/quality | integer | 1 |
| ./entries/740/exact | boolean | true |
| ./entries/740/base_start | integer | 1275120 |
| ./entries/740/base_end | integer | 1275180 |
| ./entries/740/base_insns | integer | 34 |
| ./entries/740/target_insns | integer | 34 |
| ./entries/740/export_name_of_target | null |  |
| ./entries/740/note | string |  |
| ./entries/740/origin_version | string | 2.50 |
| ./entries/740/match | string | exact |
| ./entries/740/boundary_source | string | matched instruction window |
| ./entries/740/quality_class | string | exact |
| ./entries/741 | object | 18 |
| ./entries/741/name | string | __findfirst |
| ./entries/741/start | integer | 1353176 |
| ./entries/741/end | integer | 1353677 |
| ./entries/741/kind | string | transferred |
| ./entries/741/source_version | string | 2.50 |
| ./entries/741/method | string | exact |
| ./entries/741/quality | integer | 1 |
| ./entries/741/exact | boolean | true |
| ./entries/741/base_start | integer | 1264120 |
| ./entries/741/base_end | integer | 1264621 |
| ./entries/741/base_insns | integer | 143 |
| ./entries/741/target_insns | integer | 143 |
| ./entries/741/export_name_of_target | null |  |
| ./entries/741/note | string |  |
| ./entries/741/origin_version | string | 2.50 |
| ./entries/741/match | string | exact |
| ./entries/741/boundary_source | string | matched instruction window |
| ./entries/741/quality_class | string | exact |
| ./entries/742 | object | 18 |
| ./entries/742/name | string | _get_magic |
| ./entries/742/start | integer | 1353840 |
| ./entries/742/end | integer | 1354296 |
| ./entries/742/kind | string | transferred |
| ./entries/742/source_version | string | 2.50 |
| ./entries/742/method | string | exact |
| ./entries/742/quality | integer | 1 |
| ./entries/742/exact | boolean | true |
| ./entries/742/base_start | integer | 1275344 |
| ./entries/742/base_end | integer | 1275800 |
| ./entries/742/base_insns | integer | 138 |
| ./entries/742/target_insns | integer | 138 |
| ./entries/742/export_name_of_target | null |  |
| ./entries/742/note | string |  |
| ./entries/742/origin_version | string | 2.50 |
| ./entries/742/match | string | exact |
| ./entries/742/boundary_source | string | matched instruction window |
| ./entries/742/quality_class | string | exact |
| ./entries/743 | object | 18 |
| ./entries/743/name | string | _is_executable |
| ./entries/743/start | integer | 1354300 |
| ./entries/743/end | integer | 1354609 |
| ./entries/743/kind | string | transferred |
| ./entries/743/source_version | string | 2.50 |
| ./entries/743/method | string | exact |
| ./entries/743/quality | integer | 1 |
| ./entries/743/exact | boolean | true |
| ./entries/743/base_start | integer | 1275804 |
| ./entries/743/base_end | integer | 1276113 |
| ./entries/743/base_insns | integer | 117 |
| ./entries/743/target_insns | integer | 117 |
| ./entries/743/export_name_of_target | null |  |
| ./entries/743/note | string |  |
| ./entries/743/origin_version | string | 2.50 |
| ./entries/743/match | string | exact |
| ./entries/743/boundary_source | string | matched instruction window |
| ./entries/743/quality_class | string | exact |
| ./entries/744 | object | 18 |
| ./entries/744/name | string | msdos_toupper_fname |
| ./entries/744/start | integer | 1354624 |
| ./entries/744/end | integer | 1354655 |
| ./entries/744/kind | string | transferred |
| ./entries/744/source_version | string | 2.50 |
| ./entries/744/method | string | exact |
| ./entries/744/quality | integer | 1 |
| ./entries/744/exact | boolean | true |
| ./entries/744/base_start | integer | 1276128 |
| ./entries/744/base_end | integer | 1276159 |
| ./entries/744/base_insns | integer | 14 |
| ./entries/744/target_insns | integer | 14 |
| ./entries/744/export_name_of_target | null |  |
| ./entries/744/note | string |  |
| ./entries/744/origin_version | string | 2.50 |
| ./entries/744/match | string | exact |
| ./entries/744/boundary_source | string | matched instruction window |
| ./entries/744/quality_class | string | exact |
| ./entries/745 | object | 18 |
| ./entries/745/name | string | _lfn_gen_short_fname |
| ./entries/745/start | integer | 1354656 |
| ./entries/745/end | integer | 1354959 |
| ./entries/745/kind | string | transferred |
| ./entries/745/source_version | string | 2.50 |
| ./entries/745/method | string | exact |
| ./entries/745/quality | integer | 1 |
| ./entries/745/exact | boolean | true |
| ./entries/745/base_start | integer | 1276160 |
| ./entries/745/base_end | integer | 1276463 |
| ./entries/745/base_insns | integer | 116 |
| ./entries/745/target_insns | integer | 116 |
| ./entries/745/export_name_of_target | null |  |
| ./entries/745/note | string |  |
| ./entries/745/origin_version | string | 2.50 |
| ./entries/745/match | string | exact |
| ./entries/745/boundary_source | string | matched instruction window |
| ./entries/745/quality_class | string | exact |
| ./entries/746 | object | 18 |
| ./entries/746/name | string | __findnext |
| ./entries/746/start | integer | 1354960 |
| ./entries/746/end | integer | 1355397 |
| ./entries/746/kind | string | transferred |
| ./entries/746/source_version | string | 2.50 |
| ./entries/746/method | string | exact |
| ./entries/746/quality | integer | 1 |
| ./entries/746/exact | boolean | true |
| ./entries/746/base_start | integer | 1264624 |
| ./entries/746/base_end | integer | 1265061 |
| ./entries/746/base_insns | integer | 117 |
| ./entries/746/target_insns | integer | 117 |
| ./entries/746/export_name_of_target | null |  |
| ./entries/746/note | string |  |
| ./entries/746/origin_version | string | 2.50 |
| ./entries/746/match | string | exact |
| ./entries/746/boundary_source | string | matched instruction window |
| ./entries/746/quality_class | string | exact |
| ./entries/747 | object | 18 |
| ./entries/747/name | string | __get_current_directory |
| ./entries/747/start | integer | 1355408 |
| ./entries/747/end | integer | 1355597 |
| ./entries/747/kind | string | transferred |
| ./entries/747/source_version | string | 2.50 |
| ./entries/747/method | string | exact |
| ./entries/747/quality | integer | 1 |
| ./entries/747/exact | boolean | true |
| ./entries/747/base_start | integer | 1276464 |
| ./entries/747/base_end | integer | 1276653 |
| ./entries/747/base_insns | integer | 64 |
| ./entries/747/target_insns | integer | 64 |
| ./entries/747/export_name_of_target | null |  |
| ./entries/747/note | string |  |
| ./entries/747/origin_version | string | 2.50 |
| ./entries/747/match | string | exact |
| ./entries/747/boundary_source | string | matched instruction window |
| ./entries/747/quality_class | string | exact |
| ./entries/748 | object | 18 |
| ./entries/748/name | string | _fixpath |
| ./entries/748/start | integer | 1355600 |
| ./entries/748/end | integer | 1356319 |
| ./entries/748/kind | string | transferred |
| ./entries/748/source_version | string | 2.50 |
| ./entries/748/method | string | exact |
| ./entries/748/quality | integer | 1 |
| ./entries/748/exact | boolean | true |
| ./entries/748/base_start | integer | 1276656 |
| ./entries/748/base_end | integer | 1277375 |
| ./entries/748/base_insns | integer | 246 |
| ./entries/748/target_insns | integer | 246 |
| ./entries/748/export_name_of_target | null |  |
| ./entries/748/note | string |  |
| ./entries/748/origin_version | string | 2.50 |
| ./entries/748/match | string | exact |
| ./entries/748/boundary_source | string | matched instruction window |
| ./entries/748/quality_class | string | exact |
| ./entries/749 | object | 18 |
| ./entries/749/name | string | __FSEXT_set_function |
| ./entries/749/start | integer | 1356468 |
| ./entries/749/end | integer | 1356617 |
| ./entries/749/kind | string | transferred |
| ./entries/749/source_version | string | 2.50 |
| ./entries/749/method | string | exact |
| ./entries/749/quality | integer | 1 |
| ./entries/749/exact | boolean | true |
| ./entries/749/base_start | integer | 1277524 |
| ./entries/749/base_end | integer | 1277673 |
| ./entries/749/base_insns | integer | 47 |
| ./entries/749/target_insns | integer | 47 |
| ./entries/749/export_name_of_target | null |  |
| ./entries/749/note | string |  |
| ./entries/749/origin_version | string | 2.50 |
| ./entries/749/match | string | exact |
| ./entries/749/boundary_source | string | matched instruction window |
| ./entries/749/quality_class | string | exact |
| ./entries/750 | object | 18 |
| ./entries/750/name | string | __FSEXT_get_function |
| ./entries/750/start | integer | 1356620 |
| ./entries/750/end | integer | 1356689 |
| ./entries/750/kind | string | transferred |
| ./entries/750/source_version | string | 2.50 |
| ./entries/750/method | string | exact |
| ./entries/750/quality | integer | 1 |
| ./entries/750/exact | boolean | true |
| ./entries/750/base_start | integer | 1277676 |
| ./entries/750/base_end | integer | 1277745 |
| ./entries/750/base_insns | integer | 20 |
| ./entries/750/target_insns | integer | 20 |
| ./entries/750/export_name_of_target | null |  |
| ./entries/750/note | string |  |
| ./entries/750/origin_version | string | 2.50 |
| ./entries/750/match | string | exact |
| ./entries/750/boundary_source | string | matched instruction window |
| ./entries/750/quality_class | string | exact |
| ./entries/751 | object | 18 |
| ./entries/751/name | string | __doserr_to_errno |
| ./entries/751/start | integer | 1356704 |
| ./entries/751/end | integer | 1356734 |
| ./entries/751/kind | string | transferred |
| ./entries/751/source_version | string | 2.50 |
| ./entries/751/method | string | exact |
| ./entries/751/quality | integer | 1 |
| ./entries/751/exact | boolean | true |
| ./entries/751/base_start | integer | 1277760 |
| ./entries/751/base_end | integer | 1277790 |
| ./entries/751/base_insns | integer | 13 |
| ./entries/751/target_insns | integer | 13 |
| ./entries/751/export_name_of_target | null |  |
| ./entries/751/note | string |  |
| ./entries/751/origin_version | string | 2.50 |
| ./entries/751/match | string | exact |
| ./entries/751/boundary_source | string | matched instruction window |
| ./entries/751/quality_class | string | exact |
| ./entries/752 | object | 18 |
| ./entries/752/name | string | __isatty |
| ./entries/752/start | integer | 1356736 |
| ./entries/752/end | integer | 1356790 |
| ./entries/752/kind | string | transferred |
| ./entries/752/source_version | string | 2.50 |
| ./entries/752/method | string | exact |
| ./entries/752/quality | integer | 1 |
| ./entries/752/exact | boolean | true |
| ./entries/752/base_start | integer | 1277792 |
| ./entries/752/base_end | integer | 1277846 |
| ./entries/752/base_insns | integer | 20 |
| ./entries/752/target_insns | integer | 20 |
| ./entries/752/export_name_of_target | null |  |
| ./entries/752/note | string |  |
| ./entries/752/origin_version | string | 2.50 |
| ./entries/752/match | string | exact |
| ./entries/752/boundary_source | string | matched instruction window |
| ./entries/752/quality_class | string | exact |
| ./entries/753 | object | 18 |
| ./entries/753/name | string | _dos_setfileattr_body |
| ./entries/753/start | integer | 1356800 |
| ./entries/753/end | integer | 1356814 |
| ./entries/753/kind | string | transferred |
| ./entries/753/source_version | string | 2.50 |
| ./entries/753/method | string | exact-monotonic |
| ./entries/753/quality | integer | 1 |
| ./entries/753/exact | boolean | true |
| ./entries/753/base_start | integer | 1277856 |
| ./entries/753/base_end | integer | 1277870 |
| ./entries/753/base_insns | integer | 7 |
| ./entries/753/target_insns | integer | 7 |
| ./entries/753/export_name_of_target | null |  |
| ./entries/753/note | string | unique inside neighbour bounds |
| ./entries/753/origin_version | string | 2.50 |
| ./entries/753/match | string | exact |
| ./entries/753/boundary_source | string | matched instruction window |
| ./entries/753/quality_class | string | exact |
| ./entries/754 | object | 18 |
| ./entries/754/name | string | _put_path2 |
| ./entries/754/start | integer | 1356844 |
| ./entries/754/end | integer | 1357038 |
| ./entries/754/kind | string | transferred |
| ./entries/754/source_version | string | 2.50 |
| ./entries/754/method | string | exact |
| ./entries/754/quality | integer | 1 |
| ./entries/754/exact | boolean | true |
| ./entries/754/base_start | integer | 1277900 |
| ./entries/754/base_end | integer | 1278094 |
| ./entries/754/base_insns | integer | 68 |
| ./entries/754/target_insns | integer | 68 |
| ./entries/754/export_name_of_target | null |  |
| ./entries/754/note | string |  |
| ./entries/754/origin_version | string | 2.50 |
| ./entries/754/match | string | exact |
| ./entries/754/boundary_source | string | matched instruction window |
| ./entries/754/quality_class | string | exact |
| ./entries/755 | object | 18 |
| ./entries/755/name | string | __fsync |
| ./entries/755/start | integer | 1357040 |
| ./entries/755/end | integer | 1357136 |
| ./entries/755/kind | string | transferred |
| ./entries/755/source_version | string | 2.50 |
| ./entries/755/method | string | exact |
| ./entries/755/quality | integer | 1 |
| ./entries/755/exact | boolean | true |
| ./entries/755/base_start | integer | 1278096 |
| ./entries/755/base_end | integer | 1278192 |
| ./entries/755/base_insns | integer | 32 |
| ./entries/755/target_insns | integer | 32 |
| ./entries/755/export_name_of_target | null |  |
| ./entries/755/note | string |  |
| ./entries/755/origin_version | string | 2.50 |
| ./entries/755/match | string | exact |
| ./entries/755/boundary_source | string | matched instruction window |
| ./entries/755/quality_class | string | exact |
| ./entries/756 | object | 18 |
| ./entries/756/name | string | __dup2 |
| ./entries/756/start | integer | 1357152 |
| ./entries/756/end | integer | 1357274 |
| ./entries/756/kind | string | transferred |
| ./entries/756/source_version | string | 2.50 |
| ./entries/756/method | string | exact |
| ./entries/756/quality | integer | 1 |
| ./entries/756/exact | boolean | true |
| ./entries/756/base_start | integer | 1278208 |
| ./entries/756/base_end | integer | 1278330 |
| ./entries/756/base_insns | integer | 46 |
| ./entries/756/target_insns | integer | 46 |
| ./entries/756/export_name_of_target | null |  |
| ./entries/756/note | string |  |
| ./entries/756/origin_version | string | 2.50 |
| ./entries/756/match | string | exact |
| ./entries/756/boundary_source | string | matched instruction window |
| ./entries/756/quality_class | string | exact |
| ./entries/757 | object | 18 |
| ./entries/757/name | string | _open |
| ./entries/757/start | integer | 1357280 |
| ./entries/757/end | integer | 1357496 |
| ./entries/757/kind | string | transferred |
| ./entries/757/source_version | string | 2.50 |
| ./entries/757/method | string | exact |
| ./entries/757/quality | integer | 1 |
| ./entries/757/exact | boolean | true |
| ./entries/757/base_start | integer | 1279840 |
| ./entries/757/base_end | integer | 1280056 |
| ./entries/757/base_insns | integer | 65 |
| ./entries/757/target_insns | integer | 65 |
| ./entries/757/export_name_of_target | null |  |
| ./entries/757/note | string |  |
| ./entries/757/origin_version | string | 2.50 |
| ./entries/757/match | string | exact |
| ./entries/757/boundary_source | string | matched instruction window |
| ./entries/757/quality_class | string | exact |
| ./entries/758 | object | 18 |
| ./entries/758/name | string | _read |
| ./entries/758/start | integer | 1357504 |
| ./entries/758/end | integer | 1357725 |
| ./entries/758/kind | string | transferred |
| ./entries/758/source_version | string | 2.50 |
| ./entries/758/method | string | exact |
| ./entries/758/quality | integer | 1 |
| ./entries/758/exact | boolean | true |
| ./entries/758/base_start | integer | 1280064 |
| ./entries/758/base_end | integer | 1280285 |
| ./entries/758/base_insns | integer | 77 |
| ./entries/758/target_insns | integer | 77 |
| ./entries/758/export_name_of_target | null |  |
| ./entries/758/note | string |  |
| ./entries/758/origin_version | string | 2.50 |
| ./entries/758/match | string | exact |
| ./entries/758/boundary_source | string | matched instruction window |
| ./entries/758/quality_class | string | exact |
| ./entries/759 | object | 18 |
| ./entries/759/name | string | _close |
| ./entries/759/start | integer | 1357728 |
| ./entries/759/end | integer | 1357824 |
| ./entries/759/kind | string | transferred |
| ./entries/759/source_version | string | 2.50 |
| ./entries/759/method | string | exact |
| ./entries/759/quality | integer | 1 |
| ./entries/759/exact | boolean | true |
| ./entries/759/base_start | integer | 1280288 |
| ./entries/759/base_end | integer | 1280384 |
| ./entries/759/base_insns | integer | 38 |
| ./entries/759/target_insns | integer | 38 |
| ./entries/759/export_name_of_target | null |  |
| ./entries/759/note | string |  |
| ./entries/759/origin_version | string | 2.50 |
| ./entries/759/match | string | exact |
| ./entries/759/boundary_source | string | matched instruction window |
| ./entries/759/quality_class | string | exact |
| ./entries/760 | object | 18 |
| ./entries/760/name | string | __crt0_glob_function |
| ./entries/760/start | integer | 1357840 |
| ./entries/760/end | integer | 1357875 |
| ./entries/760/kind | string | transferred |
| ./entries/760/source_version | string | 2.50 |
| ./entries/760/method | string | exact |
| ./entries/760/quality | integer | 1 |
| ./entries/760/exact | boolean | true |
| ./entries/760/base_start | integer | 1280400 |
| ./entries/760/base_end | integer | 1280435 |
| ./entries/760/base_insns | integer | 18 |
| ./entries/760/target_insns | integer | 18 |
| ./entries/760/export_name_of_target | null |  |
| ./entries/760/note | string |  |
| ./entries/760/origin_version | string | 2.50 |
| ./entries/760/match | string | exact |
| ./entries/760/boundary_source | string | matched instruction window |
| ./entries/760/quality_class | string | exact |
| ./entries/761 | object | 18 |
| ./entries/761/name | string | __modfl |
| ./entries/761/start | integer | 1357920 |
| ./entries/761/end | integer | 1357963 |
| ./entries/761/kind | string | transferred |
| ./entries/761/source_version | string | 2.50 |
| ./entries/761/method | string | exact |
| ./entries/761/quality | integer | 1 |
| ./entries/761/exact | boolean | true |
| ./entries/761/base_start | integer | 1280480 |
| ./entries/761/base_end | integer | 1280523 |
| ./entries/761/base_insns | integer | 18 |
| ./entries/761/target_insns | integer | 18 |
| ./entries/761/export_name_of_target | null |  |
| ./entries/761/note | string |  |
| ./entries/761/origin_version | string | 2.50 |
| ./entries/761/match | string | exact |
| ./entries/761/boundary_source | string | matched instruction window |
| ./entries/761/quality_class | string | exact |
| ./entries/762 | object | 18 |
| ./entries/762/name | string | __file_exists |
| ./entries/762/start | integer | 1358096 |
| ./entries/762/end | integer | 1358142 |
| ./entries/762/kind | string | transferred |
| ./entries/762/source_version | string | 2.50 |
| ./entries/762/method | string | exact |
| ./entries/762/quality | integer | 1 |
| ./entries/762/exact | boolean | true |
| ./entries/762/base_start | integer | 1280656 |
| ./entries/762/base_end | integer | 1280702 |
| ./entries/762/base_insns | integer | 17 |
| ./entries/762/target_insns | integer | 17 |
| ./entries/762/export_name_of_target | null |  |
| ./entries/762/note | string |  |
| ./entries/762/origin_version | string | 2.50 |
| ./entries/762/match | string | exact |
| ./entries/762/boundary_source | string | matched instruction window |
| ./entries/762/quality_class | string | exact |
| ./entries/763 | object | 18 |
| ./entries/763/name | string | _creat |
| ./entries/763/start | integer | 1358144 |
| ./entries/763/end | integer | 1358358 |
| ./entries/763/kind | string | transferred |
| ./entries/763/source_version | string | 2.50 |
| ./entries/763/method | string | exact |
| ./entries/763/quality | integer | 1 |
| ./entries/763/exact | boolean | true |
| ./entries/763/base_start | integer | 1280704 |
| ./entries/763/base_end | integer | 1280918 |
| ./entries/763/base_insns | integer | 67 |
| ./entries/763/target_insns | integer | 67 |
| ./entries/763/export_name_of_target | null |  |
| ./entries/763/note | string |  |
| ./entries/763/origin_version | string | 2.50 |
| ./entries/763/match | string | exact |
| ./entries/763/boundary_source | string | matched instruction window |
| ./entries/763/quality_class | string | exact |
| ./entries/764 | object | 18 |
| ./entries/764/name | string | _fwalk |
| ./entries/764/start | integer | 1358368 |
| ./entries/764/end | integer | 1358431 |
| ./entries/764/kind | string | transferred |
| ./entries/764/source_version | string | 2.50 |
| ./entries/764/method | string | exact |
| ./entries/764/quality | integer | 1 |
| ./entries/764/exact | boolean | true |
| ./entries/764/base_start | integer | 1280928 |
| ./entries/764/base_end | integer | 1280991 |
| ./entries/764/base_insns | integer | 32 |
| ./entries/764/target_insns | integer | 32 |
| ./entries/764/export_name_of_target | null |  |
| ./entries/764/note | string |  |
| ./entries/764/origin_version | string | 2.50 |
| ./entries/764/match | string | exact |
| ./entries/764/boundary_source | string | matched instruction window |
| ./entries/764/quality_class | string | exact |
| ./entries/765 | object | 18 |
| ./entries/765/name | string | _preserve_fncase |
| ./entries/765/start | integer | 1358440 |
| ./entries/765/end | integer | 1358492 |
| ./entries/765/kind | string | transferred |
| ./entries/765/source_version | string | 2.50 |
| ./entries/765/method | string | exact |
| ./entries/765/quality | integer | 1 |
| ./entries/765/exact | boolean | true |
| ./entries/765/base_start | integer | 1281000 |
| ./entries/765/base_end | integer | 1281052 |
| ./entries/765/base_insns | integer | 18 |
| ./entries/765/target_insns | integer | 18 |
| ./entries/765/export_name_of_target | null |  |
| ./entries/765/note | string |  |
| ./entries/765/origin_version | string | 2.50 |
| ./entries/765/match | string | exact |
| ./entries/765/boundary_source | string | matched instruction window |
| ./entries/765/quality_class | string | exact |
| ./entries/766 | object | 18 |
| ./entries/766/name | string | __sync |
| ./entries/766/start | integer | 1358496 |
| ./entries/766/end | integer | 1358528 |
| ./entries/766/kind | string | transferred |
| ./entries/766/source_version | string | 2.50 |
| ./entries/766/method | string | exact |
| ./entries/766/quality | integer | 1 |
| ./entries/766/exact | boolean | true |
| ./entries/766/base_start | integer | 1281056 |
| ./entries/766/base_end | integer | 1281088 |
| ./entries/766/base_insns | integer | 15 |
| ./entries/766/target_insns | integer | 15 |
| ./entries/766/export_name_of_target | null |  |
| ./entries/766/note | string |  |
| ./entries/766/origin_version | string | 2.50 |
| ./entries/766/match | string | exact |
| ./entries/766/boundary_source | string | matched instruction window |
| ./entries/766/quality_class | string | exact |
| ./entries/767 | object | 18 |
| ./entries/767/name | string | sscanf |
| ./entries/767/start | integer | 1358544 |
| ./entries/767/end | integer | 1358610 |
| ./entries/767/kind | string | transferred |
| ./entries/767/source_version | string | 2.50 |
| ./entries/767/method | string | exact |
| ./entries/767/quality | integer | 1 |
| ./entries/767/exact | boolean | true |
| ./entries/767/base_start | integer | 1281104 |
| ./entries/767/base_end | integer | 1281170 |
| ./entries/767/base_insns | integer | 25 |
| ./entries/767/target_insns | integer | 25 |
| ./entries/767/export_name_of_target | null |  |
| ./entries/767/note | string |  |
| ./entries/767/origin_version | string | 2.50 |
| ./entries/767/match | string | exact |
| ./entries/767/boundary_source | string | matched instruction window |
| ./entries/767/quality_class | string | exact |
| ./entries/768 | object | 18 |
| ./entries/768/name | string | __crlf2nl |
| ./entries/768/start | integer | 1358704 |
| ./entries/768/end | integer | 1358750 |
| ./entries/768/kind | string | transferred |
| ./entries/768/source_version | string | 2.50 |
| ./entries/768/method | string | exact |
| ./entries/768/quality | integer | 1 |
| ./entries/768/exact | boolean | true |
| ./entries/768/base_start | integer | 1281264 |
| ./entries/768/base_end | integer | 1281310 |
| ./entries/768/base_insns | integer | 27 |
| ./entries/768/target_insns | integer | 27 |
| ./entries/768/export_name_of_target | null |  |
| ./entries/768/note | string |  |
| ./entries/768/origin_version | string | 2.50 |
| ./entries/768/match | string | exact |
| ./entries/768/boundary_source | string | matched instruction window |
| ./entries/768/quality_class | string | exact |
| ./entries/769 | object | 18 |
| ./entries/769/name | string | __FSEXT_call_open_handlers |
| ./entries/769/start | integer | 1358804 |
| ./entries/769/end | integer | 1358867 |
| ./entries/769/kind | string | transferred |
| ./entries/769/source_version | string | 2.50 |
| ./entries/769/method | string | exact |
| ./entries/769/quality | integer | 1 |
| ./entries/769/exact | boolean | true |
| ./entries/769/base_start | integer | 1281364 |
| ./entries/769/base_end | integer | 1281427 |
| ./entries/769/base_insns | integer | 31 |
| ./entries/769/target_insns | integer | 31 |
| ./entries/769/export_name_of_target | null |  |
| ./entries/769/note | string |  |
| ./entries/769/origin_version | string | 2.50 |
| ./entries/769/match | string | exact |
| ./entries/769/boundary_source | string | matched instruction window |
| ./entries/769/quality_class | string | exact |
| ./entries/770 | object | 18 |
| ./entries/770/name | string | msdos_tolower_fname |
| ./entries/770/start | integer | 1358880 |
| ./entries/770/end | integer | 1358900 |
| ./entries/770/kind | string | transferred |
| ./entries/770/source_version | string | 2.50 |
| ./entries/770/method | string | exact |
| ./entries/770/quality | integer | 1 |
| ./entries/770/exact | boolean | true |
| ./entries/770/base_start | integer | 1281440 |
| ./entries/770/base_end | integer | 1281460 |
| ./entries/770/base_insns | integer | 10 |
| ./entries/770/target_insns | integer | 10 |
| ./entries/770/export_name_of_target | null |  |
| ./entries/770/note | string |  |
| ./entries/770/origin_version | string | 2.50 |
| ./entries/770/match | string | exact |
| ./entries/770/boundary_source | string | matched instruction window |
| ./entries/770/quality_class | string | exact |
| ./entries/771 | object | 18 |
| ./entries/771/name | string | add |
| ./entries/771/start | integer | 1358904 |
| ./entries/771/end | integer | 1359042 |
| ./entries/771/kind | string | transferred |
| ./entries/771/source_version | string | 2.50 |
| ./entries/771/method | string | exact |
| ./entries/771/quality | integer | 1 |
| ./entries/771/exact | boolean | true |
| ./entries/771/base_start | integer | 1281464 |
| ./entries/771/base_end | integer | 1281602 |
| ./entries/771/base_insns | integer | 56 |
| ./entries/771/target_insns | integer | 56 |
| ./entries/771/export_name_of_target | null |  |
| ./entries/771/note | string |  |
| ./entries/771/origin_version | string | 2.50 |
| ./entries/771/match | string | exact |
| ./entries/771/boundary_source | string | matched instruction window |
| ./entries/771/quality_class | string | exact |
| ./entries/772 | object | 18 |
| ./entries/772/name | string | glob_dirs |
| ./entries/772/start | integer | 1359048 |
| ./entries/772/end | integer | 1359553 |
| ./entries/772/kind | string | transferred |
| ./entries/772/source_version | string | 2.50 |
| ./entries/772/method | string | exact |
| ./entries/772/quality | integer | 1 |
| ./entries/772/exact | boolean | true |
| ./entries/772/base_start | integer | 1281608 |
| ./entries/772/base_end | integer | 1282113 |
| ./entries/772/base_insns | integer | 148 |
| ./entries/772/target_insns | integer | 148 |
| ./entries/772/export_name_of_target | null |  |
| ./entries/772/note | string |  |
| ./entries/772/origin_version | string | 2.50 |
| ./entries/772/match | string | exact |
| ./entries/772/boundary_source | string | matched instruction window |
| ./entries/772/quality_class | string | exact |
| ./entries/773 | object | 18 |
| ./entries/773/name | string | glob2 |
| ./entries/773/start | integer | 1359560 |
| ./entries/773/end | integer | 1361055 |
| ./entries/773/kind | string | transferred |
| ./entries/773/source_version | string | 2.50 |
| ./entries/773/method | string | exact |
| ./entries/773/quality | integer | 1 |
| ./entries/773/exact | boolean | true |
| ./entries/773/base_start | integer | 1282120 |
| ./entries/773/base_end | integer | 1283615 |
| ./entries/773/base_insns | integer | 422 |
| ./entries/773/target_insns | integer | 422 |
| ./entries/773/export_name_of_target | null |  |
| ./entries/773/note | string |  |
| ./entries/773/origin_version | string | 2.50 |
| ./entries/773/match | string | exact |
| ./entries/773/boundary_source | string | matched instruction window |
| ./entries/773/quality_class | string | exact |
| ./entries/774 | object | 18 |
| ./entries/774/name | string | __glob |
| ./entries/774/start | integer | 1361076 |
| ./entries/774/end | integer | 1361523 |
| ./entries/774/kind | string | transferred |
| ./entries/774/source_version | string | 2.50 |
| ./entries/774/method | string | exact |
| ./entries/774/quality | integer | 1 |
| ./entries/774/exact | boolean | true |
| ./entries/774/base_start | integer | 1283636 |
| ./entries/774/base_end | integer | 1284083 |
| ./entries/774/base_insns | integer | 128 |
| ./entries/774/target_insns | integer | 128 |
| ./entries/774/export_name_of_target | null |  |
| ./entries/774/note | string |  |
| ./entries/774/origin_version | string | 2.50 |
| ./entries/774/match | string | exact |
| ./entries/774/boundary_source | string | matched instruction window |
| ./entries/774/quality_class | string | exact |
| ./entries/775 | object | 18 |
| ./entries/775/name | string | _strtold |
| ./entries/775/start | integer | 1361560 |
| ./entries/775/end | integer | 1361967 |
| ./entries/775/kind | string | transferred |
| ./entries/775/source_version | string | 2.50 |
| ./entries/775/method | string | exact |
| ./entries/775/quality | integer | 1 |
| ./entries/775/exact | boolean | true |
| ./entries/775/base_start | integer | 1284120 |
| ./entries/775/base_end | integer | 1284527 |
| ./entries/775/base_insns | integer | 162 |
| ./entries/775/target_insns | integer | 162 |
| ./entries/775/export_name_of_target | null |  |
| ./entries/775/note | string |  |
| ./entries/775/origin_version | string | 2.50 |
| ./entries/775/match | string | exact |
| ./entries/775/boundary_source | string | matched instruction window |
| ./entries/775/quality_class | string | exact |
| ./entries/776 | object | 18 |
| ./entries/776/name | string | find_slash |
| ./entries/776/start | integer | 1362000 |
| ./entries/776/end | integer | 1362037 |
| ./entries/776/kind | string | transferred |
| ./entries/776/source_version | string | 2.50 |
| ./entries/776/method | string | fuzzy |
| ./entries/776/quality | number | 0.9302 |
| ./entries/776/exact | boolean | false |
| ./entries/776/base_start | integer | 1284560 |
| ./entries/776/base_end | integer | 1284597 |
| ./entries/776/base_insns | integer | 20 |
| ./entries/776/target_insns | integer | 23 |
| ./entries/776/export_name_of_target | null |  |
| ./entries/776/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/776/origin_version | string | 2.50 |
| ./entries/776/match | string | fuzzy |
| ./entries/776/boundary_source | string | matched instruction window |
| ./entries/776/quality_class | string | fuzzy |
| ./entries/777 | object | 18 |
| ./entries/777/name | string | rangematch |
| ./entries/777/start | integer | 1362040 |
| ./entries/777/end | integer | 1362252 |
| ./entries/777/kind | string | transferred |
| ./entries/777/source_version | string | 2.50 |
| ./entries/777/method | string | exact |
| ./entries/777/quality | integer | 1 |
| ./entries/777/exact | boolean | true |
| ./entries/777/base_start | integer | 1284600 |
| ./entries/777/base_end | integer | 1284812 |
| ./entries/777/base_insns | integer | 77 |
| ./entries/777/target_insns | integer | 77 |
| ./entries/777/export_name_of_target | null |  |
| ./entries/777/note | string |  |
| ./entries/777/origin_version | string | 2.50 |
| ./entries/777/match | string | exact |
| ./entries/777/boundary_source | string | matched instruction window |
| ./entries/777/quality_class | string | exact |
| ./entries/778 | object | 18 |
| ./entries/778/name | string | __fnmatch |
| ./entries/778/start | integer | 1362260 |
| ./entries/778/end | integer | 1362749 |
| ./entries/778/kind | string | transferred |
| ./entries/778/source_version | string | 2.50 |
| ./entries/778/method | string | exact |
| ./entries/778/quality | integer | 1 |
| ./entries/778/exact | boolean | true |
| ./entries/778/base_start | integer | 1284820 |
| ./entries/778/base_end | integer | 1285309 |
| ./entries/778/base_insns | integer | 179 |
| ./entries/778/target_insns | integer | 179 |
| ./entries/778/export_name_of_target | null |  |
| ./entries/778/note | string |  |
| ./entries/778/origin_version | string | 2.50 |
| ./entries/778/match | string | exact |
| ./entries/778/boundary_source | string | matched instruction window |
| ./entries/778/quality_class | string | exact |
