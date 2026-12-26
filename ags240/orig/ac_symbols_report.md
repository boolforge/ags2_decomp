# AGS symbol transfer report — 2.40

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 18 |
| ./version | string | 2.40 |
| ./image | string | unpacked/ags-24b/acdos.coff |
| ./image_md5 | string | 0dc08220a18f190d128b909a0b6db2c2 |
| ./symbols_file | string | ags2_decomp/ags240/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.50 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags250/orig/ac_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_new/stream_240.json |
| ./provenance/method | string | anchored transfer from the nearest anchored neighbour (2.50): export anchors measured from the registration cluster in research/export_chain.json (extended for this version); exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 0 |
| ./counts | object | 19 |
| ./counts/before | object | 6 |
| ./counts/before/entries | integer | 0 |
| ./counts/before/distinct_starts | integer | 0 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 0 |
| ./counts/before/export_functions_total | integer | 232 |
| ./counts/before/note | string | no previous table for this version |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 732 |
| ./counts/after/distinct_starts | integer | 713 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 232 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 232 |
| ./counts/after/export_functions_total | integer | 232 |
| ./counts/entries_by_match | object | 2 |
| ./counts/entries_by_match/exact | integer | 573 |
| ./counts/entries_by_match/fuzzy | integer | 159 |
| ./counts/entries_by_quality_class | object | 2 |
| ./counts/entries_by_quality_class/exact | integer | 573 |
| ./counts/entries_by_quality_class/fuzzy | integer | 159 |
| ./counts/entries_by_kind | object | 2 |
| ./counts/entries_by_kind/transferred | integer | 731 |
| ./counts/entries_by_kind/export-alias | integer | 1 |
| ./counts/entries_by_method | object | 7 |
| ./counts/entries_by_method/exact | integer | 424 |
| ./counts/entries_by_method/exact-monotonic | integer | 17 |
| ./counts/entries_by_method/exact-order | integer | 4 |
| ./counts/entries_by_method/fuzzy | integer | 36 |
| ./counts/entries_by_method/export-anchor-exact | integer | 127 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 123 |
| ./counts/entries_by_method/export-alias | integer | 1 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.50 | integer | 731 |
| ./counts/entries_by_source_version/2.40 | integer | 1 |
| ./counts/transferred_exact | integer | 572 |
| ./counts/transferred_fuzzy | integer | 159 |
| ./counts/export_aliases | integer | 1 |
| ./counts/export_boundary_only | integer | 0 |
| ./counts/boundary_corrections | integer | 0 |
| ./counts/unresolved_base_groups | integer | 42 |
| ./counts/unresolved_base_entries | integer | 42 |
| ./counts/not_reestablished_base_entries | integer | 42 |
| ./counts/not_reestablished_names | array | 42 |
| ./counts/not_reestablished_names/0 | string | AnimateCharacter |
| ./counts/not_reestablished_names/1 | string | AnimateCharacter_body |
| ./counts/not_reestablished_names/2 | string | ChangeCursorGraphic_body |
| ./counts/not_reestablished_names/3 | string | DisplayMessageAtY |
| ./counts/not_reestablished_names/4 | string | DisplaySpeech |
| ./counts/not_reestablished_names/5 | string | FadeIn_body |
| ./counts/not_reestablished_names/6 | string | FileIsEOF |
| ./counts/not_reestablished_names/7 | string | GetCharacterAt_body |
| ./counts/not_reestablished_names/8 | string | GetMP3PosMillis_body_108548 |
| ./counts/not_reestablished_names/9 | string | GetMessageText |
| ./counts/not_reestablished_names/10 | string | GetMessageText_body |
| ./counts/not_reestablished_names/11 | string | GetTranslationName |
| ./counts/not_reestablished_names/12 | string | GetWalkableAreaAt |
| ./counts/not_reestablished_names/13 | string | ListBoxSetTopItem |
| ./counts/not_reestablished_names/14 | string | PlayMP3File |
| ./counts/not_reestablished_names/15 | string | RawPrintMessageWrapped |
| ./counts/not_reestablished_names/16 | string | RestartGame_body |
| ./counts/not_reestablished_names/17 | string | RunDialog_body |
| ./counts/not_reestablished_names/18 | string | RunInventoryInteraction |
| ./counts/not_reestablished_names/19 | string | SaveGameDialog_body |
| ./counts/not_reestablished_names/20 | string | SeekMP3PosMillis_body_108384 |
| ./counts/not_reestablished_names/21 | string | SetBackgroundFrame_body |
| ./counts/not_reestablished_names/22 | string | SetFrameSound |
| ./counts/not_reestablished_names/23 | string | SetMusicVolume_body |
| ./counts/not_reestablished_names/24 | string | StopAmbientSound_body |
| ./counts/not_reestablished_names/25 | string | _doscan_body |
| ./counts/not_reestablished_names/26 | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./counts/not_reestablished_names/27 | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./counts/not_reestablished_names/28 | string | _go32_dpmi_free_real_mode_callback |
| ./counts/not_reestablished_names/29 | string | do_corner_body_2dd8 |
| ./counts/not_reestablished_names/30 | string | fix_bitmap_size |
| ./counts/not_reestablished_names/31 | string | gppconio_init_body |
| ./counts/not_reestablished_names/32 | string | invscreen_body |
| ./counts/not_reestablished_names/33 | string | my_fade_out_body_e7d8 |
| ./counts/not_reestablished_names/34 | string | new_room_body_131dc |
| ./counts/not_reestablished_names/35 | string | new_room_body_f4fc |
| ./counts/not_reestablished_names/36 | string | new_room_body_fec0 |
| ./counts/not_reestablished_names/37 | string | processallevents_body |
| ./counts/not_reestablished_names/38 | string | quitdialog_body |
| ./counts/not_reestablished_names/39 | string | run_event_block_inv_body |
| ./counts/not_reestablished_names/40 | string | vsprintf_body |
| ./counts/not_reestablished_names/41 | string | wsetmode_body |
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
| ./exports | array | 232 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x225c8 |
| ./exports/0/symbol_start | string | 0x225c8 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateObject |
| ./exports/1/address | string | 0x209b4 |
| ./exports/1/symbol_start | string | 0x209b4 |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AreCharactersColliding |
| ./exports/2/address | string | 0x21704 |
| ./exports/2/symbol_start | string | 0x21704 |
| ./exports/2/status | string | transferred |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreCharObjColliding |
| ./exports/3/address | string | 0x212c4 |
| ./exports/3/symbol_start | string | 0x212c4 |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AreObjectsColliding |
| ./exports/4/address | string | 0x20f70 |
| ./exports/4/symbol_start | string | 0x20f70 |
| ./exports/4/status | string | transferred |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | CallRoomScript |
| ./exports/5/address | string | 0x28418 |
| ./exports/5/symbol_start | string | 0x28418 |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CDAudio |
| ./exports/6/address | string | 0x2af74 |
| ./exports/6/symbol_start | string | 0x2af74 |
| ./exports/6/status | string | transferred |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | ChangeCharacterView |
| ./exports/7/address | string | 0x29a44 |
| ./exports/7/symbol_start | string | 0x29a44 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | ChangeCursorGraphic |
| ./exports/8/address | string | 0x126f0 |
| ./exports/8/symbol_start | string | 0x126f0 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | ChangeCursorHotspot |
| ./exports/9/address | string | 0x12788 |
| ./exports/9/symbol_start | string | 0x12788 |
| ./exports/9/status | string | transferred |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | CreateGraphicOverlay |
| ./exports/10/address | string | 0x1d4dc |
| ./exports/10/symbol_start | string | 0x1d4dc |
| ./exports/10/status | string | transferred |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CreateTextOverlay |
| ./exports/11/address | string | 0x1d5d0 |
| ./exports/11/symbol_start | string | 0x1d5d0 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | CyclePalette |
| ./exports/12/address | string | 0x28844 |
| ./exports/12/symbol_start | string | 0x28844 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | Debug |
| ./exports/13/address | string | 0x2a6ac |
| ./exports/13/symbol_start | string | 0x2a6ac |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | DisableCursorMode |
| ./exports/14/address | string | 0x12b80 |
| ./exports/14/symbol_start | string | 0x12b80 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisableHotspot |
| ./exports/15/address | string | 0x25094 |
| ./exports/15/symbol_start | string | 0x25094 |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | DisableInterface |
| ./exports/16/address | string | 0x28044 |
| ./exports/16/symbol_start | string | 0x28044 |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | Display |
| ./exports/17/address | string | 0x1f3ac |
| ./exports/17/symbol_start | string | 0x1f3ac |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | DisplayAt |
| ./exports/18/address | string | 0x1d908 |
| ./exports/18/symbol_start | string | 0x1d908 |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisplayAtY |
| ./exports/19/address | string | 0x1f2fc |
| ./exports/19/symbol_start | string | 0x1f2fc |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | DisplayMessage |
| ./exports/20/address | string | 0x1f840 |
| ./exports/20/symbol_start | string | 0x1f840 |
| ./exports/20/status | string | transferred |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | DisplaySpeech |
| ./exports/21/address | string | 0x1f424 |
| ./exports/21/symbol_start | string | 0x1f424 |
| ./exports/21/status | string | export-alias |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | DisplaySpeechAt |
| ./exports/22/address | string | 0x1f090 |
| ./exports/22/symbol_start | string | 0x1f090 |
| ./exports/22/status | string | transferred |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | DisplaySpeechBackground |
| ./exports/23/address | string | 0x1d854 |
| ./exports/23/symbol_start | string | 0x1d854 |
| ./exports/23/status | string | transferred |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | EnableCursorMode |
| ./exports/24/address | string | 0x12a1c |
| ./exports/24/symbol_start | string | 0x12a1c |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | EnableHotspot |
| ./exports/25/address | string | 0x250fc |
| ./exports/25/symbol_start | string | 0x250fc |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | EnableInterface |
| ./exports/26/address | string | 0x28064 |
| ./exports/26/symbol_start | string | 0x28064 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | EndCutscene |
| ./exports/27/address | string | 0x2ffb0 |
| ./exports/27/symbol_start | string | 0x2ffb0 |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | FaceCharacter |
| ./exports/28/address | string | 0x2a1c4 |
| ./exports/28/symbol_start | string | 0x2a1c4 |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | FaceLocation |
| ./exports/29/address | string | 0x29e9c |
| ./exports/29/symbol_start | string | 0x29e9c |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | FadeIn |
| ./exports/30/address | string | 0x288b8 |
| ./exports/30/symbol_start | string | 0x288b8 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | FadeOut |
| ./exports/31/address | string | 0xd4e8 |
| ./exports/31/symbol_start | string | 0xd4e8 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | FileClose |
| ./exports/32/address | string | 0x264ec |
| ./exports/32/symbol_start | string | 0x264ec |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | FileOpen |
| ./exports/33/address | string | 0x26398 |
| ./exports/33/symbol_start | string | 0x26398 |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FileRead |
| ./exports/34/address | string | 0x2662c |
| ./exports/34/symbol_start | string | 0x2662c |
| ./exports/34/status | string | transferred |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | FileReadInt |
| ./exports/35/address | string | 0x26724 |
| ./exports/35/symbol_start | string | 0x26724 |
| ./exports/35/status | string | transferred |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | FileReadRawChar |
| ./exports/36/address | string | 0x26780 |
| ./exports/36/symbol_start | string | 0x26780 |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | FileReadRawInt |
| ./exports/37/address | string | 0x267bc |
| ./exports/37/symbol_start | string | 0x267bc |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | FileWrite |
| ./exports/38/address | string | 0x26534 |
| ./exports/38/symbol_start | string | 0x26534 |
| ./exports/38/status | string | transferred |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | FileWriteInt |
| ./exports/39/address | string | 0x266b8 |
| ./exports/39/symbol_start | string | 0x266b8 |
| ./exports/39/status | string | transferred |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | FileWriteRawLine |
| ./exports/40/address | string | 0x265a0 |
| ./exports/40/symbol_start | string | 0x265a0 |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | FlipScreen |
| ./exports/41/address | string | 0x251dc |
| ./exports/41/symbol_start | string | 0x251dc |
| ./exports/41/status | string | transferred |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | FollowCharacter |
| ./exports/42/address | string | 0x25b00 |
| ./exports/42/symbol_start | string | 0x25b00 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | FollowCharacterEx |
| ./exports/43/address | string | 0x25a6c |
| ./exports/43/symbol_start | string | 0x25a6c |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | GetBackgroundFrame |
| ./exports/44/address | string | 0x2a568 |
| ./exports/44/symbol_start | string | 0x2a568 |
| ./exports/44/status | string | transferred |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | GetCharacterAt |
| ./exports/45/address | string | 0x241e4 |
| ./exports/45/symbol_start | string | 0x241e4 |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | GetCurrentMusic |
| ./exports/46/address | string | 0x25660 |
| ./exports/46/symbol_start | string | 0x25660 |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | GetCursorMode |
| ./exports/47/address | string | 0x28928 |
| ./exports/47/symbol_start | string | 0x28928 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | GetGameSpeed |
| ./exports/48/address | string | 0x28484 |
| ./exports/48/symbol_start | string | 0x28484 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | GetGlobalInt |
| ./exports/49/address | string | 0x1f198 |
| ./exports/49/symbol_start | string | 0x1f198 |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | GetGUIAt |
| ./exports/50/address | string | 0x23574 |
| ./exports/50/symbol_start | string | 0x23574 |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | GetGUIObjectAt |
| ./exports/51/address | string | 0x23730 |
| ./exports/51/symbol_start | string | 0x23730 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | GetHotspotAt |
| ./exports/52/address | string | 0x28984 |
| ./exports/52/symbol_start | string | 0x28984 |
| ./exports/52/status | string | transferred |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | GetInvName |
| ./exports/53/address | string | 0x28fc0 |
| ./exports/53/symbol_start | string | 0x28fc0 |
| ./exports/53/status | string | transferred |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | GetLocationName |
| ./exports/54/address | string | 0x28b04 |
| ./exports/54/symbol_start | string | 0x28b04 |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | GetLocationType |
| ./exports/55/address | string | 0x28a04 |
| ./exports/55/symbol_start | string | 0x28a04 |
| ./exports/55/status | string | transferred |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | GetMIDIPosition |
| ./exports/56/address | string | 0x253ec |
| ./exports/56/symbol_start | string | 0x253ec |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | GetMP3PosMillis |
| ./exports/57/address | string | 0x253a8 |
| ./exports/57/symbol_start | string | 0x253a8 |
| ./exports/57/status | string | transferred |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | GetObjectAt |
| ./exports/58/address | string | 0x23a28 |
| ./exports/58/symbol_start | string | 0x23a28 |
| ./exports/58/status | string | transferred |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | GetObjectGraphic |
| ./exports/59/address | string | 0x20f00 |
| ./exports/59/symbol_start | string | 0x20f00 |
| ./exports/59/status | string | transferred |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | GetObjectX |
| ./exports/60/address | string | 0x243f0 |
| ./exports/60/symbol_start | string | 0x243f0 |
| ./exports/60/status | string | transferred |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | GetObjectY |
| ./exports/61/address | string | 0x24454 |
| ./exports/61/symbol_start | string | 0x24454 |
| ./exports/61/status | string | transferred |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | GetPlayerCharacter |
| ./exports/62/address | string | 0x29420 |
| ./exports/62/symbol_start | string | 0x29420 |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | GetSaveSlotDescription |
| ./exports/63/address | string | 0xc458 |
| ./exports/63/symbol_start | string | 0xc458 |
| ./exports/63/status | string | transferred |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | GetSliderValue |
| ./exports/64/address | string | 0x27cd0 |
| ./exports/64/symbol_start | string | 0x27cd0 |
| ./exports/64/status | string | transferred |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | GetTextBoxText |
| ./exports/65/address | string | 0x26d58 |
| ./exports/65/symbol_start | string | 0x26d58 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | GetTime |
| ./exports/66/address | string | 0x21afc |
| ./exports/66/symbol_start | string | 0x21afc |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | GetTranslation |
| ./exports/67/address | string | 0xbd74 |
| ./exports/67/symbol_start | string | 0xbd74 |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | GetViewportX |
| ./exports/68/address | string | 0x2a494 |
| ./exports/68/symbol_start | string | 0x2a494 |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | GetViewportY |
| ./exports/69/address | string | 0x2a4b8 |
| ./exports/69/symbol_start | string | 0x2a4b8 |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | GiveScore |
| ./exports/70/address | string | 0x2893c |
| ./exports/70/symbol_start | string | 0x2893c |
| ./exports/70/status | string | transferred |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | InputBox |
| ./exports/71/address | string | 0x25d58 |
| ./exports/71/symbol_start | string | 0x25d58 |
| ./exports/71/status | string | transferred |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | InterfaceOff |
| ./exports/72/address | string | 0x26938 |
| ./exports/72/symbol_start | string | 0x26938 |
| ./exports/72/status | string | transferred |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | InterfaceOn |
| ./exports/73/address | string | 0x2680c |
| ./exports/73/symbol_start | string | 0x2680c |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | InventoryScreen |
| ./exports/74/address | string | 0x2fec4 |
| ./exports/74/symbol_start | string | 0x2fec4 |
| ./exports/74/status | string | transferred |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | IsButtonDown |
| ./exports/75/address | string | 0x13204 |
| ./exports/75/symbol_start | string | 0x13204 |
| ./exports/75/status | string | transferred |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | IsGamePaused |
| ./exports/76/address | string | 0x131b8 |
| ./exports/76/symbol_start | string | 0x131b8 |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | IsGUIOn |
| ./exports/77/address | string | 0x23854 |
| ./exports/77/symbol_start | string | 0x23854 |
| ./exports/77/status | string | transferred |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | IsInterfaceEnabled |
| ./exports/78/address | string | 0x28094 |
| ./exports/78/symbol_start | string | 0x28094 |
| ./exports/78/status | string | transferred |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | IsKeyPressed |
| ./exports/79/address | string | 0x1341c |
| ./exports/79/symbol_start | string | 0x1341c |
| ./exports/79/status | string | transferred |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | IsMusicPlaying |
| ./exports/80/address | string | 0x252d0 |
| ./exports/80/symbol_start | string | 0x252d0 |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | IsMusicVoxAvailable |
| ./exports/81/address | string | 0x1dec8 |
| ./exports/81/symbol_start | string | 0x1dec8 |
| ./exports/81/status | string | transferred |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | IsObjectAnimating |
| ./exports/82/address | string | 0x244bc |
| ./exports/82/symbol_start | string | 0x244bc |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | IsObjectMoving |
| ./exports/83/address | string | 0x2452c |
| ./exports/83/symbol_start | string | 0x2452c |
| ./exports/83/status | string | transferred |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | IsSoundPlaying |
| ./exports/84/address | string | 0x22410 |
| ./exports/84/symbol_start | string | 0x22410 |
| ./exports/84/status | string | transferred |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | IsTimerExpired |
| ./exports/85/address | string | 0x2b1a0 |
| ./exports/85/symbol_start | string | 0x2b1a0 |
| ./exports/85/status | string | transferred |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | IsTranslationAvailable |
| ./exports/86/address | string | 0xbdc4 |
| ./exports/86/symbol_start | string | 0xbdc4 |
| ./exports/86/status | string | transferred |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | IsVoxAvailable |
| ./exports/87/address | string | 0x1deac |
| ./exports/87/symbol_start | string | 0x1deac |
| ./exports/87/status | string | transferred |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | ListBoxAdd |
| ./exports/88/address | string | 0x271f8 |
| ./exports/88/symbol_start | string | 0x271f8 |
| ./exports/88/status | string | transferred |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | ListBoxClear |
| ./exports/89/address | string | 0x2719c |
| ./exports/89/symbol_start | string | 0x2719c |
| ./exports/89/status | string | transferred |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | ListBoxDirList |
| ./exports/90/address | string | 0x2770c |
| ./exports/90/symbol_start | string | 0x2770c |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | ListBoxGetItemText |
| ./exports/91/address | string | 0x272ec |
| ./exports/91/symbol_start | string | 0x272ec |
| ./exports/91/status | string | transferred |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | ListBoxGetNumItems |
| ./exports/92/address | string | 0x27294 |
| ./exports/92/symbol_start | string | 0x27294 |
| ./exports/92/status | string | transferred |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | ListBoxGetSelected |
| ./exports/93/address | string | 0x27238 |
| ./exports/93/symbol_start | string | 0x27238 |
| ./exports/93/status | string | transferred |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | ListBoxSaveGameList |
| ./exports/94/address | string | 0x27398 |
| ./exports/94/symbol_start | string | 0x27398 |
| ./exports/94/status | string | transferred |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | ListBoxSetSelected |
| ./exports/95/address | string | 0x27360 |
| ./exports/95/symbol_start | string | 0x27360 |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | LoseInventory |
| ./exports/96/address | string | 0x226ac |
| ./exports/96/symbol_start | string | 0x226ac |
| ./exports/96/status | string | transferred |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | MergeObject |
| ./exports/97/address | string | 0x20c30 |
| ./exports/97/symbol_start | string | 0x20c30 |
| ./exports/97/status | string | transferred |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | MoveCharacter |
| ./exports/98/address | string | 0x29034 |
| ./exports/98/symbol_start | string | 0x29034 |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | MoveCharacterBlocking |
| ./exports/99/address | string | 0x2a3b8 |
| ./exports/99/symbol_start | string | 0x2a3b8 |
| ./exports/99/status | string | transferred |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | MoveCharacterDirect |
| ./exports/100/address | string | 0x29054 |
| ./exports/100/symbol_start | string | 0x29054 |
| ./exports/100/status | string | transferred |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | MoveCharacterPath |
| ./exports/101/address | string | 0x29280 |
| ./exports/101/symbol_start | string | 0x29280 |
| ./exports/101/status | string | transferred |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | MoveCharacterStraight |
| ./exports/102/address | string | 0x290e8 |
| ./exports/102/symbol_start | string | 0x290e8 |
| ./exports/102/status | string | transferred |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | MoveCharacterToHotspot |
| ./exports/103/address | string | 0x2a30c |
| ./exports/103/symbol_start | string | 0x2a30c |
| ./exports/103/status | string | transferred |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | MoveCharacterToObject |
| ./exports/104/address | string | 0x2a278 |
| ./exports/104/symbol_start | string | 0x2a278 |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | MoveObject |
| ./exports/105/address | string | 0x293e0 |
| ./exports/105/symbol_start | string | 0x293e0 |
| ./exports/105/status | string | transferred |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | MoveObjectDirect |
| ./exports/106/address | string | 0x29400 |
| ./exports/106/symbol_start | string | 0x29400 |
| ./exports/106/status | string | transferred |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | MoveOverlay |
| ./exports/107/address | string | 0x1d7d4 |
| ./exports/107/symbol_start | string | 0x1d7d4 |
| ./exports/107/status | string | transferred |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | MoveToWalkableArea |
| ./exports/108/address | string | 0xe2f4 |
| ./exports/108/symbol_start | string | 0xe2f4 |
| ./exports/108/status | string | transferred |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | NewRoom |
| ./exports/109/address | string | 0x28118 |
| ./exports/109/symbol_start | string | 0x28118 |
| ./exports/109/status | string | transferred |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | NewRoomEx |
| ./exports/110/address | string | 0x281ec |
| ./exports/110/symbol_start | string | 0x281ec |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | ObjectOff |
| ./exports/111/address | string | 0x20d90 |
| ./exports/111/symbol_start | string | 0x20d90 |
| ./exports/111/status | string | transferred |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | ObjectOn |
| ./exports/112/address | string | 0x20e04 |
| ./exports/112/symbol_start | string | 0x20e04 |
| ./exports/112/status | string | transferred |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | ParseText |
| ./exports/113/address | string | 0x26214 |
| ./exports/113/symbol_start | string | 0x26214 |
| ./exports/113/status | string | transferred |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | PauseGame |
| ./exports/114/address | string | 0x26cb8 |
| ./exports/114/symbol_start | string | 0x26cb8 |
| ./exports/114/status | string | transferred |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | PlayAmbientSound |
| ./exports/115/address | string | 0xb2d4 |
| ./exports/115/symbol_start | string | 0xb2d4 |
| ./exports/115/status | string | transferred |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | PlayFlic |
| ./exports/116/address | string | 0x21e98 |
| ./exports/116/symbol_start | string | 0x21e98 |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | PlayMusic |
| ./exports/117/address | string | 0x2570c |
| ./exports/117/symbol_start | string | 0x2570c |
| ./exports/117/status | string | transferred |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | PlaySound |
| ./exports/118/address | string | 0x22444 |
| ./exports/118/symbol_start | string | 0x22444 |
| ./exports/118/status | string | transferred |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | PlaySpeech |
| ./exports/119/address | string | 0x1de14 |
| ./exports/119/symbol_start | string | 0x1de14 |
| ./exports/119/status | string | transferred |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | PlayVideo |
| ./exports/120/address | string | 0x2231c |
| ./exports/120/symbol_start | string | 0x2231c |
| ./exports/120/status | string | transferred |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | ProcessClick |
| ./exports/121/address | string | 0x249f4 |
| ./exports/121/symbol_start | string | 0x249f4 |
| ./exports/121/status | string | transferred |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | QuitGame |
| ./exports/122/address | string | 0x25d20 |
| ./exports/122/symbol_start | string | 0x25d20 |
| ./exports/122/status | string | transferred |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | Random |
| ./exports/123/address | string | 0x288d0 |
| ./exports/123/symbol_start | string | 0x288d0 |
| ./exports/123/status | string | transferred |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | RawClearScreen |
| ./exports/124/address | string | 0x1fb58 |
| ./exports/124/symbol_start | string | 0x1fb58 |
| ./exports/124/status | string | transferred |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | RawDrawImage |
| ./exports/125/address | string | 0x1fc98 |
| ./exports/125/symbol_start | string | 0x1fc98 |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | RawDrawLine |
| ./exports/126/address | string | 0x1fd38 |
| ./exports/126/symbol_start | string | 0x1fd38 |
| ./exports/126/status | string | transferred |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | RawDrawTriangle |
| ./exports/127/address | string | 0x1fdfc |
| ./exports/127/symbol_start | string | 0x1fdfc |
| ./exports/127/status | string | transferred |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | RawPrint |
| ./exports/128/address | string | 0x1fbb0 |
| ./exports/128/symbol_start | string | 0x1fbb0 |
| ./exports/128/status | string | transferred |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | RawRestoreScreen |
| ./exports/129/address | string | 0x1faf4 |
| ./exports/129/symbol_start | string | 0x1faf4 |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | RawSaveScreen |
| ./exports/130/address | string | 0x1fa48 |
| ./exports/130/symbol_start | string | 0x1fa48 |
| ./exports/130/status | string | transferred |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | RawSetColor |
| ./exports/131/address | string | 0x1fb98 |
| ./exports/131/symbol_start | string | 0x1fb98 |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | RefreshMouse |
| ./exports/132/address | string | 0x288f4 |
| ./exports/132/symbol_start | string | 0x288f4 |
| ./exports/132/status | string | transferred |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | ReleaseCharacterView |
| ./exports/133/address | string | 0x29808 |
| ./exports/133/symbol_start | string | 0x29808 |
| ./exports/133/status | string | transferred |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | ReleaseViewport |
| ./exports/134/address | string | 0x2a484 |
| ./exports/134/symbol_start | string | 0x2a484 |
| ./exports/134/status | string | transferred |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | RemoveOverlay |
| ./exports/135/address | string | 0x1d4ac |
| ./exports/135/symbol_start | string | 0x1d4ac |
| ./exports/135/status | string | transferred |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | RemoveWalkableArea |
| ./exports/136/address | string | 0x24fa8 |
| ./exports/136/symbol_start | string | 0x24fa8 |
| ./exports/136/status | string | transferred |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | ResetRoom |
| ./exports/137/address | string | 0x28264 |
| ./exports/137/symbol_start | string | 0x28264 |
| ./exports/137/status | string | transferred |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | RestartGame |
| ./exports/138/address | string | 0xb66c |
| ./exports/138/symbol_start | string | 0xb66c |
| ./exports/138/status | string | transferred |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | RestoreGameDialog |
| ./exports/139/address | string | 0xc4dc |
| ./exports/139/symbol_start | string | 0xc4dc |
| ./exports/139/status | string | transferred |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | RestoreGameSlot |
| ./exports/140/address | string | 0xc3cc |
| ./exports/140/symbol_start | string | 0xc3cc |
| ./exports/140/status | string | transferred |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | RestoreWalkableArea |
| ./exports/141/address | string | 0x25028 |
| ./exports/141/symbol_start | string | 0x25028 |
| ./exports/141/status | string | transferred |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | RunCharacterInteraction |
| ./exports/142/address | string | 0x24260 |
| ./exports/142/symbol_start | string | 0x24260 |
| ./exports/142/status | string | transferred |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | RunDialog |
| ./exports/143/address | string | 0x228a4 |
| ./exports/143/symbol_start | string | 0x228a4 |
| ./exports/143/status | string | transferred |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | RunHotspotInteraction |
| ./exports/144/address | string | 0x24890 |
| ./exports/144/symbol_start | string | 0x24890 |
| ./exports/144/status | string | transferred |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | RunObjectInteraction |
| ./exports/145/address | string | 0x23bf8 |
| ./exports/145/symbol_start | string | 0x23bf8 |
| ./exports/145/status | string | transferred |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | Said |
| ./exports/146/address | string | 0x26234 |
| ./exports/146/symbol_start | string | 0x26234 |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | SaidUnknownWord |
| ./exports/147/address | string | 0x25e30 |
| ./exports/147/symbol_start | string | 0x25e30 |
| ./exports/147/status | string | transferred |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | SaveGameDialog |
| ./exports/148/address | string | 0xc578 |
| ./exports/148/symbol_start | string | 0xc578 |
| ./exports/148/status | string | transferred |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | SaveGameSlot |
| ./exports/149/address | string | 0x2d0d8 |
| ./exports/149/symbol_start | string | 0x2d0d8 |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | SaveScreenShot |
| ./exports/150/address | string | 0x1fe98 |
| ./exports/150/symbol_start | string | 0x1fe98 |
| ./exports/150/status | string | transferred |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | SeekMIDIPosition |
| ./exports/151/address | string | 0x253d0 |
| ./exports/151/symbol_start | string | 0x253d0 |
| ./exports/151/status | string | transferred |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | SeekMODPattern |
| ./exports/152/address | string | 0x25360 |
| ./exports/152/symbol_start | string | 0x25360 |
| ./exports/152/status | string | transferred |
| ./exports/153 | object | 4 |
| ./exports/153/name | string | SeekMP3PosMillis |
| ./exports/153/address | string | 0x25388 |
| ./exports/153/symbol_start | string | 0x25388 |
| ./exports/153/status | string | transferred |
| ./exports/154 | object | 4 |
| ./exports/154/name | string | SetActiveInventory |
| ./exports/154/address | string | 0x13110 |
| ./exports/154/symbol_start | string | 0x13110 |
| ./exports/154/status | string | transferred |
| ./exports/155 | object | 4 |
| ./exports/155/name | string | SetAreaLightLevel |
| ./exports/155/address | string | 0xe0e0 |
| ./exports/155/symbol_start | string | 0xe0e0 |
| ./exports/155/status | string | transferred |
| ./exports/156 | object | 4 |
| ./exports/156/name | string | SetBackgroundFrame |
| ./exports/156/address | string | 0x2a510 |
| ./exports/156/symbol_start | string | 0x2a510 |
| ./exports/156/status | string | transferred |
| ./exports/157 | object | 4 |
| ./exports/157/name | string | SetButtonPic |
| ./exports/157/address | string | 0x27ea4 |
| ./exports/157/symbol_start | string | 0x27ea4 |
| ./exports/157/status | string | transferred |
| ./exports/158 | object | 4 |
| ./exports/158/name | string | SetCharacterBaseline |
| ./exports/158/address | string | 0x204d0 |
| ./exports/158/symbol_start | string | 0x204d0 |
| ./exports/158/status | string | transferred |
| ./exports/159 | object | 4 |
| ./exports/159/name | string | SetCharacterClickable |
| ./exports/159/address | string | 0x29b5c |
| ./exports/159/symbol_start | string | 0x29b5c |
| ./exports/159/status | string | transferred |
| ./exports/160 | object | 4 |
| ./exports/160/name | string | SetCharacterIdle |
| ./exports/160/address | string | 0x13310 |
| ./exports/160/symbol_start | string | 0x13310 |
| ./exports/160/status | string | transferred |
| ./exports/161 | object | 4 |
| ./exports/161/name | string | SetCharacterIgnoreLight |
| ./exports/161/address | string | 0x25b50 |
| ./exports/161/symbol_start | string | 0x25b50 |
| ./exports/161/status | string | transferred |
| ./exports/162 | object | 4 |
| ./exports/162/name | string | SetCharacterIgnoreWalkbehinds |
| ./exports/162/address | string | 0x29c34 |
| ./exports/162/symbol_start | string | 0x29c34 |
| ./exports/162/status | string | transferred |
| ./exports/163 | object | 4 |
| ./exports/163/name | string | SetCharacterProperty |
| ./exports/163/address | string | 0x25c50 |
| ./exports/163/symbol_start | string | 0x25c50 |
| ./exports/163/status | string | transferred |
| ./exports/164 | object | 4 |
| ./exports/164/name | string | SetCharacterSpeed |
| ./exports/164/address | string | 0x294b8 |
| ./exports/164/symbol_start | string | 0x294b8 |
| ./exports/164/status | string | transferred |
| ./exports/165 | object | 4 |
| ./exports/165/name | string | SetCharacterTransparency |
| ./exports/165/address | string | 0x20588 |
| ./exports/165/symbol_start | string | 0x20588 |
| ./exports/165/status | string | transferred |
| ./exports/166 | object | 4 |
| ./exports/166/name | string | SetCharacterView |
| ./exports/166/address | string | 0x296c4 |
| ./exports/166/symbol_start | string | 0x296c4 |
| ./exports/166/status | string | transferred |
| ./exports/167 | object | 4 |
| ./exports/167/name | string | SetCursorMode |
| ./exports/167/address | string | 0x128ec |
| ./exports/167/symbol_start | string | 0x128ec |
| ./exports/167/status | string | transferred |
| ./exports/168 | object | 4 |
| ./exports/168/name | string | SetDefaultCursor |
| ./exports/168/address | string | 0x126b0 |
| ./exports/168/symbol_start | string | 0x126b0 |
| ./exports/168/status | string | transferred |
| ./exports/169 | object | 4 |
| ./exports/169/name | string | SetDialogOption |
| ./exports/169/address | string | 0x28544 |
| ./exports/169/symbol_start | string | 0x28544 |
| ./exports/169/status | string | transferred |
| ./exports/170 | object | 4 |
| ./exports/170/name | string | SetGameSpeed |
| ./exports/170/address | string | 0x28458 |
| ./exports/170/symbol_start | string | 0x28458 |
| ./exports/170/status | string | transferred |
| ./exports/171 | object | 4 |
| ./exports/171/name | string | SetGlobalInt |
| ./exports/171/address | string | 0x1f134 |
| ./exports/171/symbol_start | string | 0x1f134 |
| ./exports/171/status | string | transferred |
| ./exports/172 | object | 4 |
| ./exports/172/name | string | SetGUIBackgroundPic |
| ./exports/172/address | string | 0x27db0 |
| ./exports/172/symbol_start | string | 0x27db0 |
| ./exports/172/status | string | transferred |
| ./exports/173 | object | 4 |
| ./exports/173/name | string | SetGUIPosition |
| ./exports/173/address | string | 0x26be8 |
| ./exports/173/symbol_start | string | 0x26be8 |
| ./exports/173/status | string | transferred |
| ./exports/174 | object | 4 |
| ./exports/174/name | string | SetInvItemPic |
| ./exports/174/address | string | 0x129a0 |
| ./exports/174/symbol_start | string | 0x129a0 |
| ./exports/174/status | string | transferred |
| ./exports/175 | object | 4 |
| ./exports/175/name | string | SetInvDimensions |
| ./exports/175/address | string | 0x2fed8 |
| ./exports/175/symbol_start | string | 0x2fed8 |
| ./exports/175/status | string | transferred |
| ./exports/176 | object | 4 |
| ./exports/176/name | string | SetLabelFont |
| ./exports/176/address | string | 0x27a18 |
| ./exports/176/symbol_start | string | 0x27a18 |
| ./exports/176/status | string | transferred |
| ./exports/177 | object | 4 |
| ./exports/177/name | string | SetLabelText |
| ./exports/177/address | string | 0x27828 |
| ./exports/177/symbol_start | string | 0x27828 |
| ./exports/177/status | string | transferred |
| ./exports/178 | object | 4 |
| ./exports/178/name | string | SetMouseBounds |
| ./exports/178/address | string | 0xe400 |
| ./exports/178/symbol_start | string | 0xe400 |
| ./exports/178/status | string | transferred |
| ./exports/179 | object | 4 |
| ./exports/179/name | string | SetMouseCursor |
| ./exports/179/address | string | 0x12458 |
| ./exports/179/symbol_start | string | 0x12458 |
| ./exports/179/status | string | transferred |
| ./exports/180 | object | 4 |
| ./exports/180/name | string | SetMusicMasterVolume |
| ./exports/180/address | string | 0x2557c |
| ./exports/180/symbol_start | string | 0x2557c |
| ./exports/180/status | string | transferred |
| ./exports/181 | object | 4 |
| ./exports/181/name | string | SetMusicRepeat |
| ./exports/181/address | string | 0x25674 |
| ./exports/181/symbol_start | string | 0x25674 |
| ./exports/181/status | string | transferred |
| ./exports/182 | object | 4 |
| ./exports/182/name | string | SetMusicVolume |
| ./exports/182/address | string | 0x25510 |
| ./exports/182/symbol_start | string | 0x25510 |
| ./exports/182/status | string | transferred |
| ./exports/183 | object | 4 |
| ./exports/183/name | string | SetNextCursorMode |
| ./exports/183/address | string | 0x128cc |
| ./exports/183/symbol_start | string | 0x128cc |
| ./exports/183/status | string | transferred |
| ./exports/184 | object | 4 |
| ./exports/184/name | string | SetNormalFont |
| ./exports/184/address | string | 0x1dd5c |
| ./exports/184/symbol_start | string | 0x1dd5c |
| ./exports/184/status | string | transferred |
| ./exports/185 | object | 4 |
| ./exports/185/name | string | SetObjectBaseline |
| ./exports/185/address | string | 0x2045c |
| ./exports/185/symbol_start | string | 0x2045c |
| ./exports/185/status | string | transferred |
| ./exports/186 | object | 4 |
| ./exports/186/name | string | SetObjectClickable |
| ./exports/186/address | string | 0x29d04 |
| ./exports/186/symbol_start | string | 0x29d04 |
| ./exports/186/status | string | transferred |
| ./exports/187 | object | 4 |
| ./exports/187/name | string | SetObjectFrame |
| ./exports/187/address | string | 0x200fc |
| ./exports/187/symbol_start | string | 0x200fc |
| ./exports/187/status | string | transferred |
| ./exports/188 | object | 4 |
| ./exports/188/name | string | SetObjectGraphic |
| ./exports/188/address | string | 0x20e80 |
| ./exports/188/symbol_start | string | 0x20e80 |
| ./exports/188/status | string | transferred |
| ./exports/189 | object | 4 |
| ./exports/189/name | string | SetObjectIgnoreWalkbehinds |
| ./exports/189/address | string | 0x29dd4 |
| ./exports/189/symbol_start | string | 0x29dd4 |
| ./exports/189/status | string | transferred |
| ./exports/190 | object | 4 |
| ./exports/190/name | string | SetObjectTransparency |
| ./exports/190/address | string | 0x202f4 |
| ./exports/190/symbol_start | string | 0x202f4 |
| ./exports/190/status | string | transferred |
| ./exports/191 | object | 4 |
| ./exports/191/name | string | SetObjectView |
| ./exports/191/address | string | 0x1ff48 |
| ./exports/191/symbol_start | string | 0x1ff48 |
| ./exports/191/status | string | transferred |
| ./exports/192 | object | 4 |
| ./exports/192/name | string | SetPalRGB |
| ./exports/192/address | string | 0x2887c |
| ./exports/192/symbol_start | string | 0x2887c |
| ./exports/192/status | string | transferred |
| ./exports/193 | object | 4 |
| ./exports/193/name | string | SetPlayerCharacter |
| ./exports/193/address | string | 0x259c4 |
| ./exports/193/symbol_start | string | 0x259c4 |
| ./exports/193/status | string | transferred |
| ./exports/194 | object | 4 |
| ./exports/194/name | string | SetRestartPoint |
| ./exports/194/address | string | 0x283d0 |
| ./exports/194/symbol_start | string | 0x283d0 |
| ./exports/194/status | string | transferred |
| ./exports/195 | object | 4 |
| ./exports/195/name | string | SetScreenTransition |
| ./exports/195/address | string | 0x1f210 |
| ./exports/195/symbol_start | string | 0x1f210 |
| ./exports/195/status | string | transferred |
| ./exports/196 | object | 4 |
| ./exports/196/name | string | SetSkipSpeech |
| ./exports/196/address | string | 0x1f274 |
| ./exports/196/symbol_start | string | 0x1f274 |
| ./exports/196/status | string | transferred |
| ./exports/197 | object | 4 |
| ./exports/197/name | string | SetSliderValue |
| ./exports/197/address | string | 0x27b94 |
| ./exports/197/symbol_start | string | 0x27b94 |
| ./exports/197/status | string | transferred |
| ./exports/198 | object | 4 |
| ./exports/198/name | string | SetSoundVolume |
| ./exports/198/address | string | 0x255f0 |
| ./exports/198/symbol_start | string | 0x255f0 |
| ./exports/198/status | string | transferred |
| ./exports/199 | object | 4 |
| ./exports/199/name | string | SetSpeechFont |
| ./exports/199/address | string | 0x1dd08 |
| ./exports/199/symbol_start | string | 0x1dd08 |
| ./exports/199/status | string | transferred |
| ./exports/200 | object | 4 |
| ./exports/200/name | string | SetSpeechStyle |
| ./exports/200/address | string | 0x1ddc8 |
| ./exports/200/symbol_start | string | 0x1ddc8 |
| ./exports/200/status | string | transferred |
| ./exports/201 | object | 4 |
| ./exports/201/name | string | SetSpeechVolume |
| ./exports/201/address | string | 0x1dc7c |
| ./exports/201/symbol_start | string | 0x1dc7c |
| ./exports/201/status | string | transferred |
| ./exports/202 | object | 4 |
| ./exports/202/name | string | SetTalkingColor |
| ./exports/202/address | string | 0x29598 |
| ./exports/202/symbol_start | string | 0x29598 |
| ./exports/202/status | string | transferred |
| ./exports/203 | object | 4 |
| ./exports/203/name | string | SetTextBoxText |
| ./exports/203/address | string | 0x26f0c |
| ./exports/203/symbol_start | string | 0x26f0c |
| ./exports/203/status | string | transferred |
| ./exports/204 | object | 4 |
| ./exports/204/name | string | SetTextOverlay |
| ./exports/204/address | string | 0x1d724 |
| ./exports/204/symbol_start | string | 0x1d724 |
| ./exports/204/status | string | transferred |
| ./exports/205 | object | 4 |
| ./exports/205/name | string | SetTimer |
| ./exports/205/address | string | 0x2b13c |
| ./exports/205/symbol_start | string | 0x2b13c |
| ./exports/205/status | string | transferred |
| ./exports/206 | object | 4 |
| ./exports/206/name | string | SetViewport |
| ./exports/206/address | string | 0x2a450 |
| ./exports/206/symbol_start | string | 0x2a450 |
| ./exports/206/status | string | transferred |
| ./exports/207 | object | 4 |
| ./exports/207/name | string | SetVoiceMode |
| ./exports/207/address | string | 0x1de5c |
| ./exports/207/symbol_start | string | 0x1de5c |
| ./exports/207/status | string | transferred |
| ./exports/208 | object | 4 |
| ./exports/208/name | string | SetWalkBehindBase |
| ./exports/208/address | string | 0x25170 |
| ./exports/208/symbol_start | string | 0x25170 |
| ./exports/208/status | string | transferred |
| ./exports/209 | object | 4 |
| ./exports/209/name | string | ShakeScreen |
| ./exports/209/address | string | 0x2876c |
| ./exports/209/symbol_start | string | 0x2876c |
| ./exports/209/status | string | transferred |
| ./exports/210 | object | 4 |
| ./exports/210/name | string | StartCutscene |
| ./exports/210/address | string | 0x2ff50 |
| ./exports/210/symbol_start | string | 0x2ff50 |
| ./exports/210/status | string | transferred |
| ./exports/211 | object | 4 |
| ./exports/211/name | string | StopAmbientSound |
| ./exports/211/address | string | 0xb1ec |
| ./exports/211/symbol_start | string | 0xb1ec |
| ./exports/211/status | string | transferred |
| ./exports/212 | object | 4 |
| ./exports/212/name | string | StopDialog |
| ./exports/212/address | string | 0x284bc |
| ./exports/212/symbol_start | string | 0x284bc |
| ./exports/212/status | string | transferred |
| ./exports/213 | object | 4 |
| ./exports/213/name | string | StopMoving |
| ./exports/213/address | string | 0x2a414 |
| ./exports/213/symbol_start | string | 0x2a414 |
| ./exports/213/status | string | transferred |
| ./exports/214 | object | 4 |
| ./exports/214/name | string | StopMusic |
| ./exports/214/address | string | 0x25210 |
| ./exports/214/symbol_start | string | 0x25210 |
| ./exports/214/status | string | transferred |
| ./exports/215 | object | 4 |
| ./exports/215/name | string | StrCat |
| ./exports/215/address | string | 0x2b258 |
| ./exports/215/symbol_start | string | 0x2b258 |
| ./exports/215/status | string | transferred |
| ./exports/216 | object | 4 |
| ./exports/216/name | string | StrCaseComp |
| ./exports/216/address | string | 0x12eea0 |
| ./exports/216/symbol_start | string | 0x12eea0 |
| ./exports/216/status | string | transferred |
| ./exports/217 | object | 4 |
| ./exports/217/name | string | StrComp |
| ./exports/217/address | string | 0x12d9f0 |
| ./exports/217/symbol_start | string | 0x12d9f0 |
| ./exports/217/status | string | transferred |
| ./exports/218 | object | 4 |
| ./exports/218/name | string | StrCopy |
| ./exports/218/address | string | 0x2b2bc |
| ./exports/218/symbol_start | string | 0x2b2bc |
| ./exports/218/status | string | transferred |
| ./exports/219 | object | 4 |
| ./exports/219/name | string | StrFormat |
| ./exports/219/address | string | 0x2b354 |
| ./exports/219/symbol_start | string | 0x2b354 |
| ./exports/219/status | string | transferred |
| ./exports/220 | object | 4 |
| ./exports/220/name | string | StrGetCharAt |
| ./exports/220/address | string | 0x21aa0 |
| ./exports/220/symbol_start | string | 0x21aa0 |
| ./exports/220/status | string | transferred |
| ./exports/221 | object | 4 |
| ./exports/221/name | string | StringToInt |
| ./exports/221/address | string | 0x21a84 |
| ./exports/221/symbol_start | string | 0x21a84 |
| ./exports/221/status | string | transferred |
| ./exports/222 | object | 4 |
| ./exports/222/name | string | StrLen |
| ./exports/222/address | string | 0x12da20 |
| ./exports/222/symbol_start | string | 0x12da20 |
| ./exports/222/status | string | transferred |
| ./exports/223 | object | 4 |
| ./exports/223/name | string | StrToLowerCase |
| ./exports/223/address | string | 0x2b2f4 |
| ./exports/223/symbol_start | string | 0x2b2f4 |
| ./exports/223/status | string | transferred |
| ./exports/224 | object | 4 |
| ./exports/224/name | string | StrToUpperCase |
| ./exports/224/address | string | 0x2b324 |
| ./exports/224/symbol_start | string | 0x2b324 |
| ./exports/224/status | string | transferred |
| ./exports/225 | object | 4 |
| ./exports/225/name | string | TintScreen |
| ./exports/225/address | string | 0xc188 |
| ./exports/225/symbol_start | string | 0xc188 |
| ./exports/225/status | string | transferred |
| ./exports/226 | object | 4 |
| ./exports/226/name | string | UnPauseGame |
| ./exports/226/address | string | 0x26cc4 |
| ./exports/226/symbol_start | string | 0x26cc4 |
| ./exports/226/status | string | transferred |
| ./exports/227 | object | 4 |
| ./exports/227/name | string | UpdateInventory |
| ./exports/227/address | string | 0x17868 |
| ./exports/227/symbol_start | string | 0x17868 |
| ./exports/227/status | string | transferred |
| ./exports/228 | object | 4 |
| ./exports/228/name | string | UpdatePalette |
| ./exports/228/address | string | 0xb6d8 |
| ./exports/228/symbol_start | string | 0xb6d8 |
| ./exports/228/status | string | transferred |
| ./exports/229 | object | 4 |
| ./exports/229/name | string | Wait |
| ./exports/229/address | string | 0x219e8 |
| ./exports/229/symbol_start | string | 0x219e8 |
| ./exports/229/status | string | transferred |
| ./exports/230 | object | 4 |
| ./exports/230/name | string | WaitKey |
| ./exports/230/address | string | 0x21a0c |
| ./exports/230/symbol_start | string | 0x21a0c |
| ./exports/230/status | string | transferred |
| ./exports/231 | object | 4 |
| ./exports/231/name | string | WaitMouseKey |
| ./exports/231/address | string | 0x21a48 |
| ./exports/231/symbol_start | string | 0x21a48 |
| ./exports/231/status | string | transferred |
| ./exports_without_body_evidence | array | 0 |
| ./object_exports | array | 7 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | interface |
| ./object_exports/0/address | string | 0x15b020 |
| ./object_exports/0/site | string | 0x031d87 |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | game |
| ./object_exports/1/address | string | 0x17471c |
| ./object_exports/1/site | string | 0x031d99 |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | gs_globals |
| ./object_exports/2/address | string | 0x174730 |
| ./object_exports/2/site | string | 0x031dab |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | mouse |
| ./object_exports/3/address | string | 0x1754ec |
| ./object_exports/3/site | string | 0x031dbd |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | palette |
| ./object_exports/4/address | string | 0x175080 |
| ./object_exports/4/site | string | 0x031dcf |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | system |
| ./object_exports/5/address | string | 0x1854f4 |
| ./object_exports/5/site | string | 0x031de1 |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/6 | object | 5 |
| ./object_exports/6/name | string | savegameindex |
| ./object_exports/6/address | string | 0x175058 |
| ./object_exports/6/site | string | 0x031df3 |
| ./object_exports/6/kind | string | object |
| ./object_exports/6/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./boundary_corrections | array | 0 |
| ./export_aliases | array | 1 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | DisplaySpeech |
| ./export_aliases/0/addr | string | 0x1f424 |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | __sc_displayspeech |
| ./export_aliases/0/exact | boolean | true |
| ./export_aliases/0/quality | integer | 1 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 1 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0x1b3a4 |
| ./homonyms/0/export_address | string | 0x264ec |
| ./unresolved | array | 42 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | do_corner_body_2dd8 |
| ./unresolved/0/base_start | integer | 11736 |
| ./unresolved/0/base_end | integer | 12146 |
| ./unresolved/0/base_insns | integer | 116 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | object | 5 |
| ./unresolved/0/fuzzy_best/ratio | number | 0.6983 |
| ./unresolved/0/fuzzy_best/second | number | 0.1638 |
| ./unresolved/0/fuzzy_best/margin | number | 0.5345 |
| ./unresolved/0/fuzzy_best/addr | string | 0x2dc0 |
| ./unresolved/0/fuzzy_best/ninsn_target | integer | 116 |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | ChangeCursorGraphic_body |
| ./unresolved/1/base_start | integer | 12352 |
| ./unresolved/1/base_end | integer | 12440 |
| ./unresolved/1/base_insns | integer | 32 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.6562 |
| ./unresolved/1/fuzzy_best/second | number | 0.5312 |
| ./unresolved/1/fuzzy_best/margin | number | 0.125 |
| ./unresolved/1/fuzzy_best/addr | string | 0x3078 |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | GetTranslationName |
| ./unresolved/2/base_start | integer | 54012 |
| ./unresolved/2/base_end | integer | 54120 |
| ./unresolved/2/base_insns | integer | 37 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | null |  |
| ./unresolved/2/notes | array | 1 |
| ./unresolved/2/notes/0 | string | base export GetTranslationName removed in 2.40 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | SaveGameDialog_body |
| ./unresolved/3/base_start | integer | 55564 |
| ./unresolved/3/base_end | integer | 55630 |
| ./unresolved/3/base_insns | integer | 19 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.8125 |
| ./unresolved/3/fuzzy_best/second | null |  |
| ./unresolved/3/fuzzy_best/margin | null |  |
| ./unresolved/3/fuzzy_best/addr | string | 0xc380 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 13 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | my_fade_out_body_e7d8 |
| ./unresolved/4/base_start | integer | 59352 |
| ./unresolved/4/base_end | integer | 59998 |
| ./unresolved/4/base_insns | integer | 179 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | null |  |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | FadeIn_body |
| ./unresolved/5/base_start | integer | 61164 |
| ./unresolved/5/base_end | integer | 62243 |
| ./unresolved/5/base_insns | integer | 334 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | null |  |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | fix_bitmap_size |
| ./unresolved/6/base_start | integer | 62244 |
| ./unresolved/6/base_end | integer | 62525 |
| ./unresolved/6/base_insns | integer | 103 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.301 |
| ./unresolved/6/fuzzy_best/second | number | 0.2039 |
| ./unresolved/6/fuzzy_best/margin | number | 0.0971 |
| ./unresolved/6/fuzzy_best/addr | string | 0xdd54 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 103 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | new_room_body_f4fc |
| ./unresolved/7/base_start | integer | 62716 |
| ./unresolved/7/base_end | integer | 63320 |
| ./unresolved/7/base_insns | integer | 155 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.6118 |
| ./unresolved/7/fuzzy_best/second | number | 0.1484 |
| ./unresolved/7/fuzzy_best/margin | number | 0.4635 |
| ./unresolved/7/fuzzy_best/addr | string | 0xdd54 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 149 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | new_room_body_fec0 |
| ./unresolved/8/base_start | integer | 65216 |
| ./unresolved/8/base_end | integer | 78218 |
| ./unresolved/8/base_insns | integer | 2544 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | null |  |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | new_room_body_131dc |
| ./unresolved/9/base_start | integer | 78300 |
| ./unresolved/9/base_end | integer | 78339 |
| ./unresolved/9/base_insns | integer | 13 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | object | 5 |
| ./unresolved/9/fuzzy_best/ratio | number | 0.75 |
| ./unresolved/9/fuzzy_best/second | number | 0.1538 |
| ./unresolved/9/fuzzy_best/margin | number | 0.5962 |
| ./unresolved/9/fuzzy_best/addr | string | 0x1142c |
| ./unresolved/9/fuzzy_best/ninsn_target | integer | 19 |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | processallevents_body |
| ./unresolved/10/base_start | integer | 78848 |
| ./unresolved/10/base_end | integer | 80774 |
| ./unresolved/10/base_insns | integer | 543 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | null |  |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | RunInventoryInteraction |
| ./unresolved/11/base_start | integer | 86280 |
| ./unresolved/11/base_end | integer | 86584 |
| ./unresolved/11/base_insns | integer | 91 |
| ./unresolved/11/exact_candidates | integer | 0 |
| ./unresolved/11/fuzzy_best | object | 5 |
| ./unresolved/11/fuzzy_best/ratio | number | 0.2637 |
| ./unresolved/11/fuzzy_best/second | number | 0.1978 |
| ./unresolved/11/fuzzy_best/margin | number | 0.0659 |
| ./unresolved/11/fuzzy_best/addr | string | 0x180d4 |
| ./unresolved/11/fuzzy_best/ninsn_target | integer | 91 |
| ./unresolved/11/notes | array | 1 |
| ./unresolved/11/notes/0 | string | base export RunInventoryInteraction removed in 2.40 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | SetFrameSound |
| ./unresolved/12/base_start | integer | 92884 |
| ./unresolved/12/base_end | integer | 93188 |
| ./unresolved/12/base_insns | integer | 91 |
| ./unresolved/12/exact_candidates | integer | 0 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.2198 |
| ./unresolved/12/fuzzy_best/second | number | 0.2111 |
| ./unresolved/12/fuzzy_best/margin | number | 0.0087 |
| ./unresolved/12/fuzzy_best/addr | string | 0x423c4 |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 91 |
| ./unresolved/12/notes | array | 2 |
| ./unresolved/12/notes/0 | string | base export SetFrameSound removed in 2.40 |
| ./unresolved/12/notes/1 | string | bounds inverted (0x22410 > 0x17868); unbounded fuzzy search |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | StopAmbientSound_body |
| ./unresolved/13/base_start | integer | 120536 |
| ./unresolved/13/base_end | integer | 121293 |
| ./unresolved/13/base_insns | integer | 200 |
| ./unresolved/13/exact_candidates | integer | 0 |
| ./unresolved/13/fuzzy_best | object | 5 |
| ./unresolved/13/fuzzy_best/ratio | number | 0.7576 |
| ./unresolved/13/fuzzy_best/second | null |  |
| ./unresolved/13/fuzzy_best/margin | null |  |
| ./unresolved/13/fuzzy_best/addr | string | 0x1b05c |
| ./unresolved/13/fuzzy_best/ninsn_target | integer | 225 |
| ./unresolved/13/notes | array | 0 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | DisplaySpeech |
| ./unresolved/14/base_start | integer | 134668 |
| ./unresolved/14/base_end | integer | 139844 |
| ./unresolved/14/base_insns | integer | 1489 |
| ./unresolved/14/exact_candidates | integer | 0 |
| ./unresolved/14/fuzzy_best | null |  |
| ./unresolved/14/notes | array | 0 |
| ./unresolved/15 | object | 7 |
| ./unresolved/15/names | array | 1 |
| ./unresolved/15/names/0 | string | quitdialog_body |
| ./unresolved/15/base_start | integer | 141556 |
| ./unresolved/15/base_end | integer | 141641 |
| ./unresolved/15/base_insns | integer | 24 |
| ./unresolved/15/exact_candidates | integer | 0 |
| ./unresolved/15/fuzzy_best | object | 5 |
| ./unresolved/15/fuzzy_best/ratio | number | 0.7234 |
| ./unresolved/15/fuzzy_best/second | number | 0.25 |
| ./unresolved/15/fuzzy_best/margin | number | 0.4734 |
| ./unresolved/15/fuzzy_best/addr | string | 0x1f70c |
| ./unresolved/15/fuzzy_best/ninsn_target | integer | 23 |
| ./unresolved/15/notes | array | 0 |
| ./unresolved/16 | object | 7 |
| ./unresolved/16/names | array | 1 |
| ./unresolved/16/names/0 | string | GetMessageText_body |
| ./unresolved/16/base_start | integer | 141740 |
| ./unresolved/16/base_end | integer | 142027 |
| ./unresolved/16/base_insns | integer | 84 |
| ./unresolved/16/exact_candidates | integer | 0 |
| ./unresolved/16/fuzzy_best | object | 5 |
| ./unresolved/16/fuzzy_best/ratio | number | 0.1786 |
| ./unresolved/16/fuzzy_best/second | number | 0.131 |
| ./unresolved/16/fuzzy_best/margin | number | 0.0476 |
| ./unresolved/16/fuzzy_best/addr | string | 0x1f524 |
| ./unresolved/16/fuzzy_best/ninsn_target | integer | 84 |
| ./unresolved/16/notes | array | 0 |
| ./unresolved/17 | object | 7 |
| ./unresolved/17/names | array | 1 |
| ./unresolved/17/names/0 | string | GetMessageText |
| ./unresolved/17/base_start | integer | 142028 |
| ./unresolved/17/base_end | integer | 142072 |
| ./unresolved/17/base_insns | integer | 16 |
| ./unresolved/17/exact_candidates | integer | 0 |
| ./unresolved/17/fuzzy_best | object | 5 |
| ./unresolved/17/fuzzy_best/ratio | number | 0.2564 |
| ./unresolved/17/fuzzy_best/second | number | 0.1875 |
| ./unresolved/17/fuzzy_best/margin | number | 0.0689 |
| ./unresolved/17/fuzzy_best/addr | string | 0x1f70c |
| ./unresolved/17/fuzzy_best/ninsn_target | integer | 23 |
| ./unresolved/17/notes | array | 1 |
| ./unresolved/17/notes/0 | string | base export GetMessageText removed in 2.40 |
| ./unresolved/18 | object | 7 |
| ./unresolved/18/names | array | 1 |
| ./unresolved/18/names/0 | string | DisplayMessageAtY |
| ./unresolved/18/base_start | integer | 142212 |
| ./unresolved/18/base_end | integer | 142585 |
| ./unresolved/18/base_insns | integer | 97 |
| ./unresolved/18/exact_candidates | integer | 0 |
| ./unresolved/18/fuzzy_best | object | 5 |
| ./unresolved/18/fuzzy_best/ratio | number | 0.2062 |
| ./unresolved/18/fuzzy_best/second | number | 0.0928 |
| ./unresolved/18/fuzzy_best/margin | number | 0.1134 |
| ./unresolved/18/fuzzy_best/addr | string | 0x1f524 |
| ./unresolved/18/fuzzy_best/ninsn_target | integer | 97 |
| ./unresolved/18/notes | array | 1 |
| ./unresolved/18/notes/0 | string | base export DisplayMessageAtY removed in 2.40 |
| ./unresolved/19 | object | 7 |
| ./unresolved/19/names | array | 1 |
| ./unresolved/19/names/0 | string | RawPrintMessageWrapped |
| ./unresolved/19/base_start | integer | 143252 |
| ./unresolved/19/base_end | integer | 143596 |
| ./unresolved/19/base_insns | integer | 91 |
| ./unresolved/19/exact_candidates | integer | 0 |
| ./unresolved/19/fuzzy_best | null |  |
| ./unresolved/19/notes | array | 1 |
| ./unresolved/19/notes/0 | string | base export RawPrintMessageWrapped removed in 2.40 |
| ./unresolved/20 | object | 7 |
| ./unresolved/20/names | array | 1 |
| ./unresolved/20/names/0 | string | AnimateCharacter |
| ./unresolved/20/base_start | integer | 146384 |
| ./unresolved/20/base_end | integer | 146414 |
| ./unresolved/20/base_insns | integer | 15 |
| ./unresolved/20/exact_candidates | integer | 1 |
| ./unresolved/20/fuzzy_best | object | 5 |
| ./unresolved/20/fuzzy_best/ratio | number | 0.1333 |
| ./unresolved/20/fuzzy_best/second | null |  |
| ./unresolved/20/fuzzy_best/margin | null |  |
| ./unresolved/20/fuzzy_best/addr | string | 0x2077c |
| ./unresolved/20/fuzzy_best/ninsn_target | integer | 15 |
| ./unresolved/20/notes | array | 1 |
| ./unresolved/20/notes/0 | string | base export AnimateCharacter removed in 2.40 |
| ./unresolved/21 | object | 7 |
| ./unresolved/21/names | array | 1 |
| ./unresolved/21/names/0 | string | AnimateCharacter_body |
| ./unresolved/21/base_start | integer | 146584 |
| ./unresolved/21/base_end | integer | 147066 |
| ./unresolved/21/base_insns | integer | 149 |
| ./unresolved/21/exact_candidates | integer | 0 |
| ./unresolved/21/fuzzy_best | object | 5 |
| ./unresolved/21/fuzzy_best/ratio | number | 0.7584 |
| ./unresolved/21/fuzzy_best/second | null |  |
| ./unresolved/21/fuzzy_best/margin | null |  |
| ./unresolved/21/fuzzy_best/addr | string | 0x2077c |
| ./unresolved/21/fuzzy_best/ninsn_target | integer | 149 |
| ./unresolved/21/notes | array | 0 |
| ./unresolved/22 | object | 7 |
| ./unresolved/22/names | array | 1 |
| ./unresolved/22/names/0 | string | GetCharacterAt_body |
| ./unresolved/22/base_start | integer | 158220 |
| ./unresolved/22/base_end | integer | 159395 |
| ./unresolved/22/base_insns | integer | 369 |
| ./unresolved/22/exact_candidates | integer | 0 |
| ./unresolved/22/fuzzy_best | null |  |
| ./unresolved/22/notes | array | 0 |
| ./unresolved/23 | object | 7 |
| ./unresolved/23/names | array | 1 |
| ./unresolved/23/names/0 | string | SetMusicVolume_body |
| ./unresolved/23/base_start | integer | 164176 |
| ./unresolved/23/base_end | integer | 164403 |
| ./unresolved/23/base_insns | integer | 69 |
| ./unresolved/23/exact_candidates | integer | 0 |
| ./unresolved/23/fuzzy_best | object | 5 |
| ./unresolved/23/fuzzy_best/ratio | number | 0.7971 |
| ./unresolved/23/fuzzy_best/second | null |  |
| ./unresolved/23/fuzzy_best/margin | null |  |
| ./unresolved/23/fuzzy_best/addr | string | 0x25410 |
| ./unresolved/23/fuzzy_best/ninsn_target | integer | 69 |
| ./unresolved/23/notes | array | 0 |
| ./unresolved/24 | object | 7 |
| ./unresolved/24/names | array | 1 |
| ./unresolved/24/names/0 | string | PlayMP3File |
| ./unresolved/24/base_start | integer | 164920 |
| ./unresolved/24/base_end | integer | 165122 |
| ./unresolved/24/base_insns | integer | 58 |
| ./unresolved/24/exact_candidates | integer | 0 |
| ./unresolved/24/fuzzy_best | null |  |
| ./unresolved/24/notes | array | 1 |
| ./unresolved/24/notes/0 | string | base export PlayMP3File removed in 2.40 |
| ./unresolved/25 | object | 7 |
| ./unresolved/25/names | array | 1 |
| ./unresolved/25/names/0 | string | FileIsEOF |
| ./unresolved/25/base_start | integer | 169512 |
| ./unresolved/25/base_end | integer | 169652 |
| ./unresolved/25/base_insns | integer | 54 |
| ./unresolved/25/exact_candidates | integer | 0 |
| ./unresolved/25/fuzzy_best | null |  |
| ./unresolved/25/notes | array | 1 |
| ./unresolved/25/notes/0 | string | base export FileIsEOF removed in 2.40 |
| ./unresolved/26 | object | 7 |
| ./unresolved/26/names | array | 1 |
| ./unresolved/26/names/0 | string | ListBoxSetTopItem |
| ./unresolved/26/base_start | integer | 173108 |
| ./unresolved/26/base_end | integer | 173216 |
| ./unresolved/26/base_insns | integer | 35 |
| ./unresolved/26/exact_candidates | integer | 0 |
| ./unresolved/26/fuzzy_best | null |  |
| ./unresolved/26/notes | array | 1 |
| ./unresolved/26/notes/0 | string | base export ListBoxSetTopItem removed in 2.40 |
| ./unresolved/27 | object | 7 |
| ./unresolved/27/names | array | 1 |
| ./unresolved/27/names/0 | string | GetWalkableAreaAt |
| ./unresolved/27/base_start | integer | 179116 |
| ./unresolved/27/base_end | integer | 179265 |
| ./unresolved/27/base_insns | integer | 53 |
| ./unresolved/27/exact_candidates | integer | 0 |
| ./unresolved/27/fuzzy_best | null |  |
| ./unresolved/27/notes | array | 1 |
| ./unresolved/27/notes/0 | string | base export GetWalkableAreaAt removed in 2.40 |
| ./unresolved/28 | object | 7 |
| ./unresolved/28/names | array | 1 |
| ./unresolved/28/names/0 | string | SetBackgroundFrame_body |
| ./unresolved/28/base_start | integer | 186368 |
| ./unresolved/28/base_end | integer | 186430 |
| ./unresolved/28/base_insns | integer | 20 |
| ./unresolved/28/exact_candidates | integer | 0 |
| ./unresolved/28/fuzzy_best | null |  |
| ./unresolved/28/notes | array | 0 |
| ./unresolved/29 | object | 7 |
| ./unresolved/29/names | array | 1 |
| ./unresolved/29/names/0 | string | run_event_block_inv_body |
| ./unresolved/29/base_start | integer | 195252 |
| ./unresolved/29/base_end | integer | 195872 |
| ./unresolved/29/base_insns | integer | 195 |
| ./unresolved/29/exact_candidates | integer | 0 |
| ./unresolved/29/fuzzy_best | object | 5 |
| ./unresolved/29/fuzzy_best/ratio | number | 0.1692 |
| ./unresolved/29/fuzzy_best/second | number | 0.1231 |
| ./unresolved/29/fuzzy_best/margin | number | 0.0462 |
| ./unresolved/29/fuzzy_best/addr | string | 0x2c134 |
| ./unresolved/29/fuzzy_best/ninsn_target | integer | 195 |
| ./unresolved/29/notes | array | 0 |
| ./unresolved/30 | object | 7 |
| ./unresolved/30/names | array | 1 |
| ./unresolved/30/names/0 | string | RunDialog_body |
| ./unresolved/30/base_start | integer | 197488 |
| ./unresolved/30/base_end | integer | 199961 |
| ./unresolved/30/base_insns | integer | 710 |
| ./unresolved/30/exact_candidates | integer | 0 |
| ./unresolved/30/fuzzy_best | object | 5 |
| ./unresolved/30/fuzzy_best/ratio | number | 0.7676 |
| ./unresolved/30/fuzzy_best/second | null |  |
| ./unresolved/30/fuzzy_best/margin | null |  |
| ./unresolved/30/fuzzy_best/addr | string | 0x2c684 |
| ./unresolved/30/fuzzy_best/ninsn_target | integer | 710 |
| ./unresolved/30/notes | array | 0 |
| ./unresolved/31 | object | 7 |
| ./unresolved/31/names | array | 1 |
| ./unresolved/31/names/0 | string | RestartGame_body |
| ./unresolved/31/base_start | integer | 202496 |
| ./unresolved/31/base_end | integer | 206521 |
| ./unresolved/31/base_insns | integer | 1025 |
| ./unresolved/31/exact_candidates | integer | 0 |
| ./unresolved/31/fuzzy_best | object | 5 |
| ./unresolved/31/fuzzy_best/ratio | number | 0.0663 |
| ./unresolved/31/fuzzy_best/second | null |  |
| ./unresolved/31/fuzzy_best/margin | null |  |
| ./unresolved/31/fuzzy_best/addr | string | 0x2e4e8 |
| ./unresolved/31/fuzzy_best/ninsn_target | integer | 1025 |
| ./unresolved/31/notes | array | 0 |
| ./unresolved/32 | object | 7 |
| ./unresolved/32/names | array | 1 |
| ./unresolved/32/names/0 | string | invscreen_body |
| ./unresolved/32/base_start | integer | 206560 |
| ./unresolved/32/base_end | integer | 213085 |
| ./unresolved/32/base_insns | integer | 1347 |
| ./unresolved/32/exact_candidates | integer | 0 |
| ./unresolved/32/fuzzy_best | object | 5 |
| ./unresolved/32/fuzzy_best/ratio | number | 0.4863 |
| ./unresolved/32/fuzzy_best/second | null |  |
| ./unresolved/32/fuzzy_best/margin | null |  |
| ./unresolved/32/fuzzy_best/addr | string | 0x2e4e8 |
| ./unresolved/32/fuzzy_best/ninsn_target | integer | 1351 |
| ./unresolved/32/notes | array | 0 |
| ./unresolved/33 | object | 7 |
| ./unresolved/33/names | array | 1 |
| ./unresolved/33/names/0 | string | SeekMP3PosMillis_body_108384 |
| ./unresolved/33/base_start | integer | 1082244 |
| ./unresolved/33/base_end | integer | 1082276 |
| ./unresolved/33/base_insns | integer | 10 |
| ./unresolved/33/exact_candidates | integer | 0 |
| ./unresolved/33/fuzzy_best | null |  |
| ./unresolved/33/notes | array | 0 |
| ./unresolved/34 | object | 7 |
| ./unresolved/34/names | array | 1 |
| ./unresolved/34/names/0 | string | GetMP3PosMillis_body_108548 |
| ./unresolved/34/base_start | integer | 1082696 |
| ./unresolved/34/base_end | integer | 1082756 |
| ./unresolved/34/base_insns | integer | 18 |
| ./unresolved/34/exact_candidates | integer | 0 |
| ./unresolved/34/fuzzy_best | null |  |
| ./unresolved/34/notes | array | 0 |
| ./unresolved/35 | object | 7 |
| ./unresolved/35/names | array | 1 |
| ./unresolved/35/names/0 | string | wsetmode_body |
| ./unresolved/35/base_start | integer | 1208304 |
| ./unresolved/35/base_end | integer | 1209233 |
| ./unresolved/35/base_insns | integer | 294 |
| ./unresolved/35/exact_candidates | integer | 0 |
| ./unresolved/35/fuzzy_best | object | 5 |
| ./unresolved/35/fuzzy_best/ratio | number | 0.4864 |
| ./unresolved/35/fuzzy_best/second | null |  |
| ./unresolved/35/fuzzy_best/margin | null |  |
| ./unresolved/35/fuzzy_best/addr | string | 0x12ce20 |
| ./unresolved/35/fuzzy_best/ninsn_target | integer | 294 |
| ./unresolved/35/notes | array | 0 |
| ./unresolved/36 | object | 7 |
| ./unresolved/36/names | array | 1 |
| ./unresolved/36/names/0 | string | gppconio_init_body |
| ./unresolved/36/base_start | integer | 1214824 |
| ./unresolved/36/base_end | integer | 1215011 |
| ./unresolved/36/base_insns | integer | 53 |
| ./unresolved/36/exact_candidates | integer | 0 |
| ./unresolved/36/fuzzy_best | object | 5 |
| ./unresolved/36/fuzzy_best/ratio | number | 0.7679 |
| ./unresolved/36/fuzzy_best/second | null |  |
| ./unresolved/36/fuzzy_best/margin | null |  |
| ./unresolved/36/fuzzy_best/addr | string | 0x12e798 |
| ./unresolved/36/fuzzy_best/ninsn_target | integer | 59 |
| ./unresolved/36/notes | array | 0 |
| ./unresolved/37 | object | 7 |
| ./unresolved/37/names | array | 1 |
| ./unresolved/37/names/0 | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./unresolved/37/base_start | integer | 1237376 |
| ./unresolved/37/base_end | integer | 1237703 |
| ./unresolved/37/base_insns | integer | 107 |
| ./unresolved/37/exact_candidates | integer | 0 |
| ./unresolved/37/fuzzy_best | null |  |
| ./unresolved/37/notes | array | 0 |
| ./unresolved/38 | object | 7 |
| ./unresolved/38/names | array | 1 |
| ./unresolved/38/names/0 | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./unresolved/38/base_start | integer | 1237724 |
| ./unresolved/38/base_end | integer | 1238055 |
| ./unresolved/38/base_insns | integer | 109 |
| ./unresolved/38/exact_candidates | integer | 0 |
| ./unresolved/38/fuzzy_best | null |  |
| ./unresolved/38/notes | array | 0 |
| ./unresolved/39 | object | 7 |
| ./unresolved/39/names | array | 1 |
| ./unresolved/39/names/0 | string | _go32_dpmi_free_real_mode_callback |
| ./unresolved/39/base_start | integer | 1238076 |
| ./unresolved/39/base_end | integer | 1238126 |
| ./unresolved/39/base_insns | integer | 20 |
| ./unresolved/39/exact_candidates | integer | 0 |
| ./unresolved/39/fuzzy_best | null |  |
| ./unresolved/39/notes | array | 0 |
| ./unresolved/40 | object | 7 |
| ./unresolved/40/names | array | 1 |
| ./unresolved/40/names/0 | string | vsprintf_body |
| ./unresolved/40/base_start | integer | 1254696 |
| ./unresolved/40/base_end | integer | 1257942 |
| ./unresolved/40/base_insns | integer | 866 |
| ./unresolved/40/exact_candidates | integer | 0 |
| ./unresolved/40/fuzzy_best | object | 5 |
| ./unresolved/40/fuzzy_best/ratio | number | 0.7771 |
| ./unresolved/40/fuzzy_best/second | null |  |
| ./unresolved/40/fuzzy_best/margin | null |  |
| ./unresolved/40/fuzzy_best/addr | string | 0x137e58 |
| ./unresolved/40/fuzzy_best/ninsn_target | integer | 866 |
| ./unresolved/40/notes | array | 0 |
| ./unresolved/41 | object | 7 |
| ./unresolved/41/names | array | 1 |
| ./unresolved/41/names/0 | string | _doscan_body |
| ./unresolved/41/base_start | integer | 1260848 |
| ./unresolved/41/base_end | integer | 1261593 |
| ./unresolved/41/base_insns | integer | 301 |
| ./unresolved/41/exact_candidates | integer | 0 |
| ./unresolved/41/fuzzy_best | object | 5 |
| ./unresolved/41/fuzzy_best/ratio | number | 0.093 |
| ./unresolved/41/fuzzy_best/second | null |  |
| ./unresolved/41/fuzzy_best/margin | null |  |
| ./unresolved/41/fuzzy_best/addr | string | 0x13994c |
| ./unresolved/41/fuzzy_best/ninsn_target | integer | 301 |
| ./unresolved/41/notes | array | 0 |
| ./not_reestablished | array | 42 |
| ./not_reestablished/0 | object | 5 |
| ./not_reestablished/0/name | string | do_corner_body_2dd8 |
| ./not_reestablished/0/base_start | integer | 11736 |
| ./not_reestablished/0/base_end | integer | 12146 |
| ./not_reestablished/0/base_insns | integer | 116 |
| ./not_reestablished/0/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/1 | object | 5 |
| ./not_reestablished/1/name | string | ChangeCursorGraphic_body |
| ./not_reestablished/1/base_start | integer | 12352 |
| ./not_reestablished/1/base_end | integer | 12440 |
| ./not_reestablished/1/base_insns | integer | 32 |
| ./not_reestablished/1/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/2 | object | 5 |
| ./not_reestablished/2/name | string | GetTranslationName |
| ./not_reestablished/2/base_start | integer | 54012 |
| ./not_reestablished/2/base_end | integer | 54120 |
| ./not_reestablished/2/base_insns | integer | 37 |
| ./not_reestablished/2/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/3 | object | 5 |
| ./not_reestablished/3/name | string | SaveGameDialog_body |
| ./not_reestablished/3/base_start | integer | 55564 |
| ./not_reestablished/3/base_end | integer | 55630 |
| ./not_reestablished/3/base_insns | integer | 19 |
| ./not_reestablished/3/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/4 | object | 5 |
| ./not_reestablished/4/name | string | my_fade_out_body_e7d8 |
| ./not_reestablished/4/base_start | integer | 59352 |
| ./not_reestablished/4/base_end | integer | 59998 |
| ./not_reestablished/4/base_insns | integer | 179 |
| ./not_reestablished/4/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/5 | object | 5 |
| ./not_reestablished/5/name | string | FadeIn_body |
| ./not_reestablished/5/base_start | integer | 61164 |
| ./not_reestablished/5/base_end | integer | 62243 |
| ./not_reestablished/5/base_insns | integer | 334 |
| ./not_reestablished/5/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/6 | object | 5 |
| ./not_reestablished/6/name | string | fix_bitmap_size |
| ./not_reestablished/6/base_start | integer | 62244 |
| ./not_reestablished/6/base_end | integer | 62525 |
| ./not_reestablished/6/base_insns | integer | 103 |
| ./not_reestablished/6/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/7 | object | 5 |
| ./not_reestablished/7/name | string | new_room_body_f4fc |
| ./not_reestablished/7/base_start | integer | 62716 |
| ./not_reestablished/7/base_end | integer | 63320 |
| ./not_reestablished/7/base_insns | integer | 155 |
| ./not_reestablished/7/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/8 | object | 5 |
| ./not_reestablished/8/name | string | new_room_body_fec0 |
| ./not_reestablished/8/base_start | integer | 65216 |
| ./not_reestablished/8/base_end | integer | 78218 |
| ./not_reestablished/8/base_insns | integer | 2544 |
| ./not_reestablished/8/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/9 | object | 5 |
| ./not_reestablished/9/name | string | new_room_body_131dc |
| ./not_reestablished/9/base_start | integer | 78300 |
| ./not_reestablished/9/base_end | integer | 78339 |
| ./not_reestablished/9/base_insns | integer | 13 |
| ./not_reestablished/9/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/10 | object | 5 |
| ./not_reestablished/10/name | string | processallevents_body |
| ./not_reestablished/10/base_start | integer | 78848 |
| ./not_reestablished/10/base_end | integer | 80774 |
| ./not_reestablished/10/base_insns | integer | 543 |
| ./not_reestablished/10/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/11 | object | 5 |
| ./not_reestablished/11/name | string | RunInventoryInteraction |
| ./not_reestablished/11/base_start | integer | 86280 |
| ./not_reestablished/11/base_end | integer | 86584 |
| ./not_reestablished/11/base_insns | integer | 91 |
| ./not_reestablished/11/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/12 | object | 5 |
| ./not_reestablished/12/name | string | SetFrameSound |
| ./not_reestablished/12/base_start | integer | 92884 |
| ./not_reestablished/12/base_end | integer | 93188 |
| ./not_reestablished/12/base_insns | integer | 91 |
| ./not_reestablished/12/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/13 | object | 5 |
| ./not_reestablished/13/name | string | StopAmbientSound_body |
| ./not_reestablished/13/base_start | integer | 120536 |
| ./not_reestablished/13/base_end | integer | 121293 |
| ./not_reestablished/13/base_insns | integer | 200 |
| ./not_reestablished/13/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/14 | object | 5 |
| ./not_reestablished/14/name | string | DisplaySpeech |
| ./not_reestablished/14/base_start | integer | 134668 |
| ./not_reestablished/14/base_end | integer | 139844 |
| ./not_reestablished/14/base_insns | integer | 1489 |
| ./not_reestablished/14/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/15 | object | 5 |
| ./not_reestablished/15/name | string | quitdialog_body |
| ./not_reestablished/15/base_start | integer | 141556 |
| ./not_reestablished/15/base_end | integer | 141641 |
| ./not_reestablished/15/base_insns | integer | 24 |
| ./not_reestablished/15/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/16 | object | 5 |
| ./not_reestablished/16/name | string | GetMessageText_body |
| ./not_reestablished/16/base_start | integer | 141740 |
| ./not_reestablished/16/base_end | integer | 142027 |
| ./not_reestablished/16/base_insns | integer | 84 |
| ./not_reestablished/16/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/17 | object | 5 |
| ./not_reestablished/17/name | string | GetMessageText |
| ./not_reestablished/17/base_start | integer | 142028 |
| ./not_reestablished/17/base_end | integer | 142072 |
| ./not_reestablished/17/base_insns | integer | 16 |
| ./not_reestablished/17/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/18 | object | 5 |
| ./not_reestablished/18/name | string | DisplayMessageAtY |
| ./not_reestablished/18/base_start | integer | 142212 |
| ./not_reestablished/18/base_end | integer | 142585 |
| ./not_reestablished/18/base_insns | integer | 97 |
| ./not_reestablished/18/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/19 | object | 5 |
| ./not_reestablished/19/name | string | RawPrintMessageWrapped |
| ./not_reestablished/19/base_start | integer | 143252 |
| ./not_reestablished/19/base_end | integer | 143596 |
| ./not_reestablished/19/base_insns | integer | 91 |
| ./not_reestablished/19/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/20 | object | 5 |
| ./not_reestablished/20/name | string | AnimateCharacter |
| ./not_reestablished/20/base_start | integer | 146384 |
| ./not_reestablished/20/base_end | integer | 146414 |
| ./not_reestablished/20/base_insns | integer | 15 |
| ./not_reestablished/20/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/21 | object | 5 |
| ./not_reestablished/21/name | string | AnimateCharacter_body |
| ./not_reestablished/21/base_start | integer | 146584 |
| ./not_reestablished/21/base_end | integer | 147066 |
| ./not_reestablished/21/base_insns | integer | 149 |
| ./not_reestablished/21/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/22 | object | 5 |
| ./not_reestablished/22/name | string | GetCharacterAt_body |
| ./not_reestablished/22/base_start | integer | 158220 |
| ./not_reestablished/22/base_end | integer | 159395 |
| ./not_reestablished/22/base_insns | integer | 369 |
| ./not_reestablished/22/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/23 | object | 5 |
| ./not_reestablished/23/name | string | SetMusicVolume_body |
| ./not_reestablished/23/base_start | integer | 164176 |
| ./not_reestablished/23/base_end | integer | 164403 |
| ./not_reestablished/23/base_insns | integer | 69 |
| ./not_reestablished/23/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/24 | object | 5 |
| ./not_reestablished/24/name | string | PlayMP3File |
| ./not_reestablished/24/base_start | integer | 164920 |
| ./not_reestablished/24/base_end | integer | 165122 |
| ./not_reestablished/24/base_insns | integer | 58 |
| ./not_reestablished/24/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/25 | object | 5 |
| ./not_reestablished/25/name | string | FileIsEOF |
| ./not_reestablished/25/base_start | integer | 169512 |
| ./not_reestablished/25/base_end | integer | 169652 |
| ./not_reestablished/25/base_insns | integer | 54 |
| ./not_reestablished/25/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/26 | object | 5 |
| ./not_reestablished/26/name | string | ListBoxSetTopItem |
| ./not_reestablished/26/base_start | integer | 173108 |
| ./not_reestablished/26/base_end | integer | 173216 |
| ./not_reestablished/26/base_insns | integer | 35 |
| ./not_reestablished/26/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/27 | object | 5 |
| ./not_reestablished/27/name | string | GetWalkableAreaAt |
| ./not_reestablished/27/base_start | integer | 179116 |
| ./not_reestablished/27/base_end | integer | 179265 |
| ./not_reestablished/27/base_insns | integer | 53 |
| ./not_reestablished/27/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/28 | object | 5 |
| ./not_reestablished/28/name | string | SetBackgroundFrame_body |
| ./not_reestablished/28/base_start | integer | 186368 |
| ./not_reestablished/28/base_end | integer | 186430 |
| ./not_reestablished/28/base_insns | integer | 20 |
| ./not_reestablished/28/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/29 | object | 5 |
| ./not_reestablished/29/name | string | run_event_block_inv_body |
| ./not_reestablished/29/base_start | integer | 195252 |
| ./not_reestablished/29/base_end | integer | 195872 |
| ./not_reestablished/29/base_insns | integer | 195 |
| ./not_reestablished/29/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/30 | object | 5 |
| ./not_reestablished/30/name | string | RunDialog_body |
| ./not_reestablished/30/base_start | integer | 197488 |
| ./not_reestablished/30/base_end | integer | 199961 |
| ./not_reestablished/30/base_insns | integer | 710 |
| ./not_reestablished/30/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/31 | object | 5 |
| ./not_reestablished/31/name | string | RestartGame_body |
| ./not_reestablished/31/base_start | integer | 202496 |
| ./not_reestablished/31/base_end | integer | 206521 |
| ./not_reestablished/31/base_insns | integer | 1025 |
| ./not_reestablished/31/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/32 | object | 5 |
| ./not_reestablished/32/name | string | invscreen_body |
| ./not_reestablished/32/base_start | integer | 206560 |
| ./not_reestablished/32/base_end | integer | 213085 |
| ./not_reestablished/32/base_insns | integer | 1347 |
| ./not_reestablished/32/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/33 | object | 5 |
| ./not_reestablished/33/name | string | SeekMP3PosMillis_body_108384 |
| ./not_reestablished/33/base_start | integer | 1082244 |
| ./not_reestablished/33/base_end | integer | 1082276 |
| ./not_reestablished/33/base_insns | integer | 10 |
| ./not_reestablished/33/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/34 | object | 5 |
| ./not_reestablished/34/name | string | GetMP3PosMillis_body_108548 |
| ./not_reestablished/34/base_start | integer | 1082696 |
| ./not_reestablished/34/base_end | integer | 1082756 |
| ./not_reestablished/34/base_insns | integer | 18 |
| ./not_reestablished/34/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/35 | object | 5 |
| ./not_reestablished/35/name | string | wsetmode_body |
| ./not_reestablished/35/base_start | integer | 1208304 |
| ./not_reestablished/35/base_end | integer | 1209233 |
| ./not_reestablished/35/base_insns | integer | 294 |
| ./not_reestablished/35/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/36 | object | 5 |
| ./not_reestablished/36/name | string | gppconio_init_body |
| ./not_reestablished/36/base_start | integer | 1214824 |
| ./not_reestablished/36/base_end | integer | 1215011 |
| ./not_reestablished/36/base_insns | integer | 53 |
| ./not_reestablished/36/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/37 | object | 5 |
| ./not_reestablished/37/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./not_reestablished/37/base_start | integer | 1237376 |
| ./not_reestablished/37/base_end | integer | 1237703 |
| ./not_reestablished/37/base_insns | integer | 107 |
| ./not_reestablished/37/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/38 | object | 5 |
| ./not_reestablished/38/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./not_reestablished/38/base_start | integer | 1237724 |
| ./not_reestablished/38/base_end | integer | 1238055 |
| ./not_reestablished/38/base_insns | integer | 109 |
| ./not_reestablished/38/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/39 | object | 5 |
| ./not_reestablished/39/name | string | _go32_dpmi_free_real_mode_callback |
| ./not_reestablished/39/base_start | integer | 1238076 |
| ./not_reestablished/39/base_end | integer | 1238126 |
| ./not_reestablished/39/base_insns | integer | 20 |
| ./not_reestablished/39/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/40 | object | 5 |
| ./not_reestablished/40/name | string | vsprintf_body |
| ./not_reestablished/40/base_start | integer | 1254696 |
| ./not_reestablished/40/base_end | integer | 1257942 |
| ./not_reestablished/40/base_insns | integer | 866 |
| ./not_reestablished/40/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/41 | object | 5 |
| ./not_reestablished/41/name | string | _doscan_body |
| ./not_reestablished/41/base_start | integer | 1260848 |
| ./not_reestablished/41/base_end | integer | 1261593 |
| ./not_reestablished/41/base_insns | integer | 301 |
| ./not_reestablished/41/reason | string | no exact or accepted fuzzy match; left out |
| ./entries | array | 732 |
| ./entries/0 | object | 18 |
| ./entries/0/name | string | wsetmode |
| ./entries/0/start | integer | 5712 |
| ./entries/0/end | integer | 5744 |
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
| ./entries/1/start | integer | 5748 |
| ./entries/1/end | integer | 5793 |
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
| ./entries/2/start | integer | 5796 |
| ./entries/2/end | integer | 5829 |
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
| ./entries/3/start | integer | 5832 |
| ./entries/3/end | integer | 5895 |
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
| ./entries/4/start | integer | 6024 |
| ./entries/4/end | integer | 6152 |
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
| ./entries/5/start | integer | 6156 |
| ./entries/5/end | integer | 6313 |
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
| ./entries/6/start | integer | 6316 |
| ./entries/6/end | integer | 6353 |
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
| ./entries/7/start | integer | 6356 |
| ./entries/7/end | integer | 6553 |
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
| ./entries/8/start | integer | 6556 |
| ./entries/8/end | integer | 7225 |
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
| ./entries/9/start | integer | 7228 |
| ./entries/9/end | integer | 7325 |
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
| ./entries/10/start | integer | 7344 |
| ./entries/10/end | integer | 7881 |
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
| ./entries/11/start | integer | 7920 |
| ./entries/11/end | integer | 8004 |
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
| ./entries/12/start | integer | 8240 |
| ./entries/12/end | integer | 8261 |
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
| ./entries/13/start | integer | 9036 |
| ./entries/13/end | integer | 9578 |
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
| ./entries/14/start | integer | 9756 |
| ./entries/14/end | integer | 9945 |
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
| ./entries/15/name | string | wgtprintf_body |
| ./entries/15/start | integer | 9948 |
| ./entries/15/end | integer | 10109 |
| ./entries/15/kind | string | transferred |
| ./entries/15/source_version | string | 2.50 |
| ./entries/15/method | string | exact |
| ./entries/15/quality | integer | 1 |
| ./entries/15/exact | boolean | true |
| ./entries/15/base_start | integer | 9948 |
| ./entries/15/base_end | integer | 10109 |
| ./entries/15/base_insns | integer | 62 |
| ./entries/15/target_insns | integer | 62 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string |  |
| ./entries/15/origin_version | string | 2.50 |
| ./entries/15/match | string | exact |
| ./entries/15/boundary_source | string | matched instruction window |
| ./entries/15/quality_class | string | exact |
| ./entries/16 | object | 18 |
| ./entries/16/name | string | wgtprintf |
| ./entries/16/start | integer | 10112 |
| ./entries/16/end | integer | 10184 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.50 |
| ./entries/16/method | string | exact |
| ./entries/16/quality | integer | 1 |
| ./entries/16/exact | boolean | true |
| ./entries/16/base_start | integer | 10112 |
| ./entries/16/base_end | integer | 10184 |
| ./entries/16/base_insns | integer | 25 |
| ./entries/16/target_insns | integer | 25 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string |  |
| ./entries/16/origin_version | string | 2.50 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | matched instruction window |
| ./entries/16/quality_class | string | exact |
| ./entries/17 | object | 18 |
| ./entries/17/name | string | RawClearScreen_body_284c |
| ./entries/17/start | integer | 10316 |
| ./entries/17/end | integer | 10349 |
| ./entries/17/kind | string | transferred |
| ./entries/17/source_version | string | 2.50 |
| ./entries/17/method | string | exact |
| ./entries/17/quality | integer | 1 |
| ./entries/17/exact | boolean | true |
| ./entries/17/base_start | integer | 10316 |
| ./entries/17/base_end | integer | 10349 |
| ./entries/17/base_insns | integer | 15 |
| ./entries/17/target_insns | integer | 15 |
| ./entries/17/export_name_of_target | null |  |
| ./entries/17/note | string |  |
| ./entries/17/origin_version | string | 2.50 |
| ./entries/17/match | string | exact |
| ./entries/17/boundary_source | string | matched instruction window |
| ./entries/17/quality_class | string | exact |
| ./entries/18 | object | 18 |
| ./entries/18/name | string | wremap |
| ./entries/18/start | integer | 10352 |
| ./entries/18/end | integer | 10903 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.50 |
| ./entries/18/method | string | exact |
| ./entries/18/quality | integer | 1 |
| ./entries/18/exact | boolean | true |
| ./entries/18/base_start | integer | 10352 |
| ./entries/18/base_end | integer | 10903 |
| ./entries/18/base_insns | integer | 121 |
| ./entries/18/target_insns | integer | 121 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string |  |
| ./entries/18/origin_version | string | 2.50 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/18/quality_class | string | exact |
| ./entries/19 | object | 18 |
| ./entries/19/name | string | wremapall |
| ./entries/19/start | integer | 10904 |
| ./entries/19/end | integer | 10940 |
| ./entries/19/kind | string | transferred |
| ./entries/19/source_version | string | 2.50 |
| ./entries/19/method | string | exact |
| ./entries/19/quality | integer | 1 |
| ./entries/19/exact | boolean | true |
| ./entries/19/base_start | integer | 10904 |
| ./entries/19/base_end | integer | 10940 |
| ./entries/19/base_insns | integer | 14 |
| ./entries/19/target_insns | integer | 14 |
| ./entries/19/export_name_of_target | null |  |
| ./entries/19/note | string |  |
| ./entries/19/origin_version | string | 2.50 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/19/quality_class | string | exact |
| ./entries/20 | object | 18 |
| ./entries/20/name | string | readheader |
| ./entries/20/start | integer | 10944 |
| ./entries/20/end | integer | 10948 |
| ./entries/20/kind | string | transferred |
| ./entries/20/source_version | string | 2.50 |
| ./entries/20/method | string | exact-order |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | boolean | true |
| ./entries/20/base_start | integer | 10944 |
| ./entries/20/base_end | integer | 10948 |
| ./entries/20/base_insns | integer | 4 |
| ./entries/20/target_insns | integer | 4 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string | order-preserving within anchored interval |
| ./entries/20/origin_version | string | 2.50 |
| ./entries/20/match | string | exact |
| ./entries/20/boundary_source | string | matched instruction window |
| ./entries/20/quality_class | string | exact |
| ./entries/21 | object | 18 |
| ./entries/21/name | string | checkpassword |
| ./entries/21/start | integer | 10960 |
| ./entries/21/end | integer | 10969 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.50 |
| ./entries/21/method | string | exact |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 10960 |
| ./entries/21/base_end | integer | 10969 |
| ./entries/21/base_insns | integer | 7 |
| ./entries/21/target_insns | integer | 7 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string |  |
| ./entries/21/origin_version | string | 2.50 |
| ./entries/21/match | string | exact |
| ./entries/21/boundary_source | string | matched instruction window |
| ./entries/21/quality_class | string | exact |
| ./entries/22 | object | 18 |
| ./entries/22/name | string | wtimer |
| ./entries/22/start | integer | 10972 |
| ./entries/22/end | integer | 11210 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.50 |
| ./entries/22/method | string | exact |
| ./entries/22/quality | integer | 1 |
| ./entries/22/exact | boolean | true |
| ./entries/22/base_start | integer | 10972 |
| ./entries/22/base_end | integer | 11210 |
| ./entries/22/base_insns | integer | 88 |
| ./entries/22/target_insns | integer | 88 |
| ./entries/22/export_name_of_target | null |  |
| ./entries/22/note | string |  |
| ./entries/22/origin_version | string | 2.50 |
| ./entries/22/match | string | exact |
| ./entries/22/boundary_source | string | matched instruction window |
| ./entries/22/quality_class | string | exact |
| ./entries/23 | object | 18 |
| ./entries/23/name | string | wcopyscreen |
| ./entries/23/start | integer | 11212 |
| ./entries/23/end | integer | 11300 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.50 |
| ./entries/23/method | string | exact |
| ./entries/23/quality | integer | 1 |
| ./entries/23/exact | boolean | true |
| ./entries/23/base_start | integer | 11212 |
| ./entries/23/base_end | integer | 11300 |
| ./entries/23/base_insns | integer | 36 |
| ./entries/23/target_insns | integer | 36 |
| ./entries/23/export_name_of_target | null |  |
| ./entries/23/note | string |  |
| ./entries/23/origin_version | string | 2.50 |
| ./entries/23/match | string | exact |
| ./entries/23/boundary_source | string | matched instruction window |
| ./entries/23/quality_class | string | exact |
| ./entries/24 | object | 18 |
| ./entries/24/name | string | cpackbitl |
| ./entries/24/start | integer | 13772 |
| ./entries/24/end | integer | 14164 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.50 |
| ./entries/24/method | string | exact |
| ./entries/24/quality | integer | 1 |
| ./entries/24/exact | boolean | true |
| ./entries/24/base_start | integer | 13828 |
| ./entries/24/base_end | integer | 14220 |
| ./entries/24/base_insns | integer | 153 |
| ./entries/24/target_insns | integer | 153 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string |  |
| ./entries/24/origin_version | string | 2.50 |
| ./entries/24/match | string | exact |
| ./entries/24/boundary_source | string | matched instruction window |
| ./entries/24/quality_class | string | exact |
| ./entries/25 | object | 18 |
| ./entries/25/name | string | csavecompressed |
| ./entries/25/start | integer | 14172 |
| ./entries/25/end | integer | 14647 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.50 |
| ./entries/25/method | string | exact |
| ./entries/25/quality | integer | 1 |
| ./entries/25/exact | boolean | true |
| ./entries/25/base_start | integer | 14228 |
| ./entries/25/base_end | integer | 14703 |
| ./entries/25/base_insns | integer | 169 |
| ./entries/25/target_insns | integer | 169 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string |  |
| ./entries/25/origin_version | string | 2.50 |
| ./entries/25/match | string | exact |
| ./entries/25/boundary_source | string | matched instruction window |
| ./entries/25/quality_class | string | exact |
| ./entries/26 | object | 18 |
| ./entries/26/name | string | cunpackbitl |
| ./entries/26/start | integer | 14648 |
| ./entries/26/end | integer | 14926 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.50 |
| ./entries/26/method | string | exact |
| ./entries/26/quality | integer | 1 |
| ./entries/26/exact | boolean | true |
| ./entries/26/base_start | integer | 14704 |
| ./entries/26/base_end | integer | 14982 |
| ./entries/26/base_insns | integer | 102 |
| ./entries/26/target_insns | integer | 102 |
| ./entries/26/export_name_of_target | null |  |
| ./entries/26/note | string |  |
| ./entries/26/origin_version | string | 2.50 |
| ./entries/26/match | string | exact |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/26/quality_class | string | exact |
| ./entries/27 | object | 18 |
| ./entries/27/name | string | fputstring |
| ./entries/27/start | integer | 15344 |
| ./entries/27/end | integer | 15419 |
| ./entries/27/kind | string | transferred |
| ./entries/27/source_version | string | 2.50 |
| ./entries/27/method | string | fuzzy |
| ./entries/27/quality | number | 0.9062 |
| ./entries/27/exact | boolean | false |
| ./entries/27/base_start | integer | 15400 |
| ./entries/27/base_end | integer | 15475 |
| ./entries/27/base_insns | integer | 29 |
| ./entries/27/target_insns | integer | 35 |
| ./entries/27/export_name_of_target | null |  |
| ./entries/27/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/27/origin_version | string | 2.50 |
| ./entries/27/match | string | fuzzy |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/27/quality_class | string | fuzzy |
| ./entries/28 | object | 18 |
| ./entries/28/name | string | fgetstring |
| ./entries/28/start | integer | 15420 |
| ./entries/28/end | integer | 15501 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.50 |
| ./entries/28/method | string | exact |
| ./entries/28/quality | integer | 1 |
| ./entries/28/exact | boolean | true |
| ./entries/28/base_start | integer | 15476 |
| ./entries/28/base_end | integer | 15557 |
| ./entries/28/base_insns | integer | 33 |
| ./entries/28/target_insns | integer | 33 |
| ./entries/28/export_name_of_target | null |  |
| ./entries/28/note | string |  |
| ./entries/28/origin_version | string | 2.50 |
| ./entries/28/match | string | exact |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/28/quality_class | string | exact |
| ./entries/29 | object | 18 |
| ./entries/29/name | string | freemessage |
| ./entries/29/start | integer | 16596 |
| ./entries/29/end | integer | 16688 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.50 |
| ./entries/29/method | string | fuzzy |
| ./entries/29/quality | number | 0.8387 |
| ./entries/29/exact | boolean | false |
| ./entries/29/base_start | integer | 19688 |
| ./entries/29/base_end | integer | 19788 |
| ./entries/29/base_insns | integer | 33 |
| ./entries/29/target_insns | integer | 29 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string | best similarity over ret-bounded windows at function starts (margin 0.4551) |
| ./entries/29/origin_version | string | 2.50 |
| ./entries/29/match | string | fuzzy |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/29/quality_class | string | fuzzy |
| ./entries/30 | object | 18 |
| ./entries/30/name | string | savecompressed_allegro |
| ./entries/30/start | integer | 17676 |
| ./entries/30/end | integer | 17829 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.50 |
| ./entries/30/method | string | exact |
| ./entries/30/quality | integer | 1 |
| ./entries/30/exact | boolean | true |
| ./entries/30/base_start | integer | 20868 |
| ./entries/30/base_end | integer | 21021 |
| ./entries/30/base_insns | integer | 58 |
| ./entries/30/target_insns | integer | 58 |
| ./entries/30/export_name_of_target | null |  |
| ./entries/30/note | string |  |
| ./entries/30/origin_version | string | 2.50 |
| ./entries/30/match | string | exact |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/30/quality_class | string | exact |
| ./entries/31 | object | 18 |
| ./entries/31/name | string | decrypt_text |
| ./entries/31/start | integer | 18060 |
| ./entries/31/end | integer | 18152 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.50 |
| ./entries/31/method | string | exact |
| ./entries/31/quality | integer | 1 |
| ./entries/31/exact | boolean | true |
| ./entries/31/base_start | integer | 21320 |
| ./entries/31/base_end | integer | 21412 |
| ./entries/31/base_insns | integer | 34 |
| ./entries/31/target_insns | integer | 34 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string |  |
| ./entries/31/origin_version | string | 2.50 |
| ./entries/31/match | string | exact |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/31/quality_class | string | exact |
| ./entries/32 | object | 18 |
| ./entries/32/name | string | freadmissout |
| ./entries/32/start | integer | 18364 |
| ./entries/32/end | integer | 18433 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.50 |
| ./entries/32/method | string | exact |
| ./entries/32/quality | integer | 1 |
| ./entries/32/exact | boolean | true |
| ./entries/32/base_start | integer | 21624 |
| ./entries/32/base_end | integer | 21693 |
| ./entries/32/base_insns | integer | 27 |
| ./entries/32/target_insns | integer | 27 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string |  |
| ./entries/32/origin_version | string | 2.50 |
| ./entries/32/match | string | exact |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/32/quality_class | string | exact |
| ./entries/33 | object | 18 |
| ./entries/33/name | string | add_to_eventblock |
| ./entries/33/start | integer | 18436 |
| ./entries/33/end | integer | 18603 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.50 |
| ./entries/33/method | string | exact |
| ./entries/33/quality | integer | 1 |
| ./entries/33/exact | boolean | true |
| ./entries/33/base_start | integer | 21696 |
| ./entries/33/base_end | integer | 21863 |
| ./entries/33/base_insns | integer | 44 |
| ./entries/33/target_insns | integer | 44 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string |  |
| ./entries/33/origin_version | string | 2.50 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/33/quality_class | string | exact |
| ./entries/34 | object | 18 |
| ./entries/34/name | string | INIeof |
| ./entries/34/start | integer | 28824 |
| ./entries/34/end | integer | 28853 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.50 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 32100 |
| ./entries/34/base_end | integer | 32129 |
| ./entries/34/base_insns | integer | 12 |
| ./entries/34/target_insns | integer | 12 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.50 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/34/quality_class | string | exact |
| ./entries/35 | object | 18 |
| ./entries/35/name | string | INIreadchar |
| ./entries/35/start | integer | 28856 |
| ./entries/35/end | integer | 28885 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.50 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 32132 |
| ./entries/35/base_end | integer | 32161 |
| ./entries/35/base_insns | integer | 13 |
| ./entries/35/target_insns | integer | 13 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.50 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/35/quality_class | string | exact |
| ./entries/36 | object | 18 |
| ./entries/36/name | string | INIreaditem |
| ./entries/36/start | integer | 28888 |
| ./entries/36/end | integer | 30044 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.50 |
| ./entries/36/method | string | exact |
| ./entries/36/quality | integer | 1 |
| ./entries/36/exact | boolean | true |
| ./entries/36/base_start | integer | 32164 |
| ./entries/36/base_end | integer | 33320 |
| ./entries/36/base_insns | integer | 405 |
| ./entries/36/target_insns | integer | 405 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string |  |
| ./entries/36/origin_version | string | 2.50 |
| ./entries/36/match | string | exact |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/36/quality_class | string | exact |
| ./entries/37 | object | 18 |
| ./entries/37/name | string | INIreadint |
| ./entries/37/start | integer | 30048 |
| ./entries/37/end | integer | 30133 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.50 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 33324 |
| ./entries/37/base_end | integer | 33409 |
| ./entries/37/base_insns | integer | 34 |
| ./entries/37/target_insns | integer | 34 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.50 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/37/quality_class | string | exact |
| ./entries/38 | object | 18 |
| ./entries/38/name | string | INIgetdirec |
| ./entries/38/start | integer | 30136 |
| ./entries/38/end | integer | 30273 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.50 |
| ./entries/38/method | string | exact |
| ./entries/38/quality | integer | 1 |
| ./entries/38/exact | boolean | true |
| ./entries/38/base_start | integer | 33412 |
| ./entries/38/base_end | integer | 33549 |
| ./entries/38/base_insns | integer | 54 |
| ./entries/38/target_insns | integer | 54 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string |  |
| ./entries/38/origin_version | string | 2.50 |
| ./entries/38/match | string | exact |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/38/quality_class | string | exact |
| ./entries/39 | object | 18 |
| ./entries/39/name | string | ListBoxAdd_body |
| ./entries/39/start | integer | 34372 |
| ./entries/39/end | integer | 34508 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.50 |
| ./entries/39/method | string | fuzzy |
| ./entries/39/quality | number | 0.8571 |
| ./entries/39/exact | boolean | false |
| ./entries/39/base_start | integer | 37648 |
| ./entries/39/base_end | integer | 37788 |
| ./entries/39/base_insns | integer | 42 |
| ./entries/39/target_insns | integer | 42 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string | best similarity over ret-bounded windows at function starts (margin 0.485) |
| ./entries/39/origin_version | string | 2.50 |
| ./entries/39/match | string | fuzzy |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/39/quality_class | string | fuzzy |
| ./entries/40 | object | 18 |
| ./entries/40/name | string | ListBoxClear_body_93a0 |
| ./entries/40/start | integer | 34512 |
| ./entries/40/end | integer | 34620 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.50 |
| ./entries/40/method | string | fuzzy |
| ./entries/40/quality | number | 0.8571 |
| ./entries/40/exact | boolean | false |
| ./entries/40/base_start | integer | 37792 |
| ./entries/40/base_end | integer | 37900 |
| ./entries/40/base_insns | integer | 28 |
| ./entries/40/target_insns | integer | 28 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string | best similarity over ret-bounded windows at function starts (margin 0.4643) |
| ./entries/40/origin_version | string | 2.50 |
| ./entries/40/match | string | fuzzy |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/40/quality_class | string | fuzzy |
| ./entries/41 | object | 18 |
| ./entries/41/name | string | RawRestoreScreen_body |
| ./entries/41/start | integer | 43224 |
| ./entries/41/end | integer | 43399 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.50 |
| ./entries/41/method | string | fuzzy |
| ./entries/41/quality | number | 0.9462 |
| ./entries/41/exact | boolean | false |
| ./entries/41/base_start | integer | 46656 |
| ./entries/41/base_end | integer | 46831 |
| ./entries/41/base_insns | integer | 44 |
| ./entries/41/target_insns | integer | 49 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string | best similarity over ret-bounded windows at function starts (margin 0.5599) |
| ./entries/41/origin_version | string | 2.50 |
| ./entries/41/match | string | fuzzy |
| ./entries/41/boundary_source | string | matched instruction window |
| ./entries/41/quality_class | string | fuzzy |
| ./entries/42 | object | 18 |
| ./entries/42/name | string | SetSoundVolume_body |
| ./entries/42/start | integer | 45148 |
| ./entries/42/end | integer | 45511 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.50 |
| ./entries/42/method | string | exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 50316 |
| ./entries/42/base_end | integer | 50679 |
| ./entries/42/base_insns | integer | 118 |
| ./entries/42/target_insns | integer | 118 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string |  |
| ./entries/42/origin_version | string | 2.50 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/42/quality_class | string | exact |
| ./entries/43 | object | 18 |
| ./entries/43/name | string | StopAmbientSound |
| ./entries/43/start | integer | 45548 |
| ./entries/43/end | integer | 45642 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.50 |
| ./entries/43/method | string | export-anchor-exact |
| ./entries/43/quality | integer | 1 |
| ./entries/43/exact | boolean | true |
| ./entries/43/base_start | integer | 50716 |
| ./entries/43/base_end | integer | 50810 |
| ./entries/43/base_insns | integer | 31 |
| ./entries/43/target_insns | integer | 31 |
| ./entries/43/export_name_of_target | string | StopAmbientSound |
| ./entries/43/note | string | base export StopAmbientSound -> target 0xb1ec; end by next-prologue+last-ret |
| ./entries/43/origin_version | string | 2.50 |
| ./entries/43/match | string | exact |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/43/quality_class | string | exact |
| ./entries/44 | object | 18 |
| ./entries/44/name | string | PlayAmbientSound |
| ./entries/44/start | integer | 45780 |
| ./entries/44/end | integer | 46085 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.50 |
| ./entries/44/method | string | export-anchor-fuzzy |
| ./entries/44/quality | number | 0.8716 |
| ./entries/44/exact | boolean | false |
| ./entries/44/base_start | integer | 50960 |
| ./entries/44/base_end | integer | 51325 |
| ./entries/44/base_insns | integer | 115 |
| ./entries/44/target_insns | integer | 103 |
| ./entries/44/export_name_of_target | string | PlayAmbientSound |
| ./entries/44/note | string | base export PlayAmbientSound -> target 0xb2d4; end by next-prologue+last-ret |
| ./entries/44/origin_version | string | 2.50 |
| ./entries/44/match | string | fuzzy |
| ./entries/44/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/44/quality_class | string | fuzzy |
| ./entries/45 | object | 18 |
| ./entries/45/name | string | RestartGame |
| ./entries/45/start | integer | 46700 |
| ./entries/45/end | integer | 46806 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.50 |
| ./entries/45/method | string | export-anchor-exact |
| ./entries/45/quality | integer | 1 |
| ./entries/45/exact | boolean | true |
| ./entries/45/base_start | integer | 51940 |
| ./entries/45/base_end | integer | 52046 |
| ./entries/45/base_insns | integer | 35 |
| ./entries/45/target_insns | integer | 35 |
| ./entries/45/export_name_of_target | string | RestartGame |
| ./entries/45/note | string | base export RestartGame -> target 0xb66c; end by next-prologue+last-ret |
| ./entries/45/origin_version | string | 2.50 |
| ./entries/45/match | string | exact |
| ./entries/45/boundary_source | string | matched instruction window |
| ./entries/45/quality_class | string | exact |
| ./entries/46 | object | 18 |
| ./entries/46/name | string | UpdatePalette |
| ./entries/46/start | integer | 46808 |
| ./entries/46/end | integer | 46834 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.50 |
| ./entries/46/method | string | export-anchor-exact |
| ./entries/46/quality | integer | 1 |
| ./entries/46/exact | boolean | true |
| ./entries/46/base_start | integer | 52048 |
| ./entries/46/base_end | integer | 52074 |
| ./entries/46/base_insns | integer | 10 |
| ./entries/46/target_insns | integer | 10 |
| ./entries/46/export_name_of_target | string | UpdatePalette |
| ./entries/46/note | string | base export UpdatePalette -> target 0xb6d8; end by next-prologue+last-ret |
| ./entries/46/origin_version | string | 2.50 |
| ./entries/46/match | string | exact |
| ./entries/46/boundary_source | string | matched instruction window |
| ./entries/46/quality_class | string | exact |
| ./entries/47 | object | 18 |
| ./entries/47/name | string | setpal |
| ./entries/47/start | integer | 46808 |
| ./entries/47/end | integer | 46834 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.50 |
| ./entries/47/method | string | export-anchor-exact |
| ./entries/47/quality | integer | 1 |
| ./entries/47/exact | boolean | true |
| ./entries/47/base_start | integer | 52048 |
| ./entries/47/base_end | integer | 52074 |
| ./entries/47/base_insns | integer | 10 |
| ./entries/47/target_insns | integer | 10 |
| ./entries/47/export_name_of_target | string | UpdatePalette |
| ./entries/47/note | string | base export UpdatePalette -> target 0xb6d8; end by next-prologue+last-ret |
| ./entries/47/origin_version | string | 2.50 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/47/quality_class | string | exact |
| ./entries/48 | object | 18 |
| ./entries/48/name | string | GetTranslation |
| ./entries/48/start | integer | 48500 |
| ./entries/48/end | integer | 48577 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.50 |
| ./entries/48/method | string | export-anchor-fuzzy |
| ./entries/48/quality | number | 0.6824 |
| ./entries/48/exact | boolean | false |
| ./entries/48/base_start | integer | 53740 |
| ./entries/48/base_end | integer | 53897 |
| ./entries/48/base_insns | integer | 56 |
| ./entries/48/target_insns | integer | 29 |
| ./entries/48/export_name_of_target | string | GetTranslation |
| ./entries/48/note | string | base export GetTranslation -> target 0xbd74; end by next-prologue+last-ret |
| ./entries/48/origin_version | string | 2.50 |
| ./entries/48/match | string | fuzzy |
| ./entries/48/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/48/quality_class | string | fuzzy |
| ./entries/49 | object | 18 |
| ./entries/49/name | string | IsTranslationAvailable |
| ./entries/49/start | integer | 48580 |
| ./entries/49/end | integer | 48605 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.50 |
| ./entries/49/method | string | export-anchor-exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 53900 |
| ./entries/49/base_end | integer | 53925 |
| ./entries/49/base_insns | integer | 11 |
| ./entries/49/target_insns | integer | 11 |
| ./entries/49/export_name_of_target | string | IsTranslationAvailable |
| ./entries/49/note | string | base export IsTranslationAvailable -> target 0xbdc4; end by next-prologue+last-ret |
| ./entries/49/origin_version | string | 2.50 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/49/quality_class | string | exact |
| ./entries/50 | object | 18 |
| ./entries/50/name | string | set_game_speed |
| ./entries/50/start | integer | 48660 |
| ./entries/50/end | integer | 48730 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.50 |
| ./entries/50/method | string | exact |
| ./entries/50/quality | integer | 1 |
| ./entries/50/exact | boolean | true |
| ./entries/50/base_start | integer | 54176 |
| ./entries/50/base_end | integer | 54246 |
| ./entries/50/base_insns | integer | 25 |
| ./entries/50/target_insns | integer | 25 |
| ./entries/50/export_name_of_target | null |  |
| ./entries/50/note | string |  |
| ./entries/50/origin_version | string | 2.50 |
| ./entries/50/match | string | exact |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/50/quality_class | string | exact |
| ./entries/51 | object | 18 |
| ./entries/51/name | string | TintScreen |
| ./entries/51/start | integer | 49544 |
| ./entries/51/end | integer | 49845 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.50 |
| ./entries/51/method | string | export-anchor-exact |
| ./entries/51/quality | integer | 1 |
| ./entries/51/exact | boolean | true |
| ./entries/51/base_start | integer | 55060 |
| ./entries/51/base_end | integer | 55361 |
| ./entries/51/base_insns | integer | 95 |
| ./entries/51/target_insns | integer | 95 |
| ./entries/51/export_name_of_target | string | TintScreen |
| ./entries/51/note | string | base export TintScreen -> target 0xc188; end by next-prologue+last-ret |
| ./entries/51/origin_version | string | 2.50 |
| ./entries/51/match | string | exact |
| ./entries/51/boundary_source | string | matched instruction window |
| ./entries/51/quality_class | string | exact |
| ./entries/52 | object | 18 |
| ./entries/52/name | string | restore_after_dialog_body |
| ./entries/52/start | integer | 50024 |
| ./entries/52/end | integer | 50047 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.50 |
| ./entries/52/method | string | exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 55540 |
| ./entries/52/base_end | integer | 55563 |
| ./entries/52/base_insns | integer | 9 |
| ./entries/52/target_insns | integer | 9 |
| ./entries/52/export_name_of_target | null |  |
| ./entries/52/note | string |  |
| ./entries/52/origin_version | string | 2.50 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/52/quality_class | string | exact |
| ./entries/53 | object | 18 |
| ./entries/53/name | string | restore_after_dialog |
| ./entries/53/start | integer | 50088 |
| ./entries/53/end | integer | 50121 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.50 |
| ./entries/53/method | string | exact |
| ./entries/53/quality | integer | 1 |
| ./entries/53/exact | boolean | true |
| ./entries/53/base_start | integer | 55632 |
| ./entries/53/base_end | integer | 55665 |
| ./entries/53/base_insns | integer | 12 |
| ./entries/53/target_insns | integer | 12 |
| ./entries/53/export_name_of_target | null |  |
| ./entries/53/note | string |  |
| ./entries/53/origin_version | string | 2.50 |
| ./entries/53/match | string | exact |
| ./entries/53/boundary_source | string | matched instruction window |
| ./entries/53/quality_class | string | exact |
| ./entries/54 | object | 18 |
| ./entries/54/name | string | RestoreGameSlot |
| ./entries/54/start | integer | 50124 |
| ./entries/54/end | integer | 50167 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.50 |
| ./entries/54/method | string | export-anchor-exact |
| ./entries/54/quality | integer | 1 |
| ./entries/54/exact | boolean | true |
| ./entries/54/base_start | integer | 55668 |
| ./entries/54/base_end | integer | 55711 |
| ./entries/54/base_insns | integer | 16 |
| ./entries/54/target_insns | integer | 16 |
| ./entries/54/export_name_of_target | string | RestoreGameSlot |
| ./entries/54/note | string | base export RestoreGameSlot -> target 0xc3cc; end by next-prologue+last-ret |
| ./entries/54/origin_version | string | 2.50 |
| ./entries/54/match | string | exact |
| ./entries/54/boundary_source | string | matched instruction window |
| ./entries/54/quality_class | string | exact |
| ./entries/55 | object | 18 |
| ./entries/55/name | string | GetSaveSlotDescription |
| ./entries/55/start | integer | 50264 |
| ./entries/55/end | integer | 50345 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.50 |
| ./entries/55/method | string | export-anchor-fuzzy |
| ./entries/55/quality | number | 0.8615 |
| ./entries/55/exact | boolean | false |
| ./entries/55/base_start | integer | 55728 |
| ./entries/55/base_end | integer | 55813 |
| ./entries/55/base_insns | integer | 31 |
| ./entries/55/target_insns | integer | 34 |
| ./entries/55/export_name_of_target | string | GetSaveSlotDescription |
| ./entries/55/note | string | base export GetSaveSlotDescription -> target 0xc458; end by next-prologue+last-ret |
| ./entries/55/origin_version | string | 2.50 |
| ./entries/55/match | string | fuzzy |
| ./entries/55/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/55/quality_class | string | fuzzy |
| ./entries/56 | object | 18 |
| ./entries/56/name | string | RestoreGameDialog |
| ./entries/56/start | integer | 50396 |
| ./entries/56/end | integer | 50550 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.50 |
| ./entries/56/method | string | export-anchor-fuzzy |
| ./entries/56/quality | number | 0.9111 |
| ./entries/56/exact | boolean | false |
| ./entries/56/base_start | integer | 55848 |
| ./entries/56/base_end | integer | 55990 |
| ./entries/56/base_insns | integer | 43 |
| ./entries/56/target_insns | integer | 47 |
| ./entries/56/export_name_of_target | string | RestoreGameDialog |
| ./entries/56/note | string | base export RestoreGameDialog -> target 0xc4dc; end by next-prologue+last-ret |
| ./entries/56/origin_version | string | 2.50 |
| ./entries/56/match | string | fuzzy |
| ./entries/56/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/56/quality_class | string | fuzzy |
| ./entries/57 | object | 18 |
| ./entries/57/name | string | restore_game_dialog |
| ./entries/57/start | integer | 50396 |
| ./entries/57/end | integer | 50550 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.50 |
| ./entries/57/method | string | export-anchor-fuzzy |
| ./entries/57/quality | number | 0.9111 |
| ./entries/57/exact | boolean | false |
| ./entries/57/base_start | integer | 55848 |
| ./entries/57/base_end | integer | 55990 |
| ./entries/57/base_insns | integer | 43 |
| ./entries/57/target_insns | integer | 47 |
| ./entries/57/export_name_of_target | string | RestoreGameDialog |
| ./entries/57/note | string | base export RestoreGameDialog -> target 0xc4dc; end by next-prologue+last-ret |
| ./entries/57/origin_version | string | 2.50 |
| ./entries/57/match | string | fuzzy |
| ./entries/57/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/57/quality_class | string | fuzzy |
| ./entries/58 | object | 18 |
| ./entries/58/name | string | SaveGameDialog |
| ./entries/58/start | integer | 50552 |
| ./entries/58/end | integer | 50640 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.50 |
| ./entries/58/method | string | export-anchor-fuzzy |
| ./entries/58/quality | number | 0.8462 |
| ./entries/58/exact | boolean | false |
| ./entries/58/base_start | integer | 55992 |
| ./entries/58/base_end | integer | 56068 |
| ./entries/58/base_insns | integer | 24 |
| ./entries/58/target_insns | integer | 28 |
| ./entries/58/export_name_of_target | string | SaveGameDialog |
| ./entries/58/note | string | base export SaveGameDialog -> target 0xc578; end by next-prologue+last-ret |
| ./entries/58/origin_version | string | 2.50 |
| ./entries/58/match | string | fuzzy |
| ./entries/58/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/58/quality_class | string | fuzzy |
| ./entries/59 | object | 18 |
| ./entries/59/name | string | save_game_dialog |
| ./entries/59/start | integer | 50552 |
| ./entries/59/end | integer | 50640 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.50 |
| ./entries/59/method | string | export-anchor-fuzzy |
| ./entries/59/quality | number | 0.8462 |
| ./entries/59/exact | boolean | false |
| ./entries/59/base_start | integer | 55992 |
| ./entries/59/base_end | integer | 56068 |
| ./entries/59/base_insns | integer | 24 |
| ./entries/59/target_insns | integer | 28 |
| ./entries/59/export_name_of_target | string | SaveGameDialog |
| ./entries/59/note | string | base export SaveGameDialog -> target 0xc578; end by next-prologue+last-ret |
| ./entries/59/origin_version | string | 2.50 |
| ./entries/59/match | string | fuzzy |
| ./entries/59/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/59/quality_class | string | fuzzy |
| ./entries/60 | object | 18 |
| ./entries/60/name | string | remove_screen_overlay |
| ./entries/60/start | integer | 53140 |
| ./entries/60/end | integer | 53507 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.50 |
| ./entries/60/method | string | exact |
| ./entries/60/quality | integer | 1 |
| ./entries/60/exact | boolean | true |
| ./entries/60/base_start | integer | 58568 |
| ./entries/60/base_end | integer | 58935 |
| ./entries/60/base_insns | integer | 111 |
| ./entries/60/target_insns | integer | 111 |
| ./entries/60/export_name_of_target | null |  |
| ./entries/60/note | string |  |
| ./entries/60/origin_version | string | 2.50 |
| ./entries/60/match | string | exact |
| ./entries/60/boundary_source | string | matched instruction window |
| ./entries/60/quality_class | string | exact |
| ./entries/61 | object | 18 |
| ./entries/61/name | string | RemoveOverlay_body |
| ./entries/61/start | integer | 53508 |
| ./entries/61/end | integer | 53593 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.50 |
| ./entries/61/method | string | exact |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | boolean | true |
| ./entries/61/base_start | integer | 58936 |
| ./entries/61/base_end | integer | 59021 |
| ./entries/61/base_insns | integer | 30 |
| ./entries/61/target_insns | integer | 30 |
| ./entries/61/export_name_of_target | null |  |
| ./entries/61/note | string |  |
| ./entries/61/origin_version | string | 2.50 |
| ./entries/61/match | string | exact |
| ./entries/61/boundary_source | string | matched instruction window |
| ./entries/61/quality_class | string | exact |
| ./entries/62 | object | 18 |
| ./entries/62/name | string | my_fade_out |
| ./entries/62/start | integer | 54444 |
| ./entries/62/end | integer | 54501 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.50 |
| ./entries/62/method | string | exact |
| ./entries/62/quality | integer | 1 |
| ./entries/62/exact | boolean | true |
| ./entries/62/base_start | integer | 60000 |
| ./entries/62/base_end | integer | 60057 |
| ./entries/62/base_insns | integer | 20 |
| ./entries/62/target_insns | integer | 20 |
| ./entries/62/export_name_of_target | null |  |
| ./entries/62/note | string |  |
| ./entries/62/origin_version | string | 2.50 |
| ./entries/62/match | string | exact |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/62/quality_class | string | exact |
| ./entries/63 | object | 18 |
| ./entries/63/name | string | FadeOut |
| ./entries/63/start | integer | 54504 |
| ./entries/63/end | integer | 55478 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.50 |
| ./entries/63/method | string | export-anchor-fuzzy |
| ./entries/63/quality | number | 0.8977 |
| ./entries/63/exact | boolean | false |
| ./entries/63/base_start | integer | 60060 |
| ./entries/63/base_end | integer | 61163 |
| ./entries/63/base_insns | integer | 347 |
| ./entries/63/target_insns | integer | 308 |
| ./entries/63/export_name_of_target | string | FadeOut |
| ./entries/63/note | string | base export FadeOut -> target 0xd4e8; end by next-prologue+last-ret |
| ./entries/63/origin_version | string | 2.50 |
| ./entries/63/match | string | fuzzy |
| ./entries/63/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/63/quality_class | string | fuzzy |
| ./entries/64 | object | 18 |
| ./entries/64/name | string | RemoveWalkableArea_body |
| ./entries/64/start | integer | 57224 |
| ./entries/64/end | integer | 57405 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.50 |
| ./entries/64/method | string | fuzzy |
| ./entries/64/quality | number | 0.9841 |
| ./entries/64/exact | boolean | false |
| ./entries/64/base_start | integer | 63324 |
| ./entries/64/base_end | integer | 63505 |
| ./entries/64/base_insns | integer | 63 |
| ./entries/64/target_insns | integer | 63 |
| ./entries/64/export_name_of_target | null |  |
| ./entries/64/note | string | best similarity over ret-bounded windows at function starts (margin 0.6508) |
| ./entries/64/origin_version | string | 2.50 |
| ./entries/64/match | string | fuzzy |
| ./entries/64/boundary_source | string | matched instruction window |
| ./entries/64/quality_class | string | fuzzy |
| ./entries/65 | object | 18 |
| ./entries/65/name | string | SetAreaLightLevel_body |
| ./entries/65/start | integer | 57408 |
| ./entries/65/end | integer | 57525 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.50 |
| ./entries/65/method | string | exact |
| ./entries/65/quality | integer | 1 |
| ./entries/65/exact | boolean | true |
| ./entries/65/base_start | integer | 63508 |
| ./entries/65/base_end | integer | 63625 |
| ./entries/65/base_insns | integer | 34 |
| ./entries/65/target_insns | integer | 34 |
| ./entries/65/export_name_of_target | null |  |
| ./entries/65/note | string |  |
| ./entries/65/origin_version | string | 2.50 |
| ./entries/65/match | string | exact |
| ./entries/65/boundary_source | string | matched instruction window |
| ./entries/65/quality_class | string | exact |
| ./entries/66 | object | 18 |
| ./entries/66/name | string | SetAreaLightLevel |
| ./entries/66/start | integer | 57568 |
| ./entries/66/end | integer | 57661 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.50 |
| ./entries/66/method | string | export-anchor-fuzzy |
| ./entries/66/quality | number | 0.8772 |
| ./entries/66/exact | boolean | false |
| ./entries/66/base_start | integer | 63668 |
| ./entries/66/base_end | integer | 63761 |
| ./entries/66/base_insns | integer | 26 |
| ./entries/66/target_insns | integer | 31 |
| ./entries/66/export_name_of_target | string | SetAreaLightLevel |
| ./entries/66/note | string | base export SetAreaLightLevel -> target 0xe0e0; end by next-prologue+last-ret |
| ./entries/66/origin_version | string | 2.50 |
| ./entries/66/match | string | fuzzy |
| ./entries/66/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/66/quality_class | string | fuzzy |
| ./entries/67 | object | 18 |
| ./entries/67/name | string | MoveToWalkableArea_body |
| ./entries/67/start | integer | 57664 |
| ./entries/67/end | integer | 58047 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.50 |
| ./entries/67/method | string | exact |
| ./entries/67/quality | integer | 1 |
| ./entries/67/exact | boolean | true |
| ./entries/67/base_start | integer | 63764 |
| ./entries/67/base_end | integer | 64147 |
| ./entries/67/base_insns | integer | 126 |
| ./entries/67/target_insns | integer | 126 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string |  |
| ./entries/67/origin_version | string | 2.50 |
| ./entries/67/match | string | exact |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/67/quality_class | string | exact |
| ./entries/68 | object | 18 |
| ./entries/68/name | string | MoveToWalkableArea |
| ./entries/68/start | integer | 58100 |
| ./entries/68/end | integer | 58197 |
| ./entries/68/kind | string | transferred |
| ./entries/68/source_version | string | 2.50 |
| ./entries/68/method | string | export-anchor-fuzzy |
| ./entries/68/quality | number | 0.8947 |
| ./entries/68/exact | boolean | false |
| ./entries/68/base_start | integer | 64200 |
| ./entries/68/base_end | integer | 64313 |
| ./entries/68/base_insns | integer | 40 |
| ./entries/68/target_insns | integer | 36 |
| ./entries/68/export_name_of_target | string | MoveToWalkableArea |
| ./entries/68/note | string | base export MoveToWalkableArea -> target 0xe2f4; end by next-prologue+last-ret |
| ./entries/68/origin_version | string | 2.50 |
| ./entries/68/match | string | fuzzy |
| ./entries/68/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/68/quality_class | string | fuzzy |
| ./entries/69 | object | 18 |
| ./entries/69/name | string | new_room_body_fb50 |
| ./entries/69/start | integer | 58220 |
| ./entries/69/end | integer | 58292 |
| ./entries/69/kind | string | transferred |
| ./entries/69/source_version | string | 2.50 |
| ./entries/69/method | string | exact |
| ./entries/69/quality | integer | 1 |
| ./entries/69/exact | boolean | true |
| ./entries/69/base_start | integer | 64336 |
| ./entries/69/base_end | integer | 64408 |
| ./entries/69/base_insns | integer | 26 |
| ./entries/69/target_insns | integer | 26 |
| ./entries/69/export_name_of_target | null |  |
| ./entries/69/note | string |  |
| ./entries/69/origin_version | string | 2.50 |
| ./entries/69/match | string | exact |
| ./entries/69/boundary_source | string | matched instruction window |
| ./entries/69/quality_class | string | exact |
| ./entries/70 | object | 18 |
| ./entries/70/name | string | SetMouseBounds |
| ./entries/70/start | integer | 58368 |
| ./entries/70/end | integer | 58691 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.50 |
| ./entries/70/method | string | export-anchor-exact |
| ./entries/70/quality | integer | 1 |
| ./entries/70/exact | boolean | true |
| ./entries/70/base_start | integer | 64484 |
| ./entries/70/base_end | integer | 64807 |
| ./entries/70/base_insns | integer | 94 |
| ./entries/70/target_insns | integer | 94 |
| ./entries/70/export_name_of_target | string | SetMouseBounds |
| ./entries/70/note | string | base export SetMouseBounds -> target 0xe400; end by next-prologue+last-ret |
| ./entries/70/origin_version | string | 2.50 |
| ./entries/70/match | string | exact |
| ./entries/70/boundary_source | string | matched instruction window |
| ./entries/70/quality_class | string | exact |
| ./entries/71 | object | 18 |
| ./entries/71/name | string | new_room |
| ./entries/71/start | integer | 70744 |
| ./entries/71/end | integer | 70795 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.50 |
| ./entries/71/method | string | exact |
| ./entries/71/quality | integer | 1 |
| ./entries/71/exact | boolean | true |
| ./entries/71/base_start | integer | 78340 |
| ./entries/71/base_end | integer | 78391 |
| ./entries/71/base_insns | integer | 19 |
| ./entries/71/target_insns | integer | 19 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string |  |
| ./entries/71/origin_version | string | 2.50 |
| ./entries/71/match | string | exact |
| ./entries/71/boundary_source | string | matched instruction window |
| ./entries/71/quality_class | string | exact |
| ./entries/72 | object | 18 |
| ./entries/72/name | string | do_main_cycle_body_13238 |
| ./entries/72/start | integer | 70796 |
| ./entries/72/end | integer | 70865 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.50 |
| ./entries/72/method | string | exact |
| ./entries/72/quality | integer | 1 |
| ./entries/72/exact | boolean | true |
| ./entries/72/base_start | integer | 78392 |
| ./entries/72/base_end | integer | 78461 |
| ./entries/72/base_insns | integer | 20 |
| ./entries/72/target_insns | integer | 20 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string |  |
| ./entries/72/origin_version | string | 2.50 |
| ./entries/72/match | string | exact |
| ./entries/72/boundary_source | string | matched instruction window |
| ./entries/72/quality_class | string | exact |
| ./entries/73 | object | 18 |
| ./entries/73/name | string | setevent |
| ./entries/73/start | integer | 72136 |
| ./entries/73/end | integer | 72330 |
| ./entries/73/kind | string | transferred |
| ./entries/73/source_version | string | 2.50 |
| ./entries/73/method | string | fuzzy |
| ./entries/73/quality | number | 0.9804 |
| ./entries/73/exact | boolean | false |
| ./entries/73/base_start | integer | 78488 |
| ./entries/73/base_end | integer | 78682 |
| ./entries/73/base_insns | integer | 50 |
| ./entries/73/target_insns | integer | 52 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string | best similarity over ret-bounded windows at function starts (margin 0.7889) |
| ./entries/73/origin_version | string | 2.50 |
| ./entries/73/match | string | fuzzy |
| ./entries/73/boundary_source | string | matched instruction window |
| ./entries/73/quality_class | string | fuzzy |
| ./entries/74 | object | 18 |
| ./entries/74/name | string | processallevents |
| ./entries/74/start | integer | 74280 |
| ./entries/74/end | integer | 74383 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.50 |
| ./entries/74/method | string | exact |
| ./entries/74/quality | integer | 1 |
| ./entries/74/exact | boolean | true |
| ./entries/74/base_start | integer | 80828 |
| ./entries/74/base_end | integer | 80931 |
| ./entries/74/base_insns | integer | 34 |
| ./entries/74/target_insns | integer | 34 |
| ./entries/74/export_name_of_target | null |  |
| ./entries/74/note | string |  |
| ./entries/74/origin_version | string | 2.50 |
| ./entries/74/match | string | exact |
| ./entries/74/boundary_source | string | matched instruction window |
| ./entries/74/quality_class | string | exact |
| ./entries/75 | object | 18 |
| ./entries/75/name | string | SetCursorMode_body |
| ./entries/75/start | integer | 74420 |
| ./entries/75/end | integer | 74779 |
| ./entries/75/kind | string | transferred |
| ./entries/75/source_version | string | 2.50 |
| ./entries/75/method | string | fuzzy |
| ./entries/75/quality | number | 0.9896 |
| ./entries/75/exact | boolean | false |
| ./entries/75/base_start | integer | 80968 |
| ./entries/75/base_end | integer | 81327 |
| ./entries/75/base_insns | integer | 96 |
| ./entries/75/target_insns | integer | 96 |
| ./entries/75/export_name_of_target | null |  |
| ./entries/75/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/75/origin_version | string | 2.50 |
| ./entries/75/match | string | fuzzy |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/75/quality_class | string | fuzzy |
| ./entries/76 | object | 18 |
| ./entries/76/name | string | SetMouseCursor |
| ./entries/76/start | integer | 74840 |
| ./entries/76/end | integer | 75439 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.50 |
| ./entries/76/method | string | export-anchor-exact |
| ./entries/76/quality | integer | 1 |
| ./entries/76/exact | boolean | true |
| ./entries/76/base_start | integer | 81388 |
| ./entries/76/base_end | integer | 81987 |
| ./entries/76/base_insns | integer | 178 |
| ./entries/76/target_insns | integer | 178 |
| ./entries/76/export_name_of_target | string | SetMouseCursor |
| ./entries/76/note | string | base export SetMouseCursor -> target 0x12458; end by next-prologue+last-ret |
| ./entries/76/origin_version | string | 2.50 |
| ./entries/76/match | string | exact |
| ./entries/76/boundary_source | string | matched instruction window |
| ./entries/76/quality_class | string | exact |
| ./entries/77 | object | 18 |
| ./entries/77/name | string | set_mouse_cursor |
| ./entries/77/start | integer | 74840 |
| ./entries/77/end | integer | 75439 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.50 |
| ./entries/77/method | string | export-anchor-exact |
| ./entries/77/quality | integer | 1 |
| ./entries/77/exact | boolean | true |
| ./entries/77/base_start | integer | 81388 |
| ./entries/77/base_end | integer | 81987 |
| ./entries/77/base_insns | integer | 178 |
| ./entries/77/target_insns | integer | 178 |
| ./entries/77/export_name_of_target | string | SetMouseCursor |
| ./entries/77/note | string | base export SetMouseCursor -> target 0x12458; end by next-prologue+last-ret |
| ./entries/77/origin_version | string | 2.50 |
| ./entries/77/match | string | exact |
| ./entries/77/boundary_source | string | matched instruction window |
| ./entries/77/quality_class | string | exact |
| ./entries/78 | object | 18 |
| ./entries/78/name | string | SetDefaultCursor |
| ./entries/78/start | integer | 75440 |
| ./entries/78/end | integer | 75458 |
| ./entries/78/kind | string | transferred |
| ./entries/78/source_version | string | 2.50 |
| ./entries/78/method | string | export-anchor-exact |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | boolean | true |
| ./entries/78/base_start | integer | 81988 |
| ./entries/78/base_end | integer | 82006 |
| ./entries/78/base_insns | integer | 8 |
| ./entries/78/target_insns | integer | 8 |
| ./entries/78/export_name_of_target | string | SetDefaultCursor |
| ./entries/78/note | string | base export SetDefaultCursor -> target 0x126b0; end by next-prologue+last-ret |
| ./entries/78/origin_version | string | 2.50 |
| ./entries/78/match | string | exact |
| ./entries/78/boundary_source | string | matched instruction window |
| ./entries/78/quality_class | string | exact |
| ./entries/79 | object | 18 |
| ./entries/79/name | string | set_default_cursor |
| ./entries/79/start | integer | 75440 |
| ./entries/79/end | integer | 75458 |
| ./entries/79/kind | string | transferred |
| ./entries/79/source_version | string | 2.50 |
| ./entries/79/method | string | export-anchor-exact |
| ./entries/79/quality | integer | 1 |
| ./entries/79/exact | boolean | true |
| ./entries/79/base_start | integer | 81988 |
| ./entries/79/base_end | integer | 82006 |
| ./entries/79/base_insns | integer | 8 |
| ./entries/79/target_insns | integer | 8 |
| ./entries/79/export_name_of_target | string | SetDefaultCursor |
| ./entries/79/note | string | base export SetDefaultCursor -> target 0x126b0; end by next-prologue+last-ret |
| ./entries/79/origin_version | string | 2.50 |
| ./entries/79/match | string | exact |
| ./entries/79/boundary_source | string | matched instruction window |
| ./entries/79/quality_class | string | exact |
| ./entries/80 | object | 18 |
| ./entries/80/name | string | ChangeCursorGraphic |
| ./entries/80/start | integer | 75504 |
| ./entries/80/end | integer | 75609 |
| ./entries/80/kind | string | transferred |
| ./entries/80/source_version | string | 2.50 |
| ./entries/80/method | string | export-anchor-exact |
| ./entries/80/quality | integer | 1 |
| ./entries/80/exact | boolean | true |
| ./entries/80/base_start | integer | 82052 |
| ./entries/80/base_end | integer | 82157 |
| ./entries/80/base_insns | integer | 33 |
| ./entries/80/target_insns | integer | 33 |
| ./entries/80/export_name_of_target | string | ChangeCursorGraphic |
| ./entries/80/note | string | base export ChangeCursorGraphic -> target 0x126f0; end by next-prologue+last-ret |
| ./entries/80/origin_version | string | 2.50 |
| ./entries/80/match | string | exact |
| ./entries/80/boundary_source | string | matched instruction window |
| ./entries/80/quality_class | string | exact |
| ./entries/81 | object | 18 |
| ./entries/81/name | string | ChangeCursorHotspot |
| ./entries/81/start | integer | 75656 |
| ./entries/81/end | integer | 75793 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.50 |
| ./entries/81/method | string | export-anchor-exact |
| ./entries/81/quality | integer | 1 |
| ./entries/81/exact | boolean | true |
| ./entries/81/base_start | integer | 82204 |
| ./entries/81/base_end | integer | 82341 |
| ./entries/81/base_insns | integer | 38 |
| ./entries/81/target_insns | integer | 38 |
| ./entries/81/export_name_of_target | string | ChangeCursorHotspot |
| ./entries/81/note | string | base export ChangeCursorHotspot -> target 0x12788; end by next-prologue+last-ret |
| ./entries/81/origin_version | string | 2.50 |
| ./entries/81/match | string | exact |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/81/quality_class | string | exact |
| ./entries/82 | object | 18 |
| ./entries/82/name | string | SetNextCursorMode_body |
| ./entries/82/start | integer | 75796 |
| ./entries/82/end | integer | 75977 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.50 |
| ./entries/82/method | string | exact |
| ./entries/82/quality | integer | 1 |
| ./entries/82/exact | boolean | true |
| ./entries/82/base_start | integer | 82344 |
| ./entries/82/base_end | integer | 82525 |
| ./entries/82/base_insns | integer | 61 |
| ./entries/82/target_insns | integer | 61 |
| ./entries/82/export_name_of_target | null |  |
| ./entries/82/note | string |  |
| ./entries/82/origin_version | string | 2.50 |
| ./entries/82/match | string | exact |
| ./entries/82/boundary_source | string | matched instruction window |
| ./entries/82/quality_class | string | exact |
| ./entries/83 | object | 18 |
| ./entries/83/name | string | SetNextCursorMode |
| ./entries/83/start | integer | 75980 |
| ./entries/83/end | integer | 76010 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.50 |
| ./entries/83/method | string | export-anchor-exact |
| ./entries/83/quality | integer | 1 |
| ./entries/83/exact | boolean | true |
| ./entries/83/base_start | integer | 82528 |
| ./entries/83/base_end | integer | 82558 |
| ./entries/83/base_insns | integer | 13 |
| ./entries/83/target_insns | integer | 13 |
| ./entries/83/export_name_of_target | string | SetNextCursorMode |
| ./entries/83/note | string | base export SetNextCursorMode -> target 0x128cc; end by next-prologue+last-ret |
| ./entries/83/origin_version | string | 2.50 |
| ./entries/83/match | string | exact |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/83/quality_class | string | exact |
| ./entries/84 | object | 18 |
| ./entries/84/name | string | SetCursorMode |
| ./entries/84/start | integer | 76012 |
| ./entries/84/end | integer | 76139 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.50 |
| ./entries/84/method | string | export-anchor-exact |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/base_start | integer | 82560 |
| ./entries/84/base_end | integer | 82687 |
| ./entries/84/base_insns | integer | 39 |
| ./entries/84/target_insns | integer | 39 |
| ./entries/84/export_name_of_target | string | SetCursorMode |
| ./entries/84/note | string | base export SetCursorMode -> target 0x128ec; end by next-prologue+last-ret |
| ./entries/84/origin_version | string | 2.50 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/84/quality_class | string | exact |
| ./entries/85 | object | 18 |
| ./entries/85/name | string | set_cursor_mode |
| ./entries/85/start | integer | 76012 |
| ./entries/85/end | integer | 76139 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.50 |
| ./entries/85/method | string | export-anchor-exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 82560 |
| ./entries/85/base_end | integer | 82687 |
| ./entries/85/base_insns | integer | 39 |
| ./entries/85/target_insns | integer | 39 |
| ./entries/85/export_name_of_target | string | SetCursorMode |
| ./entries/85/note | string | base export SetCursorMode -> target 0x128ec; end by next-prologue+last-ret |
| ./entries/85/origin_version | string | 2.50 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/85/quality_class | string | exact |
| ./entries/86 | object | 18 |
| ./entries/86/name | string | SetInvItemPic |
| ./entries/86/start | integer | 76192 |
| ./entries/86/end | integer | 76312 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.50 |
| ./entries/86/method | string | export-anchor-exact |
| ./entries/86/quality | integer | 1 |
| ./entries/86/exact | boolean | true |
| ./entries/86/base_start | integer | 82740 |
| ./entries/86/base_end | integer | 82860 |
| ./entries/86/base_insns | integer | 37 |
| ./entries/86/target_insns | integer | 37 |
| ./entries/86/export_name_of_target | string | SetInvItemPic |
| ./entries/86/note | string | base export SetInvItemPic -> target 0x129a0; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.50 |
| ./entries/86/match | string | exact |
| ./entries/86/boundary_source | string | matched instruction window |
| ./entries/86/quality_class | string | exact |
| ./entries/87 | object | 18 |
| ./entries/87/name | string | EnableCursorMode |
| ./entries/87/start | integer | 76316 |
| ./entries/87/end | integer | 76668 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.50 |
| ./entries/87/method | string | export-anchor-exact |
| ./entries/87/quality | integer | 1 |
| ./entries/87/exact | boolean | true |
| ./entries/87/base_start | integer | 82864 |
| ./entries/87/base_end | integer | 83216 |
| ./entries/87/base_insns | integer | 105 |
| ./entries/87/target_insns | integer | 105 |
| ./entries/87/export_name_of_target | string | EnableCursorMode |
| ./entries/87/note | string | base export EnableCursorMode -> target 0x12a1c; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.50 |
| ./entries/87/match | string | exact |
| ./entries/87/boundary_source | string | matched instruction window |
| ./entries/87/quality_class | string | exact |
| ./entries/88 | object | 18 |
| ./entries/88/name | string | enable_cursor_mode |
| ./entries/88/start | integer | 76316 |
| ./entries/88/end | integer | 76668 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.50 |
| ./entries/88/method | string | export-anchor-exact |
| ./entries/88/quality | integer | 1 |
| ./entries/88/exact | boolean | true |
| ./entries/88/base_start | integer | 82864 |
| ./entries/88/base_end | integer | 83216 |
| ./entries/88/base_insns | integer | 105 |
| ./entries/88/target_insns | integer | 105 |
| ./entries/88/export_name_of_target | string | EnableCursorMode |
| ./entries/88/note | string | base export EnableCursorMode -> target 0x12a1c; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.50 |
| ./entries/88/match | string | exact |
| ./entries/88/boundary_source | string | matched instruction window |
| ./entries/88/quality_class | string | exact |
| ./entries/89 | object | 18 |
| ./entries/89/name | string | DisableCursorMode |
| ./entries/89/start | integer | 76672 |
| ./entries/89/end | integer | 77046 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.50 |
| ./entries/89/method | string | export-anchor-exact |
| ./entries/89/quality | integer | 1 |
| ./entries/89/exact | boolean | true |
| ./entries/89/base_start | integer | 83220 |
| ./entries/89/base_end | integer | 83594 |
| ./entries/89/base_insns | integer | 112 |
| ./entries/89/target_insns | integer | 112 |
| ./entries/89/export_name_of_target | string | DisableCursorMode |
| ./entries/89/note | string | base export DisableCursorMode -> target 0x12b80; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.50 |
| ./entries/89/match | string | exact |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/89/quality_class | string | exact |
| ./entries/90 | object | 18 |
| ./entries/90/name | string | disable_cursor_mode |
| ./entries/90/start | integer | 76672 |
| ./entries/90/end | integer | 77046 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.50 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 83220 |
| ./entries/90/base_end | integer | 83594 |
| ./entries/90/base_insns | integer | 112 |
| ./entries/90/target_insns | integer | 112 |
| ./entries/90/export_name_of_target | string | DisableCursorMode |
| ./entries/90/note | string | base export DisableCursorMode -> target 0x12b80; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.50 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/90/quality_class | string | exact |
| ./entries/91 | object | 18 |
| ./entries/91/name | string | run_event_block_inv |
| ./entries/91/start | integer | 77876 |
| ./entries/91/end | integer | 77984 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.50 |
| ./entries/91/method | string | fuzzy |
| ./entries/91/quality | number | 0.9412 |
| ./entries/91/exact | boolean | false |
| ./entries/91/base_start | integer | 84424 |
| ./entries/91/base_end | integer | 84528 |
| ./entries/91/base_insns | integer | 33 |
| ./entries/91/target_insns | integer | 35 |
| ./entries/91/export_name_of_target | null |  |
| ./entries/91/note | string | best similarity over ret-bounded windows at function starts (margin 0.82) |
| ./entries/91/origin_version | string | 2.50 |
| ./entries/91/match | string | fuzzy |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/91/quality_class | string | fuzzy |
| ./entries/92 | object | 18 |
| ./entries/92/name | string | SetActiveInventory |
| ./entries/92/start | integer | 78096 |
| ./entries/92/end | integer | 78263 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.50 |
| ./entries/92/method | string | export-anchor-fuzzy |
| ./entries/92/quality | number | 0.9592 |
| ./entries/92/exact | boolean | false |
| ./entries/92/base_start | integer | 84640 |
| ./entries/92/base_end | integer | 84810 |
| ./entries/92/base_insns | integer | 49 |
| ./entries/92/target_insns | integer | 49 |
| ./entries/92/export_name_of_target | string | SetActiveInventory |
| ./entries/92/note | string | base export SetActiveInventory -> target 0x13110; end by next-prologue+last-ret |
| ./entries/92/origin_version | string | 2.50 |
| ./entries/92/match | string | fuzzy |
| ./entries/92/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/92/quality_class | string | fuzzy |
| ./entries/93 | object | 18 |
| ./entries/93/name | string | IsGamePaused |
| ./entries/93/start | integer | 78264 |
| ./entries/93/end | integer | 78289 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.50 |
| ./entries/93/method | string | export-anchor-exact |
| ./entries/93/quality | integer | 1 |
| ./entries/93/exact | boolean | true |
| ./entries/93/base_start | integer | 84812 |
| ./entries/93/base_end | integer | 84837 |
| ./entries/93/base_insns | integer | 11 |
| ./entries/93/target_insns | integer | 11 |
| ./entries/93/export_name_of_target | string | IsGamePaused |
| ./entries/93/note | string | base export IsGamePaused -> target 0x131b8; end by next-prologue+last-ret |
| ./entries/93/origin_version | string | 2.50 |
| ./entries/93/match | string | exact |
| ./entries/93/boundary_source | string | matched instruction window |
| ./entries/93/quality_class | string | exact |
| ./entries/94 | object | 18 |
| ./entries/94/name | string | IsButtonDown |
| ./entries/94/start | integer | 78340 |
| ./entries/94/end | integer | 78405 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.50 |
| ./entries/94/method | string | export-anchor-exact |
| ./entries/94/quality | integer | 1 |
| ./entries/94/exact | boolean | true |
| ./entries/94/base_start | integer | 84888 |
| ./entries/94/base_end | integer | 84953 |
| ./entries/94/base_insns | integer | 26 |
| ./entries/94/target_insns | integer | 26 |
| ./entries/94/export_name_of_target | string | IsButtonDown |
| ./entries/94/note | string | base export IsButtonDown -> target 0x13204; end by next-prologue+last-ret |
| ./entries/94/origin_version | string | 2.50 |
| ./entries/94/match | string | exact |
| ./entries/94/boundary_source | string | matched instruction window |
| ./entries/94/quality_class | string | exact |
| ./entries/95 | object | 18 |
| ./entries/95/name | string | SetCharacterIdle |
| ./entries/95/start | integer | 78608 |
| ./entries/95/end | integer | 78875 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.50 |
| ./entries/95/method | string | export-anchor-fuzzy |
| ./entries/95/quality | number | 0.871 |
| ./entries/95/exact | boolean | false |
| ./entries/95/base_start | integer | 85156 |
| ./entries/95/base_end | integer | 85471 |
| ./entries/95/base_insns | integer | 99 |
| ./entries/95/target_insns | integer | 87 |
| ./entries/95/export_name_of_target | string | SetCharacterIdle |
| ./entries/95/note | string | base export SetCharacterIdle -> target 0x13310; end by next-prologue+last-ret |
| ./entries/95/origin_version | string | 2.50 |
| ./entries/95/match | string | fuzzy |
| ./entries/95/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/95/quality_class | string | fuzzy |
| ./entries/96 | object | 18 |
| ./entries/96/name | string | IsKeyPressed |
| ./entries/96/start | integer | 78876 |
| ./entries/96/end | integer | 79565 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.50 |
| ./entries/96/method | string | export-anchor-exact |
| ./entries/96/quality | integer | 1 |
| ./entries/96/exact | boolean | true |
| ./entries/96/base_start | integer | 85472 |
| ./entries/96/base_end | integer | 86161 |
| ./entries/96/base_insns | integer | 187 |
| ./entries/96/target_insns | integer | 187 |
| ./entries/96/export_name_of_target | string | IsKeyPressed |
| ./entries/96/note | string | base export IsKeyPressed -> target 0x1341c; end by next-prologue+last-ret |
| ./entries/96/origin_version | string | 2.50 |
| ./entries/96/match | string | exact |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/96/quality_class | string | exact |
| ./entries/97 | object | 18 |
| ./entries/97/name | string | UpdateInventory |
| ./entries/97/start | integer | 96360 |
| ./entries/97/end | integer | 96479 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.50 |
| ./entries/97/method | string | export-anchor-fuzzy |
| ./entries/97/quality | number | 0.931 |
| ./entries/97/exact | boolean | false |
| ./entries/97/base_start | integer | 104928 |
| ./entries/97/base_end | integer | 105047 |
| ./entries/97/base_insns | integer | 29 |
| ./entries/97/target_insns | integer | 29 |
| ./entries/97/export_name_of_target | string | UpdateInventory |
| ./entries/97/note | string | base export UpdateInventory -> target 0x17868; end by next-prologue+last-ret |
| ./entries/97/origin_version | string | 2.50 |
| ./entries/97/match | string | fuzzy |
| ./entries/97/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/97/quality_class | string | fuzzy |
| ./entries/98 | object | 18 |
| ./entries/98/name | string | update_invorder |
| ./entries/98/start | integer | 96360 |
| ./entries/98/end | integer | 96479 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.50 |
| ./entries/98/method | string | export-anchor-fuzzy |
| ./entries/98/quality | number | 0.931 |
| ./entries/98/exact | boolean | false |
| ./entries/98/base_start | integer | 104928 |
| ./entries/98/base_end | integer | 105047 |
| ./entries/98/base_insns | integer | 29 |
| ./entries/98/target_insns | integer | 29 |
| ./entries/98/export_name_of_target | string | UpdateInventory |
| ./entries/98/note | string | base export UpdateInventory -> target 0x17868; end by next-prologue+last-ret |
| ./entries/98/origin_version | string | 2.50 |
| ./entries/98/match | string | fuzzy |
| ./entries/98/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/98/quality_class | string | fuzzy |
| ./entries/99 | object | 18 |
| ./entries/99/name | string | clear_sprite_list |
| ./entries/99/start | integer | 97164 |
| ./entries/99/end | integer | 97178 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.50 |
| ./entries/99/method | string | exact |
| ./entries/99/quality | integer | 1 |
| ./entries/99/exact | boolean | true |
| ./entries/99/base_start | integer | 105928 |
| ./entries/99/base_end | integer | 105942 |
| ./entries/99/base_insns | integer | 5 |
| ./entries/99/target_insns | integer | 5 |
| ./entries/99/export_name_of_target | null |  |
| ./entries/99/note | string |  |
| ./entries/99/origin_version | string | 2.50 |
| ./entries/99/match | string | exact |
| ./entries/99/boundary_source | string | matched instruction window |
| ./entries/99/quality_class | string | exact |
| ./entries/100 | object | 18 |
| ./entries/100/name | string | do_corner_body_19ec0 |
| ./entries/100/start | integer | 97412 |
| ./entries/100/end | integer | 97840 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.50 |
| ./entries/100/method | string | exact |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 106176 |
| ./entries/100/base_end | integer | 106604 |
| ./entries/100/base_insns | integer | 156 |
| ./entries/100/target_insns | integer | 156 |
| ./entries/100/export_name_of_target | null |  |
| ./entries/100/note | string |  |
| ./entries/100/origin_version | string | 2.50 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/100/quality_class | string | exact |
| ./entries/101 | object | 18 |
| ./entries/101/name | string | SetViewport_body |
| ./entries/101/start | integer | 99236 |
| ./entries/101/end | integer | 99408 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.50 |
| ./entries/101/method | string | exact |
| ./entries/101/quality | integer | 1 |
| ./entries/101/exact | boolean | true |
| ./entries/101/base_start | integer | 108000 |
| ./entries/101/base_end | integer | 108172 |
| ./entries/101/base_insns | integer | 40 |
| ./entries/101/target_insns | integer | 40 |
| ./entries/101/export_name_of_target | null |  |
| ./entries/101/note | string |  |
| ./entries/101/origin_version | string | 2.50 |
| ./entries/101/match | string | exact |
| ./entries/101/boundary_source | string | matched instruction window |
| ./entries/101/quality_class | string | exact |
| ./entries/102 | object | 18 |
| ./entries/102/name | string | atexit_handler |
| ./entries/102/start | integer | 110164 |
| ./entries/102/end | integer | 110214 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.50 |
| ./entries/102/method | string | exact |
| ./entries/102/quality | integer | 1 |
| ./entries/102/exact | boolean | true |
| ./entries/102/base_start | integer | 119840 |
| ./entries/102/base_end | integer | 119890 |
| ./entries/102/base_insns | integer | 15 |
| ./entries/102/target_insns | integer | 15 |
| ./entries/102/export_name_of_target | null |  |
| ./entries/102/note | string |  |
| ./entries/102/origin_version | string | 2.50 |
| ./entries/102/match | string | exact |
| ./entries/102/boundary_source | string | matched instruction window |
| ./entries/102/quality_class | string | exact |
| ./entries/103 | object | 18 |
| ./entries/103/name | string | FileClose |
| ./entries/103/start | integer | 111524 |
| ./entries/103/end | integer | 111540 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.50 |
| ./entries/103/method | string | exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 121296 |
| ./entries/103/base_end | integer | 121312 |
| ./entries/103/base_insns | integer | 8 |
| ./entries/103/target_insns | integer | 8 |
| ./entries/103/export_name_of_target | null |  |
| ./entries/103/note | string | same name as export registered at 0x264ec |
| ./entries/103/origin_version | string | 2.50 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/103/quality_class | string | exact |
| ./entries/104 | object | 18 |
| ./entries/104/name | string | do_corner |
| ./entries/104/start | integer | 114924 |
| ./entries/104/end | integer | 115039 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.50 |
| ./entries/104/method | string | exact |
| ./entries/104/quality | integer | 1 |
| ./entries/104/exact | boolean | true |
| ./entries/104/base_start | integer | 126504 |
| ./entries/104/base_end | integer | 126619 |
| ./entries/104/base_insns | integer | 40 |
| ./entries/104/target_insns | integer | 40 |
| ./entries/104/export_name_of_target | null |  |
| ./entries/104/note | string |  |
| ./entries/104/origin_version | string | 2.50 |
| ./entries/104/match | string | exact |
| ./entries/104/boundary_source | string | matched instruction window |
| ./entries/104/quality_class | string | exact |
| ./entries/105 | object | 18 |
| ./entries/105/name | string | RemoveOverlay |
| ./entries/105/start | integer | 119980 |
| ./entries/105/end | integer | 120027 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.50 |
| ./entries/105/method | string | export-anchor-fuzzy |
| ./entries/105/quality | number | 0.8372 |
| ./entries/105/exact | boolean | false |
| ./entries/105/base_start | integer | 131812 |
| ./entries/105/base_end | integer | 131859 |
| ./entries/105/base_insns | integer | 18 |
| ./entries/105/target_insns | integer | 25 |
| ./entries/105/export_name_of_target | string | RemoveOverlay |
| ./entries/105/note | string | base export RemoveOverlay -> target 0x1d4ac; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.50 |
| ./entries/105/match | string | fuzzy |
| ./entries/105/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/105/quality_class | string | fuzzy |
| ./entries/106 | object | 18 |
| ./entries/106/name | string | CreateGraphicOverlay |
| ./entries/106/start | integer | 120028 |
| ./entries/106/end | integer | 120269 |
| ./entries/106/kind | string | transferred |
| ./entries/106/source_version | string | 2.50 |
| ./entries/106/method | string | export-anchor-exact |
| ./entries/106/quality | integer | 1 |
| ./entries/106/exact | boolean | true |
| ./entries/106/base_start | integer | 131860 |
| ./entries/106/base_end | integer | 132101 |
| ./entries/106/base_insns | integer | 81 |
| ./entries/106/target_insns | integer | 81 |
| ./entries/106/export_name_of_target | string | CreateGraphicOverlay |
| ./entries/106/note | string | base export CreateGraphicOverlay -> target 0x1d4dc; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.50 |
| ./entries/106/match | string | exact |
| ./entries/106/boundary_source | string | matched instruction window |
| ./entries/106/quality_class | string | exact |
| ./entries/107 | object | 18 |
| ./entries/107/name | string | CreateTextOverlay |
| ./entries/107/start | integer | 120272 |
| ./entries/107/end | integer | 120557 |
| ./entries/107/kind | string | transferred |
| ./entries/107/source_version | string | 2.50 |
| ./entries/107/method | string | export-anchor-exact |
| ./entries/107/quality | integer | 1 |
| ./entries/107/exact | boolean | true |
| ./entries/107/base_start | integer | 132104 |
| ./entries/107/base_end | integer | 132389 |
| ./entries/107/base_insns | integer | 94 |
| ./entries/107/target_insns | integer | 94 |
| ./entries/107/export_name_of_target | string | CreateTextOverlay |
| ./entries/107/note | string | base export CreateTextOverlay -> target 0x1d5d0; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.50 |
| ./entries/107/match | string | exact |
| ./entries/107/boundary_source | string | matched instruction window |
| ./entries/107/quality_class | string | exact |
| ./entries/108 | object | 18 |
| ./entries/108/name | string | SetTextOverlay |
| ./entries/108/start | integer | 120612 |
| ./entries/108/end | integer | 120743 |
| ./entries/108/kind | string | transferred |
| ./entries/108/source_version | string | 2.50 |
| ./entries/108/method | string | export-anchor-exact |
| ./entries/108/quality | integer | 1 |
| ./entries/108/exact | boolean | true |
| ./entries/108/base_start | integer | 132444 |
| ./entries/108/base_end | integer | 132575 |
| ./entries/108/base_insns | integer | 45 |
| ./entries/108/target_insns | integer | 45 |
| ./entries/108/export_name_of_target | string | SetTextOverlay |
| ./entries/108/note | string | base export SetTextOverlay -> target 0x1d724; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.50 |
| ./entries/108/match | string | exact |
| ./entries/108/boundary_source | string | matched instruction window |
| ./entries/108/quality_class | string | exact |
| ./entries/109 | object | 18 |
| ./entries/109/name | string | MoveOverlay |
| ./entries/109/start | integer | 120788 |
| ./entries/109/end | integer | 120915 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.50 |
| ./entries/109/method | string | export-anchor-fuzzy |
| ./entries/109/quality | number | 0.9157 |
| ./entries/109/exact | boolean | false |
| ./entries/109/base_start | integer | 132620 |
| ./entries/109/base_end | integer | 132747 |
| ./entries/109/base_insns | integer | 38 |
| ./entries/109/target_insns | integer | 45 |
| ./entries/109/export_name_of_target | string | MoveOverlay |
| ./entries/109/note | string | base export MoveOverlay -> target 0x1d7d4; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.50 |
| ./entries/109/match | string | fuzzy |
| ./entries/109/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/109/quality_class | string | fuzzy |
| ./entries/110 | object | 18 |
| ./entries/110/name | string | DisplaySpeechBackground |
| ./entries/110/start | integer | 120916 |
| ./entries/110/end | integer | 121094 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.50 |
| ./entries/110/method | string | export-anchor-fuzzy |
| ./entries/110/quality | number | 0.855 |
| ./entries/110/exact | boolean | false |
| ./entries/110/base_start | integer | 132748 |
| ./entries/110/base_end | integer | 132918 |
| ./entries/110/base_insns | integer | 64 |
| ./entries/110/target_insns | integer | 67 |
| ./entries/110/export_name_of_target | string | DisplaySpeechBackground |
| ./entries/110/note | string | base export DisplaySpeechBackground -> target 0x1d854; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.50 |
| ./entries/110/match | string | fuzzy |
| ./entries/110/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/110/quality_class | string | fuzzy |
| ./entries/111 | object | 18 |
| ./entries/111/name | string | DisplayAt |
| ./entries/111/start | integer | 121096 |
| ./entries/111/end | integer | 121318 |
| ./entries/111/kind | string | transferred |
| ./entries/111/source_version | string | 2.50 |
| ./entries/111/method | string | export-anchor-exact |
| ./entries/111/quality | integer | 1 |
| ./entries/111/exact | boolean | true |
| ./entries/111/base_start | integer | 132920 |
| ./entries/111/base_end | integer | 133142 |
| ./entries/111/base_insns | integer | 77 |
| ./entries/111/target_insns | integer | 77 |
| ./entries/111/export_name_of_target | string | DisplayAt |
| ./entries/111/note | string | base export DisplayAt -> target 0x1d908; end by next-prologue+last-ret |
| ./entries/111/origin_version | string | 2.50 |
| ./entries/111/match | string | exact |
| ./entries/111/boundary_source | string | matched instruction window |
| ./entries/111/quality_class | string | exact |
| ./entries/112 | object | 18 |
| ./entries/112/name | string | SetSpeechVolume |
| ./entries/112/start | integer | 121980 |
| ./entries/112/end | integer | 122081 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.50 |
| ./entries/112/method | string | export-anchor-exact |
| ./entries/112/quality | integer | 1 |
| ./entries/112/exact | boolean | true |
| ./entries/112/base_start | integer | 133912 |
| ./entries/112/base_end | integer | 134013 |
| ./entries/112/base_insns | integer | 36 |
| ./entries/112/target_insns | integer | 36 |
| ./entries/112/export_name_of_target | string | SetSpeechVolume |
| ./entries/112/note | string | base export SetSpeechVolume -> target 0x1dc7c; end by next-prologue+last-ret |
| ./entries/112/origin_version | string | 2.50 |
| ./entries/112/match | string | exact |
| ./entries/112/boundary_source | string | matched instruction window |
| ./entries/112/quality_class | string | exact |
| ./entries/113 | object | 18 |
| ./entries/113/name | string | SetSpeechFont |
| ./entries/113/start | integer | 122120 |
| ./entries/113/end | integer | 122166 |
| ./entries/113/kind | string | transferred |
| ./entries/113/source_version | string | 2.50 |
| ./entries/113/method | string | export-anchor-fuzzy |
| ./entries/113/quality | number | 0.8649 |
| ./entries/113/exact | boolean | false |
| ./entries/113/base_start | integer | 134052 |
| ./entries/113/base_end | integer | 134098 |
| ./entries/113/base_insns | integer | 16 |
| ./entries/113/target_insns | integer | 21 |
| ./entries/113/export_name_of_target | string | SetSpeechFont |
| ./entries/113/note | string | base export SetSpeechFont -> target 0x1dd08; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.50 |
| ./entries/113/match | string | fuzzy |
| ./entries/113/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/113/quality_class | string | fuzzy |
| ./entries/114 | object | 18 |
| ./entries/114/name | string | SetNormalFont |
| ./entries/114/start | integer | 122204 |
| ./entries/114/end | integer | 122250 |
| ./entries/114/kind | string | transferred |
| ./entries/114/source_version | string | 2.50 |
| ./entries/114/method | string | export-anchor-fuzzy |
| ./entries/114/quality | number | 0.8421 |
| ./entries/114/exact | boolean | false |
| ./entries/114/base_start | integer | 134136 |
| ./entries/114/base_end | integer | 134182 |
| ./entries/114/base_insns | integer | 16 |
| ./entries/114/target_insns | integer | 22 |
| ./entries/114/export_name_of_target | string | SetNormalFont |
| ./entries/114/note | string | base export SetNormalFont -> target 0x1dd5c; end by next-prologue+last-ret |
| ./entries/114/origin_version | string | 2.50 |
| ./entries/114/match | string | fuzzy |
| ./entries/114/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/114/quality_class | string | fuzzy |
| ./entries/115 | object | 18 |
| ./entries/115/name | string | SetSpeechStyle |
| ./entries/115/start | integer | 122312 |
| ./entries/115/end | integer | 122354 |
| ./entries/115/kind | string | transferred |
| ./entries/115/source_version | string | 2.50 |
| ./entries/115/method | string | export-anchor-fuzzy |
| ./entries/115/quality | number | 0.8667 |
| ./entries/115/exact | boolean | false |
| ./entries/115/base_start | integer | 134244 |
| ./entries/115/base_end | integer | 134286 |
| ./entries/115/base_insns | integer | 15 |
| ./entries/115/target_insns | integer | 15 |
| ./entries/115/export_name_of_target | string | SetSpeechStyle |
| ./entries/115/note | string | base export SetSpeechStyle -> target 0x1ddc8; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.50 |
| ./entries/115/match | string | fuzzy |
| ./entries/115/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/115/quality_class | string | fuzzy |
| ./entries/116 | object | 18 |
| ./entries/116/name | string | PlaySpeech |
| ./entries/116/start | integer | 122388 |
| ./entries/116/end | integer | 122405 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.50 |
| ./entries/116/method | string | export-anchor-exact |
| ./entries/116/quality | integer | 1 |
| ./entries/116/exact | boolean | true |
| ./entries/116/base_start | integer | 134320 |
| ./entries/116/base_end | integer | 134337 |
| ./entries/116/base_insns | integer | 7 |
| ./entries/116/target_insns | integer | 7 |
| ./entries/116/export_name_of_target | string | PlaySpeech |
| ./entries/116/note | string | base export PlaySpeech -> target 0x1de14; end by next-prologue+last-ret |
| ./entries/116/origin_version | string | 2.50 |
| ./entries/116/match | string | exact |
| ./entries/116/boundary_source | string | matched instruction window |
| ./entries/116/quality_class | string | exact |
| ./entries/117 | object | 18 |
| ./entries/117/name | string | SetVoiceMode |
| ./entries/117/start | integer | 122460 |
| ./entries/117/end | integer | 122536 |
| ./entries/117/kind | string | transferred |
| ./entries/117/source_version | string | 2.50 |
| ./entries/117/method | string | export-anchor-exact |
| ./entries/117/quality | integer | 1 |
| ./entries/117/exact | boolean | true |
| ./entries/117/base_start | integer | 134392 |
| ./entries/117/base_end | integer | 134468 |
| ./entries/117/base_insns | integer | 26 |
| ./entries/117/target_insns | integer | 26 |
| ./entries/117/export_name_of_target | string | SetVoiceMode |
| ./entries/117/note | string | base export SetVoiceMode -> target 0x1de5c; end by next-prologue+last-ret |
| ./entries/117/origin_version | string | 2.50 |
| ./entries/117/match | string | exact |
| ./entries/117/boundary_source | string | matched instruction window |
| ./entries/117/quality_class | string | exact |
| ./entries/118 | object | 18 |
| ./entries/118/name | string | IsVoxAvailable |
| ./entries/118/start | integer | 122540 |
| ./entries/118/end | integer | 122565 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.50 |
| ./entries/118/method | string | export-anchor-exact |
| ./entries/118/quality | integer | 1 |
| ./entries/118/exact | boolean | true |
| ./entries/118/base_start | integer | 134472 |
| ./entries/118/base_end | integer | 134497 |
| ./entries/118/base_insns | integer | 11 |
| ./entries/118/target_insns | integer | 11 |
| ./entries/118/export_name_of_target | string | IsVoxAvailable |
| ./entries/118/note | string | base export IsVoxAvailable -> target 0x1deac; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.50 |
| ./entries/118/match | string | exact |
| ./entries/118/boundary_source | string | matched instruction window |
| ./entries/118/quality_class | string | exact |
| ./entries/119 | object | 18 |
| ./entries/119/name | string | IsMusicVoxAvailable |
| ./entries/119/start | integer | 122568 |
| ./entries/119/end | integer | 122585 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.50 |
| ./entries/119/method | string | export-anchor-exact |
| ./entries/119/quality | integer | 1 |
| ./entries/119/exact | boolean | true |
| ./entries/119/base_start | integer | 134500 |
| ./entries/119/base_end | integer | 134517 |
| ./entries/119/base_insns | integer | 8 |
| ./entries/119/target_insns | integer | 8 |
| ./entries/119/export_name_of_target | string | IsMusicVoxAvailable |
| ./entries/119/note | string | base export IsMusicVoxAvailable -> target 0x1dec8; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.50 |
| ./entries/119/match | string | exact |
| ./entries/119/boundary_source | string | matched instruction window |
| ./entries/119/quality_class | string | exact |
| ./entries/120 | object | 18 |
| ./entries/120/name | string | DisplaySpeechAt |
| ./entries/120/start | integer | 127120 |
| ./entries/120/end | integer | 127254 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.50 |
| ./entries/120/method | string | export-anchor-fuzzy |
| ./entries/120/quality | number | 0.8222 |
| ./entries/120/exact | boolean | false |
| ./entries/120/base_start | integer | 139888 |
| ./entries/120/base_end | integer | 140012 |
| ./entries/120/base_insns | integer | 42 |
| ./entries/120/target_insns | integer | 48 |
| ./entries/120/export_name_of_target | string | DisplaySpeechAt |
| ./entries/120/note | string | base export DisplaySpeechAt -> target 0x1f090; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.50 |
| ./entries/120/match | string | fuzzy |
| ./entries/120/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/120/quality_class | string | fuzzy |
| ./entries/121 | object | 18 |
| ./entries/121/name | string | SetGlobalInt |
| ./entries/121/start | integer | 127284 |
| ./entries/121/end | integer | 127353 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.50 |
| ./entries/121/method | string | export-anchor-fuzzy |
| ./entries/121/quality | number | 0.8333 |
| ./entries/121/exact | boolean | false |
| ./entries/121/base_start | integer | 140044 |
| ./entries/121/base_end | integer | 140113 |
| ./entries/121/base_insns | integer | 21 |
| ./entries/121/target_insns | integer | 27 |
| ./entries/121/export_name_of_target | string | SetGlobalInt |
| ./entries/121/note | string | base export SetGlobalInt -> target 0x1f134; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.50 |
| ./entries/121/match | string | fuzzy |
| ./entries/121/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/121/quality_class | string | fuzzy |
| ./entries/122 | object | 18 |
| ./entries/122/name | string | GetGlobalInt |
| ./entries/122/start | integer | 127384 |
| ./entries/122/end | integer | 127457 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.50 |
| ./entries/122/method | string | export-anchor-fuzzy |
| ./entries/122/quality | number | 0.8627 |
| ./entries/122/exact | boolean | false |
| ./entries/122/base_start | integer | 140144 |
| ./entries/122/base_end | integer | 140217 |
| ./entries/122/base_insns | integer | 23 |
| ./entries/122/target_insns | integer | 28 |
| ./entries/122/export_name_of_target | string | GetGlobalInt |
| ./entries/122/note | string | base export GetGlobalInt -> target 0x1f198; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.50 |
| ./entries/122/match | string | fuzzy |
| ./entries/122/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/122/quality_class | string | fuzzy |
| ./entries/123 | object | 18 |
| ./entries/123/name | string | SetScreenTransition |
| ./entries/123/start | integer | 127504 |
| ./entries/123/end | integer | 127546 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.50 |
| ./entries/123/method | string | export-anchor-fuzzy |
| ./entries/123/quality | number | 0.8571 |
| ./entries/123/exact | boolean | false |
| ./entries/123/base_start | integer | 140264 |
| ./entries/123/base_end | integer | 140306 |
| ./entries/123/base_insns | integer | 15 |
| ./entries/123/target_insns | integer | 20 |
| ./entries/123/export_name_of_target | string | SetScreenTransition |
| ./entries/123/note | string | base export SetScreenTransition -> target 0x1f210; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.50 |
| ./entries/123/match | string | fuzzy |
| ./entries/123/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/123/quality_class | string | fuzzy |
| ./entries/124 | object | 18 |
| ./entries/124/name | string | SetSkipSpeech |
| ./entries/124/start | integer | 127604 |
| ./entries/124/end | integer | 127646 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.50 |
| ./entries/124/method | string | export-anchor-exact |
| ./entries/124/quality | integer | 1 |
| ./entries/124/exact | boolean | true |
| ./entries/124/base_start | integer | 140364 |
| ./entries/124/base_end | integer | 140406 |
| ./entries/124/base_insns | integer | 15 |
| ./entries/124/target_insns | integer | 15 |
| ./entries/124/export_name_of_target | string | SetSkipSpeech |
| ./entries/124/note | string | base export SetSkipSpeech -> target 0x1f274; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.50 |
| ./entries/124/match | string | exact |
| ./entries/124/boundary_source | string | matched instruction window |
| ./entries/124/quality_class | string | exact |
| ./entries/125 | object | 18 |
| ./entries/125/name | string | DisplayAtY |
| ./entries/125/start | integer | 127740 |
| ./entries/125/end | integer | 127913 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.50 |
| ./entries/125/method | string | export-anchor-fuzzy |
| ./entries/125/quality | number | 0.9839 |
| ./entries/125/exact | boolean | false |
| ./entries/125/base_start | integer | 140500 |
| ./entries/125/base_end | integer | 140673 |
| ./entries/125/base_insns | integer | 62 |
| ./entries/125/target_insns | integer | 62 |
| ./entries/125/export_name_of_target | string | DisplayAtY |
| ./entries/125/note | string | base export DisplayAtY -> target 0x1f2fc; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.50 |
| ./entries/125/match | string | fuzzy |
| ./entries/125/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/125/quality_class | string | fuzzy |
| ./entries/126 | object | 18 |
| ./entries/126/name | string | Display |
| ./entries/126/start | integer | 127916 |
| ./entries/126/end | integer | 127989 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.50 |
| ./entries/126/method | string | export-anchor-exact |
| ./entries/126/quality | integer | 1 |
| ./entries/126/exact | boolean | true |
| ./entries/126/base_start | integer | 140676 |
| ./entries/126/base_end | integer | 140749 |
| ./entries/126/base_insns | integer | 24 |
| ./entries/126/target_insns | integer | 24 |
| ./entries/126/export_name_of_target | string | Display |
| ./entries/126/note | string | base export Display -> target 0x1f3ac; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.50 |
| ./entries/126/match | string | exact |
| ./entries/126/boundary_source | string | matched instruction window |
| ./entries/126/quality_class | string | exact |
| ./entries/127 | object | 13 |
| ./entries/127/name | string | DisplaySpeech |
| ./entries/127/start | integer | 128036 |
| ./entries/127/end | integer | 128145 |
| ./entries/127/kind | string | export-alias |
| ./entries/127/source_version | string | 2.40 |
| ./entries/127/method | string | export-alias |
| ./entries/127/quality | integer | 1 |
| ./entries/127/exact | boolean | true |
| ./entries/127/note | string | script export name for transferred __sc_displayspeech |
| ./entries/127/origin_version | string | 2.40 |
| ./entries/127/match | string | exact |
| ./entries/127/boundary_source | string | matched instruction window |
| ./entries/127/quality_class | string | exact |
| ./entries/128 | object | 18 |
| ./entries/128/name | string | __sc_displayspeech |
| ./entries/128/start | integer | 128036 |
| ./entries/128/end | integer | 128145 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.50 |
| ./entries/128/method | string | export-anchor-exact |
| ./entries/128/quality | integer | 1 |
| ./entries/128/exact | boolean | true |
| ./entries/128/base_start | integer | 140796 |
| ./entries/128/base_end | integer | 140905 |
| ./entries/128/base_insns | integer | 35 |
| ./entries/128/target_insns | integer | 35 |
| ./entries/128/export_name_of_target | string | DisplaySpeech |
| ./entries/128/note | string | base export DisplaySpeech -> target 0x1f424; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.50 |
| ./entries/128/match | string | exact |
| ./entries/128/boundary_source | string | matched instruction window |
| ./entries/128/quality_class | string | exact |
| ./entries/129 | object | 18 |
| ./entries/129/name | string | DisplayMessage |
| ./entries/129/start | integer | 129088 |
| ./entries/129/end | integer | 129605 |
| ./entries/129/kind | string | transferred |
| ./entries/129/source_version | string | 2.50 |
| ./entries/129/method | string | export-anchor-fuzzy |
| ./entries/129/quality | number | 0.1176 |
| ./entries/129/exact | boolean | false |
| ./entries/129/base_start | integer | 142588 |
| ./entries/129/base_end | integer | 142606 |
| ./entries/129/base_insns | integer | 9 |
| ./entries/129/target_insns | integer | 127 |
| ./entries/129/export_name_of_target | string | DisplayMessage |
| ./entries/129/note | string | base export DisplayMessage -> target 0x1f840; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.50 |
| ./entries/129/match | string | fuzzy |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/129/quality_class | string | fuzzy |
| ./entries/130 | object | 18 |
| ./entries/130/name | string | RawSaveScreen |
| ./entries/130/start | integer | 129608 |
| ./entries/130/end | integer | 129734 |
| ./entries/130/kind | string | transferred |
| ./entries/130/source_version | string | 2.50 |
| ./entries/130/method | string | export-anchor-exact |
| ./entries/130/quality | integer | 1 |
| ./entries/130/exact | boolean | true |
| ./entries/130/base_start | integer | 142608 |
| ./entries/130/base_end | integer | 142734 |
| ./entries/130/base_insns | integer | 43 |
| ./entries/130/target_insns | integer | 43 |
| ./entries/130/export_name_of_target | string | RawSaveScreen |
| ./entries/130/note | string | base export RawSaveScreen -> target 0x1fa48; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.50 |
| ./entries/130/match | string | exact |
| ./entries/130/boundary_source | string | matched instruction window |
| ./entries/130/quality_class | string | exact |
| ./entries/131 | object | 18 |
| ./entries/131/name | string | RawRestoreScreen |
| ./entries/131/start | integer | 129780 |
| ./entries/131/end | integer | 129877 |
| ./entries/131/kind | string | transferred |
| ./entries/131/source_version | string | 2.50 |
| ./entries/131/method | string | export-anchor-fuzzy |
| ./entries/131/quality | number | 0.9014 |
| ./entries/131/exact | boolean | false |
| ./entries/131/base_start | integer | 142820 |
| ./entries/131/base_end | integer | 142921 |
| ./entries/131/base_insns | integer | 34 |
| ./entries/131/target_insns | integer | 37 |
| ./entries/131/export_name_of_target | string | RawRestoreScreen |
| ./entries/131/note | string | base export RawRestoreScreen -> target 0x1faf4; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.50 |
| ./entries/131/match | string | fuzzy |
| ./entries/131/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/131/quality_class | string | fuzzy |
| ./entries/132 | object | 18 |
| ./entries/132/name | string | RawClearScreen |
| ./entries/132/start | integer | 129880 |
| ./entries/132/end | integer | 129940 |
| ./entries/132/kind | string | transferred |
| ./entries/132/source_version | string | 2.50 |
| ./entries/132/method | string | export-anchor-fuzzy |
| ./entries/132/quality | number | 0.9756 |
| ./entries/132/exact | boolean | false |
| ./entries/132/base_start | integer | 142924 |
| ./entries/132/base_end | integer | 142994 |
| ./entries/132/base_insns | integer | 21 |
| ./entries/132/target_insns | integer | 20 |
| ./entries/132/export_name_of_target | string | RawClearScreen |
| ./entries/132/note | string | base export RawClearScreen -> target 0x1fb58; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.50 |
| ./entries/132/match | string | fuzzy |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132/quality_class | string | fuzzy |
| ./entries/133 | object | 18 |
| ./entries/133/name | string | RawSetColor |
| ./entries/133/start | integer | 129944 |
| ./entries/133/end | integer | 129967 |
| ./entries/133/kind | string | transferred |
| ./entries/133/source_version | string | 2.50 |
| ./entries/133/method | string | export-anchor-exact |
| ./entries/133/quality | integer | 1 |
| ./entries/133/exact | boolean | true |
| ./entries/133/base_start | integer | 142996 |
| ./entries/133/base_end | integer | 143019 |
| ./entries/133/base_insns | integer | 10 |
| ./entries/133/target_insns | integer | 10 |
| ./entries/133/export_name_of_target | string | RawSetColor |
| ./entries/133/note | string | base export RawSetColor -> target 0x1fb98; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.50 |
| ./entries/133/match | string | exact |
| ./entries/133/boundary_source | string | matched instruction window |
| ./entries/133/quality_class | string | exact |
| ./entries/134 | object | 18 |
| ./entries/134/name | string | RawPrint |
| ./entries/134/start | integer | 129968 |
| ./entries/134/end | integer | 130144 |
| ./entries/134/kind | string | transferred |
| ./entries/134/source_version | string | 2.50 |
| ./entries/134/method | string | export-anchor-fuzzy |
| ./entries/134/quality | number | 0.9897 |
| ./entries/134/exact | boolean | false |
| ./entries/134/base_start | integer | 143020 |
| ./entries/134/base_end | integer | 143206 |
| ./entries/134/base_insns | integer | 49 |
| ./entries/134/target_insns | integer | 48 |
| ./entries/134/export_name_of_target | string | RawPrint |
| ./entries/134/note | string | base export RawPrint -> target 0x1fbb0; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.50 |
| ./entries/134/match | string | fuzzy |
| ./entries/134/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/134/quality_class | string | fuzzy |
| ./entries/135 | object | 18 |
| ./entries/135/name | string | RawDrawImage |
| ./entries/135/start | integer | 130200 |
| ./entries/135/end | integer | 130359 |
| ./entries/135/kind | string | transferred |
| ./entries/135/source_version | string | 2.50 |
| ./entries/135/method | string | export-anchor-fuzzy |
| ./entries/135/quality | number | 0.9895 |
| ./entries/135/exact | boolean | false |
| ./entries/135/base_start | integer | 143652 |
| ./entries/135/base_end | integer | 143821 |
| ./entries/135/base_insns | integer | 48 |
| ./entries/135/target_insns | integer | 47 |
| ./entries/135/export_name_of_target | string | RawDrawImage |
| ./entries/135/note | string | base export RawDrawImage -> target 0x1fc98; end by next-prologue+last-ret |
| ./entries/135/origin_version | string | 2.50 |
| ./entries/135/match | string | fuzzy |
| ./entries/135/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135/quality_class | string | fuzzy |
| ./entries/136 | object | 18 |
| ./entries/136/name | string | RawDrawLine |
| ./entries/136/start | integer | 130360 |
| ./entries/136/end | integer | 130553 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.50 |
| ./entries/136/method | string | export-anchor-fuzzy |
| ./entries/136/quality | number | 0.9833 |
| ./entries/136/exact | boolean | false |
| ./entries/136/base_start | integer | 143824 |
| ./entries/136/base_end | integer | 144025 |
| ./entries/136/base_insns | integer | 60 |
| ./entries/136/target_insns | integer | 60 |
| ./entries/136/export_name_of_target | string | RawDrawLine |
| ./entries/136/note | string | base export RawDrawLine -> target 0x1fd38; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.50 |
| ./entries/136/match | string | fuzzy |
| ./entries/136/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/136/quality_class | string | fuzzy |
| ./entries/137 | object | 18 |
| ./entries/137/name | string | RawDrawTriangle |
| ./entries/137/start | integer | 130556 |
| ./entries/137/end | integer | 130703 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.50 |
| ./entries/137/method | string | export-anchor-fuzzy |
| ./entries/137/quality | number | 0.9888 |
| ./entries/137/exact | boolean | false |
| ./entries/137/base_start | integer | 144028 |
| ./entries/137/base_end | integer | 144185 |
| ./entries/137/base_insns | integer | 45 |
| ./entries/137/target_insns | integer | 44 |
| ./entries/137/export_name_of_target | string | RawDrawTriangle |
| ./entries/137/note | string | base export RawDrawTriangle -> target 0x1fdfc; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.50 |
| ./entries/137/match | string | fuzzy |
| ./entries/137/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/137/quality_class | string | fuzzy |
| ./entries/138 | object | 18 |
| ./entries/138/name | string | SaveScreenShot |
| ./entries/138/start | integer | 130712 |
| ./entries/138/end | integer | 130797 |
| ./entries/138/kind | string | transferred |
| ./entries/138/source_version | string | 2.50 |
| ./entries/138/method | string | export-anchor-fuzzy |
| ./entries/138/quality | number | 0.9706 |
| ./entries/138/exact | boolean | false |
| ./entries/138/base_start | integer | 144192 |
| ./entries/138/base_end | integer | 144277 |
| ./entries/138/base_insns | integer | 33 |
| ./entries/138/target_insns | integer | 35 |
| ./entries/138/export_name_of_target | string | SaveScreenShot |
| ./entries/138/note | string | base export SaveScreenShot -> target 0x1fe98; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.50 |
| ./entries/138/match | string | fuzzy |
| ./entries/138/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/138/quality_class | string | fuzzy |
| ./entries/139 | object | 18 |
| ./entries/139/name | string | SetObjectView |
| ./entries/139/start | integer | 130888 |
| ./entries/139/end | integer | 131187 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.50 |
| ./entries/139/method | string | export-anchor-fuzzy |
| ./entries/139/quality | number | 0.8876 |
| ./entries/139/exact | boolean | false |
| ./entries/139/base_start | integer | 144368 |
| ./entries/139/base_end | integer | 144673 |
| ./entries/139/base_insns | integer | 90 |
| ./entries/139/target_insns | integer | 88 |
| ./entries/139/export_name_of_target | string | SetObjectView |
| ./entries/139/note | string | base export SetObjectView -> target 0x1ff48; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.50 |
| ./entries/139/match | string | fuzzy |
| ./entries/139/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/139/quality_class | string | fuzzy |
| ./entries/140 | object | 18 |
| ./entries/140/name | string | SetObjectFrame |
| ./entries/140/start | integer | 131324 |
| ./entries/140/end | integer | 131704 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.50 |
| ./entries/140/method | string | export-anchor-fuzzy |
| ./entries/140/quality | number | 0.8653 |
| ./entries/140/exact | boolean | false |
| ./entries/140/base_start | integer | 144808 |
| ./entries/140/base_end | integer | 145214 |
| ./entries/140/base_insns | integer | 126 |
| ./entries/140/target_insns | integer | 119 |
| ./entries/140/export_name_of_target | string | SetObjectFrame |
| ./entries/140/note | string | base export SetObjectFrame -> target 0x200fc; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.50 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/140/quality_class | string | fuzzy |
| ./entries/141 | object | 18 |
| ./entries/141/name | string | SetObjectTransparency |
| ./entries/141/start | integer | 131828 |
| ./entries/141/end | integer | 132132 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.50 |
| ./entries/141/method | string | export-anchor-fuzzy |
| ./entries/141/quality | number | 0.9849 |
| ./entries/141/exact | boolean | false |
| ./entries/141/base_start | integer | 145340 |
| ./entries/141/base_end | integer | 145644 |
| ./entries/141/base_insns | integer | 98 |
| ./entries/141/target_insns | integer | 101 |
| ./entries/141/export_name_of_target | string | SetObjectTransparency |
| ./entries/141/note | string | base export SetObjectTransparency -> target 0x202f4; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.50 |
| ./entries/141/match | string | fuzzy |
| ./entries/141/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/141/quality_class | string | fuzzy |
| ./entries/142 | object | 18 |
| ./entries/142/name | string | SetObjectBaseline |
| ./entries/142/start | integer | 132188 |
| ./entries/142/end | integer | 132247 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.50 |
| ./entries/142/method | string | export-anchor-exact |
| ./entries/142/quality | integer | 1 |
| ./entries/142/exact | boolean | true |
| ./entries/142/base_start | integer | 145700 |
| ./entries/142/base_end | integer | 145759 |
| ./entries/142/base_insns | integer | 21 |
| ./entries/142/target_insns | integer | 21 |
| ./entries/142/export_name_of_target | string | SetObjectBaseline |
| ./entries/142/note | string | base export SetObjectBaseline -> target 0x2045c; end by next-prologue+last-ret |
| ./entries/142/origin_version | string | 2.50 |
| ./entries/142/match | string | exact |
| ./entries/142/boundary_source | string | matched instruction window |
| ./entries/142/quality_class | string | exact |
| ./entries/143 | object | 18 |
| ./entries/143/name | string | SetCharacterBaseline |
| ./entries/143/start | integer | 132304 |
| ./entries/143/end | integer | 132367 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.50 |
| ./entries/143/method | string | export-anchor-fuzzy |
| ./entries/143/quality | number | 0.7213 |
| ./entries/143/exact | boolean | false |
| ./entries/143/base_start | integer | 145816 |
| ./entries/143/base_end | integer | 145887 |
| ./entries/143/base_insns | integer | 25 |
| ./entries/143/target_insns | integer | 36 |
| ./entries/143/export_name_of_target | string | SetCharacterBaseline |
| ./entries/143/note | string | base export SetCharacterBaseline -> target 0x204d0; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.50 |
| ./entries/143/match | string | fuzzy |
| ./entries/143/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/143/quality_class | string | fuzzy |
| ./entries/144 | object | 18 |
| ./entries/144/name | string | SetCharacterTransparency |
| ./entries/144/start | integer | 132488 |
| ./entries/144/end | integer | 132819 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.50 |
| ./entries/144/method | string | export-anchor-fuzzy |
| ./entries/144/quality | number | 0.887 |
| ./entries/144/exact | boolean | false |
| ./entries/144/base_start | integer | 146008 |
| ./entries/144/base_end | integer | 146381 |
| ./entries/144/base_insns | integer | 122 |
| ./entries/144/target_insns | integer | 108 |
| ./entries/144/export_name_of_target | string | SetCharacterTransparency |
| ./entries/144/note | string | base export SetCharacterTransparency -> target 0x20588; end by next-prologue+last-ret |
| ./entries/144/origin_version | string | 2.50 |
| ./entries/144/match | string | fuzzy |
| ./entries/144/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/144/quality_class | string | fuzzy |
| ./entries/145 | object | 18 |
| ./entries/145/name | string | AnimateObject |
| ./entries/145/start | integer | 133556 |
| ./entries/145/end | integer | 134084 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.50 |
| ./entries/145/method | string | export-anchor-fuzzy |
| ./entries/145/quality | number | 0.7359 |
| ./entries/145/exact | boolean | false |
| ./entries/145/base_start | integer | 147168 |
| ./entries/145/base_end | integer | 147743 |
| ./entries/145/base_insns | integer | 177 |
| ./entries/145/target_insns | integer | 160 |
| ./entries/145/export_name_of_target | string | AnimateObject |
| ./entries/145/note | string | base export AnimateObject -> target 0x209b4; end by next-prologue+last-ret |
| ./entries/145/origin_version | string | 2.50 |
| ./entries/145/match | string | fuzzy |
| ./entries/145/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/145/quality_class | string | fuzzy |
| ./entries/146 | object | 18 |
| ./entries/146/name | string | MergeObject |
| ./entries/146/start | integer | 134192 |
| ./entries/146/end | integer | 134503 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.50 |
| ./entries/146/method | string | export-anchor-fuzzy |
| ./entries/146/quality | number | 0.9838 |
| ./entries/146/exact | boolean | false |
| ./entries/146/base_start | integer | 147852 |
| ./entries/146/base_end | integer | 148163 |
| ./entries/146/base_insns | integer | 91 |
| ./entries/146/target_insns | integer | 94 |
| ./entries/146/export_name_of_target | string | MergeObject |
| ./entries/146/note | string | base export MergeObject -> target 0x20c30; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.50 |
| ./entries/146/match | string | fuzzy |
| ./entries/146/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/146/quality_class | string | fuzzy |
| ./entries/147 | object | 18 |
| ./entries/147/name | string | ObjectOff |
| ./entries/147/start | integer | 134544 |
| ./entries/147/end | integer | 134623 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.50 |
| ./entries/147/method | string | export-anchor-exact |
| ./entries/147/quality | integer | 1 |
| ./entries/147/exact | boolean | true |
| ./entries/147/base_start | integer | 148204 |
| ./entries/147/base_end | integer | 148283 |
| ./entries/147/base_insns | integer | 27 |
| ./entries/147/target_insns | integer | 27 |
| ./entries/147/export_name_of_target | string | ObjectOff |
| ./entries/147/note | string | base export ObjectOff -> target 0x20d90; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.50 |
| ./entries/147/match | string | exact |
| ./entries/147/boundary_source | string | matched instruction window |
| ./entries/147/quality_class | string | exact |
| ./entries/148 | object | 18 |
| ./entries/148/name | string | ObjectOn |
| ./entries/148/start | integer | 134660 |
| ./entries/148/end | integer | 134739 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.50 |
| ./entries/148/method | string | export-anchor-exact |
| ./entries/148/quality | integer | 1 |
| ./entries/148/exact | boolean | true |
| ./entries/148/base_start | integer | 148320 |
| ./entries/148/base_end | integer | 148399 |
| ./entries/148/base_insns | integer | 27 |
| ./entries/148/target_insns | integer | 27 |
| ./entries/148/export_name_of_target | string | ObjectOn |
| ./entries/148/note | string | base export ObjectOn -> target 0x20e04; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.50 |
| ./entries/148/match | string | exact |
| ./entries/148/boundary_source | string | matched instruction window |
| ./entries/148/quality_class | string | exact |
| ./entries/149 | object | 18 |
| ./entries/149/name | string | SetObjectGraphic |
| ./entries/149/start | integer | 134784 |
| ./entries/149/end | integer | 134864 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.50 |
| ./entries/149/method | string | export-anchor-exact |
| ./entries/149/quality | integer | 1 |
| ./entries/149/exact | boolean | true |
| ./entries/149/base_start | integer | 148444 |
| ./entries/149/base_end | integer | 148524 |
| ./entries/149/base_insns | integer | 27 |
| ./entries/149/target_insns | integer | 27 |
| ./entries/149/export_name_of_target | string | SetObjectGraphic |
| ./entries/149/note | string | base export SetObjectGraphic -> target 0x20e80; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.50 |
| ./entries/149/match | string | exact |
| ./entries/149/boundary_source | string | matched instruction window |
| ./entries/149/quality_class | string | exact |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | GetObjectGraphic |
| ./entries/150/start | integer | 134912 |
| ./entries/150/end | integer | 134973 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.50 |
| ./entries/150/method | string | export-anchor-exact |
| ./entries/150/quality | integer | 1 |
| ./entries/150/exact | boolean | true |
| ./entries/150/base_start | integer | 148572 |
| ./entries/150/base_end | integer | 148633 |
| ./entries/150/base_insns | integer | 23 |
| ./entries/150/target_insns | integer | 23 |
| ./entries/150/export_name_of_target | string | GetObjectGraphic |
| ./entries/150/note | string | base export GetObjectGraphic -> target 0x20f00; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.50 |
| ./entries/150/match | string | exact |
| ./entries/150/boundary_source | string | matched instruction window |
| ./entries/150/quality_class | string | exact |
| ./entries/151 | object | 18 |
| ./entries/151/name | string | AreObjectsColliding |
| ./entries/151/start | integer | 135024 |
| ./entries/151/end | integer | 135791 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.50 |
| ./entries/151/method | string | export-anchor-exact |
| ./entries/151/quality | integer | 1 |
| ./entries/151/exact | boolean | true |
| ./entries/151/base_start | integer | 148684 |
| ./entries/151/base_end | integer | 149451 |
| ./entries/151/base_insns | integer | 234 |
| ./entries/151/target_insns | integer | 234 |
| ./entries/151/export_name_of_target | string | AreObjectsColliding |
| ./entries/151/note | string | base export AreObjectsColliding -> target 0x20f70; end by next-prologue+last-ret |
| ./entries/151/origin_version | string | 2.50 |
| ./entries/151/match | string | exact |
| ./entries/151/boundary_source | string | matched instruction window |
| ./entries/151/quality_class | string | exact |
| ./entries/152 | object | 18 |
| ./entries/152/name | string | AreCharObjColliding |
| ./entries/152/start | integer | 135876 |
| ./entries/152/end | integer | 136883 |
| ./entries/152/kind | string | transferred |
| ./entries/152/source_version | string | 2.50 |
| ./entries/152/method | string | export-anchor-fuzzy |
| ./entries/152/quality | number | 0.2925 |
| ./entries/152/exact | boolean | false |
| ./entries/152/base_start | integer | 149536 |
| ./entries/152/base_end | integer | 151143 |
| ./entries/152/base_insns | integer | 488 |
| ./entries/152/target_insns | integer | 312 |
| ./entries/152/export_name_of_target | string | AreCharObjColliding |
| ./entries/152/note | string | base export AreCharObjColliding -> target 0x212c4; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.50 |
| ./entries/152/match | string | fuzzy |
| ./entries/152/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/152/quality_class | string | fuzzy |
| ./entries/153 | object | 18 |
| ./entries/153/name | string | AreCharactersColliding |
| ./entries/153/start | integer | 136964 |
| ./entries/153/end | integer | 137703 |
| ./entries/153/kind | string | transferred |
| ./entries/153/source_version | string | 2.50 |
| ./entries/153/method | string | export-anchor-fuzzy |
| ./entries/153/quality | number | 0.8739 |
| ./entries/153/exact | boolean | false |
| ./entries/153/base_start | integer | 151224 |
| ./entries/153/base_end | integer | 151979 |
| ./entries/153/base_insns | integer | 233 |
| ./entries/153/target_insns | integer | 227 |
| ./entries/153/export_name_of_target | string | AreCharactersColliding |
| ./entries/153/note | string | base export AreCharactersColliding -> target 0x21704; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.50 |
| ./entries/153/match | string | fuzzy |
| ./entries/153/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/153/quality_class | string | fuzzy |
| ./entries/154 | object | 18 |
| ./entries/154/name | string | Wait |
| ./entries/154/start | integer | 137704 |
| ./entries/154/end | integer | 137739 |
| ./entries/154/kind | string | transferred |
| ./entries/154/source_version | string | 2.50 |
| ./entries/154/method | string | export-anchor-exact |
| ./entries/154/quality | integer | 1 |
| ./entries/154/exact | boolean | true |
| ./entries/154/base_start | integer | 151980 |
| ./entries/154/base_end | integer | 152015 |
| ./entries/154/base_insns | integer | 11 |
| ./entries/154/target_insns | integer | 11 |
| ./entries/154/export_name_of_target | string | Wait |
| ./entries/154/note | string | base export Wait -> target 0x219e8; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.50 |
| ./entries/154/match | string | exact |
| ./entries/154/boundary_source | string | matched instruction window |
| ./entries/154/quality_class | string | exact |
| ./entries/155 | object | 18 |
| ./entries/155/name | string | WaitKey |
| ./entries/155/start | integer | 137740 |
| ./entries/155/end | integer | 137797 |
| ./entries/155/kind | string | transferred |
| ./entries/155/source_version | string | 2.50 |
| ./entries/155/method | string | export-anchor-exact |
| ./entries/155/quality | integer | 1 |
| ./entries/155/exact | boolean | true |
| ./entries/155/base_start | integer | 152016 |
| ./entries/155/base_end | integer | 152073 |
| ./entries/155/base_insns | integer | 18 |
| ./entries/155/target_insns | integer | 18 |
| ./entries/155/export_name_of_target | string | WaitKey |
| ./entries/155/note | string | base export WaitKey -> target 0x21a0c; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.50 |
| ./entries/155/match | string | exact |
| ./entries/155/boundary_source | string | matched instruction window |
| ./entries/155/quality_class | string | exact |
| ./entries/156 | object | 18 |
| ./entries/156/name | string | WaitMouseKey |
| ./entries/156/start | integer | 137800 |
| ./entries/156/end | integer | 137857 |
| ./entries/156/kind | string | transferred |
| ./entries/156/source_version | string | 2.50 |
| ./entries/156/method | string | export-anchor-exact |
| ./entries/156/quality | integer | 1 |
| ./entries/156/exact | boolean | true |
| ./entries/156/base_start | integer | 152076 |
| ./entries/156/base_end | integer | 152133 |
| ./entries/156/base_insns | integer | 18 |
| ./entries/156/target_insns | integer | 18 |
| ./entries/156/export_name_of_target | string | WaitMouseKey |
| ./entries/156/note | string | base export WaitMouseKey -> target 0x21a48; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.50 |
| ./entries/156/match | string | exact |
| ./entries/156/boundary_source | string | matched instruction window |
| ./entries/156/quality_class | string | exact |
| ./entries/157 | object | 18 |
| ./entries/157/name | string | StringToInt |
| ./entries/157/start | integer | 137860 |
| ./entries/157/end | integer | 137885 |
| ./entries/157/kind | string | transferred |
| ./entries/157/source_version | string | 2.50 |
| ./entries/157/method | string | export-anchor-exact |
| ./entries/157/quality | integer | 1 |
| ./entries/157/exact | boolean | true |
| ./entries/157/base_start | integer | 152136 |
| ./entries/157/base_end | integer | 152161 |
| ./entries/157/base_insns | integer | 12 |
| ./entries/157/target_insns | integer | 12 |
| ./entries/157/export_name_of_target | string | StringToInt |
| ./entries/157/note | string | base export StringToInt -> target 0x21a84; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.50 |
| ./entries/157/match | string | exact |
| ./entries/157/boundary_source | string | matched instruction window |
| ./entries/157/quality_class | string | exact |
| ./entries/158 | object | 18 |
| ./entries/158/name | string | StrGetCharAt |
| ./entries/158/start | integer | 137888 |
| ./entries/158/end | integer | 137941 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.50 |
| ./entries/158/method | string | export-anchor-exact |
| ./entries/158/quality | integer | 1 |
| ./entries/158/exact | boolean | true |
| ./entries/158/base_start | integer | 152164 |
| ./entries/158/base_end | integer | 152217 |
| ./entries/158/base_insns | integer | 24 |
| ./entries/158/target_insns | integer | 24 |
| ./entries/158/export_name_of_target | string | StrGetCharAt |
| ./entries/158/note | string | base export StrGetCharAt -> target 0x21aa0; end by next-prologue+last-ret |
| ./entries/158/origin_version | string | 2.50 |
| ./entries/158/match | string | exact |
| ./entries/158/boundary_source | string | matched instruction window |
| ./entries/158/quality_class | string | exact |
| ./entries/159 | object | 18 |
| ./entries/159/name | string | GetTime |
| ./entries/159/start | integer | 137980 |
| ./entries/159/end | integer | 138109 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.50 |
| ./entries/159/method | string | export-anchor-fuzzy |
| ./entries/159/quality | number | 0.9505 |
| ./entries/159/exact | boolean | false |
| ./entries/159/base_start | integer | 152256 |
| ./entries/159/base_end | integer | 152385 |
| ./entries/159/base_insns | integer | 48 |
| ./entries/159/target_insns | integer | 53 |
| ./entries/159/export_name_of_target | string | GetTime |
| ./entries/159/note | string | base export GetTime -> target 0x21afc; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.50 |
| ./entries/159/match | string | fuzzy |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159/quality_class | string | fuzzy |
| ./entries/160 | object | 18 |
| ./entries/160/name | string | PlayFlic |
| ./entries/160/start | integer | 138904 |
| ./entries/160/end | integer | 140057 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.50 |
| ./entries/160/method | string | export-anchor-exact |
| ./entries/160/quality | integer | 1 |
| ./entries/160/exact | boolean | true |
| ./entries/160/base_start | integer | 153236 |
| ./entries/160/base_end | integer | 154389 |
| ./entries/160/base_insns | integer | 240 |
| ./entries/160/target_insns | integer | 240 |
| ./entries/160/export_name_of_target | string | PlayFlic |
| ./entries/160/note | string | base export PlayFlic -> target 0x21e98; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.50 |
| ./entries/160/match | string | exact |
| ./entries/160/boundary_source | string | matched instruction window |
| ./entries/160/quality_class | string | exact |
| ./entries/161 | object | 18 |
| ./entries/161/name | string | play_flc_file |
| ./entries/161/start | integer | 138904 |
| ./entries/161/end | integer | 140057 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.50 |
| ./entries/161/method | string | export-anchor-exact |
| ./entries/161/quality | integer | 1 |
| ./entries/161/exact | boolean | true |
| ./entries/161/base_start | integer | 153236 |
| ./entries/161/base_end | integer | 154389 |
| ./entries/161/base_insns | integer | 240 |
| ./entries/161/target_insns | integer | 240 |
| ./entries/161/export_name_of_target | string | PlayFlic |
| ./entries/161/note | string | base export PlayFlic -> target 0x21e98; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.50 |
| ./entries/161/match | string | exact |
| ./entries/161/boundary_source | string | matched instruction window |
| ./entries/161/quality_class | string | exact |
| ./entries/162 | object | 18 |
| ./entries/162/name | string | PlayVideo |
| ./entries/162/start | integer | 140060 |
| ./entries/162/end | integer | 140077 |
| ./entries/162/kind | string | transferred |
| ./entries/162/source_version | string | 2.50 |
| ./entries/162/method | string | export-anchor-exact |
| ./entries/162/quality | integer | 1 |
| ./entries/162/exact | boolean | true |
| ./entries/162/base_start | integer | 154392 |
| ./entries/162/base_end | integer | 154409 |
| ./entries/162/base_insns | integer | 8 |
| ./entries/162/target_insns | integer | 8 |
| ./entries/162/export_name_of_target | string | PlayVideo |
| ./entries/162/note | string | base export PlayVideo -> target 0x2231c; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.50 |
| ./entries/162/match | string | exact |
| ./entries/162/boundary_source | string | matched instruction window |
| ./entries/162/quality_class | string | exact |
| ./entries/163 | object | 18 |
| ./entries/163/name | string | IsSoundPlaying |
| ./entries/163/start | integer | 140304 |
| ./entries/163/end | integer | 140341 |
| ./entries/163/kind | string | transferred |
| ./entries/163/source_version | string | 2.50 |
| ./entries/163/method | string | export-anchor-exact |
| ./entries/163/quality | integer | 1 |
| ./entries/163/exact | boolean | true |
| ./entries/163/base_start | integer | 92736 |
| ./entries/163/base_end | integer | 92773 |
| ./entries/163/base_insns | integer | 14 |
| ./entries/163/target_insns | integer | 14 |
| ./entries/163/export_name_of_target | string | IsSoundPlaying |
| ./entries/163/note | string | base export IsSoundPlaying -> target 0x22410; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.50 |
| ./entries/163/match | string | exact |
| ./entries/163/boundary_source | string | matched instruction window |
| ./entries/163/quality_class | string | exact |
| ./entries/164 | object | 18 |
| ./entries/164/name | string | PlaySound |
| ./entries/164/start | integer | 140356 |
| ./entries/164/end | integer | 140701 |
| ./entries/164/kind | string | transferred |
| ./entries/164/source_version | string | 2.50 |
| ./entries/164/method | string | export-anchor-fuzzy |
| ./entries/164/quality | number | 0.8249 |
| ./entries/164/exact | boolean | false |
| ./entries/164/base_start | integer | 154768 |
| ./entries/164/base_end | integer | 155237 |
| ./entries/164/base_insns | integer | 147 |
| ./entries/164/target_insns | integer | 110 |
| ./entries/164/export_name_of_target | string | PlaySound |
| ./entries/164/note | string | base export PlaySound -> target 0x22444; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.50 |
| ./entries/164/match | string | fuzzy |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/164/quality_class | string | fuzzy |
| ./entries/165 | object | 18 |
| ./entries/165/name | string | play_audio_clip_by_index |
| ./entries/165/start | integer | 140356 |
| ./entries/165/end | integer | 140701 |
| ./entries/165/kind | string | transferred |
| ./entries/165/source_version | string | 2.50 |
| ./entries/165/method | string | export-anchor-fuzzy |
| ./entries/165/quality | number | 0.8249 |
| ./entries/165/exact | boolean | false |
| ./entries/165/base_start | integer | 154768 |
| ./entries/165/base_end | integer | 155237 |
| ./entries/165/base_insns | integer | 147 |
| ./entries/165/target_insns | integer | 110 |
| ./entries/165/export_name_of_target | string | PlaySound |
| ./entries/165/note | string | base export PlaySound -> target 0x22444; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.50 |
| ./entries/165/match | string | fuzzy |
| ./entries/165/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165/quality_class | string | fuzzy |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | AddInventory |
| ./entries/166/start | integer | 140744 |
| ./entries/166/end | integer | 140929 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.50 |
| ./entries/166/method | string | export-anchor-fuzzy |
| ./entries/166/quality | number | 0.902 |
| ./entries/166/exact | boolean | false |
| ./entries/166/base_start | integer | 155280 |
| ./entries/166/base_end | integer | 155469 |
| ./entries/166/base_insns | integer | 51 |
| ./entries/166/target_insns | integer | 51 |
| ./entries/166/export_name_of_target | string | AddInventory |
| ./entries/166/note | string | base export AddInventory -> target 0x225c8; end by next-prologue+last-ret |
| ./entries/166/origin_version | string | 2.50 |
| ./entries/166/match | string | fuzzy |
| ./entries/166/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/166/quality_class | string | fuzzy |
| ./entries/167 | object | 18 |
| ./entries/167/name | string | add_inventory |
| ./entries/167/start | integer | 140744 |
| ./entries/167/end | integer | 140929 |
| ./entries/167/kind | string | transferred |
| ./entries/167/source_version | string | 2.50 |
| ./entries/167/method | string | export-anchor-fuzzy |
| ./entries/167/quality | number | 0.902 |
| ./entries/167/exact | boolean | false |
| ./entries/167/base_start | integer | 155280 |
| ./entries/167/base_end | integer | 155469 |
| ./entries/167/base_insns | integer | 51 |
| ./entries/167/target_insns | integer | 51 |
| ./entries/167/export_name_of_target | string | AddInventory |
| ./entries/167/note | string | base export AddInventory -> target 0x225c8; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.50 |
| ./entries/167/match | string | fuzzy |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/167/quality_class | string | fuzzy |
| ./entries/168 | object | 18 |
| ./entries/168/name | string | LoseInventory |
| ./entries/168/start | integer | 140972 |
| ./entries/168/end | integer | 141352 |
| ./entries/168/kind | string | transferred |
| ./entries/168/source_version | string | 2.50 |
| ./entries/168/method | string | export-anchor-fuzzy |
| ./entries/168/quality | number | 0.8704 |
| ./entries/168/exact | boolean | false |
| ./entries/168/base_start | integer | 155512 |
| ./entries/168/base_end | integer | 155892 |
| ./entries/168/base_insns | integer | 102 |
| ./entries/168/target_insns | integer | 114 |
| ./entries/168/export_name_of_target | string | LoseInventory |
| ./entries/168/note | string | base export LoseInventory -> target 0x226ac; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.50 |
| ./entries/168/match | string | fuzzy |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168/quality_class | string | fuzzy |
| ./entries/169 | object | 18 |
| ./entries/169/name | string | RunDialog |
| ./entries/169/start | integer | 141476 |
| ./entries/169/end | integer | 141577 |
| ./entries/169/kind | string | transferred |
| ./entries/169/source_version | string | 2.50 |
| ./entries/169/method | string | export-anchor-exact |
| ./entries/169/quality | integer | 1 |
| ./entries/169/exact | boolean | true |
| ./entries/169/base_start | integer | 156016 |
| ./entries/169/base_end | integer | 156117 |
| ./entries/169/base_insns | integer | 32 |
| ./entries/169/target_insns | integer | 32 |
| ./entries/169/export_name_of_target | string | RunDialog |
| ./entries/169/note | string | base export RunDialog -> target 0x228a4; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.50 |
| ./entries/169/match | string | exact |
| ./entries/169/boundary_source | string | matched instruction window |
| ./entries/169/quality_class | string | exact |
| ./entries/170 | object | 18 |
| ./entries/170/name | string | GetGUIAt |
| ./entries/170/start | integer | 144756 |
| ./entries/170/end | integer | 145199 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.50 |
| ./entries/170/method | string | export-anchor-exact |
| ./entries/170/quality | integer | 1 |
| ./entries/170/exact | boolean | true |
| ./entries/170/base_start | integer | 156120 |
| ./entries/170/base_end | integer | 156563 |
| ./entries/170/base_insns | integer | 143 |
| ./entries/170/target_insns | integer | 143 |
| ./entries/170/export_name_of_target | string | GetGUIAt |
| ./entries/170/note | string | base export GetGUIAt -> target 0x23574; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.50 |
| ./entries/170/match | string | exact |
| ./entries/170/boundary_source | string | matched instruction window |
| ./entries/170/quality_class | string | exact |
| ./entries/171 | object | 18 |
| ./entries/171/name | string | GetGUIObjectAt |
| ./entries/171/start | integer | 145200 |
| ./entries/171/end | integer | 145452 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.50 |
| ./entries/171/method | string | export-anchor-exact |
| ./entries/171/quality | integer | 1 |
| ./entries/171/exact | boolean | true |
| ./entries/171/base_start | integer | 156564 |
| ./entries/171/base_end | integer | 156816 |
| ./entries/171/base_insns | integer | 80 |
| ./entries/171/target_insns | integer | 80 |
| ./entries/171/export_name_of_target | string | GetGUIObjectAt |
| ./entries/171/note | string | base export GetGUIObjectAt -> target 0x23730; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.50 |
| ./entries/171/match | string | exact |
| ./entries/171/boundary_source | string | matched instruction window |
| ./entries/171/quality_class | string | exact |
| ./entries/172 | object | 18 |
| ./entries/172/name | string | IsGUIOn |
| ./entries/172/start | integer | 145492 |
| ./entries/172/end | integer | 145577 |
| ./entries/172/kind | string | transferred |
| ./entries/172/source_version | string | 2.50 |
| ./entries/172/method | string | export-anchor-exact |
| ./entries/172/quality | integer | 1 |
| ./entries/172/exact | boolean | true |
| ./entries/172/base_start | integer | 156856 |
| ./entries/172/base_end | integer | 156941 |
| ./entries/172/base_insns | integer | 28 |
| ./entries/172/target_insns | integer | 28 |
| ./entries/172/export_name_of_target | string | IsGUIOn |
| ./entries/172/note | string | base export IsGUIOn -> target 0x23854; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.50 |
| ./entries/172/match | string | exact |
| ./entries/172/boundary_source | string | matched instruction window |
| ./entries/172/quality_class | string | exact |
| ./entries/173 | object | 18 |
| ./entries/173/name | string | isposinbox |
| ./entries/173/start | integer | 145580 |
| ./entries/173/end | integer | 145657 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.50 |
| ./entries/173/method | string | exact |
| ./entries/173/quality | integer | 1 |
| ./entries/173/exact | boolean | true |
| ./entries/173/base_start | integer | 156944 |
| ./entries/173/base_end | integer | 157021 |
| ./entries/173/base_insns | integer | 31 |
| ./entries/173/target_insns | integer | 31 |
| ./entries/173/export_name_of_target | null |  |
| ./entries/173/note | string |  |
| ./entries/173/origin_version | string | 2.50 |
| ./entries/173/match | string | exact |
| ./entries/173/boundary_source | string | matched instruction window |
| ./entries/173/quality_class | string | exact |
| ./entries/174 | object | 18 |
| ./entries/174/name | string | GetObjectAt |
| ./entries/174/start | integer | 145960 |
| ./entries/174/end | integer | 146349 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.50 |
| ./entries/174/method | string | export-anchor-exact |
| ./entries/174/quality | integer | 1 |
| ./entries/174/exact | boolean | true |
| ./entries/174/base_start | integer | 157324 |
| ./entries/174/base_end | integer | 157713 |
| ./entries/174/base_insns | integer | 125 |
| ./entries/174/target_insns | integer | 125 |
| ./entries/174/export_name_of_target | string | GetObjectAt |
| ./entries/174/note | string | base export GetObjectAt -> target 0x23a28; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.50 |
| ./entries/174/match | string | exact |
| ./entries/174/boundary_source | string | matched instruction window |
| ./entries/174/quality_class | string | exact |
| ./entries/175 | object | 18 |
| ./entries/175/name | string | RunObjectInteraction |
| ./entries/175/start | integer | 146424 |
| ./entries/175/end | integer | 146735 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.50 |
| ./entries/175/method | string | export-anchor-fuzzy |
| ./entries/175/quality | number | 0.6968 |
| ./entries/175/exact | boolean | false |
| ./entries/175/base_start | integer | 157788 |
| ./entries/175/base_end | integer | 158118 |
| ./entries/175/base_insns | integer | 100 |
| ./entries/175/target_insns | integer | 121 |
| ./entries/175/export_name_of_target | string | RunObjectInteraction |
| ./entries/175/note | string | base export RunObjectInteraction -> target 0x23bf8; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.50 |
| ./entries/175/match | string | fuzzy |
| ./entries/175/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/175/quality_class | string | fuzzy |
| ./entries/176 | object | 18 |
| ./entries/176/name | string | GetCharacterAt |
| ./entries/176/start | integer | 147940 |
| ./entries/176/end | integer | 148005 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.50 |
| ./entries/176/method | string | export-anchor-exact |
| ./entries/176/quality | integer | 1 |
| ./entries/176/exact | boolean | true |
| ./entries/176/base_start | integer | 159396 |
| ./entries/176/base_end | integer | 159461 |
| ./entries/176/base_insns | integer | 24 |
| ./entries/176/target_insns | integer | 24 |
| ./entries/176/export_name_of_target | string | GetCharacterAt |
| ./entries/176/note | string | base export GetCharacterAt -> target 0x241e4; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.50 |
| ./entries/176/match | string | exact |
| ./entries/176/boundary_source | string | matched instruction window |
| ./entries/176/quality_class | string | exact |
| ./entries/177 | object | 18 |
| ./entries/177/name | string | RunCharacterInteraction |
| ./entries/177/start | integer | 148064 |
| ./entries/177/end | integer | 148362 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.50 |
| ./entries/177/method | string | export-anchor-fuzzy |
| ./entries/177/quality | number | 0.7977 |
| ./entries/177/exact | boolean | false |
| ./entries/177/base_start | integer | 159520 |
| ./entries/177/base_end | integer | 159802 |
| ./entries/177/base_insns | integer | 81 |
| ./entries/177/target_insns | integer | 92 |
| ./entries/177/export_name_of_target | string | RunCharacterInteraction |
| ./entries/177/note | string | base export RunCharacterInteraction -> target 0x24260; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.50 |
| ./entries/177/match | string | fuzzy |
| ./entries/177/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/177/quality_class | string | fuzzy |
| ./entries/178 | object | 18 |
| ./entries/178/name | string | GetObjectX |
| ./entries/178/start | integer | 148464 |
| ./entries/178/end | integer | 148525 |
| ./entries/178/kind | string | transferred |
| ./entries/178/source_version | string | 2.50 |
| ./entries/178/method | string | export-anchor-fuzzy |
| ./entries/178/quality | number | 0.902 |
| ./entries/178/exact | boolean | false |
| ./entries/178/base_start | integer | 159904 |
| ./entries/178/base_end | integer | 159965 |
| ./entries/178/base_insns | integer | 23 |
| ./entries/178/target_insns | integer | 28 |
| ./entries/178/export_name_of_target | string | GetObjectX |
| ./entries/178/note | string | base export GetObjectX -> target 0x243f0; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.50 |
| ./entries/178/match | string | fuzzy |
| ./entries/178/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/178/quality_class | string | fuzzy |
| ./entries/179 | object | 18 |
| ./entries/179/name | string | GetObjectY |
| ./entries/179/start | integer | 148564 |
| ./entries/179/end | integer | 148625 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.50 |
| ./entries/179/method | string | export-anchor-fuzzy |
| ./entries/179/quality | number | 0.8846 |
| ./entries/179/exact | boolean | false |
| ./entries/179/base_start | integer | 160004 |
| ./entries/179/base_end | integer | 160065 |
| ./entries/179/base_insns | integer | 23 |
| ./entries/179/target_insns | integer | 29 |
| ./entries/179/export_name_of_target | string | GetObjectY |
| ./entries/179/note | string | base export GetObjectY -> target 0x24454; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.50 |
| ./entries/179/match | string | fuzzy |
| ./entries/179/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/179/quality_class | string | fuzzy |
| ./entries/180 | object | 18 |
| ./entries/180/name | string | IsObjectAnimating |
| ./entries/180/start | integer | 148668 |
| ./entries/180/end | integer | 148737 |
| ./entries/180/kind | string | transferred |
| ./entries/180/source_version | string | 2.50 |
| ./entries/180/method | string | export-anchor-fuzzy |
| ./entries/180/quality | number | 0.8929 |
| ./entries/180/exact | boolean | false |
| ./entries/180/base_start | integer | 160108 |
| ./entries/180/base_end | integer | 160177 |
| ./entries/180/base_insns | integer | 25 |
| ./entries/180/target_insns | integer | 31 |
| ./entries/180/export_name_of_target | string | IsObjectAnimating |
| ./entries/180/note | string | base export IsObjectAnimating -> target 0x244bc; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.50 |
| ./entries/180/match | string | fuzzy |
| ./entries/180/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/180/quality_class | string | fuzzy |
| ./entries/181 | object | 18 |
| ./entries/181/name | string | IsObjectMoving |
| ./entries/181/start | integer | 148780 |
| ./entries/181/end | integer | 148849 |
| ./entries/181/kind | string | transferred |
| ./entries/181/source_version | string | 2.50 |
| ./entries/181/method | string | export-anchor-fuzzy |
| ./entries/181/quality | number | 0.9091 |
| ./entries/181/exact | boolean | false |
| ./entries/181/base_start | integer | 160220 |
| ./entries/181/base_end | integer | 160289 |
| ./entries/181/base_insns | integer | 25 |
| ./entries/181/target_insns | integer | 30 |
| ./entries/181/export_name_of_target | string | IsObjectMoving |
| ./entries/181/note | string | base export IsObjectMoving -> target 0x2452c; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.50 |
| ./entries/181/match | string | fuzzy |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181/quality_class | string | fuzzy |
| ./entries/182 | object | 18 |
| ./entries/182/name | string | MoveObject_body |
| ./entries/182/start | integer | 148944 |
| ./entries/182/end | integer | 149205 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.50 |
| ./entries/182/method | string | fuzzy |
| ./entries/182/quality | number | 0.9451 |
| ./entries/182/exact | boolean | false |
| ./entries/182/base_start | integer | 160384 |
| ./entries/182/base_end | integer | 160645 |
| ./entries/182/base_insns | integer | 86 |
| ./entries/182/target_insns | integer | 96 |
| ./entries/182/export_name_of_target | null |  |
| ./entries/182/note | string | best similarity over ret-bounded windows at function starts (margin 0.6078) |
| ./entries/182/origin_version | string | 2.50 |
| ./entries/182/match | string | fuzzy |
| ./entries/182/boundary_source | string | matched instruction window |
| ./entries/182/quality_class | string | fuzzy |
| ./entries/183 | object | 18 |
| ./entries/183/name | string | MoveCharacter_body |
| ./entries/183/start | integer | 149276 |
| ./entries/183/end | integer | 149647 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.50 |
| ./entries/183/method | string | fuzzy |
| ./entries/183/quality | number | 0.9516 |
| ./entries/183/exact | boolean | false |
| ./entries/183/base_start | integer | 160716 |
| ./entries/183/base_end | integer | 161095 |
| ./entries/183/base_insns | integer | 125 |
| ./entries/183/target_insns | integer | 123 |
| ./entries/183/export_name_of_target | null |  |
| ./entries/183/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/183/origin_version | string | 2.50 |
| ./entries/183/match | string | fuzzy |
| ./entries/183/boundary_source | string | matched instruction window |
| ./entries/183/quality_class | string | fuzzy |
| ./entries/184 | object | 18 |
| ./entries/184/name | string | RunHotspotInteraction |
| ./entries/184/start | integer | 149648 |
| ./entries/184/end | integer | 150003 |
| ./entries/184/kind | string | transferred |
| ./entries/184/source_version | string | 2.50 |
| ./entries/184/method | string | export-anchor-fuzzy |
| ./entries/184/quality | number | 0.8108 |
| ./entries/184/exact | boolean | false |
| ./entries/184/base_start | integer | 161096 |
| ./entries/184/base_end | integer | 161470 |
| ./entries/184/base_insns | integer | 114 |
| ./entries/184/target_insns | integer | 108 |
| ./entries/184/export_name_of_target | string | RunHotspotInteraction |
| ./entries/184/note | string | base export RunHotspotInteraction -> target 0x24890; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.50 |
| ./entries/184/match | string | fuzzy |
| ./entries/184/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/184/quality_class | string | fuzzy |
| ./entries/185 | object | 18 |
| ./entries/185/name | string | ProcessClick |
| ./entries/185/start | integer | 150004 |
| ./entries/185/end | integer | 150312 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.50 |
| ./entries/185/method | string | export-anchor-fuzzy |
| ./entries/185/quality | number | 0.99 |
| ./entries/185/exact | boolean | false |
| ./entries/185/base_start | integer | 161472 |
| ./entries/185/base_end | integer | 161780 |
| ./entries/185/base_insns | integer | 100 |
| ./entries/185/target_insns | integer | 100 |
| ./entries/185/export_name_of_target | string | ProcessClick |
| ./entries/185/note | string | base export ProcessClick -> target 0x249f4; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.50 |
| ./entries/185/match | string | fuzzy |
| ./entries/185/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/185/quality_class | string | fuzzy |
| ./entries/186 | object | 18 |
| ./entries/186/name | string | RemoveWalkableArea |
| ./entries/186/start | integer | 151464 |
| ./entries/186/end | integer | 151528 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.50 |
| ./entries/186/method | string | export-anchor-fuzzy |
| ./entries/186/quality | number | 0.95 |
| ./entries/186/exact | boolean | false |
| ./entries/186/base_start | integer | 162932 |
| ./entries/186/base_end | integer | 162996 |
| ./entries/186/base_insns | integer | 20 |
| ./entries/186/target_insns | integer | 20 |
| ./entries/186/export_name_of_target | string | RemoveWalkableArea |
| ./entries/186/note | string | base export RemoveWalkableArea -> target 0x24fa8; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.50 |
| ./entries/186/match | string | fuzzy |
| ./entries/186/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/186/quality_class | string | fuzzy |
| ./entries/187 | object | 18 |
| ./entries/187/name | string | RestoreWalkableArea |
| ./entries/187/start | integer | 151592 |
| ./entries/187/end | integer | 151656 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.50 |
| ./entries/187/method | string | export-anchor-fuzzy |
| ./entries/187/quality | number | 0.95 |
| ./entries/187/exact | boolean | false |
| ./entries/187/base_start | integer | 163060 |
| ./entries/187/base_end | integer | 163124 |
| ./entries/187/base_insns | integer | 20 |
| ./entries/187/target_insns | integer | 20 |
| ./entries/187/export_name_of_target | string | RestoreWalkableArea |
| ./entries/187/note | string | base export RestoreWalkableArea -> target 0x25028; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.50 |
| ./entries/187/match | string | fuzzy |
| ./entries/187/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/187/quality_class | string | fuzzy |
| ./entries/188 | object | 18 |
| ./entries/188/name | string | DisableHotspot |
| ./entries/188/start | integer | 151700 |
| ./entries/188/end | integer | 151759 |
| ./entries/188/kind | string | transferred |
| ./entries/188/source_version | string | 2.50 |
| ./entries/188/method | string | export-anchor-exact |
| ./entries/188/quality | integer | 1 |
| ./entries/188/exact | boolean | true |
| ./entries/188/base_start | integer | 163168 |
| ./entries/188/base_end | integer | 163227 |
| ./entries/188/base_insns | integer | 19 |
| ./entries/188/target_insns | integer | 19 |
| ./entries/188/export_name_of_target | string | DisableHotspot |
| ./entries/188/note | string | base export DisableHotspot -> target 0x25094; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.50 |
| ./entries/188/match | string | exact |
| ./entries/188/boundary_source | string | matched instruction window |
| ./entries/188/quality_class | string | exact |
| ./entries/189 | object | 18 |
| ./entries/189/name | string | EnableHotspot |
| ./entries/189/start | integer | 151804 |
| ./entries/189/end | integer | 151863 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.50 |
| ./entries/189/method | string | export-anchor-exact |
| ./entries/189/quality | integer | 1 |
| ./entries/189/exact | boolean | true |
| ./entries/189/base_start | integer | 163272 |
| ./entries/189/base_end | integer | 163331 |
| ./entries/189/base_insns | integer | 19 |
| ./entries/189/target_insns | integer | 19 |
| ./entries/189/export_name_of_target | string | EnableHotspot |
| ./entries/189/note | string | base export EnableHotspot -> target 0x250fc; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.50 |
| ./entries/189/match | string | exact |
| ./entries/189/boundary_source | string | matched instruction window |
| ./entries/189/quality_class | string | exact |
| ./entries/190 | object | 18 |
| ./entries/190/name | string | SetWalkBehindBase |
| ./entries/190/start | integer | 151920 |
| ./entries/190/end | integer | 151991 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.50 |
| ./entries/190/method | string | export-anchor-fuzzy |
| ./entries/190/quality | number | 0.8627 |
| ./entries/190/exact | boolean | false |
| ./entries/190/base_start | integer | 163388 |
| ./entries/190/base_end | integer | 163459 |
| ./entries/190/base_insns | integer | 22 |
| ./entries/190/target_insns | integer | 29 |
| ./entries/190/export_name_of_target | string | SetWalkBehindBase |
| ./entries/190/note | string | base export SetWalkBehindBase -> target 0x25170; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.50 |
| ./entries/190/match | string | fuzzy |
| ./entries/190/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/190/quality_class | string | fuzzy |
| ./entries/191 | object | 18 |
| ./entries/191/name | string | FlipScreen |
| ./entries/191/start | integer | 152028 |
| ./entries/191/end | integer | 152076 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.50 |
| ./entries/191/method | string | export-anchor-exact |
| ./entries/191/quality | integer | 1 |
| ./entries/191/exact | boolean | true |
| ./entries/191/base_start | integer | 163496 |
| ./entries/191/base_end | integer | 163544 |
| ./entries/191/base_insns | integer | 17 |
| ./entries/191/target_insns | integer | 17 |
| ./entries/191/export_name_of_target | string | FlipScreen |
| ./entries/191/note | string | base export FlipScreen -> target 0x251dc; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.50 |
| ./entries/191/match | string | exact |
| ./entries/191/boundary_source | string | matched instruction window |
| ./entries/191/quality_class | string | exact |
| ./entries/192 | object | 18 |
| ./entries/192/name | string | StopMusic |
| ./entries/192/start | integer | 152080 |
| ./entries/192/end | integer | 152269 |
| ./entries/192/kind | string | transferred |
| ./entries/192/source_version | string | 2.50 |
| ./entries/192/method | string | export-anchor-fuzzy |
| ./entries/192/quality | number | 0.5647 |
| ./entries/192/exact | boolean | false |
| ./entries/192/base_start | integer | 163548 |
| ./entries/192/base_end | integer | 163740 |
| ./entries/192/base_insns | integer | 42 |
| ./entries/192/target_insns | integer | 43 |
| ./entries/192/export_name_of_target | string | StopMusic |
| ./entries/192/note | string | base export StopMusic -> target 0x25210; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.50 |
| ./entries/192/match | string | fuzzy |
| ./entries/192/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/192/quality_class | string | fuzzy |
| ./entries/193 | object | 18 |
| ./entries/193/name | string | IsMusicPlaying |
| ./entries/193/start | integer | 152272 |
| ./entries/193/end | integer | 152413 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.50 |
| ./entries/193/method | string | export-anchor-fuzzy |
| ./entries/193/quality | number | 0.8842 |
| ./entries/193/exact | boolean | false |
| ./entries/193/base_start | integer | 163744 |
| ./entries/193/base_end | integer | 163901 |
| ./entries/193/base_insns | integer | 50 |
| ./entries/193/target_insns | integer | 45 |
| ./entries/193/export_name_of_target | string | IsMusicPlaying |
| ./entries/193/note | string | base export IsMusicPlaying -> target 0x252d0; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.50 |
| ./entries/193/match | string | fuzzy |
| ./entries/193/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/193/quality_class | string | fuzzy |
| ./entries/194 | object | 18 |
| ./entries/194/name | string | SeekMODPattern |
| ./entries/194/start | integer | 152416 |
| ./entries/194/end | integer | 152452 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.50 |
| ./entries/194/method | string | export-anchor-exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 163904 |
| ./entries/194/base_end | integer | 163940 |
| ./entries/194/base_insns | integer | 14 |
| ./entries/194/target_insns | integer | 14 |
| ./entries/194/export_name_of_target | string | SeekMODPattern |
| ./entries/194/note | string | base export SeekMODPattern -> target 0x25360; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.50 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/194/quality_class | string | exact |
| ./entries/195 | object | 18 |
| ./entries/195/name | string | SeekMP3PosMillis |
| ./entries/195/start | integer | 152456 |
| ./entries/195/end | integer | 152487 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.50 |
| ./entries/195/method | string | export-anchor-fuzzy |
| ./entries/195/quality | number | 0.7273 |
| ./entries/195/exact | boolean | false |
| ./entries/195/base_start | integer | 163944 |
| ./entries/195/base_end | integer | 164004 |
| ./entries/195/base_insns | integer | 21 |
| ./entries/195/target_insns | integer | 12 |
| ./entries/195/export_name_of_target | string | SeekMP3PosMillis |
| ./entries/195/note | string | base export SeekMP3PosMillis -> target 0x25388; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.50 |
| ./entries/195/match | string | fuzzy |
| ./entries/195/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/195/quality_class | string | fuzzy |
| ./entries/196 | object | 18 |
| ./entries/196/name | string | GetMP3PosMillis |
| ./entries/196/start | integer | 152488 |
| ./entries/196/end | integer | 152525 |
| ./entries/196/kind | string | transferred |
| ./entries/196/source_version | string | 2.50 |
| ./entries/196/method | string | export-anchor-fuzzy |
| ./entries/196/quality | number | 0.6818 |
| ./entries/196/exact | boolean | false |
| ./entries/196/base_start | integer | 164008 |
| ./entries/196/base_end | integer | 164093 |
| ./entries/196/base_insns | integer | 29 |
| ./entries/196/target_insns | integer | 15 |
| ./entries/196/export_name_of_target | string | GetMP3PosMillis |
| ./entries/196/note | string | base export GetMP3PosMillis -> target 0x253a8; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.50 |
| ./entries/196/match | string | fuzzy |
| ./entries/196/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/196/quality_class | string | fuzzy |
| ./entries/197 | object | 18 |
| ./entries/197/name | string | SeekMIDIPosition |
| ./entries/197/start | integer | 152528 |
| ./entries/197/end | integer | 152553 |
| ./entries/197/kind | string | transferred |
| ./entries/197/source_version | string | 2.50 |
| ./entries/197/method | string | export-anchor-exact |
| ./entries/197/quality | integer | 1 |
| ./entries/197/exact | boolean | true |
| ./entries/197/base_start | integer | 164096 |
| ./entries/197/base_end | integer | 164121 |
| ./entries/197/base_insns | integer | 10 |
| ./entries/197/target_insns | integer | 10 |
| ./entries/197/export_name_of_target | string | SeekMIDIPosition |
| ./entries/197/note | string | base export SeekMIDIPosition -> target 0x253d0; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.50 |
| ./entries/197/match | string | exact |
| ./entries/197/boundary_source | string | matched instruction window |
| ./entries/197/quality_class | string | exact |
| ./entries/198 | object | 18 |
| ./entries/198/name | string | GetMIDIPosition |
| ./entries/198/start | integer | 152556 |
| ./entries/198/end | integer | 152589 |
| ./entries/198/kind | string | transferred |
| ./entries/198/source_version | string | 2.50 |
| ./entries/198/method | string | export-anchor-fuzzy |
| ./entries/198/quality | number | 0.8667 |
| ./entries/198/exact | boolean | false |
| ./entries/198/base_start | integer | 164124 |
| ./entries/198/base_end | integer | 164173 |
| ./entries/198/base_insns | integer | 17 |
| ./entries/198/target_insns | integer | 13 |
| ./entries/198/export_name_of_target | string | GetMIDIPosition |
| ./entries/198/note | string | base export GetMIDIPosition -> target 0x253ec; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.50 |
| ./entries/198/match | string | fuzzy |
| ./entries/198/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/198/quality_class | string | fuzzy |
| ./entries/199 | object | 18 |
| ./entries/199/name | string | SetMusicVolume |
| ./entries/199/start | integer | 152848 |
| ./entries/199/end | integer | 152895 |
| ./entries/199/kind | string | transferred |
| ./entries/199/source_version | string | 2.50 |
| ./entries/199/method | string | export-anchor-fuzzy |
| ./entries/199/quality | number | 0.9143 |
| ./entries/199/exact | boolean | false |
| ./entries/199/base_start | integer | 164468 |
| ./entries/199/base_end | integer | 164515 |
| ./entries/199/base_insns | integer | 16 |
| ./entries/199/target_insns | integer | 19 |
| ./entries/199/export_name_of_target | string | SetMusicVolume |
| ./entries/199/note | string | base export SetMusicVolume -> target 0x25510; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.50 |
| ./entries/199/match | string | fuzzy |
| ./entries/199/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/199/quality_class | string | fuzzy |
| ./entries/200 | object | 18 |
| ./entries/200/name | string | SetMusicMasterVolume |
| ./entries/200/start | integer | 152956 |
| ./entries/200/end | integer | 153016 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.50 |
| ./entries/200/method | string | export-anchor-exact |
| ./entries/200/quality | integer | 1 |
| ./entries/200/exact | boolean | true |
| ./entries/200/base_start | integer | 164576 |
| ./entries/200/base_end | integer | 164636 |
| ./entries/200/base_insns | integer | 21 |
| ./entries/200/target_insns | integer | 21 |
| ./entries/200/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/200/note | string | base export SetMusicMasterVolume -> target 0x2557c; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.50 |
| ./entries/200/match | string | exact |
| ./entries/200/boundary_source | string | matched instruction window |
| ./entries/200/quality_class | string | exact |
| ./entries/201 | object | 18 |
| ./entries/201/name | string | SetSoundVolume |
| ./entries/201/start | integer | 153072 |
| ./entries/201/end | integer | 153180 |
| ./entries/201/kind | string | transferred |
| ./entries/201/source_version | string | 2.50 |
| ./entries/201/method | string | export-anchor-exact |
| ./entries/201/quality | integer | 1 |
| ./entries/201/exact | boolean | true |
| ./entries/201/base_start | integer | 164692 |
| ./entries/201/base_end | integer | 164800 |
| ./entries/201/base_insns | integer | 39 |
| ./entries/201/target_insns | integer | 39 |
| ./entries/201/export_name_of_target | string | SetSoundVolume |
| ./entries/201/note | string | base export SetSoundVolume -> target 0x255f0; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.50 |
| ./entries/201/match | string | exact |
| ./entries/201/boundary_source | string | matched instruction window |
| ./entries/201/quality_class | string | exact |
| ./entries/202 | object | 18 |
| ./entries/202/name | string | GetCurrentMusic |
| ./entries/202/start | integer | 153184 |
| ./entries/202/end | integer | 153201 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.50 |
| ./entries/202/method | string | export-anchor-exact |
| ./entries/202/quality | integer | 1 |
| ./entries/202/exact | boolean | true |
| ./entries/202/base_start | integer | 164804 |
| ./entries/202/base_end | integer | 164821 |
| ./entries/202/base_insns | integer | 8 |
| ./entries/202/target_insns | integer | 8 |
| ./entries/202/export_name_of_target | string | GetCurrentMusic |
| ./entries/202/note | string | base export GetCurrentMusic -> target 0x25660; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.50 |
| ./entries/202/match | string | exact |
| ./entries/202/boundary_source | string | matched instruction window |
| ./entries/202/quality_class | string | exact |
| ./entries/203 | object | 18 |
| ./entries/203/name | string | SetMusicRepeat |
| ./entries/203/start | integer | 153204 |
| ./entries/203/end | integer | 153216 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.50 |
| ./entries/203/method | string | export-anchor-exact |
| ./entries/203/quality | integer | 1 |
| ./entries/203/exact | boolean | true |
| ./entries/203/base_start | integer | 164824 |
| ./entries/203/base_end | integer | 164836 |
| ./entries/203/base_insns | integer | 6 |
| ./entries/203/target_insns | integer | 6 |
| ./entries/203/export_name_of_target | string | SetMusicRepeat |
| ./entries/203/note | string | base export SetMusicRepeat -> target 0x25674; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.50 |
| ./entries/203/match | string | exact |
| ./entries/203/boundary_source | string | matched instruction window |
| ./entries/203/quality_class | string | exact |
| ./entries/204 | object | 18 |
| ./entries/204/name | string | PlayMusic |
| ./entries/204/start | integer | 153356 |
| ./entries/204/end | integer | 154001 |
| ./entries/204/kind | string | transferred |
| ./entries/204/source_version | string | 2.50 |
| ./entries/204/method | string | export-anchor-fuzzy |
| ./entries/204/quality | number | 0.881 |
| ./entries/204/exact | boolean | false |
| ./entries/204/base_start | integer | 165296 |
| ./entries/204/base_end | integer | 166025 |
| ./entries/204/base_insns | integer | 209 |
| ./entries/204/target_insns | integer | 186 |
| ./entries/204/export_name_of_target | string | PlayMusic |
| ./entries/204/note | string | base export PlayMusic -> target 0x2570c; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.50 |
| ./entries/204/match | string | fuzzy |
| ./entries/204/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/204/quality_class | string | fuzzy |
| ./entries/205 | object | 18 |
| ./entries/205/name | string | SetPlayerCharacter |
| ./entries/205/start | integer | 154052 |
| ./entries/205/end | integer | 154173 |
| ./entries/205/kind | string | transferred |
| ./entries/205/source_version | string | 2.50 |
| ./entries/205/method | string | export-anchor-fuzzy |
| ./entries/205/quality | number | 0.8736 |
| ./entries/205/exact | boolean | false |
| ./entries/205/base_start | integer | 166076 |
| ./entries/205/base_end | integer | 166205 |
| ./entries/205/base_insns | integer | 41 |
| ./entries/205/target_insns | integer | 46 |
| ./entries/205/export_name_of_target | string | SetPlayerCharacter |
| ./entries/205/note | string | base export SetPlayerCharacter -> target 0x259c4; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.50 |
| ./entries/205/match | string | fuzzy |
| ./entries/205/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/205/quality_class | string | fuzzy |
| ./entries/206 | object | 18 |
| ./entries/206/name | string | FollowCharacterEx |
| ./entries/206/start | integer | 154220 |
| ./entries/206/end | integer | 154365 |
| ./entries/206/kind | string | transferred |
| ./entries/206/source_version | string | 2.50 |
| ./entries/206/method | string | export-anchor-fuzzy |
| ./entries/206/quality | number | 0.9245 |
| ./entries/206/exact | boolean | false |
| ./entries/206/base_start | integer | 166252 |
| ./entries/206/base_end | integer | 166413 |
| ./entries/206/base_insns | integer | 55 |
| ./entries/206/target_insns | integer | 51 |
| ./entries/206/export_name_of_target | string | FollowCharacterEx |
| ./entries/206/note | string | base export FollowCharacterEx -> target 0x25a6c; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.50 |
| ./entries/206/match | string | fuzzy |
| ./entries/206/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/206/quality_class | string | fuzzy |
| ./entries/207 | object | 18 |
| ./entries/207/name | string | FollowCharacter |
| ./entries/207/start | integer | 154368 |
| ./entries/207/end | integer | 154392 |
| ./entries/207/kind | string | transferred |
| ./entries/207/source_version | string | 2.50 |
| ./entries/207/method | string | export-anchor-exact |
| ./entries/207/quality | integer | 1 |
| ./entries/207/exact | boolean | true |
| ./entries/207/base_start | integer | 166416 |
| ./entries/207/base_end | integer | 166440 |
| ./entries/207/base_insns | integer | 12 |
| ./entries/207/target_insns | integer | 12 |
| ./entries/207/export_name_of_target | string | FollowCharacter |
| ./entries/207/note | string | base export FollowCharacter -> target 0x25b00; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.50 |
| ./entries/207/match | string | exact |
| ./entries/207/boundary_source | string | matched instruction window |
| ./entries/207/quality_class | string | exact |
| ./entries/208 | object | 18 |
| ./entries/208/name | string | SetCharacterIgnoreLight |
| ./entries/208/start | integer | 154448 |
| ./entries/208/end | integer | 154602 |
| ./entries/208/kind | string | transferred |
| ./entries/208/source_version | string | 2.50 |
| ./entries/208/method | string | export-anchor-fuzzy |
| ./entries/208/quality | number | 0.8571 |
| ./entries/208/exact | boolean | false |
| ./entries/208/base_start | integer | 166496 |
| ./entries/208/base_end | integer | 166682 |
| ./entries/208/base_insns | integer | 63 |
| ./entries/208/target_insns | integer | 56 |
| ./entries/208/export_name_of_target | string | SetCharacterIgnoreLight |
| ./entries/208/note | string | base export SetCharacterIgnoreLight -> target 0x25b50; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.50 |
| ./entries/208/match | string | fuzzy |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208/quality_class | string | fuzzy |
| ./entries/209 | object | 18 |
| ./entries/209/name | string | SetCharacterProperty |
| ./entries/209/start | integer | 154704 |
| ./entries/209/end | integer | 154892 |
| ./entries/209/kind | string | transferred |
| ./entries/209/source_version | string | 2.50 |
| ./entries/209/method | string | export-anchor-fuzzy |
| ./entries/209/quality | number | 0.8889 |
| ./entries/209/exact | boolean | false |
| ./entries/209/base_start | integer | 166784 |
| ./entries/209/base_end | integer | 167004 |
| ./entries/209/base_insns | integer | 76 |
| ./entries/209/target_insns | integer | 68 |
| ./entries/209/export_name_of_target | string | SetCharacterProperty |
| ./entries/209/note | string | base export SetCharacterProperty -> target 0x25c50; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.50 |
| ./entries/209/match | string | fuzzy |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209/quality_class | string | fuzzy |
| ./entries/210 | object | 18 |
| ./entries/210/name | string | QuitGame |
| ./entries/210/start | integer | 154912 |
| ./entries/210/end | integer | 154966 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.50 |
| ./entries/210/method | string | export-anchor-fuzzy |
| ./entries/210/quality | number | 0.8372 |
| ./entries/210/exact | boolean | false |
| ./entries/210/base_start | integer | 167024 |
| ./entries/210/base_end | integer | 167078 |
| ./entries/210/base_insns | integer | 18 |
| ./entries/210/target_insns | integer | 25 |
| ./entries/210/export_name_of_target | string | QuitGame |
| ./entries/210/note | string | base export QuitGame -> target 0x25d20; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.50 |
| ./entries/210/match | string | fuzzy |
| ./entries/210/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210/quality_class | string | fuzzy |
| ./entries/211 | object | 18 |
| ./entries/211/name | string | InputBox |
| ./entries/211/start | integer | 154968 |
| ./entries/211/end | integer | 155028 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.50 |
| ./entries/211/method | string | export-anchor-fuzzy |
| ./entries/211/quality | number | 0.9048 |
| ./entries/211/exact | boolean | false |
| ./entries/211/base_start | integer | 167080 |
| ./entries/211/base_end | integer | 167143 |
| ./entries/211/base_insns | integer | 21 |
| ./entries/211/target_insns | integer | 21 |
| ./entries/211/export_name_of_target | string | InputBox |
| ./entries/211/note | string | base export InputBox -> target 0x25d58; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.50 |
| ./entries/211/match | string | fuzzy |
| ./entries/211/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/211/quality_class | string | fuzzy |
| ./entries/212 | object | 18 |
| ./entries/212/name | string | SaidUnknownWord |
| ./entries/212/start | integer | 155184 |
| ./entries/212/end | integer | 155245 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.50 |
| ./entries/212/method | string | export-anchor-fuzzy |
| ./entries/212/quality | number | 0.8837 |
| ./entries/212/exact | boolean | false |
| ./entries/212/base_start | integer | 167296 |
| ./entries/212/base_end | integer | 167361 |
| ./entries/212/base_insns | integer | 22 |
| ./entries/212/target_insns | integer | 21 |
| ./entries/212/export_name_of_target | string | SaidUnknownWord |
| ./entries/212/note | string | base export SaidUnknownWord -> target 0x25e30; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.50 |
| ./entries/212/match | string | fuzzy |
| ./entries/212/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/212/quality_class | string | fuzzy |
| ./entries/213 | object | 18 |
| ./entries/213/name | string | ParseText_body |
| ./entries/213/start | integer | 155392 |
| ./entries/213/end | integer | 156178 |
| ./entries/213/kind | string | transferred |
| ./entries/213/source_version | string | 2.50 |
| ./entries/213/method | string | exact |
| ./entries/213/quality | integer | 1 |
| ./entries/213/exact | boolean | true |
| ./entries/213/base_start | integer | 167508 |
| ./entries/213/base_end | integer | 168294 |
| ./entries/213/base_insns | integer | 245 |
| ./entries/213/target_insns | integer | 245 |
| ./entries/213/export_name_of_target | null |  |
| ./entries/213/note | string |  |
| ./entries/213/origin_version | string | 2.50 |
| ./entries/213/match | string | exact |
| ./entries/213/boundary_source | string | matched instruction window |
| ./entries/213/quality_class | string | exact |
| ./entries/214 | object | 18 |
| ./entries/214/name | string | ParseText |
| ./entries/214/start | integer | 156180 |
| ./entries/214/end | integer | 156210 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.50 |
| ./entries/214/method | string | export-anchor-exact |
| ./entries/214/quality | integer | 1 |
| ./entries/214/exact | boolean | true |
| ./entries/214/base_start | integer | 168296 |
| ./entries/214/base_end | integer | 168326 |
| ./entries/214/base_insns | integer | 12 |
| ./entries/214/target_insns | integer | 12 |
| ./entries/214/export_name_of_target | string | ParseText |
| ./entries/214/note | string | base export ParseText -> target 0x26214; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.50 |
| ./entries/214/match | string | exact |
| ./entries/214/boundary_source | string | matched instruction window |
| ./entries/214/quality_class | string | exact |
| ./entries/215 | object | 18 |
| ./entries/215/name | string | Said |
| ./entries/215/start | integer | 156212 |
| ./entries/215/end | integer | 156265 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.50 |
| ./entries/215/method | string | export-anchor-exact |
| ./entries/215/quality | integer | 1 |
| ./entries/215/exact | boolean | true |
| ./entries/215/base_start | integer | 168328 |
| ./entries/215/base_end | integer | 168381 |
| ./entries/215/base_insns | integer | 21 |
| ./entries/215/target_insns | integer | 21 |
| ./entries/215/export_name_of_target | string | Said |
| ./entries/215/note | string | base export Said -> target 0x26234; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.50 |
| ./entries/215/match | string | exact |
| ./entries/215/boundary_source | string | matched instruction window |
| ./entries/215/quality_class | string | exact |
| ./entries/216 | object | 18 |
| ./entries/216/name | string | FileClose_body |
| ./entries/216/start | integer | 156320 |
| ./entries/216/end | integer | 156429 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.50 |
| ./entries/216/method | string | fuzzy |
| ./entries/216/quality | number | 0.9136 |
| ./entries/216/exact | boolean | false |
| ./entries/216/base_start | integer | 168436 |
| ./entries/216/base_end | integer | 168545 |
| ./entries/216/base_insns | integer | 37 |
| ./entries/216/target_insns | integer | 44 |
| ./entries/216/export_name_of_target | null |  |
| ./entries/216/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/216/origin_version | string | 2.50 |
| ./entries/216/match | string | fuzzy |
| ./entries/216/boundary_source | string | matched instruction window |
| ./entries/216/quality_class | string | fuzzy |
| ./entries/217 | object | 18 |
| ./entries/217/name | string | FileOpen |
| ./entries/217/start | integer | 156568 |
| ./entries/217/end | integer | 156896 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.50 |
| ./entries/217/method | string | export-anchor-exact |
| ./entries/217/quality | integer | 1 |
| ./entries/217/exact | boolean | true |
| ./entries/217/base_start | integer | 168684 |
| ./entries/217/base_end | integer | 169012 |
| ./entries/217/base_insns | integer | 108 |
| ./entries/217/target_insns | integer | 108 |
| ./entries/217/export_name_of_target | string | FileOpen |
| ./entries/217/note | string | base export FileOpen -> target 0x26398; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.50 |
| ./entries/217/match | string | exact |
| ./entries/217/boundary_source | string | matched instruction window |
| ./entries/217/quality_class | string | exact |
| ./entries/218 | object | 18 |
| ./entries/218/name | string | FileClose |
| ./entries/218/start | integer | 156908 |
| ./entries/218/end | integer | 156968 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.50 |
| ./entries/218/method | string | export-anchor-exact |
| ./entries/218/quality | integer | 1 |
| ./entries/218/exact | boolean | true |
| ./entries/218/base_start | integer | 169024 |
| ./entries/218/base_end | integer | 169084 |
| ./entries/218/base_insns | integer | 20 |
| ./entries/218/target_insns | integer | 20 |
| ./entries/218/export_name_of_target | string | FileClose |
| ./entries/218/note | string | base export FileClose -> target 0x264ec; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.50 |
| ./entries/218/match | string | exact |
| ./entries/218/boundary_source | string | matched instruction window |
| ./entries/218/quality_class | string | exact |
| ./entries/219 | object | 18 |
| ./entries/219/name | string | FileWrite |
| ./entries/219/start | integer | 156980 |
| ./entries/219/end | integer | 157067 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.50 |
| ./entries/219/method | string | export-anchor-fuzzy |
| ./entries/219/quality | number | 0.8831 |
| ./entries/219/exact | boolean | false |
| ./entries/219/base_start | integer | 169096 |
| ./entries/219/base_end | integer | 169183 |
| ./entries/219/base_insns | integer | 34 |
| ./entries/219/target_insns | integer | 43 |
| ./entries/219/export_name_of_target | string | FileWrite |
| ./entries/219/note | string | base export FileWrite -> target 0x26534; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.50 |
| ./entries/219/match | string | fuzzy |
| ./entries/219/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/219/quality_class | string | fuzzy |
| ./entries/220 | object | 18 |
| ./entries/220/name | string | FileWriteRawLine |
| ./entries/220/start | integer | 157088 |
| ./entries/220/end | integer | 157170 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.50 |
| ./entries/220/method | string | export-anchor-exact |
| ./entries/220/quality | integer | 1 |
| ./entries/220/exact | boolean | true |
| ./entries/220/base_start | integer | 169204 |
| ./entries/220/base_end | integer | 169286 |
| ./entries/220/base_insns | integer | 32 |
| ./entries/220/target_insns | integer | 32 |
| ./entries/220/export_name_of_target | string | FileWriteRawLine |
| ./entries/220/note | string | base export FileWriteRawLine -> target 0x265a0; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.50 |
| ./entries/220/match | string | exact |
| ./entries/220/boundary_source | string | matched instruction window |
| ./entries/220/quality_class | string | exact |
| ./entries/221 | object | 18 |
| ./entries/221/name | string | FileRead |
| ./entries/221/start | integer | 157228 |
| ./entries/221/end | integer | 157352 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.50 |
| ./entries/221/method | string | export-anchor-fuzzy |
| ./entries/221/quality | number | 0.8 |
| ./entries/221/exact | boolean | false |
| ./entries/221/base_start | integer | 169344 |
| ./entries/221/base_end | integer | 169498 |
| ./entries/221/base_insns | integer | 53 |
| ./entries/221/target_insns | integer | 47 |
| ./entries/221/export_name_of_target | string | FileRead |
| ./entries/221/note | string | base export FileRead -> target 0x2662c; end by next-prologue+last-ret |
| ./entries/221/origin_version | string | 2.50 |
| ./entries/221/match | string | fuzzy |
| ./entries/221/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/221/quality_class | string | fuzzy |
| ./entries/222 | object | 18 |
| ./entries/222/name | string | FileWriteInt |
| ./entries/222/start | integer | 157368 |
| ./entries/222/end | integer | 157419 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.50 |
| ./entries/222/method | string | export-anchor-exact |
| ./entries/222/quality | integer | 1 |
| ./entries/222/exact | boolean | true |
| ./entries/222/base_start | integer | 169668 |
| ./entries/222/base_end | integer | 169719 |
| ./entries/222/base_insns | integer | 20 |
| ./entries/222/target_insns | integer | 20 |
| ./entries/222/export_name_of_target | string | FileWriteInt |
| ./entries/222/note | string | base export FileWriteInt -> target 0x266b8; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.50 |
| ./entries/222/match | string | exact |
| ./entries/222/boundary_source | string | matched instruction window |
| ./entries/222/quality_class | string | exact |
| ./entries/223 | object | 18 |
| ./entries/223/name | string | FileReadInt |
| ./entries/223/start | integer | 157476 |
| ./entries/223/end | integer | 157549 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.50 |
| ./entries/223/method | string | export-anchor-fuzzy |
| ./entries/223/quality | number | 0.8438 |
| ./entries/223/exact | boolean | false |
| ./entries/223/base_start | integer | 169776 |
| ./entries/223/base_end | integer | 169877 |
| ./entries/223/base_insns | integer | 37 |
| ./entries/223/target_insns | integer | 27 |
| ./entries/223/export_name_of_target | string | FileReadInt |
| ./entries/223/note | string | base export FileReadInt -> target 0x26724; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.50 |
| ./entries/223/match | string | fuzzy |
| ./entries/223/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/223/quality_class | string | fuzzy |
| ./entries/224 | object | 18 |
| ./entries/224/name | string | FileReadRawChar |
| ./entries/224/start | integer | 157568 |
| ./entries/224/end | integer | 157609 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.50 |
| ./entries/224/method | string | export-anchor-fuzzy |
| ./entries/224/quality | number | 0.7234 |
| ./entries/224/exact | boolean | false |
| ./entries/224/base_start | integer | 169896 |
| ./entries/224/base_end | integer | 169965 |
| ./entries/224/base_insns | integer | 27 |
| ./entries/224/target_insns | integer | 20 |
| ./entries/224/export_name_of_target | string | FileReadRawChar |
| ./entries/224/note | string | base export FileReadRawChar -> target 0x26780; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.50 |
| ./entries/224/match | string | fuzzy |
| ./entries/224/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/224/quality_class | string | fuzzy |
| ./entries/225 | object | 18 |
| ./entries/225/name | string | FileReadRawInt |
| ./entries/225/start | integer | 157628 |
| ./entries/225/end | integer | 157669 |
| ./entries/225/kind | string | transferred |
| ./entries/225/source_version | string | 2.50 |
| ./entries/225/method | string | export-anchor-fuzzy |
| ./entries/225/quality | number | 0.7727 |
| ./entries/225/exact | boolean | false |
| ./entries/225/base_start | integer | 169984 |
| ./entries/225/base_end | integer | 170053 |
| ./entries/225/base_insns | integer | 27 |
| ./entries/225/target_insns | integer | 17 |
| ./entries/225/export_name_of_target | string | FileReadRawInt |
| ./entries/225/note | string | base export FileReadRawInt -> target 0x267bc; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.50 |
| ./entries/225/match | string | fuzzy |
| ./entries/225/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/225/quality_class | string | fuzzy |
| ./entries/226 | object | 18 |
| ./entries/226/name | string | InterfaceOn |
| ./entries/226/start | integer | 157708 |
| ./entries/226/end | integer | 157969 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.50 |
| ./entries/226/method | string | export-anchor-exact |
| ./entries/226/quality | integer | 1 |
| ./entries/226/exact | boolean | true |
| ./entries/226/base_start | integer | 170092 |
| ./entries/226/base_end | integer | 170353 |
| ./entries/226/base_insns | integer | 75 |
| ./entries/226/target_insns | integer | 75 |
| ./entries/226/export_name_of_target | string | InterfaceOn |
| ./entries/226/note | string | base export InterfaceOn -> target 0x2680c; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.50 |
| ./entries/226/match | string | exact |
| ./entries/226/boundary_source | string | matched instruction window |
| ./entries/226/quality_class | string | exact |
| ./entries/227 | object | 18 |
| ./entries/227/name | string | InterfaceOff |
| ./entries/227/start | integer | 158008 |
| ./entries/227/end | integer | 158587 |
| ./entries/227/kind | string | transferred |
| ./entries/227/source_version | string | 2.50 |
| ./entries/227/method | string | export-anchor-fuzzy |
| ./entries/227/quality | number | 0.9914 |
| ./entries/227/exact | boolean | false |
| ./entries/227/base_start | integer | 170392 |
| ./entries/227/base_end | integer | 170971 |
| ./entries/227/base_insns | integer | 172 |
| ./entries/227/target_insns | integer | 175 |
| ./entries/227/export_name_of_target | string | InterfaceOff |
| ./entries/227/note | string | base export InterfaceOff -> target 0x26938; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.50 |
| ./entries/227/match | string | fuzzy |
| ./entries/227/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/227/quality_class | string | fuzzy |
| ./entries/228 | object | 18 |
| ./entries/228/name | string | SetGUIPosition |
| ./entries/228/start | integer | 158696 |
| ./entries/228/end | integer | 158901 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.50 |
| ./entries/228/method | string | export-anchor-exact |
| ./entries/228/quality | integer | 1 |
| ./entries/228/exact | boolean | true |
| ./entries/228/base_start | integer | 171080 |
| ./entries/228/base_end | integer | 171285 |
| ./entries/228/base_insns | integer | 65 |
| ./entries/228/target_insns | integer | 65 |
| ./entries/228/export_name_of_target | string | SetGUIPosition |
| ./entries/228/note | string | base export SetGUIPosition -> target 0x26be8; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.50 |
| ./entries/228/match | string | exact |
| ./entries/228/boundary_source | string | matched instruction window |
| ./entries/228/quality_class | string | exact |
| ./entries/229 | object | 18 |
| ./entries/229/name | string | PauseGame |
| ./entries/229/start | integer | 158904 |
| ./entries/229/end | integer | 158914 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.50 |
| ./entries/229/method | string | export-anchor-exact |
| ./entries/229/quality | integer | 1 |
| ./entries/229/exact | boolean | true |
| ./entries/229/base_start | integer | 171288 |
| ./entries/229/base_end | integer | 171298 |
| ./entries/229/base_insns | integer | 5 |
| ./entries/229/target_insns | integer | 5 |
| ./entries/229/export_name_of_target | string | PauseGame |
| ./entries/229/note | string | base export PauseGame -> target 0x26cb8; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.50 |
| ./entries/229/match | string | exact |
| ./entries/229/boundary_source | string | matched instruction window |
| ./entries/229/quality_class | string | exact |
| ./entries/230 | object | 18 |
| ./entries/230/name | string | UnPauseGame |
| ./entries/230/start | integer | 158916 |
| ./entries/230/end | integer | 158935 |
| ./entries/230/kind | string | transferred |
| ./entries/230/source_version | string | 2.50 |
| ./entries/230/method | string | export-anchor-exact |
| ./entries/230/quality | integer | 1 |
| ./entries/230/exact | boolean | true |
| ./entries/230/base_start | integer | 171300 |
| ./entries/230/base_end | integer | 171319 |
| ./entries/230/base_insns | integer | 7 |
| ./entries/230/target_insns | integer | 7 |
| ./entries/230/export_name_of_target | string | UnPauseGame |
| ./entries/230/note | string | base export UnPauseGame -> target 0x26cc4; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.50 |
| ./entries/230/match | string | exact |
| ./entries/230/boundary_source | string | matched instruction window |
| ./entries/230/quality_class | string | exact |
| ./entries/231 | object | 18 |
| ./entries/231/name | string | GetTextBoxText |
| ./entries/231/start | integer | 159064 |
| ./entries/231/end | integer | 159337 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.50 |
| ./entries/231/method | string | export-anchor-fuzzy |
| ./entries/231/quality | number | 0.9609 |
| ./entries/231/exact | boolean | false |
| ./entries/231/base_start | integer | 171448 |
| ./entries/231/base_end | integer | 171724 |
| ./entries/231/base_insns | integer | 88 |
| ./entries/231/target_insns | integer | 91 |
| ./entries/231/export_name_of_target | string | GetTextBoxText |
| ./entries/231/note | string | base export GetTextBoxText -> target 0x26d58; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.50 |
| ./entries/231/match | string | fuzzy |
| ./entries/231/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/231/quality_class | string | fuzzy |
| ./entries/232 | object | 18 |
| ./entries/232/name | string | SetTextBoxText |
| ./entries/232/start | integer | 159500 |
| ./entries/232/end | integer | 159798 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.50 |
| ./entries/232/method | string | export-anchor-fuzzy |
| ./entries/232/quality | number | 0.9843 |
| ./entries/232/exact | boolean | false |
| ./entries/232/base_start | integer | 171884 |
| ./entries/232/base_end | integer | 172182 |
| ./entries/232/base_insns | integer | 94 |
| ./entries/232/target_insns | integer | 97 |
| ./entries/232/export_name_of_target | string | SetTextBoxText |
| ./entries/232/note | string | base export SetTextBoxText -> target 0x26f0c; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.50 |
| ./entries/232/match | string | fuzzy |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/232/quality_class | string | fuzzy |
| ./entries/233 | object | 18 |
| ./entries/233/name | string | ListBoxClear_body_2a104 |
| ./entries/233/start | integer | 159908 |
| ./entries/233/end | integer | 160152 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.50 |
| ./entries/233/method | string | exact |
| ./entries/233/quality | integer | 1 |
| ./entries/233/exact | boolean | true |
| ./entries/233/base_start | integer | 172292 |
| ./entries/233/base_end | integer | 172536 |
| ./entries/233/base_insns | integer | 78 |
| ./entries/233/target_insns | integer | 78 |
| ./entries/233/export_name_of_target | null |  |
| ./entries/233/note | string |  |
| ./entries/233/origin_version | string | 2.50 |
| ./entries/233/match | string | exact |
| ./entries/233/boundary_source | string | matched instruction window |
| ./entries/233/quality_class | string | exact |
| ./entries/234 | object | 18 |
| ./entries/234/name | string | ListBoxClear |
| ./entries/234/start | integer | 160156 |
| ./entries/234/end | integer | 160196 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.50 |
| ./entries/234/method | string | export-anchor-exact |
| ./entries/234/quality | integer | 1 |
| ./entries/234/exact | boolean | true |
| ./entries/234/base_start | integer | 172540 |
| ./entries/234/base_end | integer | 172580 |
| ./entries/234/base_insns | integer | 17 |
| ./entries/234/target_insns | integer | 17 |
| ./entries/234/export_name_of_target | string | ListBoxClear |
| ./entries/234/note | string | base export ListBoxClear -> target 0x2719c; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.50 |
| ./entries/234/match | string | exact |
| ./entries/234/boundary_source | string | matched instruction window |
| ./entries/234/quality_class | string | exact |
| ./entries/235 | object | 18 |
| ./entries/235/name | string | ListBoxAdd |
| ./entries/235/start | integer | 160248 |
| ./entries/235/end | integer | 160311 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.50 |
| ./entries/235/method | string | export-anchor-exact |
| ./entries/235/quality | integer | 1 |
| ./entries/235/exact | boolean | true |
| ./entries/235/base_start | integer | 172632 |
| ./entries/235/base_end | integer | 172695 |
| ./entries/235/base_insns | integer | 25 |
| ./entries/235/target_insns | integer | 25 |
| ./entries/235/export_name_of_target | string | ListBoxAdd |
| ./entries/235/note | string | base export ListBoxAdd -> target 0x271f8; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.50 |
| ./entries/235/match | string | exact |
| ./entries/235/boundary_source | string | matched instruction window |
| ./entries/235/quality_class | string | exact |
| ./entries/236 | object | 18 |
| ./entries/236/name | string | ListBoxGetSelected |
| ./entries/236/start | integer | 160312 |
| ./entries/236/end | integer | 160401 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.50 |
| ./entries/236/method | string | export-anchor-fuzzy |
| ./entries/236/quality | number | 0.871 |
| ./entries/236/exact | boolean | false |
| ./entries/236/base_start | integer | 172696 |
| ./entries/236/base_end | integer | 172785 |
| ./entries/236/base_insns | integer | 31 |
| ./entries/236/target_insns | integer | 31 |
| ./entries/236/export_name_of_target | string | ListBoxGetSelected |
| ./entries/236/note | string | base export ListBoxGetSelected -> target 0x27238; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.50 |
| ./entries/236/match | string | fuzzy |
| ./entries/236/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/236/quality_class | string | fuzzy |
| ./entries/237 | object | 18 |
| ./entries/237/name | string | ListBoxGetNumItems |
| ./entries/237/start | integer | 160404 |
| ./entries/237/end | integer | 160445 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.50 |
| ./entries/237/method | string | export-anchor-fuzzy |
| ./entries/237/quality | number | 0.9412 |
| ./entries/237/exact | boolean | false |
| ./entries/237/base_start | integer | 172788 |
| ./entries/237/base_end | integer | 172829 |
| ./entries/237/base_insns | integer | 17 |
| ./entries/237/target_insns | integer | 17 |
| ./entries/237/export_name_of_target | string | ListBoxGetNumItems |
| ./entries/237/note | string | base export ListBoxGetNumItems -> target 0x27294; end by next-prologue+last-ret |
| ./entries/237/origin_version | string | 2.50 |
| ./entries/237/match | string | fuzzy |
| ./entries/237/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/237/quality_class | string | fuzzy |
| ./entries/238 | object | 18 |
| ./entries/238/name | string | ListBoxGetItemText |
| ./entries/238/start | integer | 160492 |
| ./entries/238/end | integer | 160606 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.50 |
| ./entries/238/method | string | export-anchor-fuzzy |
| ./entries/238/quality | number | 0.9091 |
| ./entries/238/exact | boolean | false |
| ./entries/238/base_start | integer | 172876 |
| ./entries/238/base_end | integer | 172994 |
| ./entries/238/base_insns | integer | 39 |
| ./entries/238/target_insns | integer | 38 |
| ./entries/238/export_name_of_target | string | ListBoxGetItemText |
| ./entries/238/note | string | base export ListBoxGetItemText -> target 0x272ec; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.50 |
| ./entries/238/match | string | fuzzy |
| ./entries/238/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/238/quality_class | string | fuzzy |
| ./entries/239 | object | 18 |
| ./entries/239/name | string | ListBoxSetSelected |
| ./entries/239/start | integer | 160608 |
| ./entries/239/end | integer | 160648 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.50 |
| ./entries/239/method | string | export-anchor-fuzzy |
| ./entries/239/quality | number | 0.9375 |
| ./entries/239/exact | boolean | false |
| ./entries/239/base_start | integer | 172996 |
| ./entries/239/base_end | integer | 173036 |
| ./entries/239/base_insns | integer | 16 |
| ./entries/239/target_insns | integer | 16 |
| ./entries/239/export_name_of_target | string | ListBoxSetSelected |
| ./entries/239/note | string | base export ListBoxSetSelected -> target 0x27360; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.50 |
| ./entries/239/match | string | fuzzy |
| ./entries/239/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/239/quality_class | string | fuzzy |
| ./entries/240 | object | 18 |
| ./entries/240/name | string | ListBoxSaveGameList |
| ./entries/240/start | integer | 160664 |
| ./entries/240/end | integer | 161546 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.50 |
| ./entries/240/method | string | export-anchor-fuzzy |
| ./entries/240/quality | number | 0.9724 |
| ./entries/240/exact | boolean | false |
| ./entries/240/base_start | integer | 173232 |
| ./entries/240/base_end | integer | 174114 |
| ./entries/240/base_insns | integer | 217 |
| ./entries/240/target_insns | integer | 217 |
| ./entries/240/export_name_of_target | string | ListBoxSaveGameList |
| ./entries/240/note | string | base export ListBoxSaveGameList -> target 0x27398; end by next-prologue+last-ret |
| ./entries/240/origin_version | string | 2.50 |
| ./entries/240/match | string | fuzzy |
| ./entries/240/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/240/quality_class | string | fuzzy |
| ./entries/241 | object | 18 |
| ./entries/241/name | string | ListBoxDirList |
| ./entries/241/start | integer | 161548 |
| ./entries/241/end | integer | 161681 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.50 |
| ./entries/241/method | string | export-anchor-exact |
| ./entries/241/quality | integer | 1 |
| ./entries/241/exact | boolean | true |
| ./entries/241/base_start | integer | 174116 |
| ./entries/241/base_end | integer | 174249 |
| ./entries/241/base_insns | integer | 45 |
| ./entries/241/target_insns | integer | 45 |
| ./entries/241/export_name_of_target | string | ListBoxDirList |
| ./entries/241/note | string | base export ListBoxDirList -> target 0x2770c; end by next-prologue+last-ret |
| ./entries/241/origin_version | string | 2.50 |
| ./entries/241/match | string | exact |
| ./entries/241/boundary_source | string | matched instruction window |
| ./entries/241/quality_class | string | exact |
| ./entries/242 | object | 18 |
| ./entries/242/name | string | SetLabelText |
| ./entries/242/start | integer | 161832 |
| ./entries/242/end | integer | 162172 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.50 |
| ./entries/242/method | string | export-anchor-exact |
| ./entries/242/quality | integer | 1 |
| ./entries/242/exact | boolean | true |
| ./entries/242/base_start | integer | 174400 |
| ./entries/242/base_end | integer | 174740 |
| ./entries/242/base_insns | integer | 110 |
| ./entries/242/target_insns | integer | 110 |
| ./entries/242/export_name_of_target | string | SetLabelText |
| ./entries/242/note | string | base export SetLabelText -> target 0x27828; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.50 |
| ./entries/242/match | string | exact |
| ./entries/242/boundary_source | string | matched instruction window |
| ./entries/242/quality_class | string | exact |
| ./entries/243 | object | 18 |
| ./entries/243/name | string | SetLabelFont |
| ./entries/243/start | integer | 162328 |
| ./entries/243/end | integer | 162619 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.50 |
| ./entries/243/method | string | export-anchor-fuzzy |
| ./entries/243/quality | number | 0.9836 |
| ./entries/243/exact | boolean | false |
| ./entries/243/base_start | integer | 174896 |
| ./entries/243/base_end | integer | 175187 |
| ./entries/243/base_insns | integer | 90 |
| ./entries/243/target_insns | integer | 93 |
| ./entries/243/export_name_of_target | string | SetLabelFont |
| ./entries/243/note | string | base export SetLabelFont -> target 0x27a18; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.50 |
| ./entries/243/match | string | fuzzy |
| ./entries/243/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/243/quality_class | string | fuzzy |
| ./entries/244 | object | 18 |
| ./entries/244/name | string | SetSliderValue |
| ./entries/244/start | integer | 162708 |
| ./entries/244/end | integer | 162935 |
| ./entries/244/kind | string | transferred |
| ./entries/244/source_version | string | 2.50 |
| ./entries/244/method | string | export-anchor-fuzzy |
| ./entries/244/quality | number | 0.9799 |
| ./entries/244/exact | boolean | false |
| ./entries/244/base_start | integer | 175276 |
| ./entries/244/base_end | integer | 175503 |
| ./entries/244/base_insns | integer | 73 |
| ./entries/244/target_insns | integer | 76 |
| ./entries/244/export_name_of_target | string | SetSliderValue |
| ./entries/244/note | string | base export SetSliderValue -> target 0x27b94; end by next-prologue+last-ret |
| ./entries/244/origin_version | string | 2.50 |
| ./entries/244/match | string | fuzzy |
| ./entries/244/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/244/quality_class | string | fuzzy |
| ./entries/245 | object | 18 |
| ./entries/245/name | string | GetSliderValue |
| ./entries/245/start | integer | 163024 |
| ./entries/245/end | integer | 163204 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.50 |
| ./entries/245/method | string | export-anchor-fuzzy |
| ./entries/245/quality | number | 0.9756 |
| ./entries/245/exact | boolean | false |
| ./entries/245/base_start | integer | 175592 |
| ./entries/245/base_end | integer | 175772 |
| ./entries/245/base_insns | integer | 60 |
| ./entries/245/target_insns | integer | 63 |
| ./entries/245/export_name_of_target | string | GetSliderValue |
| ./entries/245/note | string | base export GetSliderValue -> target 0x27cd0; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.50 |
| ./entries/245/match | string | fuzzy |
| ./entries/245/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/245/quality_class | string | fuzzy |
| ./entries/246 | object | 18 |
| ./entries/246/name | string | SetGUIBackgroundPic |
| ./entries/246/start | integer | 163248 |
| ./entries/246/end | integer | 163338 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.50 |
| ./entries/246/method | string | export-anchor-exact |
| ./entries/246/quality | integer | 1 |
| ./entries/246/exact | boolean | true |
| ./entries/246/base_start | integer | 175816 |
| ./entries/246/base_end | integer | 175906 |
| ./entries/246/base_insns | integer | 28 |
| ./entries/246/target_insns | integer | 28 |
| ./entries/246/export_name_of_target | string | SetGUIBackgroundPic |
| ./entries/246/note | string | base export SetGUIBackgroundPic -> target 0x27db0; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.50 |
| ./entries/246/match | string | exact |
| ./entries/246/boundary_source | string | matched instruction window |
| ./entries/246/quality_class | string | exact |
| ./entries/247 | object | 18 |
| ./entries/247/name | string | SetButtonPic |
| ./entries/247/start | integer | 163492 |
| ./entries/247/end | integer | 163905 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.50 |
| ./entries/247/method | string | export-anchor-fuzzy |
| ./entries/247/quality | number | 0.9925 |
| ./entries/247/exact | boolean | false |
| ./entries/247/base_start | integer | 176060 |
| ./entries/247/base_end | integer | 176473 |
| ./entries/247/base_insns | integer | 133 |
| ./entries/247/target_insns | integer | 135 |
| ./entries/247/export_name_of_target | string | SetButtonPic |
| ./entries/247/note | string | base export SetButtonPic -> target 0x27ea4; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.50 |
| ./entries/247/match | string | fuzzy |
| ./entries/247/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/247/quality_class | string | fuzzy |
| ./entries/248 | object | 18 |
| ./entries/248/name | string | DisableInterface |
| ./entries/248/start | integer | 163908 |
| ./entries/248/end | integer | 163938 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.50 |
| ./entries/248/method | string | export-anchor-exact |
| ./entries/248/quality | integer | 1 |
| ./entries/248/exact | boolean | true |
| ./entries/248/base_start | integer | 176476 |
| ./entries/248/base_end | integer | 176506 |
| ./entries/248/base_insns | integer | 9 |
| ./entries/248/target_insns | integer | 9 |
| ./entries/248/export_name_of_target | string | DisableInterface |
| ./entries/248/note | string | base export DisableInterface -> target 0x28044; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.50 |
| ./entries/248/match | string | exact |
| ./entries/248/boundary_source | string | matched instruction window |
| ./entries/248/quality_class | string | exact |
| ./entries/249 | object | 18 |
| ./entries/249/name | string | EnableInterface |
| ./entries/249/start | integer | 163940 |
| ./entries/249/end | integer | 163984 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.50 |
| ./entries/249/method | string | export-anchor-exact |
| ./entries/249/quality | integer | 1 |
| ./entries/249/exact | boolean | true |
| ./entries/249/base_start | integer | 176508 |
| ./entries/249/base_end | integer | 176552 |
| ./entries/249/base_insns | integer | 10 |
| ./entries/249/target_insns | integer | 10 |
| ./entries/249/export_name_of_target | string | EnableInterface |
| ./entries/249/note | string | base export EnableInterface -> target 0x28064; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.50 |
| ./entries/249/match | string | exact |
| ./entries/249/boundary_source | string | matched instruction window |
| ./entries/249/quality_class | string | exact |
| ./entries/250 | object | 18 |
| ./entries/250/name | string | IsInterfaceEnabled |
| ./entries/250/start | integer | 163988 |
| ./entries/250/end | integer | 164009 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.50 |
| ./entries/250/method | string | export-anchor-exact |
| ./entries/250/quality | integer | 1 |
| ./entries/250/exact | boolean | true |
| ./entries/250/base_start | integer | 176556 |
| ./entries/250/base_end | integer | 176577 |
| ./entries/250/base_insns | integer | 9 |
| ./entries/250/target_insns | integer | 9 |
| ./entries/250/export_name_of_target | string | IsInterfaceEnabled |
| ./entries/250/note | string | base export IsInterfaceEnabled -> target 0x28094; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.50 |
| ./entries/250/match | string | exact |
| ./entries/250/boundary_source | string | matched instruction window |
| ./entries/250/quality_class | string | exact |
| ./entries/251 | object | 18 |
| ./entries/251/name | string | NewRoom |
| ./entries/251/start | integer | 164120 |
| ./entries/251/end | integer | 164329 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.50 |
| ./entries/251/method | string | export-anchor-exact |
| ./entries/251/quality | integer | 1 |
| ./entries/251/exact | boolean | true |
| ./entries/251/base_start | integer | 176688 |
| ./entries/251/base_end | integer | 176897 |
| ./entries/251/base_insns | integer | 62 |
| ./entries/251/target_insns | integer | 62 |
| ./entries/251/export_name_of_target | string | NewRoom |
| ./entries/251/note | string | base export NewRoom -> target 0x28118; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.50 |
| ./entries/251/match | string | exact |
| ./entries/251/boundary_source | string | matched instruction window |
| ./entries/251/quality_class | string | exact |
| ./entries/252 | object | 18 |
| ./entries/252/name | string | NewRoomEx |
| ./entries/252/start | integer | 164332 |
| ./entries/252/end | integer | 164380 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.50 |
| ./entries/252/method | string | export-anchor-exact |
| ./entries/252/quality | integer | 1 |
| ./entries/252/exact | boolean | true |
| ./entries/252/base_start | integer | 176900 |
| ./entries/252/base_end | integer | 176948 |
| ./entries/252/base_insns | integer | 15 |
| ./entries/252/target_insns | integer | 15 |
| ./entries/252/export_name_of_target | string | NewRoomEx |
| ./entries/252/note | string | base export NewRoomEx -> target 0x281ec; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.50 |
| ./entries/252/match | string | exact |
| ./entries/252/boundary_source | string | matched instruction window |
| ./entries/252/quality_class | string | exact |
| ./entries/253 | object | 18 |
| ./entries/253/name | string | ResetRoom |
| ./entries/253/start | integer | 164452 |
| ./entries/253/end | integer | 164793 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.50 |
| ./entries/253/method | string | export-anchor-fuzzy |
| ./entries/253/quality | number | 0.5463 |
| ./entries/253/exact | boolean | false |
| ./entries/253/base_start | integer | 177020 |
| ./entries/253/base_end | integer | 177445 |
| ./entries/253/base_insns | integer | 104 |
| ./entries/253/target_insns | integer | 101 |
| ./entries/253/export_name_of_target | string | ResetRoom |
| ./entries/253/note | string | base export ResetRoom -> target 0x28264; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.50 |
| ./entries/253/match | string | fuzzy |
| ./entries/253/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/253/quality_class | string | fuzzy |
| ./entries/254 | object | 18 |
| ./entries/254/name | string | SetRestartPoint |
| ./entries/254/start | integer | 164816 |
| ./entries/254/end | integer | 164838 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.50 |
| ./entries/254/method | string | export-anchor-fuzzy |
| ./entries/254/quality | number | 0.8 |
| ./entries/254/exact | boolean | false |
| ./entries/254/base_start | integer | 177468 |
| ./entries/254/base_end | integer | 177490 |
| ./entries/254/base_insns | integer | 8 |
| ./entries/254/target_insns | integer | 12 |
| ./entries/254/export_name_of_target | string | SetRestartPoint |
| ./entries/254/note | string | base export SetRestartPoint -> target 0x283d0; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.50 |
| ./entries/254/match | string | fuzzy |
| ./entries/254/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/254/quality_class | string | fuzzy |
| ./entries/255 | object | 18 |
| ./entries/255/name | string | CallRoomScript |
| ./entries/255/start | integer | 164888 |
| ./entries/255/end | integer | 164949 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.50 |
| ./entries/255/method | string | export-anchor-fuzzy |
| ./entries/255/quality | number | 0.9231 |
| ./entries/255/exact | boolean | false |
| ./entries/255/base_start | integer | 177540 |
| ./entries/255/base_end | integer | 177601 |
| ./entries/255/base_insns | integer | 18 |
| ./entries/255/target_insns | integer | 21 |
| ./entries/255/export_name_of_target | string | CallRoomScript |
| ./entries/255/note | string | base export CallRoomScript -> target 0x28418; end by next-prologue+last-ret |
| ./entries/255/origin_version | string | 2.50 |
| ./entries/255/match | string | fuzzy |
| ./entries/255/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/255/quality_class | string | fuzzy |
| ./entries/256 | object | 18 |
| ./entries/256/name | string | SetGameSpeed |
| ./entries/256/start | integer | 164952 |
| ./entries/256/end | integer | 164994 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.50 |
| ./entries/256/method | string | export-anchor-exact |
| ./entries/256/quality | integer | 1 |
| ./entries/256/exact | boolean | true |
| ./entries/256/base_start | integer | 177604 |
| ./entries/256/base_end | integer | 177646 |
| ./entries/256/base_insns | integer | 14 |
| ./entries/256/target_insns | integer | 14 |
| ./entries/256/export_name_of_target | string | SetGameSpeed |
| ./entries/256/note | string | base export SetGameSpeed -> target 0x28458; end by next-prologue+last-ret |
| ./entries/256/origin_version | string | 2.50 |
| ./entries/256/match | string | exact |
| ./entries/256/boundary_source | string | matched instruction window |
| ./entries/256/quality_class | string | exact |
| ./entries/257 | object | 18 |
| ./entries/257/name | string | GetGameSpeed |
| ./entries/257/start | integer | 164996 |
| ./entries/257/end | integer | 165013 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.50 |
| ./entries/257/method | string | export-anchor-exact |
| ./entries/257/quality | integer | 1 |
| ./entries/257/exact | boolean | true |
| ./entries/257/base_start | integer | 177648 |
| ./entries/257/base_end | integer | 177665 |
| ./entries/257/base_insns | integer | 8 |
| ./entries/257/target_insns | integer | 8 |
| ./entries/257/export_name_of_target | string | GetGameSpeed |
| ./entries/257/note | string | base export GetGameSpeed -> target 0x28484; end by next-prologue+last-ret |
| ./entries/257/origin_version | string | 2.50 |
| ./entries/257/match | string | exact |
| ./entries/257/boundary_source | string | matched instruction window |
| ./entries/257/quality_class | string | exact |
| ./entries/258 | object | 18 |
| ./entries/258/name | string | StopDialog |
| ./entries/258/start | integer | 165052 |
| ./entries/258/end | integer | 165088 |
| ./entries/258/kind | string | transferred |
| ./entries/258/source_version | string | 2.50 |
| ./entries/258/method | string | export-anchor-exact |
| ./entries/258/quality | integer | 1 |
| ./entries/258/exact | boolean | true |
| ./entries/258/base_start | integer | 177704 |
| ./entries/258/base_end | integer | 177740 |
| ./entries/258/base_insns | integer | 10 |
| ./entries/258/target_insns | integer | 10 |
| ./entries/258/export_name_of_target | string | StopDialog |
| ./entries/258/note | string | base export StopDialog -> target 0x284bc; end by next-prologue+last-ret |
| ./entries/258/origin_version | string | 2.50 |
| ./entries/258/match | string | exact |
| ./entries/258/boundary_source | string | matched instruction window |
| ./entries/258/quality_class | string | exact |
| ./entries/259 | object | 18 |
| ./entries/259/name | string | SetDialogOption |
| ./entries/259/start | integer | 165188 |
| ./entries/259/end | integer | 165738 |
| ./entries/259/kind | string | transferred |
| ./entries/259/source_version | string | 2.50 |
| ./entries/259/method | string | export-anchor-fuzzy |
| ./entries/259/quality | number | 0.4944 |
| ./entries/259/exact | boolean | false |
| ./entries/259/base_start | integer | 177840 |
| ./entries/259/base_end | integer | 178452 |
| ./entries/259/base_insns | integer | 190 |
| ./entries/259/target_insns | integer | 166 |
| ./entries/259/export_name_of_target | string | SetDialogOption |
| ./entries/259/note | string | base export SetDialogOption -> target 0x28544; end by next-prologue+last-ret |
| ./entries/259/origin_version | string | 2.50 |
| ./entries/259/match | string | fuzzy |
| ./entries/259/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/259/quality_class | string | fuzzy |
| ./entries/260 | object | 18 |
| ./entries/260/name | string | ShakeScreen |
| ./entries/260/start | integer | 165740 |
| ./entries/260/end | integer | 165955 |
| ./entries/260/kind | string | transferred |
| ./entries/260/source_version | string | 2.50 |
| ./entries/260/method | string | export-anchor-exact |
| ./entries/260/quality | integer | 1 |
| ./entries/260/exact | boolean | true |
| ./entries/260/base_start | integer | 178456 |
| ./entries/260/base_end | integer | 178671 |
| ./entries/260/base_insns | integer | 74 |
| ./entries/260/target_insns | integer | 74 |
| ./entries/260/export_name_of_target | string | ShakeScreen |
| ./entries/260/note | string | base export ShakeScreen -> target 0x2876c; end by next-prologue+last-ret |
| ./entries/260/origin_version | string | 2.50 |
| ./entries/260/match | string | exact |
| ./entries/260/boundary_source | string | matched instruction window |
| ./entries/260/quality_class | string | exact |
| ./entries/261 | object | 18 |
| ./entries/261/name | string | CyclePalette |
| ./entries/261/start | integer | 165956 |
| ./entries/261/end | integer | 166008 |
| ./entries/261/kind | string | transferred |
| ./entries/261/source_version | string | 2.50 |
| ./entries/261/method | string | export-anchor-exact |
| ./entries/261/quality | integer | 1 |
| ./entries/261/exact | boolean | true |
| ./entries/261/base_start | integer | 178672 |
| ./entries/261/base_end | integer | 178724 |
| ./entries/261/base_insns | integer | 20 |
| ./entries/261/target_insns | integer | 20 |
| ./entries/261/export_name_of_target | string | CyclePalette |
| ./entries/261/note | string | base export CyclePalette -> target 0x28844; end by next-prologue+last-ret |
| ./entries/261/origin_version | string | 2.50 |
| ./entries/261/match | string | exact |
| ./entries/261/boundary_source | string | matched instruction window |
| ./entries/261/quality_class | string | exact |
| ./entries/262 | object | 18 |
| ./entries/262/name | string | SetPalRGB |
| ./entries/262/start | integer | 166012 |
| ./entries/262/end | integer | 166068 |
| ./entries/262/kind | string | transferred |
| ./entries/262/source_version | string | 2.50 |
| ./entries/262/method | string | export-anchor-exact |
| ./entries/262/quality | integer | 1 |
| ./entries/262/exact | boolean | true |
| ./entries/262/base_start | integer | 178728 |
| ./entries/262/base_end | integer | 178784 |
| ./entries/262/base_insns | integer | 23 |
| ./entries/262/target_insns | integer | 23 |
| ./entries/262/export_name_of_target | string | SetPalRGB |
| ./entries/262/note | string | base export SetPalRGB -> target 0x2887c; end by next-prologue+last-ret |
| ./entries/262/origin_version | string | 2.50 |
| ./entries/262/match | string | exact |
| ./entries/262/boundary_source | string | matched instruction window |
| ./entries/262/quality_class | string | exact |
| ./entries/263 | object | 18 |
| ./entries/263/name | string | FadeIn |
| ./entries/263/start | integer | 166072 |
| ./entries/263/end | integer | 166093 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.50 |
| ./entries/263/method | string | export-anchor-exact |
| ./entries/263/quality | integer | 1 |
| ./entries/263/exact | boolean | true |
| ./entries/263/base_start | integer | 178788 |
| ./entries/263/base_end | integer | 178809 |
| ./entries/263/base_insns | integer | 9 |
| ./entries/263/target_insns | integer | 9 |
| ./entries/263/export_name_of_target | string | FadeIn |
| ./entries/263/note | string | base export FadeIn -> target 0x288b8; end by next-prologue+last-ret |
| ./entries/263/origin_version | string | 2.50 |
| ./entries/263/match | string | exact |
| ./entries/263/boundary_source | string | matched instruction window |
| ./entries/263/quality_class | string | exact |
| ./entries/264 | object | 18 |
| ./entries/264/name | string | Random |
| ./entries/264/start | integer | 166096 |
| ./entries/264/end | integer | 166129 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.50 |
| ./entries/264/method | string | export-anchor-exact |
| ./entries/264/quality | integer | 1 |
| ./entries/264/exact | boolean | true |
| ./entries/264/base_start | integer | 178812 |
| ./entries/264/base_end | integer | 178845 |
| ./entries/264/base_insns | integer | 15 |
| ./entries/264/target_insns | integer | 15 |
| ./entries/264/export_name_of_target | string | Random |
| ./entries/264/note | string | base export Random -> target 0x288d0; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.50 |
| ./entries/264/match | string | exact |
| ./entries/264/boundary_source | string | matched instruction window |
| ./entries/264/quality_class | string | exact |
| ./entries/265 | object | 18 |
| ./entries/265/name | string | __Rand |
| ./entries/265/start | integer | 166096 |
| ./entries/265/end | integer | 166129 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.50 |
| ./entries/265/method | string | export-anchor-exact |
| ./entries/265/quality | integer | 1 |
| ./entries/265/exact | boolean | true |
| ./entries/265/base_start | integer | 178812 |
| ./entries/265/base_end | integer | 178845 |
| ./entries/265/base_insns | integer | 15 |
| ./entries/265/target_insns | integer | 15 |
| ./entries/265/export_name_of_target | string | Random |
| ./entries/265/note | string | base export Random -> target 0x288d0; end by next-prologue+last-ret |
| ./entries/265/origin_version | string | 2.50 |
| ./entries/265/match | string | exact |
| ./entries/265/boundary_source | string | matched instruction window |
| ./entries/265/quality_class | string | exact |
| ./entries/266 | object | 18 |
| ./entries/266/name | string | RefreshMouse |
| ./entries/266/start | integer | 166132 |
| ./entries/266/end | integer | 166181 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.50 |
| ./entries/266/method | string | export-anchor-exact |
| ./entries/266/quality | integer | 1 |
| ./entries/266/exact | boolean | true |
| ./entries/266/base_start | integer | 178848 |
| ./entries/266/base_end | integer | 178897 |
| ./entries/266/base_insns | integer | 15 |
| ./entries/266/target_insns | integer | 15 |
| ./entries/266/export_name_of_target | string | RefreshMouse |
| ./entries/266/note | string | base export RefreshMouse -> target 0x288f4; end by next-prologue+last-ret |
| ./entries/266/origin_version | string | 2.50 |
| ./entries/266/match | string | exact |
| ./entries/266/boundary_source | string | matched instruction window |
| ./entries/266/quality_class | string | exact |
| ./entries/267 | object | 18 |
| ./entries/267/name | string | GetCursorMode |
| ./entries/267/start | integer | 166184 |
| ./entries/267/end | integer | 166201 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.50 |
| ./entries/267/method | string | export-anchor-exact |
| ./entries/267/quality | integer | 1 |
| ./entries/267/exact | boolean | true |
| ./entries/267/base_start | integer | 178900 |
| ./entries/267/base_end | integer | 178917 |
| ./entries/267/base_insns | integer | 8 |
| ./entries/267/target_insns | integer | 8 |
| ./entries/267/export_name_of_target | string | GetCursorMode |
| ./entries/267/note | string | base export GetCursorMode -> target 0x28928; end by next-prologue+last-ret |
| ./entries/267/origin_version | string | 2.50 |
| ./entries/267/match | string | exact |
| ./entries/267/boundary_source | string | matched instruction window |
| ./entries/267/quality_class | string | exact |
| ./entries/268 | object | 18 |
| ./entries/268/name | string | GiveScore |
| ./entries/268/start | integer | 166204 |
| ./entries/268/end | integer | 166272 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.50 |
| ./entries/268/method | string | export-anchor-fuzzy |
| ./entries/268/quality | number | 0.9 |
| ./entries/268/exact | boolean | false |
| ./entries/268/base_start | integer | 178920 |
| ./entries/268/base_end | integer | 178986 |
| ./entries/268/base_insns | integer | 20 |
| ./entries/268/target_insns | integer | 20 |
| ./entries/268/export_name_of_target | string | GiveScore |
| ./entries/268/note | string | base export GiveScore -> target 0x2893c; end by next-prologue+last-ret |
| ./entries/268/origin_version | string | 2.50 |
| ./entries/268/match | string | fuzzy |
| ./entries/268/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/268/quality_class | string | fuzzy |
| ./entries/269 | object | 18 |
| ./entries/269/name | string | GetHotspotAt |
| ./entries/269/start | integer | 166276 |
| ./entries/269/end | integer | 166401 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.50 |
| ./entries/269/method | string | export-anchor-exact |
| ./entries/269/quality | integer | 1 |
| ./entries/269/exact | boolean | true |
| ./entries/269/base_start | integer | 178988 |
| ./entries/269/base_end | integer | 179113 |
| ./entries/269/base_insns | integer | 44 |
| ./entries/269/target_insns | integer | 44 |
| ./entries/269/export_name_of_target | string | GetHotspotAt |
| ./entries/269/note | string | base export GetHotspotAt -> target 0x28984; end by next-prologue+last-ret |
| ./entries/269/origin_version | string | 2.50 |
| ./entries/269/match | string | exact |
| ./entries/269/boundary_source | string | matched instruction window |
| ./entries/269/quality_class | string | exact |
| ./entries/270 | object | 18 |
| ./entries/270/name | string | GetLocationType |
| ./entries/270/start | integer | 166404 |
| ./entries/270/end | integer | 166657 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.50 |
| ./entries/270/method | string | export-anchor-exact |
| ./entries/270/quality | integer | 1 |
| ./entries/270/exact | boolean | true |
| ./entries/270/base_start | integer | 179268 |
| ./entries/270/base_end | integer | 179521 |
| ./entries/270/base_insns | integer | 87 |
| ./entries/270/target_insns | integer | 87 |
| ./entries/270/export_name_of_target | string | GetLocationType |
| ./entries/270/note | string | base export GetLocationType -> target 0x28a04; end by next-prologue+last-ret |
| ./entries/270/origin_version | string | 2.50 |
| ./entries/270/match | string | exact |
| ./entries/270/boundary_source | string | matched instruction window |
| ./entries/270/quality_class | string | exact |
| ./entries/271 | object | 18 |
| ./entries/271/name | string | GetLocationName |
| ./entries/271/start | integer | 166660 |
| ./entries/271/end | integer | 167824 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.50 |
| ./entries/271/method | string | export-anchor-fuzzy |
| ./entries/271/quality | number | 0.9822 |
| ./entries/271/exact | boolean | false |
| ./entries/271/base_start | integer | 179524 |
| ./entries/271/base_end | integer | 180700 |
| ./entries/271/base_insns | integer | 339 |
| ./entries/271/target_insns | integer | 337 |
| ./entries/271/export_name_of_target | string | GetLocationName |
| ./entries/271/note | string | base export GetLocationName -> target 0x28b04; end by next-prologue+last-ret |
| ./entries/271/origin_version | string | 2.50 |
| ./entries/271/match | string | fuzzy |
| ./entries/271/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/271/quality_class | string | fuzzy |
| ./entries/272 | object | 18 |
| ./entries/272/name | string | GetInvName |
| ./entries/272/start | integer | 167872 |
| ./entries/272/end | integer | 167987 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.50 |
| ./entries/272/method | string | export-anchor-fuzzy |
| ./entries/272/quality | number | 0.9114 |
| ./entries/272/exact | boolean | false |
| ./entries/272/base_start | integer | 180748 |
| ./entries/272/base_end | integer | 180866 |
| ./entries/272/base_insns | integer | 38 |
| ./entries/272/target_insns | integer | 41 |
| ./entries/272/export_name_of_target | string | GetInvName |
| ./entries/272/note | string | base export GetInvName -> target 0x28fc0; end by next-prologue+last-ret |
| ./entries/272/origin_version | string | 2.50 |
| ./entries/272/match | string | fuzzy |
| ./entries/272/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/272/quality_class | string | fuzzy |
| ./entries/273 | object | 18 |
| ./entries/273/name | string | MoveCharacter |
| ./entries/273/start | integer | 167988 |
| ./entries/273/end | integer | 168016 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.50 |
| ./entries/273/method | string | export-anchor-exact |
| ./entries/273/quality | integer | 1 |
| ./entries/273/exact | boolean | true |
| ./entries/273/base_start | integer | 180868 |
| ./entries/273/base_end | integer | 180896 |
| ./entries/273/base_insns | integer | 14 |
| ./entries/273/target_insns | integer | 14 |
| ./entries/273/export_name_of_target | string | MoveCharacter |
| ./entries/273/note | string | base export MoveCharacter -> target 0x29034; end by next-prologue+last-ret |
| ./entries/273/origin_version | string | 2.50 |
| ./entries/273/match | string | exact |
| ./entries/273/boundary_source | string | matched instruction window |
| ./entries/273/quality_class | string | exact |
| ./entries/274 | object | 18 |
| ./entries/274/name | string | MoveCharacterDirect |
| ./entries/274/start | integer | 168020 |
| ./entries/274/end | integer | 168048 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.50 |
| ./entries/274/method | string | export-anchor-exact |
| ./entries/274/quality | integer | 1 |
| ./entries/274/exact | boolean | true |
| ./entries/274/base_start | integer | 180900 |
| ./entries/274/base_end | integer | 180928 |
| ./entries/274/base_insns | integer | 14 |
| ./entries/274/target_insns | integer | 14 |
| ./entries/274/export_name_of_target | string | MoveCharacterDirect |
| ./entries/274/note | string | base export MoveCharacterDirect -> target 0x29054; end by next-prologue+last-ret |
| ./entries/274/origin_version | string | 2.50 |
| ./entries/274/match | string | exact |
| ./entries/274/boundary_source | string | matched instruction window |
| ./entries/274/quality_class | string | exact |
| ./entries/275 | object | 18 |
| ./entries/275/name | string | MoveCharacterStraight |
| ./entries/275/start | integer | 168168 |
| ./entries/275/end | integer | 168397 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.50 |
| ./entries/275/method | string | export-anchor-fuzzy |
| ./entries/275/quality | number | 0.8941 |
| ./entries/275/exact | boolean | false |
| ./entries/275/base_start | integer | 181048 |
| ./entries/275/base_end | integer | 181301 |
| ./entries/275/base_insns | integer | 85 |
| ./entries/275/target_insns | integer | 85 |
| ./entries/275/export_name_of_target | string | MoveCharacterStraight |
| ./entries/275/note | string | base export MoveCharacterStraight -> target 0x290e8; end by next-prologue+last-ret |
| ./entries/275/origin_version | string | 2.50 |
| ./entries/275/match | string | fuzzy |
| ./entries/275/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/275/quality_class | string | fuzzy |
| ./entries/276 | object | 18 |
| ./entries/276/name | string | MoveCharacterPath |
| ./entries/276/start | integer | 168576 |
| ./entries/276/end | integer | 168927 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.50 |
| ./entries/276/method | string | export-anchor-fuzzy |
| ./entries/276/quality | number | 0.9316 |
| ./entries/276/exact | boolean | false |
| ./entries/276/base_start | integer | 181480 |
| ./entries/276/base_end | integer | 181855 |
| ./entries/276/base_insns | integer | 120 |
| ./entries/276/target_insns | integer | 114 |
| ./entries/276/export_name_of_target | string | MoveCharacterPath |
| ./entries/276/note | string | base export MoveCharacterPath -> target 0x29280; end by next-prologue+last-ret |
| ./entries/276/origin_version | string | 2.50 |
| ./entries/276/match | string | fuzzy |
| ./entries/276/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/276/quality_class | string | fuzzy |
| ./entries/277 | object | 18 |
| ./entries/277/name | string | MoveObject |
| ./entries/277/start | integer | 168928 |
| ./entries/277/end | integer | 168958 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.50 |
| ./entries/277/method | string | export-anchor-exact |
| ./entries/277/quality | integer | 1 |
| ./entries/277/exact | boolean | true |
| ./entries/277/base_start | integer | 181856 |
| ./entries/277/base_end | integer | 181886 |
| ./entries/277/base_insns | integer | 15 |
| ./entries/277/target_insns | integer | 15 |
| ./entries/277/export_name_of_target | string | MoveObject |
| ./entries/277/note | string | base export MoveObject -> target 0x293e0; end by next-prologue+last-ret |
| ./entries/277/origin_version | string | 2.50 |
| ./entries/277/match | string | exact |
| ./entries/277/boundary_source | string | matched instruction window |
| ./entries/277/quality_class | string | exact |
| ./entries/278 | object | 18 |
| ./entries/278/name | string | MoveObjectDirect |
| ./entries/278/start | integer | 168960 |
| ./entries/278/end | integer | 168990 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.50 |
| ./entries/278/method | string | export-anchor-exact |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 181888 |
| ./entries/278/base_end | integer | 181918 |
| ./entries/278/base_insns | integer | 15 |
| ./entries/278/target_insns | integer | 15 |
| ./entries/278/export_name_of_target | string | MoveObjectDirect |
| ./entries/278/note | string | base export MoveObjectDirect -> target 0x29400; end by next-prologue+last-ret |
| ./entries/278/origin_version | string | 2.50 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/278/quality_class | string | exact |
| ./entries/279 | object | 18 |
| ./entries/279/name | string | GetPlayerCharacter |
| ./entries/279/start | integer | 168992 |
| ./entries/279/end | integer | 169009 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.50 |
| ./entries/279/method | string | export-anchor-exact |
| ./entries/279/quality | integer | 1 |
| ./entries/279/exact | boolean | true |
| ./entries/279/base_start | integer | 181920 |
| ./entries/279/base_end | integer | 181937 |
| ./entries/279/base_insns | integer | 8 |
| ./entries/279/target_insns | integer | 8 |
| ./entries/279/export_name_of_target | string | GetPlayerCharacter |
| ./entries/279/note | string | base export GetPlayerCharacter -> target 0x29420; end by next-prologue+last-ret |
| ./entries/279/origin_version | string | 2.50 |
| ./entries/279/match | string | exact |
| ./entries/279/boundary_source | string | matched instruction window |
| ./entries/279/quality_class | string | exact |
| ./entries/280 | object | 18 |
| ./entries/280/name | string | SetCharacterSpeed |
| ./entries/280/start | integer | 169144 |
| ./entries/280/end | integer | 169287 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.50 |
| ./entries/280/method | string | export-anchor-fuzzy |
| ./entries/280/quality | number | 0.8776 |
| ./entries/280/exact | boolean | false |
| ./entries/280/base_start | integer | 182072 |
| ./entries/280/base_end | integer | 182231 |
| ./entries/280/base_insns | integer | 51 |
| ./entries/280/target_insns | integer | 47 |
| ./entries/280/export_name_of_target | string | SetCharacterSpeed |
| ./entries/280/note | string | base export SetCharacterSpeed -> target 0x294b8; end by next-prologue+last-ret |
| ./entries/280/origin_version | string | 2.50 |
| ./entries/280/match | string | fuzzy |
| ./entries/280/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/280/quality_class | string | fuzzy |
| ./entries/281 | object | 18 |
| ./entries/281/name | string | SetTalkingColor |
| ./entries/281/start | integer | 169368 |
| ./entries/281/end | integer | 169579 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.50 |
| ./entries/281/method | string | export-anchor-fuzzy |
| ./entries/281/quality | number | 0.32 |
| ./entries/281/exact | boolean | false |
| ./entries/281/base_start | integer | 182268 |
| ./entries/281/base_end | integer | 182338 |
| ./entries/281/base_insns | integer | 25 |
| ./entries/281/target_insns | integer | 75 |
| ./entries/281/export_name_of_target | string | SetTalkingColor |
| ./entries/281/note | string | base export SetTalkingColor -> target 0x29598; end by next-prologue+last-ret |
| ./entries/281/origin_version | string | 2.50 |
| ./entries/281/match | string | fuzzy |
| ./entries/281/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/281/quality_class | string | fuzzy |
| ./entries/282 | object | 18 |
| ./entries/282/name | string | SetCharacterView |
| ./entries/282/start | integer | 169668 |
| ./entries/282/end | integer | 169938 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.50 |
| ./entries/282/method | string | export-anchor-fuzzy |
| ./entries/282/quality | number | 0.8655 |
| ./entries/282/exact | boolean | false |
| ./entries/282/base_start | integer | 182428 |
| ./entries/282/base_end | integer | 182709 |
| ./entries/282/base_insns | integer | 87 |
| ./entries/282/target_insns | integer | 84 |
| ./entries/282/export_name_of_target | string | SetCharacterView |
| ./entries/282/note | string | base export SetCharacterView -> target 0x296c4; end by next-prologue+last-ret |
| ./entries/282/origin_version | string | 2.50 |
| ./entries/282/match | string | fuzzy |
| ./entries/282/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/282/quality_class | string | fuzzy |
| ./entries/283 | object | 18 |
| ./entries/283/name | string | ReleaseCharacterView |
| ./entries/283/start | integer | 169992 |
| ./entries/283/end | integer | 170461 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.50 |
| ./entries/283/method | string | export-anchor-fuzzy |
| ./entries/283/quality | number | 0.789 |
| ./entries/283/exact | boolean | false |
| ./entries/283/base_start | integer | 182760 |
| ./entries/283/base_end | integer | 183336 |
| ./entries/283/base_insns | integer | 177 |
| ./entries/283/target_insns | integer | 150 |
| ./entries/283/export_name_of_target | string | ReleaseCharacterView |
| ./entries/283/note | string | base export ReleaseCharacterView -> target 0x29808; end by next-prologue+last-ret |
| ./entries/283/origin_version | string | 2.50 |
| ./entries/283/match | string | fuzzy |
| ./entries/283/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/283/quality_class | string | fuzzy |
| ./entries/284 | object | 18 |
| ./entries/284/name | string | ChangeCharacterView |
| ./entries/284/start | integer | 170564 |
| ./entries/284/end | integer | 170788 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.50 |
| ./entries/284/method | string | export-anchor-fuzzy |
| ./entries/284/quality | number | 0.8552 |
| ./entries/284/exact | boolean | false |
| ./entries/284/base_start | integer | 183440 |
| ./entries/284/base_end | integer | 183675 |
| ./entries/284/base_insns | integer | 74 |
| ./entries/284/target_insns | integer | 71 |
| ./entries/284/export_name_of_target | string | ChangeCharacterView |
| ./entries/284/note | string | base export ChangeCharacterView -> target 0x29a44; end by next-prologue+last-ret |
| ./entries/284/origin_version | string | 2.50 |
| ./entries/284/match | string | fuzzy |
| ./entries/284/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/284/quality_class | string | fuzzy |
| ./entries/285 | object | 18 |
| ./entries/285/name | string | SetCharacterClickable |
| ./entries/285/start | integer | 170844 |
| ./entries/285/end | integer | 170998 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.50 |
| ./entries/285/method | string | export-anchor-fuzzy |
| ./entries/285/quality | number | 0.8644 |
| ./entries/285/exact | boolean | false |
| ./entries/285/base_start | integer | 183728 |
| ./entries/285/base_end | integer | 183914 |
| ./entries/285/base_insns | integer | 63 |
| ./entries/285/target_insns | integer | 55 |
| ./entries/285/export_name_of_target | string | SetCharacterClickable |
| ./entries/285/note | string | base export SetCharacterClickable -> target 0x29b5c; end by next-prologue+last-ret |
| ./entries/285/origin_version | string | 2.50 |
| ./entries/285/match | string | fuzzy |
| ./entries/285/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/285/quality_class | string | fuzzy |
| ./entries/286 | object | 18 |
| ./entries/286/name | string | SetCharacterIgnoreWalkbehinds |
| ./entries/286/start | integer | 171060 |
| ./entries/286/end | integer | 171220 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.50 |
| ./entries/286/method | string | export-anchor-fuzzy |
| ./entries/286/quality | number | 0.8571 |
| ./entries/286/exact | boolean | false |
| ./entries/286/base_start | integer | 183976 |
| ./entries/286/base_end | integer | 184168 |
| ./entries/286/base_insns | integer | 63 |
| ./entries/286/target_insns | integer | 56 |
| ./entries/286/export_name_of_target | string | SetCharacterIgnoreWalkbehinds |
| ./entries/286/note | string | base export SetCharacterIgnoreWalkbehinds -> target 0x29c34; end by next-prologue+last-ret |
| ./entries/286/origin_version | string | 2.50 |
| ./entries/286/match | string | fuzzy |
| ./entries/286/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/286/quality_class | string | fuzzy |
| ./entries/287 | object | 18 |
| ./entries/287/name | string | SetObjectClickable |
| ./entries/287/start | integer | 171268 |
| ./entries/287/end | integer | 171421 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.50 |
| ./entries/287/method | string | export-anchor-fuzzy |
| ./entries/287/quality | number | 0.972 |
| ./entries/287/exact | boolean | false |
| ./entries/287/base_start | integer | 184216 |
| ./entries/287/base_end | integer | 184369 |
| ./entries/287/base_insns | integer | 52 |
| ./entries/287/target_insns | integer | 55 |
| ./entries/287/export_name_of_target | string | SetObjectClickable |
| ./entries/287/note | string | base export SetObjectClickable -> target 0x29d04; end by next-prologue+last-ret |
| ./entries/287/origin_version | string | 2.50 |
| ./entries/287/match | string | fuzzy |
| ./entries/287/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/287/quality_class | string | fuzzy |
| ./entries/288 | object | 18 |
| ./entries/288/name | string | SetObjectIgnoreWalkbehinds |
| ./entries/288/start | integer | 171476 |
| ./entries/288/end | integer | 171629 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.50 |
| ./entries/288/method | string | export-anchor-exact |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 184424 |
| ./entries/288/base_end | integer | 184577 |
| ./entries/288/base_insns | integer | 52 |
| ./entries/288/target_insns | integer | 52 |
| ./entries/288/export_name_of_target | string | SetObjectIgnoreWalkbehinds |
| ./entries/288/note | string | base export SetObjectIgnoreWalkbehinds -> target 0x29dd4; end by next-prologue+last-ret |
| ./entries/288/origin_version | string | 2.50 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/288/quality_class | string | exact |
| ./entries/289 | object | 18 |
| ./entries/289/name | string | FaceLocation |
| ./entries/289/start | integer | 171676 |
| ./entries/289/end | integer | 172388 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.50 |
| ./entries/289/method | string | export-anchor-fuzzy |
| ./entries/289/quality | number | 0.9595 |
| ./entries/289/exact | boolean | false |
| ./entries/289/base_start | integer | 184624 |
| ./entries/289/base_end | integer | 185348 |
| ./entries/289/base_insns | integer | 236 |
| ./entries/289/target_insns | integer | 233 |
| ./entries/289/export_name_of_target | string | FaceLocation |
| ./entries/289/note | string | base export FaceLocation -> target 0x29e9c; end by next-prologue+last-ret |
| ./entries/289/origin_version | string | 2.50 |
| ./entries/289/match | string | fuzzy |
| ./entries/289/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/289/quality_class | string | fuzzy |
| ./entries/290 | object | 18 |
| ./entries/290/name | string | FaceCharacter |
| ./entries/290/start | integer | 172484 |
| ./entries/290/end | integer | 172660 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.50 |
| ./entries/290/method | string | export-anchor-fuzzy |
| ./entries/290/quality | number | 0.9412 |
| ./entries/290/exact | boolean | false |
| ./entries/290/base_start | integer | 185444 |
| ./entries/290/base_end | integer | 185636 |
| ./entries/290/base_insns | integer | 70 |
| ./entries/290/target_insns | integer | 66 |
| ./entries/290/export_name_of_target | string | FaceCharacter |
| ./entries/290/note | string | base export FaceCharacter -> target 0x2a1c4; end by next-prologue+last-ret |
| ./entries/290/origin_version | string | 2.50 |
| ./entries/290/match | string | fuzzy |
| ./entries/290/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/290/quality_class | string | fuzzy |
| ./entries/291 | object | 18 |
| ./entries/291/name | string | MoveCharacterToObject |
| ./entries/291/start | integer | 172664 |
| ./entries/291/end | integer | 172768 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.50 |
| ./entries/291/method | string | export-anchor-fuzzy |
| ./entries/291/quality | number | 0.925 |
| ./entries/291/exact | boolean | false |
| ./entries/291/base_start | integer | 185640 |
| ./entries/291/base_end | integer | 185752 |
| ./entries/291/base_insns | integer | 41 |
| ./entries/291/target_insns | integer | 39 |
| ./entries/291/export_name_of_target | string | MoveCharacterToObject |
| ./entries/291/note | string | base export MoveCharacterToObject -> target 0x2a278; end by next-prologue+last-ret |
| ./entries/291/origin_version | string | 2.50 |
| ./entries/291/match | string | fuzzy |
| ./entries/291/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/291/quality_class | string | fuzzy |
| ./entries/292 | object | 18 |
| ./entries/292/name | string | MoveCharacterToHotspot |
| ./entries/292/start | integer | 172812 |
| ./entries/292/end | integer | 172982 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.50 |
| ./entries/292/method | string | export-anchor-fuzzy |
| ./entries/292/quality | number | 0.9434 |
| ./entries/292/exact | boolean | false |
| ./entries/292/base_start | integer | 185796 |
| ./entries/292/base_end | integer | 185974 |
| ./entries/292/base_insns | integer | 54 |
| ./entries/292/target_insns | integer | 52 |
| ./entries/292/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/292/note | string | base export MoveCharacterToHotspot -> target 0x2a30c; end by next-prologue+last-ret |
| ./entries/292/origin_version | string | 2.50 |
| ./entries/292/match | string | fuzzy |
| ./entries/292/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/292/quality_class | string | fuzzy |
| ./entries/293 | object | 18 |
| ./entries/293/name | string | MoveCharacterBlocking |
| ./entries/293/start | integer | 172984 |
| ./entries/293/end | integer | 173074 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.50 |
| ./entries/293/method | string | export-anchor-fuzzy |
| ./entries/293/quality | number | 0.7907 |
| ./entries/293/exact | boolean | false |
| ./entries/293/base_start | integer | 186020 |
| ./entries/293/base_end | integer | 186150 |
| ./entries/293/base_insns | integer | 49 |
| ./entries/293/target_insns | integer | 37 |
| ./entries/293/export_name_of_target | string | MoveCharacterBlocking |
| ./entries/293/note | string | base export MoveCharacterBlocking -> target 0x2a3b8; end by next-prologue+last-ret |
| ./entries/293/origin_version | string | 2.50 |
| ./entries/293/match | string | fuzzy |
| ./entries/293/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/293/quality_class | string | fuzzy |
| ./entries/294 | object | 18 |
| ./entries/294/name | string | StopMoving |
| ./entries/294/start | integer | 173076 |
| ./entries/294/end | integer | 173134 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.50 |
| ./entries/294/method | string | export-anchor-fuzzy |
| ./entries/294/quality | number | 0.7273 |
| ./entries/294/exact | boolean | false |
| ./entries/294/base_start | integer | 186152 |
| ./entries/294/base_end | integer | 186226 |
| ./entries/294/base_insns | integer | 24 |
| ./entries/294/target_insns | integer | 20 |
| ./entries/294/export_name_of_target | string | StopMoving |
| ./entries/294/note | string | base export StopMoving -> target 0x2a414; end by next-prologue+last-ret |
| ./entries/294/origin_version | string | 2.50 |
| ./entries/294/match | string | fuzzy |
| ./entries/294/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/294/quality_class | string | fuzzy |
| ./entries/295 | object | 18 |
| ./entries/295/name | string | SetViewport |
| ./entries/295/start | integer | 173136 |
| ./entries/295/end | integer | 173184 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.50 |
| ./entries/295/method | string | export-anchor-exact |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 186228 |
| ./entries/295/base_end | integer | 186276 |
| ./entries/295/base_insns | integer | 12 |
| ./entries/295/target_insns | integer | 12 |
| ./entries/295/export_name_of_target | string | SetViewport |
| ./entries/295/note | string | base export SetViewport -> target 0x2a450; end by next-prologue+last-ret |
| ./entries/295/origin_version | string | 2.50 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/295/quality_class | string | exact |
| ./entries/296 | object | 18 |
| ./entries/296/name | string | ReleaseViewport |
| ./entries/296/start | integer | 173188 |
| ./entries/296/end | integer | 173201 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.50 |
| ./entries/296/method | string | export-anchor-exact |
| ./entries/296/quality | integer | 1 |
| ./entries/296/exact | boolean | true |
| ./entries/296/base_start | integer | 186280 |
| ./entries/296/base_end | integer | 186293 |
| ./entries/296/base_insns | integer | 5 |
| ./entries/296/target_insns | integer | 5 |
| ./entries/296/export_name_of_target | string | ReleaseViewport |
| ./entries/296/note | string | base export ReleaseViewport -> target 0x2a484; end by next-prologue+last-ret |
| ./entries/296/origin_version | string | 2.50 |
| ./entries/296/match | string | exact |
| ./entries/296/boundary_source | string | matched instruction window |
| ./entries/296/quality_class | string | exact |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | GetViewportX |
| ./entries/297/start | integer | 173204 |
| ./entries/297/end | integer | 173237 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.50 |
| ./entries/297/method | string | export-anchor-exact |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 186296 |
| ./entries/297/base_end | integer | 186329 |
| ./entries/297/base_insns | integer | 14 |
| ./entries/297/target_insns | integer | 14 |
| ./entries/297/export_name_of_target | string | GetViewportX |
| ./entries/297/note | string | base export GetViewportX -> target 0x2a494; end by next-prologue+last-ret |
| ./entries/297/origin_version | string | 2.50 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | matched instruction window |
| ./entries/297/quality_class | string | exact |
| ./entries/298 | object | 18 |
| ./entries/298/name | string | GetViewportY |
| ./entries/298/start | integer | 173240 |
| ./entries/298/end | integer | 173273 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.50 |
| ./entries/298/method | string | export-anchor-exact |
| ./entries/298/quality | integer | 1 |
| ./entries/298/exact | boolean | true |
| ./entries/298/base_start | integer | 186332 |
| ./entries/298/base_end | integer | 186365 |
| ./entries/298/base_insns | integer | 14 |
| ./entries/298/target_insns | integer | 14 |
| ./entries/298/export_name_of_target | string | GetViewportY |
| ./entries/298/note | string | base export GetViewportY -> target 0x2a4b8; end by next-prologue+last-ret |
| ./entries/298/origin_version | string | 2.50 |
| ./entries/298/match | string | exact |
| ./entries/298/boundary_source | string | matched instruction window |
| ./entries/298/quality_class | string | exact |
| ./entries/299 | object | 18 |
| ./entries/299/name | string | SetBackgroundFrame |
| ./entries/299/start | integer | 173328 |
| ./entries/299/end | integer | 173415 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.50 |
| ./entries/299/method | string | export-anchor-fuzzy |
| ./entries/299/quality | number | 0.9804 |
| ./entries/299/exact | boolean | false |
| ./entries/299/base_start | integer | 186484 |
| ./entries/299/base_end | integer | 186576 |
| ./entries/299/base_insns | integer | 26 |
| ./entries/299/target_insns | integer | 25 |
| ./entries/299/export_name_of_target | string | SetBackgroundFrame |
| ./entries/299/note | string | base export SetBackgroundFrame -> target 0x2a510; end by next-prologue+last-ret |
| ./entries/299/origin_version | string | 2.50 |
| ./entries/299/match | string | fuzzy |
| ./entries/299/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/299/quality_class | string | fuzzy |
| ./entries/300 | object | 18 |
| ./entries/300/name | string | GetBackgroundFrame |
| ./entries/300/start | integer | 173416 |
| ./entries/300/end | integer | 173433 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.50 |
| ./entries/300/method | string | export-anchor-exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 186580 |
| ./entries/300/base_end | integer | 186597 |
| ./entries/300/base_insns | integer | 8 |
| ./entries/300/target_insns | integer | 8 |
| ./entries/300/export_name_of_target | string | GetBackgroundFrame |
| ./entries/300/note | string | base export GetBackgroundFrame -> target 0x2a568; end by next-prologue+last-ret |
| ./entries/300/origin_version | string | 2.50 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/300/quality_class | string | exact |
| ./entries/301 | object | 18 |
| ./entries/301/name | string | Debug |
| ./entries/301/start | integer | 173740 |
| ./entries/301/end | integer | 175954 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.50 |
| ./entries/301/method | string | export-anchor-fuzzy |
| ./entries/301/quality | number | 0.824 |
| ./entries/301/exact | boolean | false |
| ./entries/301/base_start | integer | 186916 |
| ./entries/301/base_end | integer | 189234 |
| ./entries/301/base_insns | integer | 483 |
| ./entries/301/target_insns | integer | 466 |
| ./entries/301/export_name_of_target | string | Debug |
| ./entries/301/note | string | base export Debug -> target 0x2a6ac; end by next-prologue+last-ret |
| ./entries/301/origin_version | string | 2.50 |
| ./entries/301/match | string | fuzzy |
| ./entries/301/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/301/quality_class | string | fuzzy |
| ./entries/302 | object | 18 |
| ./entries/302/name | string | CDAudio |
| ./entries/302/start | integer | 175988 |
| ./entries/302/end | integer | 176409 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.50 |
| ./entries/302/method | string | export-anchor-exact |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 189268 |
| ./entries/302/base_end | integer | 189689 |
| ./entries/302/base_insns | integer | 127 |
| ./entries/302/target_insns | integer | 127 |
| ./entries/302/export_name_of_target | string | CDAudio |
| ./entries/302/note | string | base export CDAudio -> target 0x2af74; end by next-prologue+last-ret |
| ./entries/302/origin_version | string | 2.50 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/302/quality_class | string | exact |
| ./entries/303 | object | 18 |
| ./entries/303/name | string | SetTimer |
| ./entries/303/start | integer | 176444 |
| ./entries/303/end | integer | 176505 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.50 |
| ./entries/303/method | string | export-anchor-fuzzy |
| ./entries/303/quality | number | 0.878 |
| ./entries/303/exact | boolean | false |
| ./entries/303/base_start | integer | 189724 |
| ./entries/303/base_end | integer | 189785 |
| ./entries/303/base_insns | integer | 19 |
| ./entries/303/target_insns | integer | 22 |
| ./entries/303/export_name_of_target | string | SetTimer |
| ./entries/303/note | string | base export SetTimer -> target 0x2b13c; end by next-prologue+last-ret |
| ./entries/303/origin_version | string | 2.50 |
| ./entries/303/match | string | fuzzy |
| ./entries/303/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/303/quality_class | string | fuzzy |
| ./entries/304 | object | 18 |
| ./entries/304/name | string | IsTimerExpired |
| ./entries/304/start | integer | 176544 |
| ./entries/304/end | integer | 176645 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.50 |
| ./entries/304/method | string | export-anchor-fuzzy |
| ./entries/304/quality | number | 0.8852 |
| ./entries/304/exact | boolean | false |
| ./entries/304/base_start | integer | 189824 |
| ./entries/304/base_end | integer | 189925 |
| ./entries/304/base_insns | integer | 29 |
| ./entries/304/target_insns | integer | 32 |
| ./entries/304/export_name_of_target | string | IsTimerExpired |
| ./entries/304/note | string | base export IsTimerExpired -> target 0x2b1a0; end by next-prologue+last-ret |
| ./entries/304/origin_version | string | 2.50 |
| ./entries/304/match | string | fuzzy |
| ./entries/304/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/304/quality_class | string | fuzzy |
| ./entries/305 | object | 18 |
| ./entries/305/name | string | StrCat_body |
| ./entries/305/start | integer | 176648 |
| ./entries/305/end | integer | 176725 |
| ./entries/305/kind | string | transferred |
| ./entries/305/source_version | string | 2.50 |
| ./entries/305/method | string | fuzzy |
| ./entries/305/quality | number | 0.92 |
| ./entries/305/exact | boolean | false |
| ./entries/305/base_start | integer | 189928 |
| ./entries/305/base_end | integer | 190013 |
| ./entries/305/base_insns | integer | 26 |
| ./entries/305/target_insns | integer | 24 |
| ./entries/305/export_name_of_target | null |  |
| ./entries/305/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/305/origin_version | string | 2.50 |
| ./entries/305/match | string | fuzzy |
| ./entries/305/boundary_source | string | matched instruction window |
| ./entries/305/quality_class | string | fuzzy |
| ./entries/306 | object | 18 |
| ./entries/306/name | string | StrCat |
| ./entries/306/start | integer | 176728 |
| ./entries/306/end | integer | 176827 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.50 |
| ./entries/306/method | string | export-anchor-exact |
| ./entries/306/quality | integer | 1 |
| ./entries/306/exact | boolean | true |
| ./entries/306/base_start | integer | 190016 |
| ./entries/306/base_end | integer | 190115 |
| ./entries/306/base_insns | integer | 37 |
| ./entries/306/target_insns | integer | 37 |
| ./entries/306/export_name_of_target | string | StrCat |
| ./entries/306/note | string | base export StrCat -> target 0x2b258; end by next-prologue+last-ret |
| ./entries/306/origin_version | string | 2.50 |
| ./entries/306/match | string | exact |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/306/quality_class | string | exact |
| ./entries/307 | object | 18 |
| ./entries/307/name | string | _sc_strcat |
| ./entries/307/start | integer | 176728 |
| ./entries/307/end | integer | 176827 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.50 |
| ./entries/307/method | string | export-anchor-exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 190016 |
| ./entries/307/base_end | integer | 190115 |
| ./entries/307/base_insns | integer | 37 |
| ./entries/307/target_insns | integer | 37 |
| ./entries/307/export_name_of_target | string | StrCat |
| ./entries/307/note | string | base export StrCat -> target 0x2b258; end by next-prologue+last-ret |
| ./entries/307/origin_version | string | 2.50 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/307/quality_class | string | exact |
| ./entries/308 | object | 18 |
| ./entries/308/name | string | StrCopy |
| ./entries/308/start | integer | 176828 |
| ./entries/308/end | integer | 176883 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.50 |
| ./entries/308/method | string | export-anchor-exact |
| ./entries/308/quality | integer | 1 |
| ./entries/308/exact | boolean | true |
| ./entries/308/base_start | integer | 190116 |
| ./entries/308/base_end | integer | 190171 |
| ./entries/308/base_insns | integer | 22 |
| ./entries/308/target_insns | integer | 22 |
| ./entries/308/export_name_of_target | string | StrCopy |
| ./entries/308/note | string | base export StrCopy -> target 0x2b2bc; end by next-prologue+last-ret |
| ./entries/308/origin_version | string | 2.50 |
| ./entries/308/match | string | exact |
| ./entries/308/boundary_source | string | matched instruction window |
| ./entries/308/quality_class | string | exact |
| ./entries/309 | object | 18 |
| ./entries/309/name | string | strcpy |
| ./entries/309/start | integer | 176828 |
| ./entries/309/end | integer | 176883 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.50 |
| ./entries/309/method | string | export-anchor-exact |
| ./entries/309/quality | integer | 1 |
| ./entries/309/exact | boolean | true |
| ./entries/309/base_start | integer | 190116 |
| ./entries/309/base_end | integer | 190171 |
| ./entries/309/base_insns | integer | 22 |
| ./entries/309/target_insns | integer | 22 |
| ./entries/309/export_name_of_target | string | StrCopy |
| ./entries/309/note | string | base export StrCopy -> target 0x2b2bc; end by next-prologue+last-ret |
| ./entries/309/origin_version | string | 2.50 |
| ./entries/309/match | string | exact |
| ./entries/309/boundary_source | string | matched instruction window |
| ./entries/309/quality_class | string | exact |
| ./entries/310 | object | 18 |
| ./entries/310/name | string | StrToLowerCase |
| ./entries/310/start | integer | 176884 |
| ./entries/310/end | integer | 176931 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.50 |
| ./entries/310/method | string | export-anchor-fuzzy |
| ./entries/310/quality | number | 0.8824 |
| ./entries/310/exact | boolean | false |
| ./entries/310/base_start | integer | 190172 |
| ./entries/310/base_end | integer | 190222 |
| ./entries/310/base_insns | integer | 17 |
| ./entries/310/target_insns | integer | 17 |
| ./entries/310/export_name_of_target | string | StrToLowerCase |
| ./entries/310/note | string | base export StrToLowerCase -> target 0x2b2f4; end by next-prologue+last-ret |
| ./entries/310/origin_version | string | 2.50 |
| ./entries/310/match | string | fuzzy |
| ./entries/310/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/310/quality_class | string | fuzzy |
| ./entries/311 | object | 18 |
| ./entries/311/name | string | StrToUpperCase |
| ./entries/311/start | integer | 176932 |
| ./entries/311/end | integer | 176979 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.50 |
| ./entries/311/method | string | export-anchor-fuzzy |
| ./entries/311/quality | number | 0.8824 |
| ./entries/311/exact | boolean | false |
| ./entries/311/base_start | integer | 190224 |
| ./entries/311/base_end | integer | 190274 |
| ./entries/311/base_insns | integer | 17 |
| ./entries/311/target_insns | integer | 17 |
| ./entries/311/export_name_of_target | string | StrToUpperCase |
| ./entries/311/note | string | base export StrToUpperCase -> target 0x2b324; end by next-prologue+last-ret |
| ./entries/311/origin_version | string | 2.50 |
| ./entries/311/match | string | fuzzy |
| ./entries/311/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/311/quality_class | string | fuzzy |
| ./entries/312 | object | 18 |
| ./entries/312/name | string | StrFormat |
| ./entries/312/start | integer | 176980 |
| ./entries/312/end | integer | 177108 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.50 |
| ./entries/312/method | string | export-anchor-fuzzy |
| ./entries/312/quality | number | 0.9512 |
| ./entries/312/exact | boolean | false |
| ./entries/312/base_start | integer | 190276 |
| ./entries/312/base_end | integer | 190407 |
| ./entries/312/base_insns | integer | 41 |
| ./entries/312/target_insns | integer | 41 |
| ./entries/312/export_name_of_target | string | StrFormat |
| ./entries/312/note | string | base export StrFormat -> target 0x2b354; end by next-prologue+last-ret |
| ./entries/312/origin_version | string | 2.50 |
| ./entries/312/match | string | fuzzy |
| ./entries/312/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/312/quality_class | string | fuzzy |
| ./entries/313 | object | 18 |
| ./entries/313/name | string | SaveGameSlot |
| ./entries/313/start | integer | 184536 |
| ./entries/313/end | integer | 185812 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.50 |
| ./entries/313/method | string | export-anchor-fuzzy |
| ./entries/313/quality | number | 0.8049 |
| ./entries/313/exact | boolean | false |
| ./entries/313/base_start | integer | 200356 |
| ./entries/313/base_end | integer | 201985 |
| ./entries/313/base_insns | integer | 493 |
| ./entries/313/target_insns | integer | 399 |
| ./entries/313/export_name_of_target | string | SaveGameSlot |
| ./entries/313/note | string | base export SaveGameSlot -> target 0x2d0d8; end by next-prologue+last-ret |
| ./entries/313/origin_version | string | 2.50 |
| ./entries/313/match | string | fuzzy |
| ./entries/313/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/313/quality_class | string | fuzzy |
| ./entries/314 | object | 18 |
| ./entries/314/name | string | invscreen |
| ./entries/314/start | integer | 196216 |
| ./entries/314/end | integer | 196289 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.50 |
| ./entries/314/method | string | exact |
| ./entries/314/quality | integer | 1 |
| ./entries/314/exact | boolean | true |
| ./entries/314/base_start | integer | 213088 |
| ./entries/314/base_end | integer | 213161 |
| ./entries/314/base_insns | integer | 24 |
| ./entries/314/target_insns | integer | 24 |
| ./entries/314/export_name_of_target | null |  |
| ./entries/314/note | string |  |
| ./entries/314/origin_version | string | 2.50 |
| ./entries/314/match | string | exact |
| ./entries/314/boundary_source | string | matched instruction window |
| ./entries/314/quality_class | string | exact |
| ./entries/315 | object | 18 |
| ./entries/315/name | string | InventoryScreen |
| ./entries/315/start | integer | 196292 |
| ./entries/315/end | integer | 196308 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.50 |
| ./entries/315/method | string | export-anchor-exact |
| ./entries/315/quality | integer | 1 |
| ./entries/315/exact | boolean | true |
| ./entries/315/base_start | integer | 213164 |
| ./entries/315/base_end | integer | 213180 |
| ./entries/315/base_insns | integer | 6 |
| ./entries/315/target_insns | integer | 6 |
| ./entries/315/export_name_of_target | string | InventoryScreen |
| ./entries/315/note | string | base export InventoryScreen -> target 0x2fec4; end by next-prologue+last-ret |
| ./entries/315/origin_version | string | 2.50 |
| ./entries/315/match | string | exact |
| ./entries/315/boundary_source | string | matched instruction window |
| ./entries/315/quality_class | string | exact |
| ./entries/316 | object | 18 |
| ./entries/316/name | string | sc_invscreen |
| ./entries/316/start | integer | 196292 |
| ./entries/316/end | integer | 196308 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.50 |
| ./entries/316/method | string | export-anchor-exact |
| ./entries/316/quality | integer | 1 |
| ./entries/316/exact | boolean | true |
| ./entries/316/base_start | integer | 213164 |
| ./entries/316/base_end | integer | 213180 |
| ./entries/316/base_insns | integer | 6 |
| ./entries/316/target_insns | integer | 6 |
| ./entries/316/export_name_of_target | string | InventoryScreen |
| ./entries/316/note | string | base export InventoryScreen -> target 0x2fec4; end by next-prologue+last-ret |
| ./entries/316/origin_version | string | 2.50 |
| ./entries/316/match | string | exact |
| ./entries/316/boundary_source | string | matched instruction window |
| ./entries/316/quality_class | string | exact |
| ./entries/317 | object | 18 |
| ./entries/317/name | string | SetInvDimensions |
| ./entries/317/start | integer | 196312 |
| ./entries/317/end | integer | 196342 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.50 |
| ./entries/317/method | string | export-anchor-exact |
| ./entries/317/quality | integer | 1 |
| ./entries/317/exact | boolean | true |
| ./entries/317/base_start | integer | 213184 |
| ./entries/317/base_end | integer | 213214 |
| ./entries/317/base_insns | integer | 9 |
| ./entries/317/target_insns | integer | 9 |
| ./entries/317/export_name_of_target | string | SetInvDimensions |
| ./entries/317/note | string | base export SetInvDimensions -> target 0x2fed8; end by next-prologue+last-ret |
| ./entries/317/origin_version | string | 2.50 |
| ./entries/317/match | string | exact |
| ./entries/317/boundary_source | string | matched instruction window |
| ./entries/317/quality_class | string | exact |
| ./entries/318 | object | 18 |
| ./entries/318/name | string | StartCutscene |
| ./entries/318/start | integer | 196432 |
| ./entries/318/end | integer | 196494 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.50 |
| ./entries/318/method | string | export-anchor-exact |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 213304 |
| ./entries/318/base_end | integer | 213366 |
| ./entries/318/base_insns | integer | 20 |
| ./entries/318/target_insns | integer | 20 |
| ./entries/318/export_name_of_target | string | StartCutscene |
| ./entries/318/note | string | base export StartCutscene -> target 0x2ff50; end by next-prologue+last-ret |
| ./entries/318/origin_version | string | 2.50 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/318/quality_class | string | exact |
| ./entries/319 | object | 18 |
| ./entries/319/name | string | EndCutscene |
| ./entries/319/start | integer | 196528 |
| ./entries/319/end | integer | 196597 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.50 |
| ./entries/319/method | string | export-anchor-fuzzy |
| ./entries/319/quality | number | 0.9 |
| ./entries/319/exact | boolean | false |
| ./entries/319/base_start | integer | 213400 |
| ./entries/319/base_end | integer | 213469 |
| ./entries/319/base_insns | integer | 18 |
| ./entries/319/target_insns | integer | 22 |
| ./entries/319/export_name_of_target | string | EndCutscene |
| ./entries/319/note | string | base export EndCutscene -> target 0x2ffb0; end by next-prologue+last-ret |
| ./entries/319/origin_version | string | 2.50 |
| ./entries/319/match | string | fuzzy |
| ./entries/319/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/319/quality_class | string | fuzzy |
| ./entries/320 | object | 18 |
| ./entries/320/name | string | check_write_access |
| ./entries/320/start | integer | 206076 |
| ./entries/320/end | integer | 206245 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.50 |
| ./entries/320/method | string | exact |
| ./entries/320/quality | integer | 1 |
| ./entries/320/exact | boolean | true |
| ./entries/320/base_start | integer | 223976 |
| ./entries/320/base_end | integer | 224145 |
| ./entries/320/base_insns | integer | 58 |
| ./entries/320/target_insns | integer | 58 |
| ./entries/320/export_name_of_target | null |  |
| ./entries/320/note | string |  |
| ./entries/320/origin_version | string | 2.50 |
| ./entries/320/match | string | exact |
| ./entries/320/boundary_source | string | matched instruction window |
| ./entries/320/quality_class | string | exact |
| ./entries/321 | object | 18 |
| ./entries/321/name | string | do_main_cycle_body_36bf4 |
| ./entries/321/start | integer | 206316 |
| ./entries/321/end | integer | 206777 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.50 |
| ./entries/321/method | string | fuzzy |
| ./entries/321/quality | number | 0.8692 |
| ./entries/321/exact | boolean | false |
| ./entries/321/base_start | integer | 224244 |
| ./entries/321/base_end | integer | 224737 |
| ./entries/321/base_insns | integer | 117 |
| ./entries/321/target_insns | integer | 120 |
| ./entries/321/export_name_of_target | null |  |
| ./entries/321/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/321/origin_version | string | 2.50 |
| ./entries/321/match | string | fuzzy |
| ./entries/321/boundary_source | string | matched instruction window |
| ./entries/321/quality_class | string | fuzzy |
| ./entries/322 | object | 18 |
| ./entries/322/name | string | do_main_cycle |
| ./entries/322/start | integer | 206780 |
| ./entries/322/end | integer | 206829 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.50 |
| ./entries/322/method | string | exact |
| ./entries/322/quality | integer | 1 |
| ./entries/322/exact | boolean | true |
| ./entries/322/base_start | integer | 224740 |
| ./entries/322/base_end | integer | 224789 |
| ./entries/322/base_insns | integer | 19 |
| ./entries/322/target_insns | integer | 19 |
| ./entries/322/export_name_of_target | null |  |
| ./entries/322/note | string |  |
| ./entries/322/origin_version | string | 2.50 |
| ./entries/322/match | string | exact |
| ./entries/322/boundary_source | string | matched instruction window |
| ./entries/322/quality_class | string | exact |
| ./entries/323 | object | 18 |
| ./entries/323/name | string | init_cd_player |
| ./entries/323/start | integer | 206832 |
| ./entries/323/end | integer | 206941 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.50 |
| ./entries/323/method | string | exact |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 224792 |
| ./entries/323/base_end | integer | 224901 |
| ./entries/323/base_insns | integer | 29 |
| ./entries/323/target_insns | integer | 29 |
| ./entries/323/export_name_of_target | null |  |
| ./entries/323/note | string |  |
| ./entries/323/origin_version | string | 2.50 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/323/quality_class | string | exact |
| ./entries/324 | object | 18 |
| ./entries/324/name | string | GameStruct |
| ./entries/324/start | integer | 225736 |
| ./entries/324/end | integer | 225871 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.50 |
| ./entries/324/method | string | exact |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 249236 |
| ./entries/324/base_end | integer | 249371 |
| ./entries/324/base_insns | integer | 50 |
| ./entries/324/target_insns | integer | 50 |
| ./entries/324/export_name_of_target | null |  |
| ./entries/324/note | string |  |
| ./entries/324/origin_version | string | 2.50 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/324/quality_class | string | exact |
| ./entries/325 | object | 18 |
| ./entries/325/name | string | is_valid_object |
| ./entries/325/start | integer | 226828 |
| ./entries/325/end | integer | 226880 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.50 |
| ./entries/325/method | string | exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 245392 |
| ./entries/325/base_end | integer | 245444 |
| ./entries/325/base_insns | integer | 22 |
| ./entries/325/target_insns | integer | 22 |
| ./entries/325/export_name_of_target | null |  |
| ./entries/325/note | string |  |
| ./entries/325/origin_version | string | 2.50 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/325/quality_class | string | exact |
| ./entries/326 | object | 18 |
| ./entries/326/name | string | is_valid_character |
| ./entries/326/start | integer | 226884 |
| ./entries/326/end | integer | 226932 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.50 |
| ./entries/326/method | string | exact |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | boolean | true |
| ./entries/326/base_start | integer | 245448 |
| ./entries/326/base_end | integer | 245496 |
| ./entries/326/base_insns | integer | 21 |
| ./entries/326/target_insns | integer | 21 |
| ./entries/326/export_name_of_target | null |  |
| ./entries/326/note | string |  |
| ./entries/326/origin_version | string | 2.50 |
| ./entries/326/match | string | exact |
| ./entries/326/boundary_source | string | matched instruction window |
| ./entries/326/quality_class | string | exact |
| ./entries/327 | object | 18 |
| ./entries/327/name | string | CallRoomScript_body |
| ./entries/327/start | integer | 228012 |
| ./entries/327/end | integer | 228138 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.50 |
| ./entries/327/method | string | exact |
| ./entries/327/quality | integer | 1 |
| ./entries/327/exact | boolean | true |
| ./entries/327/base_start | integer | 246728 |
| ./entries/327/base_end | integer | 246854 |
| ./entries/327/base_insns | integer | 46 |
| ./entries/327/target_insns | integer | 46 |
| ./entries/327/export_name_of_target | null |  |
| ./entries/327/note | string |  |
| ./entries/327/origin_version | string | 2.50 |
| ./entries/327/match | string | exact |
| ./entries/327/boundary_source | string | matched instruction window |
| ./entries/327/quality_class | string | exact |
| ./entries/328 | object | 18 |
| ./entries/328/name | string | GameSetup |
| ./entries/328/start | integer | 228140 |
| ./entries/328/end | integer | 228217 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.50 |
| ./entries/328/method | string | fuzzy |
| ./entries/328/quality | number | 0.8108 |
| ./entries/328/exact | boolean | false |
| ./entries/328/base_start | integer | 246856 |
| ./entries/328/base_end | integer | 246937 |
| ./entries/328/base_insns | integer | 19 |
| ./entries/328/target_insns | integer | 18 |
| ./entries/328/export_name_of_target | null |  |
| ./entries/328/note | string | bounds inverted (0x37aac > 0x371c8); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.2947) |
| ./entries/328/origin_version | string | 2.50 |
| ./entries/328/match | string | fuzzy |
| ./entries/328/boundary_source | string | matched instruction window |
| ./entries/328/quality_class | string | fuzzy |
| ./entries/329 | object | 18 |
| ./entries/329/name | string | MouseCursor |
| ./entries/329/start | integer | 229884 |
| ./entries/329/end | integer | 229929 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.50 |
| ./entries/329/method | string | exact |
| ./entries/329/quality | integer | 1 |
| ./entries/329/exact | boolean | true |
| ./entries/329/base_start | integer | 249372 |
| ./entries/329/base_end | integer | 249417 |
| ./entries/329/base_insns | integer | 14 |
| ./entries/329/target_insns | integer | 14 |
| ./entries/329/export_name_of_target | null |  |
| ./entries/329/note | string |  |
| ./entries/329/origin_version | string | 2.50 |
| ./entries/329/match | string | exact |
| ./entries/329/boundary_source | string | matched instruction window |
| ./entries/329/quality_class | string | exact |
| ./entries/330 | object | 18 |
| ./entries/330/name | string | InterfaceElement |
| ./entries/330/start | integer | 230536 |
| ./entries/330/end | integer | 230628 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.50 |
| ./entries/330/method | string | exact |
| ./entries/330/quality | integer | 1 |
| ./entries/330/exact | boolean | true |
| ./entries/330/base_start | integer | 251480 |
| ./entries/330/base_end | integer | 251572 |
| ./entries/330/base_insns | integer | 23 |
| ./entries/330/target_insns | integer | 23 |
| ./entries/330/export_name_of_target | null |  |
| ./entries/330/note | string |  |
| ./entries/330/origin_version | string | 2.50 |
| ./entries/330/match | string | exact |
| ./entries/330/boundary_source | string | matched instruction window |
| ./entries/330/quality_class | string | exact |
| ./entries/331 | object | 18 |
| ./entries/331/name | string | PolyPoints |
| ./entries/331/start | integer | 230632 |
| ./entries/331/end | integer | 230653 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.50 |
| ./entries/331/method | string | exact |
| ./entries/331/quality | integer | 1 |
| ./entries/331/exact | boolean | true |
| ./entries/331/base_start | integer | 251576 |
| ./entries/331/base_end | integer | 251597 |
| ./entries/331/base_insns | integer | 8 |
| ./entries/331/target_insns | integer | 8 |
| ./entries/331/export_name_of_target | null |  |
| ./entries/331/note | string |  |
| ./entries/331/origin_version | string | 2.50 |
| ./entries/331/match | string | exact |
| ./entries/331/boundary_source | string | matched instruction window |
| ./entries/331/quality_class | string | exact |
| ./entries/332 | object | 18 |
| ./entries/332/name | string | FullAnimation |
| ./entries/332/start | integer | 230656 |
| ./entries/332/end | integer | 230735 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.50 |
| ./entries/332/method | string | exact |
| ./entries/332/quality | integer | 1 |
| ./entries/332/exact | boolean | true |
| ./entries/332/base_start | integer | 251600 |
| ./entries/332/base_end | integer | 251679 |
| ./entries/332/base_insns | integer | 34 |
| ./entries/332/target_insns | integer | 34 |
| ./entries/332/export_name_of_target | null |  |
| ./entries/332/note | string |  |
| ./entries/332/origin_version | string | 2.50 |
| ./entries/332/match | string | exact |
| ./entries/332/boundary_source | string | matched instruction window |
| ./entries/332/quality_class | string | exact |
| ./entries/333 | object | 18 |
| ./entries/333/name | string | AnimationStruct |
| ./entries/333/start | integer | 230736 |
| ./entries/333/end | integer | 230769 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.50 |
| ./entries/333/method | string | exact |
| ./entries/333/quality | integer | 1 |
| ./entries/333/exact | boolean | true |
| ./entries/333/base_start | integer | 251680 |
| ./entries/333/base_end | integer | 251713 |
| ./entries/333/base_insns | integer | 11 |
| ./entries/333/target_insns | integer | 11 |
| ./entries/333/export_name_of_target | null |  |
| ./entries/333/note | string |  |
| ./entries/333/origin_version | string | 2.50 |
| ./entries/333/match | string | exact |
| ./entries/333/boundary_source | string | matched instruction window |
| ./entries/333/quality_class | string | exact |
| ./entries/334 | object | 18 |
| ./entries/334/name | string | sprstruc |
| ./entries/334/start | integer | 230772 |
| ./entries/334/end | integer | 230789 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.50 |
| ./entries/334/method | string | exact |
| ./entries/334/quality | integer | 1 |
| ./entries/334/exact | boolean | true |
| ./entries/334/base_start | integer | 251716 |
| ./entries/334/base_end | integer | 251733 |
| ./entries/334/base_insns | integer | 8 |
| ./entries/334/target_insns | integer | 8 |
| ./entries/334/export_name_of_target | null |  |
| ./entries/334/note | string |  |
| ./entries/334/origin_version | string | 2.50 |
| ./entries/334/match | string | exact |
| ./entries/334/boundary_source | string | matched instruction window |
| ./entries/334/quality_class | string | exact |
| ./entries/335 | object | 18 |
| ./entries/335/name | string | fixtof |
| ./entries/335/start | integer | 230872 |
| ./entries/335/end | integer | 230905 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.50 |
| ./entries/335/method | string | exact |
| ./entries/335/quality | integer | 1 |
| ./entries/335/exact | boolean | true |
| ./entries/335/base_start | integer | 251816 |
| ./entries/335/base_end | integer | 251849 |
| ./entries/335/base_insns | integer | 14 |
| ./entries/335/target_insns | integer | 14 |
| ./entries/335/export_name_of_target | null |  |
| ./entries/335/note | string |  |
| ./entries/335/origin_version | string | 2.50 |
| ./entries/335/match | string | exact |
| ./entries/335/boundary_source | string | matched instruction window |
| ./entries/335/quality_class | string | exact |
| ./entries/336 | object | 18 |
| ./entries/336/name | string | wputblock_body_3da94 |
| ./entries/336/start | integer | 231620 |
| ./entries/336/end | integer | 231709 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.50 |
| ./entries/336/method | string | exact |
| ./entries/336/quality | integer | 1 |
| ./entries/336/exact | boolean | true |
| ./entries/336/base_start | integer | 252564 |
| ./entries/336/base_end | integer | 252653 |
| ./entries/336/base_insns | integer | 42 |
| ./entries/336/target_insns | integer | 42 |
| ./entries/336/export_name_of_target | null |  |
| ./entries/336/note | string |  |
| ./entries/336/origin_version | string | 2.50 |
| ./entries/336/match | string | exact |
| ./entries/336/boundary_source | string | matched instruction window |
| ./entries/336/quality_class | string | exact |
| ./entries/337 | object | 18 |
| ./entries/337/name | string | RawClearScreen_body_3de24 |
| ./entries/337/start | integer | 232532 |
| ./entries/337/end | integer | 232567 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.50 |
| ./entries/337/method | string | exact |
| ./entries/337/quality | integer | 1 |
| ./entries/337/exact | boolean | true |
| ./entries/337/base_start | integer | 253476 |
| ./entries/337/base_end | integer | 253511 |
| ./entries/337/base_insns | integer | 19 |
| ./entries/337/target_insns | integer | 19 |
| ./entries/337/export_name_of_target | null |  |
| ./entries/337/note | string |  |
| ./entries/337/origin_version | string | 2.50 |
| ./entries/337/match | string | exact |
| ./entries/337/boundary_source | string | matched instruction window |
| ./entries/337/quality_class | string | exact |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | bmp_read_line |
| ./entries/338/start | integer | 232584 |
| ./entries/338/end | integer | 232622 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.50 |
| ./entries/338/method | string | exact-monotonic |
| ./entries/338/quality | integer | 1 |
| ./entries/338/exact | boolean | true |
| ./entries/338/base_start | integer | 253528 |
| ./entries/338/base_end | integer | 253566 |
| ./entries/338/base_insns | integer | 20 |
| ./entries/338/target_insns | integer | 20 |
| ./entries/338/export_name_of_target | null |  |
| ./entries/338/note | string | unique inside neighbour bounds |
| ./entries/338/origin_version | string | 2.50 |
| ./entries/338/match | string | exact |
| ./entries/338/boundary_source | string | matched instruction window |
| ./entries/338/quality_class | string | exact |
| ./entries/339 | object | 18 |
| ./entries/339/name | string | bmp_write_line |
| ./entries/339/start | integer | 232624 |
| ./entries/339/end | integer | 232662 |
| ./entries/339/kind | string | transferred |
| ./entries/339/source_version | string | 2.50 |
| ./entries/339/method | string | exact |
| ./entries/339/quality | integer | 1 |
| ./entries/339/exact | boolean | true |
| ./entries/339/base_start | integer | 253568 |
| ./entries/339/base_end | integer | 253606 |
| ./entries/339/base_insns | integer | 20 |
| ./entries/339/target_insns | integer | 20 |
| ./entries/339/export_name_of_target | null |  |
| ./entries/339/note | string |  |
| ./entries/339/origin_version | string | 2.50 |
| ./entries/339/match | string | exact |
| ./entries/339/boundary_source | string | matched instruction window |
| ./entries/339/quality_class | string | exact |
| ./entries/340 | object | 18 |
| ./entries/340/name | string | __my_wbutt |
| ./entries/340/start | integer | 234112 |
| ./entries/340/end | integer | 234208 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.50 |
| ./entries/340/method | string | exact |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | boolean | true |
| ./entries/340/base_start | integer | 256528 |
| ./entries/340/base_end | integer | 256624 |
| ./entries/340/base_insns | integer | 38 |
| ./entries/340/target_insns | integer | 38 |
| ./entries/340/export_name_of_target | null |  |
| ./entries/340/note | string |  |
| ./entries/340/origin_version | string | 2.50 |
| ./entries/340/match | string | exact |
| ./entries/340/boundary_source | string | matched instruction window |
| ./entries/340/quality_class | string | exact |
| ./entries/341 | object | 18 |
| ./entries/341/name | string | multiply_up |
| ./entries/341/start | integer | 234272 |
| ./entries/341/end | integer | 234344 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.50 |
| ./entries/341/method | string | exact |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | boolean | true |
| ./entries/341/base_start | integer | 256688 |
| ./entries/341/base_end | integer | 256760 |
| ./entries/341/base_insns | integer | 24 |
| ./entries/341/target_insns | integer | 24 |
| ./entries/341/export_name_of_target | null |  |
| ./entries/341/note | string |  |
| ./entries/341/origin_version | string | 2.50 |
| ./entries/341/match | string | exact |
| ./entries/341/boundary_source | string | matched instruction window |
| ./entries/341/quality_class | string | exact |
| ./entries/342 | object | 18 |
| ./entries/342/name | string | CSCIEraseWindow |
| ./entries/342/start | integer | 234724 |
| ./entries/342/end | integer | 234902 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.50 |
| ./entries/342/method | string | exact |
| ./entries/342/quality | integer | 1 |
| ./entries/342/exact | boolean | true |
| ./entries/342/base_start | integer | 257140 |
| ./entries/342/base_end | integer | 257318 |
| ./entries/342/base_insns | integer | 58 |
| ./entries/342/target_insns | integer | 58 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string |  |
| ./entries/342/origin_version | string | 2.50 |
| ./entries/342/match | string | exact |
| ./entries/342/boundary_source | string | matched instruction window |
| ./entries/342/quality_class | string | exact |
| ./entries/343 | object | 18 |
| ./entries/343/name | string | checkcontrols |
| ./entries/343/start | integer | 234904 |
| ./entries/343/end | integer | 235099 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.50 |
| ./entries/343/method | string | exact |
| ./entries/343/quality | integer | 1 |
| ./entries/343/exact | boolean | true |
| ./entries/343/base_start | integer | 257320 |
| ./entries/343/base_end | integer | 257515 |
| ./entries/343/base_insns | integer | 63 |
| ./entries/343/target_insns | integer | 63 |
| ./entries/343/export_name_of_target | null |  |
| ./entries/343/note | string |  |
| ./entries/343/origin_version | string | 2.50 |
| ./entries/343/match | string | exact |
| ./entries/343/boundary_source | string | matched instruction window |
| ./entries/343/quality_class | string | exact |
| ./entries/344 | object | 18 |
| ./entries/344/name | string | finddefaultcontrol |
| ./entries/344/start | integer | 235100 |
| ./entries/344/end | integer | 235245 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.50 |
| ./entries/344/method | string | exact |
| ./entries/344/quality | integer | 1 |
| ./entries/344/exact | boolean | true |
| ./entries/344/base_start | integer | 257516 |
| ./entries/344/base_end | integer | 257661 |
| ./entries/344/base_insns | integer | 47 |
| ./entries/344/target_insns | integer | 47 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string |  |
| ./entries/344/origin_version | string | 2.50 |
| ./entries/344/match | string | exact |
| ./entries/344/boundary_source | string | matched instruction window |
| ./entries/344/quality_class | string | exact |
| ./entries/345 | object | 18 |
| ./entries/345/name | string | CSCIWaitMessage |
| ./entries/345/start | integer | 235248 |
| ./entries/345/end | integer | 235923 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.50 |
| ./entries/345/method | string | exact |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | boolean | true |
| ./entries/345/base_start | integer | 257664 |
| ./entries/345/base_end | integer | 258339 |
| ./entries/345/base_insns | integer | 211 |
| ./entries/345/target_insns | integer | 211 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string |  |
| ./entries/345/origin_version | string | 2.50 |
| ./entries/345/match | string | exact |
| ./entries/345/boundary_source | string | matched instruction window |
| ./entries/345/quality_class | string | exact |
| ./entries/346 | object | 18 |
| ./entries/346/name | string | CSCIDeleteControl |
| ./entries/346/start | integer | 236860 |
| ./entries/346/end | integer | 236917 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.50 |
| ./entries/346/method | string | exact |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 259276 |
| ./entries/346/base_end | integer | 259333 |
| ./entries/346/base_insns | integer | 17 |
| ./entries/346/target_insns | integer | 17 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string |  |
| ./entries/346/origin_version | string | 2.50 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/346/quality_class | string | exact |
| ./entries/347 | object | 18 |
| ./entries/347/name | string | CSCISendControlMessage |
| ./entries/347/start | integer | 236920 |
| ./entries/347/end | integer | 237043 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.50 |
| ./entries/347/method | string | exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 259336 |
| ./entries/347/base_end | integer | 259459 |
| ./entries/347/base_insns | integer | 47 |
| ./entries/347/target_insns | integer | 47 |
| ./entries/347/export_name_of_target | null |  |
| ./entries/347/note | string |  |
| ./entries/347/origin_version | string | 2.50 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/347/quality_class | string | exact |
| ./entries/348 | object | 18 |
| ./entries/348/name | string | loadgamedialog |
| ./entries/348/start | integer | 238000 |
| ./entries/348/end | integer | 238612 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.50 |
| ./entries/348/method | string | exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 260416 |
| ./entries/348/base_end | integer | 261028 |
| ./entries/348/base_insns | integer | 203 |
| ./entries/348/target_insns | integer | 203 |
| ./entries/348/export_name_of_target | null |  |
| ./entries/348/note | string |  |
| ./entries/348/origin_version | string | 2.50 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/348/quality_class | string | exact |
| ./entries/349 | object | 18 |
| ./entries/349/name | string | InputBox_body |
| ./entries/349/start | integer | 238616 |
| ./entries/349/end | integer | 238899 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.50 |
| ./entries/349/method | string | fuzzy |
| ./entries/349/quality | number | 0.9665 |
| ./entries/349/exact | boolean | false |
| ./entries/349/base_start | integer | 261032 |
| ./entries/349/base_end | integer | 261315 |
| ./entries/349/base_insns | integer | 101 |
| ./entries/349/target_insns | integer | 108 |
| ./entries/349/export_name_of_target | null |  |
| ./entries/349/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/349/origin_version | string | 2.50 |
| ./entries/349/match | string | fuzzy |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/349/quality_class | string | fuzzy |
| ./entries/350 | object | 18 |
| ./entries/350/name | string | savegamedialog |
| ./entries/350/start | integer | 239000 |
| ./entries/350/end | integer | 240839 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.50 |
| ./entries/350/method | string | exact |
| ./entries/350/quality | integer | 1 |
| ./entries/350/exact | boolean | true |
| ./entries/350/base_start | integer | 261416 |
| ./entries/350/base_end | integer | 263255 |
| ./entries/350/base_insns | integer | 545 |
| ./entries/350/target_insns | integer | 545 |
| ./entries/350/export_name_of_target | null |  |
| ./entries/350/note | string |  |
| ./entries/350/origin_version | string | 2.50 |
| ./entries/350/match | string | exact |
| ./entries/350/boundary_source | string | matched instruction window |
| ./entries/350/quality_class | string | exact |
| ./entries/351 | object | 18 |
| ./entries/351/name | string | myscimessagebox |
| ./entries/351/start | integer | 240840 |
| ./entries/351/end | integer | 241117 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.50 |
| ./entries/351/method | string | exact |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 263256 |
| ./entries/351/base_end | integer | 263533 |
| ./entries/351/base_insns | integer | 93 |
| ./entries/351/target_insns | integer | 93 |
| ./entries/351/export_name_of_target | null |  |
| ./entries/351/note | string |  |
| ./entries/351/origin_version | string | 2.50 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/351/quality_class | string | exact |
| ./entries/352 | object | 18 |
| ./entries/352/name | string | quitdialog |
| ./entries/352/start | integer | 241120 |
| ./entries/352/end | integer | 241221 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.50 |
| ./entries/352/method | string | exact |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 263536 |
| ./entries/352/base_end | integer | 263637 |
| ./entries/352/base_insns | integer | 37 |
| ./entries/352/target_insns | integer | 37 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string |  |
| ./entries/352/origin_version | string | 2.50 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/352/quality_class | string | exact |
| ./entries/353 | object | 18 |
| ./entries/353/name | string | MyTextBox |
| ./entries/353/start | integer | 241224 |
| ./entries/353/end | integer | 241339 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.50 |
| ./entries/353/method | string | exact |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 263640 |
| ./entries/353/base_end | integer | 263755 |
| ./entries/353/base_insns | integer | 44 |
| ./entries/353/target_insns | integer | 44 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string |  |
| ./entries/353/origin_version | string | 2.50 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/353/quality_class | string | exact |
| ./entries/354 | object | 18 |
| ./entries/354/name | string | MyLabel |
| ./entries/354/start | integer | 241340 |
| ./entries/354/end | integer | 241435 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.50 |
| ./entries/354/method | string | exact |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 263756 |
| ./entries/354/base_end | integer | 263851 |
| ./entries/354/base_insns | integer | 37 |
| ./entries/354/target_insns | integer | 37 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string |  |
| ./entries/354/origin_version | string | 2.50 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/354/quality_class | string | exact |
| ./entries/355 | object | 18 |
| ./entries/355/name | string | MyListBox |
| ./entries/355/start | integer | 241436 |
| ./entries/355/end | integer | 241599 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.50 |
| ./entries/355/method | string | exact |
| ./entries/355/quality | integer | 1 |
| ./entries/355/exact | boolean | true |
| ./entries/355/base_start | integer | 263852 |
| ./entries/355/base_end | integer | 264015 |
| ./entries/355/base_insns | integer | 56 |
| ./entries/355/target_insns | integer | 56 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string |  |
| ./entries/355/origin_version | string | 2.50 |
| ./entries/355/match | string | exact |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/355/quality_class | string | exact |
| ./entries/356 | object | 18 |
| ./entries/356/name | string | PushButton |
| ./entries/356/start | integer | 241600 |
| ./entries/356/end | integer | 241703 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.50 |
| ./entries/356/method | string | exact |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 264016 |
| ./entries/356/base_end | integer | 264119 |
| ./entries/356/base_insns | integer | 39 |
| ./entries/356/target_insns | integer | 39 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string |  |
| ./entries/356/origin_version | string | 2.50 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/356/quality_class | string | exact |
| ./entries/357 | object | 18 |
| ./entries/357/name | string | drawifneeded |
| ./entries/357/start | integer | 241704 |
| ./entries/357/end | integer | 241766 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.50 |
| ./entries/357/method | string | exact |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 264120 |
| ./entries/357/base_end | integer | 264182 |
| ./entries/357/base_insns | integer | 28 |
| ./entries/357/target_insns | integer | 28 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string |  |
| ./entries/357/origin_version | string | 2.50 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/357/quality_class | string | exact |
| ./entries/358 | object | 18 |
| ./entries/358/name | string | mouseisinarea |
| ./entries/358/start | integer | 241768 |
| ./entries/358/end | integer | 241884 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.50 |
| ./entries/358/method | string | exact |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | boolean | true |
| ./entries/358/base_start | integer | 264184 |
| ./entries/358/base_end | integer | 264300 |
| ./entries/358/base_insns | integer | 42 |
| ./entries/358/target_insns | integer | 42 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string |  |
| ./entries/358/origin_version | string | 2.50 |
| ./entries/358/match | string | exact |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/358/quality_class | string | exact |
| ./entries/359 | object | 18 |
| ./entries/359/name | string | NewControl |
| ./entries/359/start | integer | 241888 |
| ./entries/359/end | integer | 241917 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.50 |
| ./entries/359/method | string | exact |
| ./entries/359/quality | integer | 1 |
| ./entries/359/exact | boolean | true |
| ./entries/359/base_start | integer | 264304 |
| ./entries/359/base_end | integer | 264333 |
| ./entries/359/base_insns | integer | 11 |
| ./entries/359/target_insns | integer | 11 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string |  |
| ./entries/359/origin_version | string | 2.50 |
| ./entries/359/match | string | exact |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/359/quality_class | string | exact |
| ./entries/360 | object | 18 |
| ./entries/360/name | string | rectfill |
| ./entries/360/start | integer | 241920 |
| ./entries/360/end | integer | 241977 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.50 |
| ./entries/360/method | string | exact-monotonic |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 264336 |
| ./entries/360/base_end | integer | 264393 |
| ./entries/360/base_insns | integer | 28 |
| ./entries/360/target_insns | integer | 28 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string | unique inside neighbour bounds |
| ./entries/360/origin_version | string | 2.50 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/360/quality_class | string | exact |
| ./entries/361 | object | 18 |
| ./entries/361/name | string | pressedon |
| ./entries/361/start | integer | 242460 |
| ./entries/361/end | integer | 242473 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.50 |
| ./entries/361/method | string | exact-monotonic |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 264876 |
| ./entries/361/base_end | integer | 264889 |
| ./entries/361/base_insns | integer | 8 |
| ./entries/361/target_insns | integer | 8 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string | unique inside neighbour bounds |
| ./entries/361/origin_version | string | 2.50 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/361/quality_class | string | exact |
| ./entries/362 | object | 18 |
| ./entries/362/name | string | processmessage |
| ./entries/362/start | integer | 242772 |
| ./entries/362/end | integer | 242802 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.50 |
| ./entries/362/method | string | exact-monotonic |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 265188 |
| ./entries/362/base_end | integer | 265218 |
| ./entries/362/base_insns | integer | 15 |
| ./entries/362/target_insns | integer | 15 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string | unique inside neighbour bounds |
| ./entries/362/origin_version | string | 2.50 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/362/quality_class | string | exact |
| ./entries/363 | object | 18 |
| ./entries/363/name | string | draw |
| ./entries/363/start | integer | 242820 |
| ./entries/363/end | integer | 243135 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.50 |
| ./entries/363/method | string | exact |
| ./entries/363/quality | integer | 1 |
| ./entries/363/exact | boolean | true |
| ./entries/363/base_start | integer | 265236 |
| ./entries/363/base_end | integer | 265551 |
| ./entries/363/base_insns | integer | 114 |
| ./entries/363/target_insns | integer | 114 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string |  |
| ./entries/363/origin_version | string | 2.50 |
| ./entries/363/match | string | exact |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/363/quality_class | string | exact |
| ./entries/364 | object | 18 |
| ./entries/364/name | string | processmessage |
| ./entries/364/start | integer | 243204 |
| ./entries/364/end | integer | 243799 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.50 |
| ./entries/364/method | string | exact |
| ./entries/364/quality | integer | 1 |
| ./entries/364/exact | boolean | true |
| ./entries/364/base_start | integer | 265620 |
| ./entries/364/base_end | integer | 266215 |
| ./entries/364/base_insns | integer | 199 |
| ./entries/364/target_insns | integer | 199 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string |  |
| ./entries/364/origin_version | string | 2.50 |
| ./entries/364/match | string | exact |
| ./entries/364/boundary_source | string | matched instruction window |
| ./entries/364/quality_class | string | exact |
| ./entries/365 | object | 18 |
| ./entries/365/name | string | additem |
| ./entries/365/start | integer | 243800 |
| ./entries/365/end | integer | 243910 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.50 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 266216 |
| ./entries/365/base_end | integer | 266326 |
| ./entries/365/base_insns | integer | 39 |
| ./entries/365/target_insns | integer | 39 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.50 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/365/quality_class | string | exact |
| ./entries/366 | object | 18 |
| ./entries/366/name | string | clearlist |
| ./entries/366/start | integer | 245092 |
| ./entries/366/end | integer | 245163 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.50 |
| ./entries/366/method | string | exact |
| ./entries/366/quality | integer | 1 |
| ./entries/366/exact | boolean | true |
| ./entries/366/base_start | integer | 267508 |
| ./entries/366/base_end | integer | 267579 |
| ./entries/366/base_insns | integer | 25 |
| ./entries/366/target_insns | integer | 25 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string |  |
| ./entries/366/origin_version | string | 2.50 |
| ./entries/366/match | string | exact |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/366/quality_class | string | exact |
| ./entries/367 | object | 18 |
| ./entries/367/name | string | drawandmouse |
| ./entries/367/start | integer | 245996 |
| ./entries/367/end | integer | 246053 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.50 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 268412 |
| ./entries/367/base_end | integer | 268469 |
| ./entries/367/base_insns | integer | 26 |
| ./entries/367/target_insns | integer | 26 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.50 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/367/quality_class | string | exact |
| ./entries/368 | object | 18 |
| ./entries/368/name | string | line |
| ./entries/368/start | integer | 246112 |
| ./entries/368/end | integer | 246169 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.50 |
| ./entries/368/method | string | exact-monotonic |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | boolean | true |
| ./entries/368/base_start | integer | 268528 |
| ./entries/368/base_end | integer | 268585 |
| ./entries/368/base_insns | integer | 28 |
| ./entries/368/target_insns | integer | 28 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string | unique inside neighbour bounds |
| ./entries/368/origin_version | string | 2.50 |
| ./entries/368/match | string | exact |
| ./entries/368/boundary_source | string | matched instruction window |
| ./entries/368/quality_class | string | exact |
| ./entries/369 | object | 18 |
| ./entries/369/name | string | draw_box |
| ./entries/369/start | integer | 248300 |
| ./entries/369/end | integer | 249033 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.50 |
| ./entries/369/method | string | exact |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 270716 |
| ./entries/369/base_end | integer | 271449 |
| ./entries/369/base_insns | integer | 211 |
| ./entries/369/target_insns | integer | 211 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string |  |
| ./entries/369/origin_version | string | 2.50 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/369/quality_class | string | exact |
| ./entries/370 | object | 18 |
| ./entries/370/name | string | restore_backup_line |
| ./entries/370/start | integer | 249036 |
| ./entries/370/end | integer | 249209 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.50 |
| ./entries/370/method | string | exact |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/base_start | integer | 271452 |
| ./entries/370/base_end | integer | 271625 |
| ./entries/370/base_insns | integer | 52 |
| ./entries/370/target_insns | integer | 52 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string |  |
| ./entries/370/origin_version | string | 2.50 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/370/quality_class | string | exact |
| ./entries/371 | object | 18 |
| ./entries/371/name | string | set_text_color |
| ./entries/371/start | integer | 249212 |
| ./entries/371/end | integer | 249256 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.50 |
| ./entries/371/method | string | exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 271628 |
| ./entries/371/base_end | integer | 271672 |
| ./entries/371/base_insns | integer | 16 |
| ./entries/371/target_insns | integer | 16 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string |  |
| ./entries/371/origin_version | string | 2.50 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/371/quality_class | string | exact |
| ./entries/372 | object | 18 |
| ./entries/372/name | string | draw_text_centre |
| ./entries/372/start | integer | 249260 |
| ./entries/372/end | integer | 249316 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.50 |
| ./entries/372/method | string | exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 271676 |
| ./entries/372/base_end | integer | 271732 |
| ./entries/372/base_insns | integer | 23 |
| ./entries/372/target_insns | integer | 23 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string |  |
| ./entries/372/origin_version | string | 2.50 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/372/quality_class | string | exact |
| ./entries/373 | object | 18 |
| ./entries/373/name | string | cgetch |
| ./entries/373/start | integer | 249320 |
| ./entries/373/end | integer | 249369 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.50 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 271736 |
| ./entries/373/base_end | integer | 271785 |
| ./entries/373/base_insns | integer | 18 |
| ./entries/373/target_insns | integer | 18 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.50 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/373/quality_class | string | exact |
| ./entries/374 | object | 18 |
| ./entries/374/name | string | domessagebox |
| ./entries/374/start | integer | 251052 |
| ./entries/374/end | integer | 251282 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.50 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 273468 |
| ./entries/374/base_end | integer | 273698 |
| ./entries/374/base_insns | integer | 80 |
| ./entries/374/target_insns | integer | 80 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.50 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/374/quality_class | string | exact |
| ./entries/375 | object | 18 |
| ./entries/375/name | string | cd_installed |
| ./entries/375/start | integer | 254112 |
| ./entries/375/end | integer | 254193 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.50 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 276528 |
| ./entries/375/base_end | integer | 276609 |
| ./entries/375/base_insns | integer | 24 |
| ./entries/375/target_insns | integer | 24 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.50 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/375/quality_class | string | exact |
| ./entries/376 | object | 18 |
| ./entries/376/name | string | cd_getversion |
| ./entries/376/start | integer | 254196 |
| ./entries/376/end | integer | 254265 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.50 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 276612 |
| ./entries/376/base_end | integer | 276681 |
| ./entries/376/base_insns | integer | 19 |
| ./entries/376/target_insns | integer | 19 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.50 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/376/quality_class | string | exact |
| ./entries/377 | object | 18 |
| ./entries/377/name | string | cd_getdriveletters |
| ./entries/377/start | integer | 254268 |
| ./entries/377/end | integer | 254361 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.50 |
| ./entries/377/method | string | exact |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/base_start | integer | 276684 |
| ./entries/377/base_end | integer | 276777 |
| ./entries/377/base_insns | integer | 28 |
| ./entries/377/target_insns | integer | 28 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string |  |
| ./entries/377/origin_version | string | 2.50 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/377/quality_class | string | exact |
| ./entries/378 | object | 18 |
| ./entries/378/name | string | cd_sendrequest |
| ./entries/378/start | integer | 254364 |
| ./entries/378/end | integer | 254498 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.50 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 276780 |
| ./entries/378/base_end | integer | 276914 |
| ./entries/378/base_insns | integer | 40 |
| ./entries/378/target_insns | integer | 40 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.50 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/378/quality_class | string | exact |
| ./entries/379 | object | 18 |
| ./entries/379/name | string | cd_ioctl |
| ./entries/379/start | integer | 254500 |
| ./entries/379/end | integer | 254649 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.50 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 276916 |
| ./entries/379/base_end | integer | 277065 |
| ./entries/379/base_insns | integer | 44 |
| ./entries/379/target_insns | integer | 44 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.50 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/379/quality_class | string | exact |
| ./entries/380 | object | 18 |
| ./entries/380/name | string | cd_ioctloutput |
| ./entries/380/start | integer | 254652 |
| ./entries/380/end | integer | 254674 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.50 |
| ./entries/380/method | string | exact |
| ./entries/380/quality | integer | 1 |
| ./entries/380/exact | boolean | true |
| ./entries/380/base_start | integer | 277068 |
| ./entries/380/base_end | integer | 277090 |
| ./entries/380/base_insns | integer | 11 |
| ./entries/380/target_insns | integer | 11 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string |  |
| ./entries/380/origin_version | string | 2.50 |
| ./entries/380/match | string | exact |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/380/quality_class | string | exact |
| ./entries/381 | object | 18 |
| ./entries/381/name | string | cd_ioctlinput |
| ./entries/381/start | integer | 254676 |
| ./entries/381/end | integer | 254698 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.50 |
| ./entries/381/method | string | exact |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 277092 |
| ./entries/381/base_end | integer | 277114 |
| ./entries/381/base_insns | integer | 11 |
| ./entries/381/target_insns | integer | 11 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string |  |
| ./entries/381/origin_version | string | 2.50 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/381/quality_class | string | exact |
| ./entries/382 | object | 18 |
| ./entries/382/name | string | cd_driverinit |
| ./entries/382/start | integer | 254700 |
| ./entries/382/end | integer | 254728 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.50 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 277116 |
| ./entries/382/base_end | integer | 277144 |
| ./entries/382/base_insns | integer | 10 |
| ./entries/382/target_insns | integer | 10 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.50 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/382/quality_class | string | exact |
| ./entries/383 | object | 18 |
| ./entries/383/name | string | cd_driverclose |
| ./entries/383/start | integer | 254732 |
| ./entries/383/end | integer | 254760 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.50 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 277148 |
| ./entries/383/base_end | integer | 277176 |
| ./entries/383/base_insns | integer | 10 |
| ./entries/383/target_insns | integer | 10 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.50 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/383/quality_class | string | exact |
| ./entries/384 | object | 18 |
| ./entries/384/name | string | cd_getstatus |
| ./entries/384/start | integer | 254764 |
| ./entries/384/end | integer | 254828 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.50 |
| ./entries/384/method | string | exact |
| ./entries/384/quality | integer | 1 |
| ./entries/384/exact | boolean | true |
| ./entries/384/base_start | integer | 277180 |
| ./entries/384/base_end | integer | 277244 |
| ./entries/384/base_insns | integer | 27 |
| ./entries/384/target_insns | integer | 27 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string |  |
| ./entries/384/origin_version | string | 2.50 |
| ./entries/384/match | string | exact |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/384/quality_class | string | exact |
| ./entries/385 | object | 18 |
| ./entries/385/name | string | cd_stopmusic |
| ./entries/385/start | integer | 254832 |
| ./entries/385/end | integer | 254860 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.50 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 277248 |
| ./entries/385/base_end | integer | 277276 |
| ./entries/385/base_insns | integer | 10 |
| ./entries/385/target_insns | integer | 10 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.50 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/385/quality_class | string | exact |
| ./entries/386 | object | 18 |
| ./entries/386/name | string | cd_resumemusic |
| ./entries/386/start | integer | 254864 |
| ./entries/386/end | integer | 254892 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.50 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 277280 |
| ./entries/386/base_end | integer | 277308 |
| ./entries/386/base_insns | integer | 10 |
| ./entries/386/target_insns | integer | 10 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.50 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/386/quality_class | string | exact |
| ./entries/387 | object | 18 |
| ./entries/387/name | string | cd_eject |
| ./entries/387/start | integer | 254896 |
| ./entries/387/end | integer | 254934 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.50 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 277312 |
| ./entries/387/base_end | integer | 277350 |
| ./entries/387/base_insns | integer | 14 |
| ./entries/387/target_insns | integer | 14 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.50 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/387/quality_class | string | exact |
| ./entries/388 | object | 18 |
| ./entries/388/name | string | cd_uneject |
| ./entries/388/start | integer | 254936 |
| ./entries/388/end | integer | 254981 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.50 |
| ./entries/388/method | string | exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 277352 |
| ./entries/388/base_end | integer | 277397 |
| ./entries/388/base_insns | integer | 15 |
| ./entries/388/target_insns | integer | 15 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string |  |
| ./entries/388/origin_version | string | 2.50 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/388/quality_class | string | exact |
| ./entries/389 | object | 18 |
| ./entries/389/name | string | cd_getlastsector |
| ./entries/389/start | integer | 254984 |
| ./entries/389/end | integer | 255049 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.50 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 277400 |
| ./entries/389/base_end | integer | 277465 |
| ./entries/389/base_insns | integer | 22 |
| ./entries/389/target_insns | integer | 22 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.50 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/389/quality_class | string | exact |
| ./entries/390 | object | 18 |
| ./entries/390/name | string | cd_getlasttrack |
| ./entries/390/start | integer | 255052 |
| ./entries/390/end | integer | 255081 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.50 |
| ./entries/390/method | string | exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 277468 |
| ./entries/390/base_end | integer | 277497 |
| ./entries/390/base_insns | integer | 12 |
| ./entries/390/target_insns | integer | 12 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string |  |
| ./entries/390/origin_version | string | 2.50 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/390/quality_class | string | exact |
| ./entries/391 | object | 18 |
| ./entries/391/name | string | cd_gettrackaddr |
| ./entries/391/start | integer | 255084 |
| ./entries/391/end | integer | 255157 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.50 |
| ./entries/391/method | string | exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 277500 |
| ./entries/391/base_end | integer | 277573 |
| ./entries/391/base_insns | integer | 24 |
| ./entries/391/target_insns | integer | 24 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string |  |
| ./entries/391/origin_version | string | 2.50 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/391/quality_class | string | exact |
| ./entries/392 | object | 18 |
| ./entries/392/name | string | cd_isplayingaudio |
| ./entries/392/start | integer | 255160 |
| ./entries/392/end | integer | 255201 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.50 |
| ./entries/392/method | string | exact |
| ./entries/392/quality | integer | 1 |
| ./entries/392/exact | boolean | true |
| ./entries/392/base_start | integer | 277576 |
| ./entries/392/base_end | integer | 277617 |
| ./entries/392/base_insns | integer | 16 |
| ./entries/392/target_insns | integer | 16 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string |  |
| ./entries/392/origin_version | string | 2.50 |
| ./entries/392/match | string | exact |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/392/quality_class | string | exact |
| ./entries/393 | object | 18 |
| ./entries/393/name | string | cd_playtrack |
| ./entries/393/start | integer | 255204 |
| ./entries/393/end | integer | 255325 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.50 |
| ./entries/393/method | string | exact |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 277620 |
| ./entries/393/base_end | integer | 277741 |
| ./entries/393/base_insns | integer | 38 |
| ./entries/393/target_insns | integer | 38 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string |  |
| ./entries/393/origin_version | string | 2.50 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/393/quality_class | string | exact |
| ./entries/394 | object | 18 |
| ./entries/394/name | string | CD_IOCTL |
| ./entries/394/start | integer | 255360 |
| ./entries/394/end | integer | 255393 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.50 |
| ./entries/394/method | string | exact |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 277776 |
| ./entries/394/base_end | integer | 277809 |
| ./entries/394/base_insns | integer | 12 |
| ./entries/394/target_insns | integer | 12 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string |  |
| ./entries/394/origin_version | string | 2.50 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/394/quality_class | string | exact |
| ./entries/395 | object | 18 |
| ./entries/395/name | string | CD_DEVINFO |
| ./entries/395/start | integer | 255396 |
| ./entries/395/end | integer | 255417 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.50 |
| ./entries/395/method | string | exact |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 277812 |
| ./entries/395/base_end | integer | 277833 |
| ./entries/395/base_insns | integer | 10 |
| ./entries/395/target_insns | integer | 10 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string |  |
| ./entries/395/origin_version | string | 2.50 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/395/quality_class | string | exact |
| ./entries/396 | object | 18 |
| ./entries/396/name | string | insert |
| ./entries/396/start | integer | 293392 |
| ./entries/396/end | integer | 294116 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.50 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 315888 |
| ./entries/396/base_end | integer | 316612 |
| ./entries/396/base_insns | integer | 198 |
| ./entries/396/target_insns | integer | 198 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.50 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/396/quality_class | string | exact |
| ./entries/397 | object | 18 |
| ./entries/397/name | string | _delete |
| ./entries/397/start | integer | 294120 |
| ./entries/397/end | integer | 294943 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.50 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 316616 |
| ./entries/397/base_end | integer | 317439 |
| ./entries/397/base_insns | integer | 205 |
| ./entries/397/target_insns | integer | 205 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.50 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/397/quality_class | string | exact |
| ./entries/398 | object | 18 |
| ./entries/398/name | string | myputc |
| ./entries/398/start | integer | 295700 |
| ./entries/398/end | integer | 295789 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.50 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 318196 |
| ./entries/398/base_end | integer | 318285 |
| ./entries/398/base_insns | integer | 27 |
| ./entries/398/target_insns | integer | 27 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.50 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/398/quality_class | string | exact |
| ./entries/399 | object | 18 |
| ./entries/399/name | string | lzwexpand_to_mem_body |
| ./entries/399/start | integer | 295812 |
| ./entries/399/end | integer | 296214 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.50 |
| ./entries/399/method | string | exact |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 318308 |
| ./entries/399/base_end | integer | 318710 |
| ./entries/399/base_insns | integer | 131 |
| ./entries/399/target_insns | integer | 131 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string |  |
| ./entries/399/origin_version | string | 2.50 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/399/quality_class | string | exact |
| ./entries/400 | object | 18 |
| ./entries/400/name | string | lzwexpand_to_mem |
| ./entries/400/start | integer | 296216 |
| ./entries/400/end | integer | 296285 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.50 |
| ./entries/400/method | string | exact |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 318712 |
| ./entries/400/base_end | integer | 318781 |
| ./entries/400/base_insns | integer | 23 |
| ./entries/400/target_insns | integer | 23 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string |  |
| ./entries/400/origin_version | string | 2.50 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/400/quality_class | string | exact |
| ./entries/401 | object | 18 |
| ./entries/401/name | string | intr |
| ./entries/401/start | integer | 296288 |
| ./entries/401/end | integer | 296424 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.50 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 318784 |
| ./entries/401/base_end | integer | 318920 |
| ./entries/401/base_insns | integer | 34 |
| ./entries/401/target_insns | integer | 34 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.50 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/401/quality_class | string | exact |
| ./entries/402 | object | 18 |
| ./entries/402/name | string | mgetgraphpos |
| ./entries/402/start | integer | 296464 |
| ./entries/402/end | integer | 297035 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.50 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 318960 |
| ./entries/402/base_end | integer | 319531 |
| ./entries/402/base_insns | integer | 154 |
| ./entries/402/target_insns | integer | 154 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.50 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/402/quality_class | string | exact |
| ./entries/403 | object | 18 |
| ./entries/403/name | string | domouse |
| ./entries/403/start | integer | 297076 |
| ./entries/403/end | integer | 297768 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.50 |
| ./entries/403/method | string | exact |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 319572 |
| ./entries/403/base_end | integer | 320264 |
| ./entries/403/base_insns | integer | 199 |
| ./entries/403/target_insns | integer | 199 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string |  |
| ./entries/403/origin_version | string | 2.50 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/403/quality_class | string | exact |
| ./entries/404 | object | 18 |
| ./entries/404/name | string | ismouseinbox |
| ./entries/404/start | integer | 297772 |
| ./entries/404/end | integer | 297861 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.50 |
| ./entries/404/method | string | exact |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 320268 |
| ./entries/404/base_end | integer | 320357 |
| ./entries/404/base_insns | integer | 32 |
| ./entries/404/target_insns | integer | 32 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string |  |
| ./entries/404/origin_version | string | 2.50 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/404/quality_class | string | exact |
| ./entries/405 | object | 18 |
| ./entries/405/name | string | mfreemem |
| ./entries/405/start | integer | 297864 |
| ./entries/405/end | integer | 297953 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.50 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 320360 |
| ./entries/405/base_end | integer | 320449 |
| ./entries/405/base_insns | integer | 28 |
| ./entries/405/target_insns | integer | 28 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.50 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/405/quality_class | string | exact |
| ./entries/406 | object | 18 |
| ./entries/406/name | string | mgetbutton |
| ./entries/406/start | integer | 298120 |
| ./entries/406/end | integer | 298313 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.50 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 320616 |
| ./entries/406/base_end | integer | 320809 |
| ./entries/406/base_insns | integer | 40 |
| ./entries/406/target_insns | integer | 40 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.50 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/406/quality_class | string | exact |
| ./entries/407 | object | 18 |
| ./entries/407/name | string | mbutrelease |
| ./entries/407/start | integer | 298316 |
| ./entries/407/end | integer | 298405 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.50 |
| ./entries/407/method | string | exact |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 320812 |
| ./entries/407/base_end | integer | 320901 |
| ./entries/407/base_insns | integer | 20 |
| ./entries/407/target_insns | integer | 20 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string |  |
| ./entries/407/origin_version | string | 2.50 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/407/quality_class | string | exact |
| ./entries/408 | object | 18 |
| ./entries/408/name | string | misbuttondown |
| ./entries/408/start | integer | 298408 |
| ./entries/408/end | integer | 298489 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.50 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 320904 |
| ./entries/408/base_end | integer | 320985 |
| ./entries/408/base_insns | integer | 25 |
| ./entries/408/target_insns | integer | 25 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.50 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/408/quality_class | string | exact |
| ./entries/409 | object | 18 |
| ./entries/409/name | string | mgetbuttonmask |
| ./entries/409/start | integer | 298492 |
| ./entries/409/end | integer | 298533 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.50 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 320988 |
| ./entries/409/base_end | integer | 321029 |
| ./entries/409/base_insns | integer | 13 |
| ./entries/409/target_insns | integer | 13 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.50 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/409/quality_class | string | exact |
| ./entries/410 | object | 18 |
| ./entries/410/name | string | mconfine |
| ./entries/410/start | integer | 298536 |
| ./entries/410/end | integer | 298660 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.50 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 321032 |
| ./entries/410/base_end | integer | 321156 |
| ./entries/410/base_insns | integer | 30 |
| ./entries/410/target_insns | integer | 30 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.50 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/410/quality_class | string | exact |
| ./entries/411 | object | 18 |
| ./entries/411/name | string | mgraphconfine |
| ./entries/411/start | integer | 298664 |
| ./entries/411/end | integer | 298770 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.50 |
| ./entries/411/method | string | exact |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 321160 |
| ./entries/411/base_end | integer | 321266 |
| ./entries/411/base_insns | integer | 26 |
| ./entries/411/target_insns | integer | 26 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string |  |
| ./entries/411/origin_version | string | 2.50 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/411/quality_class | string | exact |
| ./entries/412 | object | 18 |
| ./entries/412/name | string | mgetpos |
| ./entries/412/start | integer | 298772 |
| ./entries/412/end | integer | 298850 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.50 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 321268 |
| ./entries/412/base_end | integer | 321346 |
| ./entries/412/base_insns | integer | 21 |
| ./entries/412/target_insns | integer | 21 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.50 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/412/quality_class | string | exact |
| ./entries/413 | object | 18 |
| ./entries/413/name | string | msetpos |
| ./entries/413/start | integer | 298852 |
| ./entries/413/end | integer | 298916 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.50 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 321348 |
| ./entries/413/base_end | integer | 321412 |
| ./entries/413/base_insns | integer | 17 |
| ./entries/413/target_insns | integer | 17 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.50 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/413/quality_class | string | exact |
| ./entries/414 | object | 18 |
| ./entries/414/name | string | msetgraphpos |
| ./entries/414/start | integer | 298920 |
| ./entries/414/end | integer | 299368 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.50 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 321416 |
| ./entries/414/base_end | integer | 321864 |
| ./entries/414/base_insns | integer | 122 |
| ./entries/414/target_insns | integer | 122 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.50 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/414/quality_class | string | exact |
| ./entries/415 | object | 18 |
| ./entries/415/name | string | mchangestyle |
| ./entries/415/start | integer | 299372 |
| ./entries/415/end | integer | 299427 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.50 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 321868 |
| ./entries/415/base_end | integer | 321923 |
| ./entries/415/base_insns | integer | 14 |
| ./entries/415/target_insns | integer | 14 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.50 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/415/quality_class | string | exact |
| ./entries/416 | object | 18 |
| ./entries/416/name | string | mshow |
| ./entries/416/start | integer | 299428 |
| ./entries/416/end | integer | 299456 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.50 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 321924 |
| ./entries/416/base_end | integer | 321952 |
| ./entries/416/base_insns | integer | 9 |
| ./entries/416/target_insns | integer | 9 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.50 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/416/quality_class | string | exact |
| ./entries/417 | object | 18 |
| ./entries/417/name | string | mhide |
| ./entries/417/start | integer | 299460 |
| ./entries/417/end | integer | 299488 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.50 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 321956 |
| ./entries/417/base_end | integer | 321984 |
| ./entries/417/base_insns | integer | 9 |
| ./entries/417/target_insns | integer | 9 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.50 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/417/quality_class | string | exact |
| ./entries/418 | object | 18 |
| ./entries/418/name | string | msethotspot |
| ./entries/418/start | integer | 299492 |
| ./entries/418/end | integer | 299512 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.50 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 321988 |
| ./entries/418/base_end | integer | 322008 |
| ./entries/418/base_insns | integer | 8 |
| ./entries/418/target_insns | integer | 8 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.50 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/418/quality_class | string | exact |
| ./entries/419 | object | 18 |
| ./entries/419/name | string | minstalled |
| ./entries/419/start | integer | 299516 |
| ./entries/419/end | integer | 299573 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.50 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 322012 |
| ./entries/419/base_end | integer | 322069 |
| ./entries/419/base_insns | integer | 18 |
| ./entries/419/target_insns | integer | 18 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.50 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/419/quality_class | string | exact |
| ./entries/420 | object | 18 |
| ./entries/420/name | string | getpixel |
| ./entries/420/start | integer | 316140 |
| ./entries/420/end | integer | 316191 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.50 |
| ./entries/420/method | string | exact-monotonic |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 338640 |
| ./entries/420/base_end | integer | 338691 |
| ./entries/420/base_insns | integer | 27 |
| ./entries/420/target_insns | integer | 27 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string | unique inside neighbour bounds |
| ./entries/420/origin_version | string | 2.50 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/420/quality_class | string | exact |
| ./entries/421 | object | 18 |
| ./entries/421/name | string | fget_long |
| ./entries/421/start | integer | 316736 |
| ./entries/421/end | integer | 316773 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.50 |
| ./entries/421/method | string | exact-monotonic |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 339248 |
| ./entries/421/base_end | integer | 339285 |
| ./entries/421/base_insns | integer | 17 |
| ./entries/421/target_insns | integer | 17 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string | unique inside neighbour bounds |
| ./entries/421/origin_version | string | 2.50 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/421/quality_class | string | exact |
| ./entries/422 | object | 18 |
| ./entries/422/name | string | load_script_configuration |
| ./entries/422/start | integer | 316872 |
| ./entries/422/end | integer | 316985 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.50 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 339384 |
| ./entries/422/base_end | integer | 339497 |
| ./entries/422/base_insns | integer | 41 |
| ./entries/422/target_insns | integer | 41 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.50 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/422/quality_class | string | exact |
| ./entries/423 | object | 18 |
| ./entries/423/name | string | save_script_configuration |
| ./entries/423/start | integer | 316988 |
| ./entries/423/end | integer | 317005 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.50 |
| ./entries/423/method | string | exact-monotonic |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 339500 |
| ./entries/423/base_end | integer | 339517 |
| ./entries/423/base_insns | integer | 7 |
| ./entries/423/target_insns | integer | 7 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string | unique inside neighbour bounds |
| ./entries/423/origin_version | string | 2.50 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/423/quality_class | string | exact |
| ./entries/424 | object | 18 |
| ./entries/424/name | string | wfreesprites_body |
| ./entries/424/start | integer | 326396 |
| ./entries/424/end | integer | 326593 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.50 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 348908 |
| ./entries/424/base_end | integer | 349105 |
| ./entries/424/base_insns | integer | 76 |
| ./entries/424/target_insns | integer | 76 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.50 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/424/quality_class | string | exact |
| ./entries/425 | object | 18 |
| ./entries/425/name | string | wputblock_body_5df84 |
| ./entries/425/start | integer | 362388 |
| ./entries/425/end | integer | 363181 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.50 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 384900 |
| ./entries/425/base_end | integer | 385693 |
| ./entries/425/base_insns | integer | 279 |
| ./entries/425/target_insns | integer | 279 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.50 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/425/quality_class | string | exact |
| ./entries/426 | object | 18 |
| ./entries/426/name | string | UpdatePalette_body |
| ./entries/426/start | integer | 375884 |
| ./entries/426/end | integer | 376392 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.50 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 398396 |
| ./entries/426/base_end | integer | 398904 |
| ./entries/426/base_insns | integer | 157 |
| ./entries/426/target_insns | integer | 157 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.50 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/426/quality_class | string | exact |
| ./entries/427 | object | 18 |
| ./entries/427/name | string | my_fade_out_body_61b7c |
| ./entries/427/start | integer | 377740 |
| ./entries/427/end | integer | 377760 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.50 |
| ./entries/427/method | string | exact-order |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 400252 |
| ./entries/427/base_end | integer | 400272 |
| ./entries/427/base_insns | integer | 7 |
| ./entries/427/target_insns | integer | 7 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string | order-preserving within anchored interval |
| ./entries/427/origin_version | string | 2.50 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/427/quality_class | string | exact |
| ./entries/428 | object | 18 |
| ./entries/428/name | string | __my_wbutt_body_620b4 |
| ./entries/428/start | integer | 379076 |
| ./entries/428/end | integer | 379286 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.50 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 401588 |
| ./entries/428/base_end | integer | 401798 |
| ./entries/428/base_insns | integer | 95 |
| ./entries/428/target_insns | integer | 95 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.50 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/428/quality_class | string | exact |
| ./entries/429 | object | 18 |
| ./entries/429/name | string | set_game_speed_body |
| ./entries/429/start | integer | 420524 |
| ./entries/429/end | integer | 420546 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.50 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 443036 |
| ./entries/429/base_end | integer | 443058 |
| ./entries/429/base_insns | integer | 9 |
| ./entries/429/target_insns | integer | 9 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.50 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/429/quality_class | string | exact |
| ./entries/430 | object | 18 |
| ./entries/430/name | string | SaveScreenShot_body |
| ./entries/430/start | integer | 433552 |
| ./entries/430/end | integer | 433683 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.50 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 461312 |
| ./entries/430/base_end | integer | 461443 |
| ./entries/430/base_insns | integer | 54 |
| ./entries/430/target_insns | integer | 54 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.50 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/430/quality_class | string | exact |
| ./entries/431 | object | 18 |
| ./entries/431/name | string | SeekMIDIPosition_body |
| ./entries/431/start | integer | 449500 |
| ./entries/431/end | integer | 450371 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.50 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 477260 |
| ./entries/431/base_end | integer | 478131 |
| ./entries/431/base_insns | integer | 221 |
| ./entries/431/target_insns | integer | 221 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.50 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/431/quality_class | string | exact |
| ./entries/432 | object | 18 |
| ./entries/432/name | string | SeekMP3PosMillis_body_b4c8c |
| ./entries/432/start | integer | 708700 |
| ./entries/432/end | integer | 708796 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.50 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 740492 |
| ./entries/432/base_end | integer | 740588 |
| ./entries/432/base_insns | integer | 36 |
| ./entries/432/target_insns | integer | 36 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.50 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/432/quality_class | string | exact |
| ./entries/433 | object | 18 |
| ./entries/433/name | string | GetMP3PosMillis_body_b5020 |
| ./entries/433/start | integer | 709480 |
| ./entries/433/end | integer | 709584 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.50 |
| ./entries/433/method | string | exact-order |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 741408 |
| ./entries/433/base_end | integer | 741512 |
| ./entries/433/base_insns | integer | 31 |
| ./entries/433/target_insns | integer | 31 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string | order-preserving within anchored interval |
| ./entries/433/origin_version | string | 2.50 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/433/quality_class | string | exact |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | SeekMODPattern_body_bd278 |
| ./entries/434/start | integer | 916296 |
| ./entries/434/end | integer | 916355 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.50 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 774776 |
| ./entries/434/base_end | integer | 774835 |
| ./entries/434/base_insns | integer | 11 |
| ./entries/434/target_insns | integer | 11 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.50 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/434/quality_class | string | exact |
| ./entries/435 | object | 18 |
| ./entries/435/name | string | SeekMODPattern_body_bd330 |
| ./entries/435/start | integer | 916480 |
| ./entries/435/end | integer | 916485 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.50 |
| ./entries/435/method | string | exact-order |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 774960 |
| ./entries/435/base_end | integer | 774965 |
| ./entries/435/base_insns | integer | 2 |
| ./entries/435/target_insns | integer | 2 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string | order-preserving within anchored interval |
| ./entries/435/origin_version | string | 2.50 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/435/quality_class | string | exact |
| ./entries/436 | object | 18 |
| ./entries/436/name | string | xfree |
| ./entries/436/start | integer | 1221024 |
| ./entries/436/end | integer | 1221041 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.50 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 1196160 |
| ./entries/436/base_end | integer | 1196177 |
| ./entries/436/base_insns | integer | 9 |
| ./entries/436/target_insns | integer | 9 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.50 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/436/quality_class | string | exact |
| ./entries/437 | object | 18 |
| ./entries/437/name | string | _npxsetup |
| ./entries/437/start | integer | 1230240 |
| ./entries/437/end | integer | 1230581 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.50 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 1206128 |
| ./entries/437/base_end | integer | 1206469 |
| ./entries/437/base_insns | integer | 105 |
| ./entries/437/target_insns | integer | 105 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.50 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/437/quality_class | string | exact |
| ./entries/438 | object | 18 |
| ./entries/438/name | string | setup_core_selector |
| ./entries/438/start | integer | 1230640 |
| ./entries/438/end | integer | 1230692 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.50 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 1206528 |
| ./entries/438/base_end | integer | 1206580 |
| ./entries/438/base_insns | integer | 18 |
| ./entries/438/target_insns | integer | 18 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.50 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/438/quality_class | string | exact |
| ./entries/439 | object | 18 |
| ./entries/439/name | string | setup_go32_info_block |
| ./entries/439/start | integer | 1230812 |
| ./entries/439/end | integer | 1230950 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.50 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 1206700 |
| ./entries/439/base_end | integer | 1206838 |
| ./entries/439/base_insns | integer | 32 |
| ./entries/439/target_insns | integer | 32 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.50 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/439/quality_class | string | exact |
| ./entries/440 | object | 18 |
| ./entries/440/name | string | setup_environment |
| ./entries/440/start | integer | 1230952 |
| ./entries/440/end | integer | 1231290 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.50 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 1206840 |
| ./entries/440/base_end | integer | 1207178 |
| ./entries/440/base_insns | integer | 123 |
| ./entries/440/target_insns | integer | 123 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.50 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/440/quality_class | string | exact |
| ./entries/441 | object | 18 |
| ./entries/441/name | string | __djgpp_hw_exception |
| ./entries/441/start | integer | 1232280 |
| ./entries/441/end | integer | 1232339 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.50 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 1208168 |
| ./entries/441/base_end | integer | 1208227 |
| ./entries/441/base_insns | integer | 20 |
| ./entries/441/target_insns | integer | 20 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.50 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/441/quality_class | string | exact |
| ./entries/442 | object | 18 |
| ./entries/442/name | string | atexit |
| ./entries/442/start | integer | 1232352 |
| ./entries/442/end | integer | 1232405 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.50 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 1208240 |
| ./entries/442/base_end | integer | 1208293 |
| ./entries/442/base_insns | integer | 21 |
| ./entries/442/target_insns | integer | 21 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.50 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/442/quality_class | string | exact |
| ./entries/443 | object | 18 |
| ./entries/443/name | string | fread |
| ./entries/443/start | integer | 1233360 |
| ./entries/443/end | integer | 1233657 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.50 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 1209248 |
| ./entries/443/base_end | integer | 1209545 |
| ./entries/443/base_insns | integer | 125 |
| ./entries/443/target_insns | integer | 125 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.50 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/443/quality_class | string | exact |
| ./entries/444 | object | 18 |
| ./entries/444/name | string | fclose |
| ./entries/444/start | integer | 1233664 |
| ./entries/444/end | integer | 1233835 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.50 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 1209552 |
| ./entries/444/base_end | integer | 1209723 |
| ./entries/444/base_insns | integer | 52 |
| ./entries/444/target_insns | integer | 52 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.50 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/444/quality_class | string | exact |
| ./entries/445 | object | 18 |
| ./entries/445/name | string | feof |
| ./entries/445/start | integer | 1233840 |
| ./entries/445/end | integer | 1233853 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.50 |
| ./entries/445/method | string | exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 1209728 |
| ./entries/445/base_end | integer | 1209741 |
| ./entries/445/base_insns | integer | 7 |
| ./entries/445/target_insns | integer | 7 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string |  |
| ./entries/445/origin_version | string | 2.50 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/445/quality_class | string | exact |
| ./entries/446 | object | 18 |
| ./entries/446/name | string | fseek |
| ./entries/446/start | integer | 1233856 |
| ./entries/446/end | integer | 1234095 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.50 |
| ./entries/446/method | string | exact |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | boolean | true |
| ./entries/446/base_start | integer | 1209744 |
| ./entries/446/base_end | integer | 1209983 |
| ./entries/446/base_insns | integer | 90 |
| ./entries/446/target_insns | integer | 90 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string |  |
| ./entries/446/origin_version | string | 2.50 |
| ./entries/446/match | string | exact |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/446/quality_class | string | exact |
| ./entries/447 | object | 18 |
| ./entries/447/name | string | fwrite |
| ./entries/447/start | integer | 1234096 |
| ./entries/447/end | integer | 1234625 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.50 |
| ./entries/447/method | string | exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 1209984 |
| ./entries/447/base_end | integer | 1210513 |
| ./entries/447/base_insns | integer | 210 |
| ./entries/447/target_insns | integer | 210 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string |  |
| ./entries/447/origin_version | string | 2.50 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/447/quality_class | string | exact |
| ./entries/448 | object | 18 |
| ./entries/448/name | string | memcpy |
| ./entries/448/start | integer | 1234640 |
| ./entries/448/end | integer | 1234665 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.50 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 1210528 |
| ./entries/448/base_end | integer | 1210553 |
| ./entries/448/base_insns | integer | 13 |
| ./entries/448/target_insns | integer | 13 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.50 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/448/quality_class | string | exact |
| ./entries/449 | object | 18 |
| ./entries/449/name | string | strstr |
| ./entries/449/start | integer | 1234672 |
| ./entries/449/end | integer | 1234763 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.50 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 1210560 |
| ./entries/449/base_end | integer | 1210651 |
| ./entries/449/base_insns | integer | 49 |
| ./entries/449/target_insns | integer | 49 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.50 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/449/quality_class | string | exact |
| ./entries/450 | object | 18 |
| ./entries/450/name | string | fileno |
| ./entries/450/start | integer | 1234768 |
| ./entries/450/end | integer | 1234787 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.50 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 1210656 |
| ./entries/450/base_end | integer | 1210675 |
| ./entries/450/base_insns | integer | 9 |
| ./entries/450/target_insns | integer | 9 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.50 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/450/quality_class | string | exact |
| ./entries/451 | object | 18 |
| ./entries/451/name | string | malloc |
| ./entries/451/start | integer | 1234816 |
| ./entries/451/end | integer | 1235032 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.50 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 1210704 |
| ./entries/451/base_end | integer | 1210920 |
| ./entries/451/base_insns | integer | 74 |
| ./entries/451/target_insns | integer | 74 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.50 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/451/quality_class | string | exact |
| ./entries/452 | object | 18 |
| ./entries/452/name | string | morecore |
| ./entries/452/start | integer | 1235036 |
| ./entries/452/end | integer | 1235137 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.50 |
| ./entries/452/method | string | exact |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 1210924 |
| ./entries/452/base_end | integer | 1211025 |
| ./entries/452/base_insns | integer | 43 |
| ./entries/452/target_insns | integer | 43 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string |  |
| ./entries/452/origin_version | string | 2.50 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/452/quality_class | string | exact |
| ./entries/453 | object | 18 |
| ./entries/453/name | string | free |
| ./entries/453/start | integer | 1235140 |
| ./entries/453/end | integer | 1235185 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.50 |
| ./entries/453/method | string | exact |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | boolean | true |
| ./entries/453/base_start | integer | 1211028 |
| ./entries/453/base_end | integer | 1211073 |
| ./entries/453/base_insns | integer | 16 |
| ./entries/453/target_insns | integer | 16 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string |  |
| ./entries/453/origin_version | string | 2.50 |
| ./entries/453/match | string | exact |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/453/quality_class | string | exact |
| ./entries/454 | object | 18 |
| ./entries/454/name | string | realloc |
| ./entries/454/start | integer | 1235188 |
| ./entries/454/end | integer | 1235378 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.50 |
| ./entries/454/method | string | exact |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 1211076 |
| ./entries/454/base_end | integer | 1211266 |
| ./entries/454/base_insns | integer | 75 |
| ./entries/454/target_insns | integer | 75 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string |  |
| ./entries/454/origin_version | string | 2.50 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/454/quality_class | string | exact |
| ./entries/455 | object | 18 |
| ./entries/455/name | string | GetTranslationName_body |
| ./entries/455/start | integer | 1235392 |
| ./entries/455/end | integer | 1235428 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.50 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 1211280 |
| ./entries/455/base_end | integer | 1211316 |
| ./entries/455/base_insns | integer | 20 |
| ./entries/455/target_insns | integer | 20 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.50 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/455/quality_class | string | exact |
| ./entries/456 | object | 18 |
| ./entries/456/name | string | StrComp |
| ./entries/456/start | integer | 1235440 |
| ./entries/456/end | integer | 1235479 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.50 |
| ./entries/456/method | string | export-anchor-exact |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | boolean | true |
| ./entries/456/base_start | integer | 1211328 |
| ./entries/456/base_end | integer | 1211367 |
| ./entries/456/base_insns | integer | 22 |
| ./entries/456/target_insns | integer | 22 |
| ./entries/456/export_name_of_target | string | StrComp |
| ./entries/456/note | string | base export StrComp -> target 0x12d9f0; end by next-prologue+last-ret |
| ./entries/456/origin_version | string | 2.50 |
| ./entries/456/match | string | exact |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/456/quality_class | string | exact |
| ./entries/457 | object | 18 |
| ./entries/457/name | string | strcmp |
| ./entries/457/start | integer | 1235440 |
| ./entries/457/end | integer | 1235479 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.50 |
| ./entries/457/method | string | export-anchor-exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 1211328 |
| ./entries/457/base_end | integer | 1211367 |
| ./entries/457/base_insns | integer | 22 |
| ./entries/457/target_insns | integer | 22 |
| ./entries/457/export_name_of_target | string | StrComp |
| ./entries/457/note | string | base export StrComp -> target 0x12d9f0; end by next-prologue+last-ret |
| ./entries/457/origin_version | string | 2.50 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/457/quality_class | string | exact |
| ./entries/458 | object | 18 |
| ./entries/458/name | string | StrLen |
| ./entries/458/start | integer | 1235488 |
| ./entries/458/end | integer | 1235521 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.50 |
| ./entries/458/method | string | export-anchor-exact |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | boolean | true |
| ./entries/458/base_start | integer | 1211376 |
| ./entries/458/base_end | integer | 1211409 |
| ./entries/458/base_insns | integer | 20 |
| ./entries/458/target_insns | integer | 20 |
| ./entries/458/export_name_of_target | string | StrLen |
| ./entries/458/note | string | base export StrLen -> target 0x12da20; end by next-prologue+last-ret |
| ./entries/458/origin_version | string | 2.50 |
| ./entries/458/match | string | exact |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/458/quality_class | string | exact |
| ./entries/459 | object | 18 |
| ./entries/459/name | string | strlen |
| ./entries/459/start | integer | 1235488 |
| ./entries/459/end | integer | 1235521 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.50 |
| ./entries/459/method | string | export-anchor-exact |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | boolean | true |
| ./entries/459/base_start | integer | 1211376 |
| ./entries/459/base_end | integer | 1211409 |
| ./entries/459/base_insns | integer | 20 |
| ./entries/459/target_insns | integer | 20 |
| ./entries/459/export_name_of_target | string | StrLen |
| ./entries/459/note | string | base export StrLen -> target 0x12da20; end by next-prologue+last-ret |
| ./entries/459/origin_version | string | 2.50 |
| ./entries/459/match | string | exact |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/459/quality_class | string | exact |
| ./entries/460 | object | 18 |
| ./entries/460/name | string | vsprintf |
| ./entries/460/start | integer | 1235536 |
| ./entries/460/end | integer | 1235590 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.50 |
| ./entries/460/method | string | exact |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | boolean | true |
| ./entries/460/base_start | integer | 1211424 |
| ./entries/460/base_end | integer | 1211478 |
| ./entries/460/base_insns | integer | 20 |
| ./entries/460/target_insns | integer | 20 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string |  |
| ./entries/460/origin_version | string | 2.50 |
| ./entries/460/match | string | exact |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/460/quality_class | string | exact |
| ./entries/461 | object | 18 |
| ./entries/461/name | string | calloc |
| ./entries/461/start | integer | 1235600 |
| ./entries/461/end | integer | 1235644 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.50 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 1211488 |
| ./entries/461/base_end | integer | 1211532 |
| ./entries/461/base_insns | integer | 22 |
| ./entries/461/target_insns | integer | 22 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.50 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/461/quality_class | string | exact |
| ./entries/462 | object | 18 |
| ./entries/462/name | string | ftell |
| ./entries/462/start | integer | 1235648 |
| ./entries/462/end | integer | 1235742 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.50 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 1211536 |
| ./entries/462/base_end | integer | 1211630 |
| ./entries/462/base_insns | integer | 39 |
| ./entries/462/target_insns | integer | 39 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.50 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/462/quality_class | string | exact |
| ./entries/463 | object | 18 |
| ./entries/463/name | string | puttext |
| ./entries/463/start | integer | 1235744 |
| ./entries/463/end | integer | 1235858 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.50 |
| ./entries/463/method | string | exact |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 1211632 |
| ./entries/463/base_end | integer | 1211746 |
| ./entries/463/base_insns | integer | 46 |
| ./entries/463/target_insns | integer | 46 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string |  |
| ./entries/463/origin_version | string | 2.50 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/463/quality_class | string | exact |
| ./entries/464 | object | 18 |
| ./entries/464/name | string | gettext |
| ./entries/464/start | integer | 1235860 |
| ./entries/464/end | integer | 1235974 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.50 |
| ./entries/464/method | string | exact |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 1211748 |
| ./entries/464/base_end | integer | 1211862 |
| ./entries/464/base_insns | integer | 46 |
| ./entries/464/target_insns | integer | 46 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string |  |
| ./entries/464/origin_version | string | 2.50 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/464/quality_class | string | exact |
| ./entries/465 | object | 18 |
| ./entries/465/name | string | gotoxy |
| ./entries/465/start | integer | 1235976 |
| ./entries/465/end | integer | 1236036 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.50 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 1211864 |
| ./entries/465/base_end | integer | 1211924 |
| ./entries/465/base_insns | integer | 21 |
| ./entries/465/target_insns | integer | 21 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.50 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/465/quality_class | string | exact |
| ./entries/466 | object | 18 |
| ./entries/466/name | string | wherex |
| ./entries/466/start | integer | 1236040 |
| ./entries/466/end | integer | 1236077 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.50 |
| ./entries/466/method | string | exact |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | boolean | true |
| ./entries/466/base_start | integer | 1211928 |
| ./entries/466/base_end | integer | 1211965 |
| ./entries/466/base_insns | integer | 15 |
| ./entries/466/target_insns | integer | 15 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string |  |
| ./entries/466/origin_version | string | 2.50 |
| ./entries/466/match | string | exact |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/466/quality_class | string | exact |
| ./entries/467 | object | 18 |
| ./entries/467/name | string | textcolor |
| ./entries/467/start | integer | 1236304 |
| ./entries/467/end | integer | 1236336 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.50 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 1212192 |
| ./entries/467/base_end | integer | 1212224 |
| ./entries/467/base_insns | integer | 11 |
| ./entries/467/target_insns | integer | 11 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.50 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/467/quality_class | string | exact |
| ./entries/468 | object | 18 |
| ./entries/468/name | string | textbackground |
| ./entries/468/start | integer | 1236340 |
| ./entries/468/end | integer | 1236375 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.50 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 1212228 |
| ./entries/468/base_end | integer | 1212263 |
| ./entries/468/base_insns | integer | 12 |
| ./entries/468/target_insns | integer | 12 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.50 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/468/quality_class | string | exact |
| ./entries/469 | object | 18 |
| ./entries/469/name | string | _setcursortype |
| ./entries/469/start | integer | 1236456 |
| ./entries/469/end | integer | 1236504 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.50 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 1212344 |
| ./entries/469/base_end | integer | 1212392 |
| ./entries/469/base_insns | integer | 20 |
| ./entries/469/target_insns | integer | 20 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.50 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/469/quality_class | string | exact |
| ./entries/470 | object | 18 |
| ./entries/470/name | string | setcursor |
| ./entries/470/start | integer | 1236508 |
| ./entries/470/end | integer | 1236537 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.50 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 1212396 |
| ./entries/470/base_end | integer | 1212425 |
| ./entries/470/base_insns | integer | 12 |
| ./entries/470/target_insns | integer | 12 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.50 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/470/quality_class | string | exact |
| ./entries/471 | object | 18 |
| ./entries/471/name | string | fillrow |
| ./entries/471/start | integer | 1236684 |
| ./entries/471/end | integer | 1236785 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.50 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 1212572 |
| ./entries/471/base_end | integer | 1212673 |
| ./entries/471/base_insns | integer | 42 |
| ./entries/471/target_insns | integer | 42 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.50 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/471/quality_class | string | exact |
| ./entries/472 | object | 18 |
| ./entries/472/name | string | clrscr |
| ./entries/472/start | integer | 1236788 |
| ./entries/472/end | integer | 1236972 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.50 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 1212676 |
| ./entries/472/base_end | integer | 1212860 |
| ./entries/472/base_insns | integer | 58 |
| ./entries/472/target_insns | integer | 58 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.50 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/472/quality_class | string | exact |
| ./entries/473 | object | 18 |
| ./entries/473/name | string | putch |
| ./entries/473/start | integer | 1236976 |
| ./entries/473/end | integer | 1237251 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.50 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 1212864 |
| ./entries/473/base_end | integer | 1213139 |
| ./entries/473/base_insns | integer | 89 |
| ./entries/473/target_insns | integer | 89 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.50 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/473/quality_class | string | exact |
| ./entries/474 | object | 18 |
| ./entries/474/name | string | getche |
| ./entries/474/start | integer | 1237252 |
| ./entries/474/end | integer | 1237286 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.50 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 1213140 |
| ./entries/474/base_end | integer | 1213174 |
| ./entries/474/base_insns | integer | 13 |
| ./entries/474/target_insns | integer | 13 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.50 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/474/quality_class | string | exact |
| ./entries/475 | object | 18 |
| ./entries/475/name | string | getch |
| ./entries/475/start | integer | 1237288 |
| ./entries/475/end | integer | 1237342 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.50 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 1213176 |
| ./entries/475/base_end | integer | 1213230 |
| ./entries/475/base_insns | integer | 17 |
| ./entries/475/target_insns | integer | 17 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.50 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/475/quality_class | string | exact |
| ./entries/476 | object | 18 |
| ./entries/476/name | string | ungetch |
| ./entries/476/start | integer | 1237344 |
| ./entries/476/end | integer | 1237382 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.50 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 1213232 |
| ./entries/476/base_end | integer | 1213270 |
| ./entries/476/base_insns | integer | 12 |
| ./entries/476/target_insns | integer | 12 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.50 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/476/quality_class | string | exact |
| ./entries/477 | object | 18 |
| ./entries/477/name | string | _conio_kbhit |
| ./entries/477/start | integer | 1237384 |
| ./entries/477/end | integer | 1237410 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.50 |
| ./entries/477/method | string | exact |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 1213272 |
| ./entries/477/base_end | integer | 1213298 |
| ./entries/477/base_insns | integer | 11 |
| ./entries/477/target_insns | integer | 11 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string |  |
| ./entries/477/origin_version | string | 2.50 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/477/quality_class | string | exact |
| ./entries/478 | object | 18 |
| ./entries/478/name | string | run_setup |
| ./entries/478/start | integer | 1237412 |
| ./entries/478/end | integer | 1237421 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.50 |
| ./entries/478/method | string | exact-monotonic |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 1213300 |
| ./entries/478/base_end | integer | 1213309 |
| ./entries/478/base_insns | integer | 5 |
| ./entries/478/target_insns | integer | 5 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string | unique inside neighbour bounds |
| ./entries/478/origin_version | string | 2.50 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/478/quality_class | string | exact |
| ./entries/479 | object | 18 |
| ./entries/479/name | string | delline |
| ./entries/479/start | integer | 1237612 |
| ./entries/479/end | integer | 1237799 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.50 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 1213500 |
| ./entries/479/base_end | integer | 1213687 |
| ./entries/479/base_insns | integer | 66 |
| ./entries/479/target_insns | integer | 66 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.50 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/479/quality_class | string | exact |
| ./entries/480 | object | 18 |
| ./entries/480/name | string | cputs |
| ./entries/480/start | integer | 1237896 |
| ./entries/480/end | integer | 1238353 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.50 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 1213784 |
| ./entries/480/base_end | integer | 1214241 |
| ./entries/480/base_insns | integer | 141 |
| ./entries/480/target_insns | integer | 141 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.50 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/480/quality_class | string | exact |
| ./entries/481 | object | 18 |
| ./entries/481/name | string | cprintf |
| ./entries/481/start | integer | 1238356 |
| ./entries/481/end | integer | 1238405 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.50 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 1214244 |
| ./entries/481/base_end | integer | 1214293 |
| ./entries/481/base_insns | integer | 20 |
| ./entries/481/target_insns | integer | 20 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.50 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/481/quality_class | string | exact |
| ./entries/482 | object | 18 |
| ./entries/482/name | string | _gettextinfo |
| ./entries/482/start | integer | 1238684 |
| ./entries/482/end | integer | 1238786 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.50 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 1214572 |
| ./entries/482/base_end | integer | 1214674 |
| ./entries/482/base_insns | integer | 34 |
| ./entries/482/target_insns | integer | 34 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.50 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/482/quality_class | string | exact |
| ./entries/483 | object | 18 |
| ./entries/483/name | string | gettextinfo |
| ./entries/483/start | integer | 1238788 |
| ./entries/483/end | integer | 1238829 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.50 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 1214676 |
| ./entries/483/base_end | integer | 1214717 |
| ./entries/483/base_insns | integer | 13 |
| ./entries/483/target_insns | integer | 13 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.50 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/483/quality_class | string | exact |
| ./entries/484 | object | 18 |
| ./entries/484/name | string | getvideomode |
| ./entries/484/start | integer | 1238832 |
| ./entries/484/end | integer | 1238869 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.50 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 1214720 |
| ./entries/484/base_end | integer | 1214757 |
| ./entries/484/base_insns | integer | 15 |
| ./entries/484/target_insns | integer | 15 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.50 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/484/quality_class | string | exact |
| ./entries/485 | object | 18 |
| ./entries/485/name | string | bell |
| ./entries/485/start | integer | 1238872 |
| ./entries/485/end | integer | 1238898 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.50 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 1214760 |
| ./entries/485/base_end | integer | 1214786 |
| ./entries/485/base_insns | integer | 11 |
| ./entries/485/target_insns | integer | 11 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.50 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/485/quality_class | string | exact |
| ./entries/486 | object | 18 |
| ./entries/486/name | string | get_screenattrib |
| ./entries/486/start | integer | 1238900 |
| ./entries/486/end | integer | 1238932 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.50 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 1214788 |
| ./entries/486/base_end | integer | 1214820 |
| ./entries/486/base_insns | integer | 13 |
| ./entries/486/target_insns | integer | 13 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.50 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/486/quality_class | string | exact |
| ./entries/487 | object | 18 |
| ./entries/487/name | string | set_scan_lines_and_font |
| ./entries/487/start | integer | 1239124 |
| ./entries/487/end | integer | 1239216 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.50 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 1215012 |
| ./entries/487/base_end | integer | 1215104 |
| ./entries/487/base_insns | integer | 31 |
| ./entries/487/target_insns | integer | 31 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.50 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/487/quality_class | string | exact |
| ./entries/488 | object | 18 |
| ./entries/488/name | string | maybe_create_8x10_font |
| ./entries/488/start | integer | 1239220 |
| ./entries/488/end | integer | 1239429 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.50 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 1215108 |
| ./entries/488/base_end | integer | 1215317 |
| ./entries/488/base_insns | integer | 67 |
| ./entries/488/target_insns | integer | 67 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.50 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/488/quality_class | string | exact |
| ./entries/489 | object | 18 |
| ./entries/489/name | string | load_8x10_font |
| ./entries/489/start | integer | 1239432 |
| ./entries/489/end | integer | 1239501 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.50 |
| ./entries/489/method | string | exact |
| ./entries/489/quality | integer | 1 |
| ./entries/489/exact | boolean | true |
| ./entries/489/base_start | integer | 1215320 |
| ./entries/489/base_end | integer | 1215389 |
| ./entries/489/base_insns | integer | 20 |
| ./entries/489/target_insns | integer | 20 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string |  |
| ./entries/489/origin_version | string | 2.50 |
| ./entries/489/match | string | exact |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/489/quality_class | string | exact |
| ./entries/490 | object | 18 |
| ./entries/490/name | string | set_scan_lines_and_8x10_font |
| ./entries/490/start | integer | 1239504 |
| ./entries/490/end | integer | 1239579 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.50 |
| ./entries/490/method | string | exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 1215392 |
| ./entries/490/base_end | integer | 1215467 |
| ./entries/490/base_insns | integer | 25 |
| ./entries/490/target_insns | integer | 25 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string |  |
| ./entries/490/origin_version | string | 2.50 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/490/quality_class | string | exact |
| ./entries/491 | object | 18 |
| ./entries/491/name | string | gppconio_init |
| ./entries/491/start | integer | 1240004 |
| ./entries/491/end | integer | 1240135 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.50 |
| ./entries/491/method | string | exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 1215892 |
| ./entries/491/base_end | integer | 1216023 |
| ./entries/491/base_insns | integer | 28 |
| ./entries/491/target_insns | integer | 28 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string |  |
| ./entries/491/origin_version | string | 2.50 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/491/quality_class | string | exact |
| ./entries/492 | object | 18 |
| ./entries/492/name | string | fputstring_body |
| ./entries/492/start | integer | 1240144 |
| ./entries/492/end | integer | 1240270 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.50 |
| ./entries/492/method | string | exact-monotonic |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 1216032 |
| ./entries/492/base_end | integer | 1216158 |
| ./entries/492/base_insns | integer | 55 |
| ./entries/492/target_insns | integer | 55 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string | unique inside neighbour bounds |
| ./entries/492/origin_version | string | 2.50 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/492/quality_class | string | exact |
| ./entries/493 | object | 18 |
| ./entries/493/name | string | fopen |
| ./entries/493/start | integer | 1240272 |
| ./entries/493/end | integer | 1240582 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.50 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 1216160 |
| ./entries/493/base_end | integer | 1216470 |
| ./entries/493/base_insns | integer | 111 |
| ./entries/493/target_insns | integer | 111 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.50 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/493/quality_class | string | exact |
| ./entries/494 | object | 18 |
| ./entries/494/name | string | fgetstring_body |
| ./entries/494/start | integer | 1240592 |
| ./entries/494/end | integer | 1240708 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.50 |
| ./entries/494/method | string | exact-monotonic |
| ./entries/494/quality | integer | 1 |
| ./entries/494/exact | boolean | true |
| ./entries/494/base_start | integer | 1216480 |
| ./entries/494/base_end | integer | 1216596 |
| ./entries/494/base_insns | integer | 50 |
| ./entries/494/target_insns | integer | 50 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string | unique inside neighbour bounds |
| ./entries/494/origin_version | string | 2.50 |
| ./entries/494/match | string | exact |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/494/quality_class | string | exact |
| ./entries/495 | object | 18 |
| ./entries/495/name | string | ferror |
| ./entries/495/start | integer | 1240720 |
| ./entries/495/end | integer | 1240735 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.50 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 1216608 |
| ./entries/495/base_end | integer | 1216623 |
| ./entries/495/base_insns | integer | 7 |
| ./entries/495/target_insns | integer | 7 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.50 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/495/quality_class | string | exact |
| ./entries/496 | object | 18 |
| ./entries/496/name | string | StrCaseComp |
| ./entries/496/start | integer | 1240736 |
| ./entries/496/end | integer | 1240736 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.50 |
| ./entries/496/method | string | export-anchor-fuzzy |
| ./entries/496/quality | integer | 0 |
| ./entries/496/exact | boolean | false |
| ./entries/496/base_start | integer | 1216624 |
| ./entries/496/base_end | integer | 1216624 |
| ./entries/496/base_insns | integer | 1 |
| ./entries/496/target_insns | integer | 1 |
| ./entries/496/export_name_of_target | string | StrCaseComp |
| ./entries/496/note | string | base export StrCaseComp -> target 0x12eea0; end by next-prologue+last-insn(no-ret) |
| ./entries/496/origin_version | string | 2.50 |
| ./entries/496/match | string | fuzzy |
| ./entries/496/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/496/quality_class | string | fuzzy |
| ./entries/497 | object | 18 |
| ./entries/497/name | string | putw |
| ./entries/497/start | integer | 1240752 |
| ./entries/497/end | integer | 1240805 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.50 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 1216640 |
| ./entries/497/base_end | integer | 1216693 |
| ./entries/497/base_insns | integer | 26 |
| ./entries/497/target_insns | integer | 26 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.50 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/497/quality_class | string | exact |
| ./entries/498 | object | 18 |
| ./entries/498/name | string | getw |
| ./entries/498/start | integer | 1240832 |
| ./entries/498/end | integer | 1240892 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.50 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 1216704 |
| ./entries/498/base_end | integer | 1216764 |
| ./entries/498/base_insns | integer | 28 |
| ./entries/498/target_insns | integer | 28 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.50 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/498/quality_class | string | exact |
| ./entries/499 | object | 18 |
| ./entries/499/name | string | memset |
| ./entries/499/start | integer | 1240896 |
| ./entries/499/end | integer | 1240956 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.50 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 1216784 |
| ./entries/499/base_end | integer | 1216844 |
| ./entries/499/base_insns | integer | 28 |
| ./entries/499/target_insns | integer | 28 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.50 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/499/quality_class | string | exact |
| ./entries/500 | object | 18 |
| ./entries/500/name | string | sprintf |
| ./entries/500/start | integer | 1240960 |
| ./entries/500/end | integer | 1241013 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.50 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 1216848 |
| ./entries/500/base_end | integer | 1216901 |
| ./entries/500/base_insns | integer | 19 |
| ./entries/500/target_insns | integer | 19 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.50 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/500/quality_class | string | exact |
| ./entries/501 | object | 18 |
| ./entries/501/name | string | printf |
| ./entries/501/start | integer | 1241024 |
| ./entries/501/end | integer | 1241063 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.50 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 1216912 |
| ./entries/501/base_end | integer | 1216951 |
| ./entries/501/base_insns | integer | 14 |
| ./entries/501/target_insns | integer | 14 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.50 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/501/quality_class | string | exact |
| ./entries/502 | object | 18 |
| ./entries/502/name | string | exit |
| ./entries/502/start | integer | 1241072 |
| ./entries/502/end | integer | 1241170 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.50 |
| ./entries/502/method | string | fuzzy |
| ./entries/502/quality | number | 0.9722 |
| ./entries/502/exact | boolean | false |
| ./entries/502/base_start | integer | 1216960 |
| ./entries/502/base_end | integer | 1217058 |
| ./entries/502/base_insns | integer | 36 |
| ./entries/502/target_insns | integer | 36 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/502/origin_version | string | 2.50 |
| ./entries/502/match | string | fuzzy |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/502/quality_class | string | fuzzy |
| ./entries/503 | object | 18 |
| ./entries/503/name | string | StrToUpperCase_body |
| ./entries/503/start | integer | 1241184 |
| ./entries/503/end | integer | 1241220 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.50 |
| ./entries/503/method | string | exact-monotonic |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 1217072 |
| ./entries/503/base_end | integer | 1217108 |
| ./entries/503/base_insns | integer | 18 |
| ./entries/503/target_insns | integer | 18 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string | unique inside neighbour bounds |
| ./entries/503/origin_version | string | 2.50 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/503/quality_class | string | exact |
| ./entries/504 | object | 18 |
| ./entries/504/name | string | INIreadint_body |
| ./entries/504/start | integer | 1241232 |
| ./entries/504/end | integer | 1241248 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.50 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 1217120 |
| ./entries/504/base_end | integer | 1217136 |
| ./entries/504/base_insns | integer | 8 |
| ./entries/504/target_insns | integer | 8 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.50 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/504/quality_class | string | exact |
| ./entries/505 | object | 18 |
| ./entries/505/name | string | fprintf |
| ./entries/505/start | integer | 1241264 |
| ./entries/505/end | integer | 1241393 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.50 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 1217152 |
| ./entries/505/base_end | integer | 1217281 |
| ./entries/505/base_insns | integer | 43 |
| ./entries/505/target_insns | integer | 43 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.50 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/505/quality_class | string | exact |
| ./entries/506 | object | 18 |
| ./entries/506/name | string | strnicmp |
| ./entries/506/start | integer | 1241424 |
| ./entries/506/end | integer | 1241510 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.50 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 1217312 |
| ./entries/506/base_end | integer | 1217398 |
| ./entries/506/base_insns | integer | 35 |
| ./entries/506/target_insns | integer | 35 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.50 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/506/quality_class | string | exact |
| ./entries/507 | object | 18 |
| ./entries/507/name | string | rand |
| ./entries/507/start | integer | 1241536 |
| ./entries/507/end | integer | 1241651 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.50 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 1217424 |
| ./entries/507/base_end | integer | 1217539 |
| ./entries/507/base_insns | integer | 38 |
| ./entries/507/target_insns | integer | 38 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.50 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/507/quality_class | string | exact |
| ./entries/508 | object | 18 |
| ./entries/508/name | string | srand |
| ./entries/508/start | integer | 1241652 |
| ./entries/508/end | integer | 1241673 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.50 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 1217540 |
| ./entries/508/base_end | integer | 1217561 |
| ./entries/508/base_insns | integer | 8 |
| ./entries/508/target_insns | integer | 8 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.50 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/508/quality_class | string | exact |
| ./entries/509 | object | 18 |
| ./entries/509/name | string | strcat |
| ./entries/509/start | integer | 1241680 |
| ./entries/509/end | integer | 1241724 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.50 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 1217568 |
| ./entries/509/base_end | integer | 1217612 |
| ./entries/509/base_insns | integer | 26 |
| ./entries/509/target_insns | integer | 26 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.50 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/509/quality_class | string | exact |
| ./entries/510 | object | 18 |
| ./entries/510/name | string | strncpy |
| ./entries/510/start | integer | 1241824 |
| ./entries/510/end | integer | 1241883 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.50 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 1217712 |
| ./entries/510/base_end | integer | 1217771 |
| ./entries/510/base_insns | integer | 37 |
| ./entries/510/target_insns | integer | 37 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.50 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/510/quality_class | string | exact |
| ./entries/511 | object | 18 |
| ./entries/511/name | string | strncmp |
| ./entries/511/start | integer | 1241888 |
| ./entries/511/end | integer | 1241947 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.50 |
| ./entries/511/method | string | exact |
| ./entries/511/quality | integer | 1 |
| ./entries/511/exact | boolean | true |
| ./entries/511/base_start | integer | 1217776 |
| ./entries/511/base_end | integer | 1217835 |
| ./entries/511/base_insns | integer | 33 |
| ./entries/511/target_insns | integer | 33 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string |  |
| ./entries/511/origin_version | string | 2.50 |
| ./entries/511/match | string | exact |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/511/quality_class | string | exact |
| ./entries/512 | object | 18 |
| ./entries/512/name | string | strchr |
| ./entries/512/start | integer | 1241952 |
| ./entries/512/end | integer | 1241993 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.50 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 1217840 |
| ./entries/512/base_end | integer | 1217881 |
| ./entries/512/base_insns | integer | 26 |
| ./entries/512/target_insns | integer | 26 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.50 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/512/quality_class | string | exact |
| ./entries/513 | object | 18 |
| ./entries/513/name | string | gettime |
| ./entries/513/start | integer | 1242000 |
| ./entries/513/end | integer | 1242052 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.50 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 1217888 |
| ./entries/513/base_end | integer | 1217940 |
| ./entries/513/base_insns | integer | 21 |
| ./entries/513/target_insns | integer | 21 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.50 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/513/quality_class | string | exact |
| ./entries/514 | object | 18 |
| ./entries/514/name | string | StrToLowerCase_body |
| ./entries/514/start | integer | 1242128 |
| ./entries/514/end | integer | 1242164 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.50 |
| ./entries/514/method | string | exact-monotonic |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 1218016 |
| ./entries/514/base_end | integer | 1218052 |
| ./entries/514/base_insns | integer | 18 |
| ./entries/514/target_insns | integer | 18 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string | unique inside neighbour bounds |
| ./entries/514/origin_version | string | 2.50 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/514/quality_class | string | exact |
| ./entries/515 | object | 18 |
| ./entries/515/name | string | delay |
| ./entries/515/start | integer | 1242176 |
| ./entries/515/end | integer | 1242262 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.50 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 1218064 |
| ./entries/515/base_end | integer | 1218150 |
| ./entries/515/base_insns | integer | 35 |
| ./entries/515/target_insns | integer | 35 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.50 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/515/quality_class | string | exact |
| ./entries/516 | object | 18 |
| ./entries/516/name | string | time |
| ./entries/516/start | integer | 1242272 |
| ./entries/516/end | integer | 1242320 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.50 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 1218160 |
| ./entries/516/base_end | integer | 1218208 |
| ./entries/516/base_insns | integer | 21 |
| ./entries/516/target_insns | integer | 21 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.50 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/516/quality_class | string | exact |
| ./entries/517 | object | 18 |
| ./entries/517/name | string | _dos_getdiskfree |
| ./entries/517/start | integer | 1242336 |
| ./entries/517/end | integer | 1242450 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.50 |
| ./entries/517/method | string | exact |
| ./entries/517/quality | integer | 1 |
| ./entries/517/exact | boolean | true |
| ./entries/517/base_start | integer | 1218224 |
| ./entries/517/base_end | integer | 1218338 |
| ./entries/517/base_insns | integer | 33 |
| ./entries/517/target_insns | integer | 33 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string |  |
| ./entries/517/origin_version | string | 2.50 |
| ./entries/517/match | string | exact |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/517/quality_class | string | exact |
| ./entries/518 | object | 18 |
| ./entries/518/name | string | strrchr |
| ./entries/518/start | integer | 1242464 |
| ./entries/518/end | integer | 1242501 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.50 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 1218352 |
| ./entries/518/base_end | integer | 1218389 |
| ./entries/518/base_insns | integer | 19 |
| ./entries/518/target_insns | integer | 19 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.50 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/518/quality_class | string | exact |
| ./entries/519 | object | 18 |
| ./entries/519/name | string | itox |
| ./entries/519/start | integer | 1242512 |
| ./entries/519/end | integer | 1242586 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.50 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 1218400 |
| ./entries/519/base_end | integer | 1218474 |
| ./entries/519/base_insns | integer | 34 |
| ./entries/519/target_insns | integer | 34 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.50 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/519/quality_class | string | exact |
| ./entries/520 | object | 18 |
| ./entries/520/name | string | show_call_frame |
| ./entries/520/start | integer | 1242796 |
| ./entries/520/end | integer | 1242946 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.50 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 1218684 |
| ./entries/520/base_end | integer | 1218834 |
| ./entries/520/base_insns | integer | 55 |
| ./entries/520/target_insns | integer | 55 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.50 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/520/quality_class | string | exact |
| ./entries/521 | object | 18 |
| ./entries/521/name | string | dump_selector |
| ./entries/521/start | integer | 1243232 |
| ./entries/521/end | integer | 1243398 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.50 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 1219120 |
| ./entries/521/base_end | integer | 1219286 |
| ./entries/521/base_insns | integer | 59 |
| ./entries/521/target_insns | integer | 59 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.50 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/521/quality_class | string | exact |
| ./entries/522 | object | 18 |
| ./entries/522/name | string | do_faulting_finish_message |
| ./entries/522/start | integer | 1243572 |
| ./entries/522/end | integer | 1244362 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.50 |
| ./entries/522/method | string | fuzzy |
| ./entries/522/quality | number | 0.9958 |
| ./entries/522/exact | boolean | false |
| ./entries/522/base_start | integer | 1219460 |
| ./entries/522/base_end | integer | 1220250 |
| ./entries/522/base_insns | integer | 236 |
| ./entries/522/target_insns | integer | 236 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/522/origin_version | string | 2.50 |
| ./entries/522/match | string | fuzzy |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/522/quality_class | string | fuzzy |
| ./entries/523 | object | 18 |
| ./entries/523/name | string | signal |
| ./entries/523/start | integer | 1244368 |
| ./entries/523/end | integer | 1244427 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.50 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 1220256 |
| ./entries/523/base_end | integer | 1220315 |
| ./entries/523/base_insns | integer | 17 |
| ./entries/523/target_insns | integer | 17 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.50 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/523/quality_class | string | exact |
| ./entries/524 | object | 18 |
| ./entries/524/name | string | raise |
| ./entries/524/start | integer | 1244564 |
| ./entries/524/end | integer | 1244775 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.50 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 1220452 |
| ./entries/524/base_end | integer | 1220663 |
| ./entries/524/base_insns | integer | 69 |
| ./entries/524/target_insns | integer | 69 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.50 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/524/quality_class | string | exact |
| ./entries/525 | object | 18 |
| ./entries/525/name | string | __djgpp_exception_toggle |
| ./entries/525/start | integer | 1244932 |
| ./entries/525/end | integer | 1245197 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.50 |
| ./entries/525/method | string | exact |
| ./entries/525/quality | integer | 1 |
| ./entries/525/exact | boolean | true |
| ./entries/525/base_start | integer | 1220820 |
| ./entries/525/base_end | integer | 1221085 |
| ./entries/525/base_insns | integer | 77 |
| ./entries/525/target_insns | integer | 77 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string |  |
| ./entries/525/origin_version | string | 2.50 |
| ./entries/525/match | string | exact |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/525/quality_class | string | exact |
| ./entries/526 | object | 18 |
| ./entries/526/name | string | __djgpp_exception_setup |
| ./entries/526/start | integer | 1245200 |
| ./entries/526/end | integer | 1245497 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.50 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 1221088 |
| ./entries/526/base_end | integer | 1221385 |
| ./entries/526/base_insns | integer | 69 |
| ./entries/526/target_insns | integer | 69 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.50 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/526/quality_class | string | exact |
| ./entries/527 | object | 18 |
| ./entries/527/name | string | __djgpp_set_ctrl_c |
| ./entries/527/start | integer | 1245500 |
| ./entries/527/end | integer | 1245547 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.50 |
| ./entries/527/method | string | exact |
| ./entries/527/quality | integer | 1 |
| ./entries/527/exact | boolean | true |
| ./entries/527/base_start | integer | 1221388 |
| ./entries/527/base_end | integer | 1221435 |
| ./entries/527/base_insns | integer | 17 |
| ./entries/527/target_insns | integer | 17 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string |  |
| ./entries/527/origin_version | string | 2.50 |
| ./entries/527/match | string | exact |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/527/quality_class | string | exact |
| ./entries/528 | object | 18 |
| ./entries/528/name | string | _exit |
| ./entries/528/start | integer | 1245548 |
| ./entries/528/end | integer | 1245587 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.50 |
| ./entries/528/method | string | fuzzy |
| ./entries/528/quality | number | 0.9091 |
| ./entries/528/exact | boolean | false |
| ./entries/528/base_start | integer | 1221436 |
| ./entries/528/base_end | integer | 1221475 |
| ./entries/528/base_insns | integer | 11 |
| ./entries/528/target_insns | integer | 11 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/528/origin_version | string | 2.50 |
| ./entries/528/match | string | fuzzy |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/528/quality_class | string | fuzzy |
| ./entries/529 | object | 18 |
| ./entries/529/name | string | _go32_dpmi_lock_data |
| ./entries/529/start | integer | 1245600 |
| ./entries/529/end | integer | 1245687 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.50 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 1221488 |
| ./entries/529/base_end | integer | 1221575 |
| ./entries/529/base_insns | integer | 37 |
| ./entries/529/target_insns | integer | 37 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.50 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/529/quality_class | string | exact |
| ./entries/530 | object | 18 |
| ./entries/530/name | string | _go32_dpmi_lock_code |
| ./entries/530/start | integer | 1245688 |
| ./entries/530/end | integer | 1245775 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.50 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 1221576 |
| ./entries/530/base_end | integer | 1221663 |
| ./entries/530/base_insns | integer | 37 |
| ./entries/530/target_insns | integer | 37 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.50 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/530/quality_class | string | exact |
| ./entries/531 | object | 18 |
| ./entries/531/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/531/start | integer | 1245776 |
| ./entries/531/end | integer | 1246272 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.50 |
| ./entries/531/method | string | exact |
| ./entries/531/quality | integer | 1 |
| ./entries/531/exact | boolean | true |
| ./entries/531/base_start | integer | 1221664 |
| ./entries/531/base_end | integer | 1222160 |
| ./entries/531/base_insns | integer | 154 |
| ./entries/531/target_insns | integer | 154 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string |  |
| ./entries/531/origin_version | string | 2.50 |
| ./entries/531/match | string | exact |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/531/quality_class | string | exact |
| ./entries/532 | object | 18 |
| ./entries/532/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/532/start | integer | 1246296 |
| ./entries/532/end | integer | 1246716 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.50 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 1222184 |
| ./entries/532/base_end | integer | 1222604 |
| ./entries/532/base_insns | integer | 135 |
| ./entries/532/target_insns | integer | 135 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.50 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/532/quality_class | string | exact |
| ./entries/533 | object | 18 |
| ./entries/533/name | string | __dpmi_int |
| ./entries/533/start | integer | 1246784 |
| ./entries/533/end | integer | 1246910 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.50 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 1222672 |
| ./entries/533/base_end | integer | 1222798 |
| ./entries/533/base_insns | integer | 37 |
| ./entries/533/target_insns | integer | 37 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.50 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/533/quality_class | string | exact |
| ./entries/534 | object | 18 |
| ./entries/534/name | string | _get_volume_info |
| ./entries/534/start | integer | 1246944 |
| ./entries/534/end | integer | 1247371 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.50 |
| ./entries/534/method | string | exact |
| ./entries/534/quality | integer | 1 |
| ./entries/534/exact | boolean | true |
| ./entries/534/base_start | integer | 1222832 |
| ./entries/534/base_end | integer | 1223259 |
| ./entries/534/base_insns | integer | 145 |
| ./entries/534/target_insns | integer | 145 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string |  |
| ./entries/534/origin_version | string | 2.50 |
| ./entries/534/match | string | exact |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/534/quality_class | string | exact |
| ./entries/535 | object | 18 |
| ./entries/535/name | string | _use_lfn |
| ./entries/535/start | integer | 1247376 |
| ./entries/535/end | integer | 1247650 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.50 |
| ./entries/535/method | string | fuzzy |
| ./entries/535/quality | number | 0.9822 |
| ./entries/535/exact | boolean | false |
| ./entries/535/base_start | integer | 1223264 |
| ./entries/535/base_end | integer | 1223538 |
| ./entries/535/base_insns | integer | 83 |
| ./entries/535/target_insns | integer | 86 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/535/origin_version | string | 2.50 |
| ./entries/535/match | string | fuzzy |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/535/quality_class | string | fuzzy |
| ./entries/536 | object | 18 |
| ./entries/536/name | string | memmove |
| ./entries/536/start | integer | 1247664 |
| ./entries/536/end | integer | 1247701 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.50 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 1223552 |
| ./entries/536/base_end | integer | 1223589 |
| ./entries/536/base_insns | integer | 23 |
| ./entries/536/target_insns | integer | 23 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.50 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/536/quality_class | string | exact |
| ./entries/537 | object | 18 |
| ./entries/537/name | string | getenv |
| ./entries/537/start | integer | 1247712 |
| ./entries/537/end | integer | 1247802 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.50 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 1223600 |
| ./entries/537/base_end | integer | 1223690 |
| ./entries/537/base_insns | integer | 47 |
| ./entries/537/target_insns | integer | 47 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.50 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/537/quality_class | string | exact |
| ./entries/538 | object | 18 |
| ./entries/538/name | string | strpbrk |
| ./entries/538/start | integer | 1247840 |
| ./entries/538/end | integer | 1247905 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.50 |
| ./entries/538/method | string | exact |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 1223728 |
| ./entries/538/base_end | integer | 1223793 |
| ./entries/538/base_insns | integer | 38 |
| ./entries/538/target_insns | integer | 38 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string |  |
| ./entries/538/origin_version | string | 2.50 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/538/quality_class | string | exact |
| ./entries/539 | object | 18 |
| ./entries/539/name | string | try |
| ./entries/539/start | integer | 1247952 |
| ./entries/539/end | integer | 1248084 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.50 |
| ./entries/539/method | string | exact |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | boolean | true |
| ./entries/539/base_start | integer | 1223840 |
| ./entries/539/base_end | integer | 1223972 |
| ./entries/539/base_insns | integer | 41 |
| ./entries/539/target_insns | integer | 41 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string |  |
| ./entries/539/origin_version | string | 2.50 |
| ./entries/539/match | string | exact |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/539/quality_class | string | exact |
| ./entries/540 | object | 18 |
| ./entries/540/name | string | tmpnam |
| ./entries/540/start | integer | 1248104 |
| ./entries/540/end | integer | 1248337 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.50 |
| ./entries/540/method | string | fuzzy |
| ./entries/540/quality | number | 0.9924 |
| ./entries/540/exact | boolean | false |
| ./entries/540/base_start | integer | 1223992 |
| ./entries/540/base_end | integer | 1224225 |
| ./entries/540/base_insns | integer | 65 |
| ./entries/540/target_insns | integer | 66 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/540/origin_version | string | 2.50 |
| ./entries/540/match | string | fuzzy |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/540/quality_class | string | fuzzy |
| ./entries/541 | object | 18 |
| ./entries/541/name | string | getw_body |
| ./entries/541/start | integer | 1248384 |
| ./entries/541/end | integer | 1248500 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.50 |
| ./entries/541/method | string | exact-monotonic |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 1224272 |
| ./entries/541/base_end | integer | 1224388 |
| ./entries/541/base_insns | integer | 50 |
| ./entries/541/target_insns | integer | 50 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string | unique inside neighbour bounds |
| ./entries/541/origin_version | string | 2.50 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/541/quality_class | string | exact |
| ./entries/542 | object | 18 |
| ./entries/542/name | string | fputs |
| ./entries/542/start | integer | 1248560 |
| ./entries/542/end | integer | 1248839 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.50 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 1224448 |
| ./entries/542/base_end | integer | 1224727 |
| ./entries/542/base_insns | integer | 85 |
| ./entries/542/target_insns | integer | 85 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.50 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/542/quality_class | string | exact |
| ./entries/543 | object | 18 |
| ./entries/543/name | string | fflush |
| ./entries/543/start | integer | 1248848 |
| ./entries/543/end | integer | 1248975 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.50 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 1224736 |
| ./entries/543/base_end | integer | 1224863 |
| ./entries/543/base_insns | integer | 53 |
| ./entries/543/target_insns | integer | 53 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.50 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/543/quality_class | string | exact |
| ./entries/544 | object | 18 |
| ./entries/544/name | string | qst |
| ./entries/544/start | integer | 1248992 |
| ./entries/544/end | integer | 1249426 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.50 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 1224880 |
| ./entries/544/base_end | integer | 1225314 |
| ./entries/544/base_insns | integer | 163 |
| ./entries/544/target_insns | integer | 163 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.50 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/544/quality_class | string | exact |
| ./entries/545 | object | 18 |
| ./entries/545/name | string | qsort |
| ./entries/545/start | integer | 1249428 |
| ./entries/545/end | integer | 1249719 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.50 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 1225316 |
| ./entries/545/base_end | integer | 1225607 |
| ./entries/545/base_insns | integer | 110 |
| ./entries/545/target_insns | integer | 110 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.50 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/545/quality_class | string | exact |
| ./entries/546 | object | 18 |
| ./entries/546/name | string | fmod |
| ./entries/546/start | integer | 1249728 |
| ./entries/546/end | integer | 1249758 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.50 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 1225616 |
| ./entries/546/base_end | integer | 1225646 |
| ./entries/546/base_insns | integer | 15 |
| ./entries/546/target_insns | integer | 15 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.50 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/546/quality_class | string | exact |
| ./entries/547 | object | 18 |
| ./entries/547/name | string | strtol |
| ./entries/547/start | integer | 1249984 |
| ./entries/547/end | integer | 1250365 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.50 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 1225872 |
| ./entries/547/base_end | integer | 1226253 |
| ./entries/547/base_insns | integer | 132 |
| ./entries/547/target_insns | integer | 132 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.50 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/547/quality_class | string | exact |
| ./entries/548 | object | 18 |
| ./entries/548/name | string | strtod |
| ./entries/548/start | integer | 1250392 |
| ./entries/548/end | integer | 1250779 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.50 |
| ./entries/548/method | string | exact |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 1226280 |
| ./entries/548/base_end | integer | 1226667 |
| ./entries/548/base_insns | integer | 162 |
| ./entries/548/target_insns | integer | 162 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string |  |
| ./entries/548/origin_version | string | 2.50 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/548/quality_class | string | exact |
| ./entries/549 | object | 18 |
| ./entries/549/name | string | strerror |
| ./entries/549/start | integer | 1250800 |
| ./entries/549/end | integer | 1250990 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.50 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 1226688 |
| ./entries/549/base_end | integer | 1226878 |
| ./entries/549/base_insns | integer | 66 |
| ./entries/549/target_insns | integer | 66 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.50 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/549/quality_class | string | exact |
| ./entries/550 | object | 18 |
| ./entries/550/name | string | detzcode |
| ./entries/550/start | integer | 1253860 |
| ./entries/550/end | integer | 1253893 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.50 |
| ./entries/550/method | string | fuzzy |
| ./entries/550/quality | number | 0.9714 |
| ./entries/550/exact | boolean | false |
| ./entries/550/base_start | integer | 1229748 |
| ./entries/550/base_end | integer | 1229781 |
| ./entries/550/base_insns | integer | 17 |
| ./entries/550/target_insns | integer | 18 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string | best similarity over ret-bounded windows at function starts (margin 0.7361) |
| ./entries/550/origin_version | string | 2.50 |
| ./entries/550/match | string | fuzzy |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/550/quality_class | string | fuzzy |
| ./entries/551 | object | 18 |
| ./entries/551/name | string | settzname |
| ./entries/551/start | integer | 1253896 |
| ./entries/551/end | integer | 1254037 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.50 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 1229784 |
| ./entries/551/base_end | integer | 1229925 |
| ./entries/551/base_insns | integer | 38 |
| ./entries/551/target_insns | integer | 38 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.50 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/551/quality_class | string | exact |
| ./entries/552 | object | 18 |
| ./entries/552/name | string | tzdir |
| ./entries/552/start | integer | 1254064 |
| ./entries/552/end | integer | 1254194 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.50 |
| ./entries/552/method | string | fuzzy |
| ./entries/552/quality | number | 0.973 |
| ./entries/552/exact | boolean | false |
| ./entries/552/base_start | integer | 1229952 |
| ./entries/552/base_end | integer | 1230082 |
| ./entries/552/base_insns | integer | 36 |
| ./entries/552/target_insns | integer | 38 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/552/origin_version | string | 2.50 |
| ./entries/552/match | string | fuzzy |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/552/quality_class | string | fuzzy |
| ./entries/553 | object | 18 |
| ./entries/553/name | string | tzload |
| ./entries/553/start | integer | 1254224 |
| ./entries/553/end | integer | 1255195 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.50 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 1230112 |
| ./entries/553/base_end | integer | 1231083 |
| ./entries/553/base_insns | integer | 289 |
| ./entries/553/target_insns | integer | 289 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.50 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/553/quality_class | string | exact |
| ./entries/554 | object | 18 |
| ./entries/554/name | string | getzname |
| ./entries/554/start | integer | 1255300 |
| ./entries/554/end | integer | 1255344 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.50 |
| ./entries/554/method | string | fuzzy |
| ./entries/554/quality | number | 0.9091 |
| ./entries/554/exact | boolean | false |
| ./entries/554/base_start | integer | 1231188 |
| ./entries/554/base_end | integer | 1231232 |
| ./entries/554/base_insns | integer | 20 |
| ./entries/554/target_insns | integer | 24 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/554/origin_version | string | 2.50 |
| ./entries/554/match | string | fuzzy |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/554/quality_class | string | fuzzy |
| ./entries/555 | object | 18 |
| ./entries/555/name | string | getnum |
| ./entries/555/start | integer | 1255348 |
| ./entries/555/end | integer | 1255449 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.50 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 1231236 |
| ./entries/555/base_end | integer | 1231337 |
| ./entries/555/base_insns | integer | 44 |
| ./entries/555/target_insns | integer | 44 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.50 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/555/quality_class | string | exact |
| ./entries/556 | object | 18 |
| ./entries/556/name | string | getsecs |
| ./entries/556/start | integer | 1255452 |
| ./entries/556/end | integer | 1255590 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.50 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 1231340 |
| ./entries/556/base_end | integer | 1231478 |
| ./entries/556/base_insns | integer | 64 |
| ./entries/556/target_insns | integer | 64 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.50 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/556/quality_class | string | exact |
| ./entries/557 | object | 18 |
| ./entries/557/name | string | getoffset |
| ./entries/557/start | integer | 1255592 |
| ./entries/557/end | integer | 1255674 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.50 |
| ./entries/557/method | string | exact |
| ./entries/557/quality | integer | 1 |
| ./entries/557/exact | boolean | true |
| ./entries/557/base_start | integer | 1231480 |
| ./entries/557/base_end | integer | 1231562 |
| ./entries/557/base_insns | integer | 38 |
| ./entries/557/target_insns | integer | 38 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string |  |
| ./entries/557/origin_version | string | 2.50 |
| ./entries/557/match | string | exact |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/557/quality_class | string | exact |
| ./entries/558 | object | 18 |
| ./entries/558/name | string | getrule |
| ./entries/558/start | integer | 1255676 |
| ./entries/558/end | integer | 1255869 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.50 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 1231564 |
| ./entries/558/base_end | integer | 1231757 |
| ./entries/558/base_insns | integer | 79 |
| ./entries/558/target_insns | integer | 79 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.50 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/558/quality_class | string | exact |
| ./entries/559 | object | 18 |
| ./entries/559/name | string | transtime |
| ./entries/559/start | integer | 1255872 |
| ./entries/559/end | integer | 1256387 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.50 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 1231760 |
| ./entries/559/base_end | integer | 1232275 |
| ./entries/559/base_insns | integer | 188 |
| ./entries/559/target_insns | integer | 188 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.50 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/559/quality_class | string | exact |
| ./entries/560 | object | 18 |
| ./entries/560/name | string | tzparse |
| ./entries/560/start | integer | 1256388 |
| ./entries/560/end | integer | 1257537 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.50 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 1232276 |
| ./entries/560/base_end | integer | 1233425 |
| ./entries/560/base_insns | integer | 347 |
| ./entries/560/target_insns | integer | 347 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.50 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/560/quality_class | string | exact |
| ./entries/561 | object | 18 |
| ./entries/561/name | string | gmtload |
| ./entries/561/start | integer | 1257540 |
| ./entries/561/end | integer | 1257582 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.50 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 1233428 |
| ./entries/561/base_end | integer | 1233470 |
| ./entries/561/base_insns | integer | 17 |
| ./entries/561/target_insns | integer | 17 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.50 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/561/quality_class | string | exact |
| ./entries/562 | object | 18 |
| ./entries/562/name | string | __tzset |
| ./entries/562/start | integer | 1257588 |
| ./entries/562/end | integer | 1257765 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.50 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 1233476 |
| ./entries/562/base_end | integer | 1233653 |
| ./entries/562/base_insns | integer | 47 |
| ./entries/562/target_insns | integer | 47 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.50 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/562/quality_class | string | exact |
| ./entries/563 | object | 18 |
| ./entries/563/name | string | tzsetwall |
| ./entries/563/start | integer | 1257768 |
| ./entries/563/end | integer | 1257819 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.50 |
| ./entries/563/method | string | exact |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 1233656 |
| ./entries/563/base_end | integer | 1233707 |
| ./entries/563/base_insns | integer | 15 |
| ./entries/563/target_insns | integer | 15 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string |  |
| ./entries/563/origin_version | string | 2.50 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/563/quality_class | string | exact |
| ./entries/564 | object | 18 |
| ./entries/564/name | string | localsub |
| ./entries/564/start | integer | 1257820 |
| ./entries/564/end | integer | 1258023 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.50 |
| ./entries/564/method | string | exact |
| ./entries/564/quality | integer | 1 |
| ./entries/564/exact | boolean | true |
| ./entries/564/base_start | integer | 1233708 |
| ./entries/564/base_end | integer | 1233911 |
| ./entries/564/base_insns | integer | 70 |
| ./entries/564/target_insns | integer | 70 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string |  |
| ./entries/564/origin_version | string | 2.50 |
| ./entries/564/match | string | exact |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/564/quality_class | string | exact |
| ./entries/565 | object | 18 |
| ./entries/565/name | string | gmtsub |
| ./entries/565/start | integer | 1258052 |
| ./entries/565/end | integer | 1258137 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.50 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 1233940 |
| ./entries/565/base_end | integer | 1234025 |
| ./entries/565/base_insns | integer | 28 |
| ./entries/565/target_insns | integer | 28 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.50 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/565/quality_class | string | exact |
| ./entries/566 | object | 18 |
| ./entries/566/name | string | timesub |
| ./entries/566/start | integer | 1258168 |
| ./entries/566/end | integer | 1258664 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.50 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 1234056 |
| ./entries/566/base_end | integer | 1234552 |
| ./entries/566/base_insns | integer | 170 |
| ./entries/566/target_insns | integer | 170 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.50 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/566/quality_class | string | exact |
| ./entries/567 | object | 18 |
| ./entries/567/name | string | asctime |
| ./entries/567/start | integer | 1258756 |
| ./entries/567/end | integer | 1258825 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.50 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 1234644 |
| ./entries/567/base_end | integer | 1234713 |
| ./entries/567/base_insns | integer | 22 |
| ./entries/567/target_insns | integer | 22 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.50 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/567/quality_class | string | exact |
| ./entries/568 | object | 18 |
| ./entries/568/name | string | normalize |
| ./entries/568/start | integer | 1258848 |
| ./entries/568/end | integer | 1258944 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.50 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 1234736 |
| ./entries/568/base_end | integer | 1234832 |
| ./entries/568/base_insns | integer | 52 |
| ./entries/568/target_insns | integer | 52 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.50 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/568/quality_class | string | exact |
| ./entries/569 | object | 18 |
| ./entries/569/name | string | tmcomp |
| ./entries/569/start | integer | 1258948 |
| ./entries/569/end | integer | 1259002 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.50 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 1234836 |
| ./entries/569/base_end | integer | 1234890 |
| ./entries/569/base_insns | integer | 23 |
| ./entries/569/target_insns | integer | 23 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.50 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/569/quality_class | string | exact |
| ./entries/570 | object | 18 |
| ./entries/570/name | string | time2 |
| ./entries/570/start | integer | 1259004 |
| ./entries/570/end | integer | 1259715 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.50 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 1234892 |
| ./entries/570/base_end | integer | 1235603 |
| ./entries/570/base_insns | integer | 245 |
| ./entries/570/target_insns | integer | 245 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.50 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/570/quality_class | string | exact |
| ./entries/571 | object | 18 |
| ./entries/571/name | string | time1 |
| ./entries/571/start | integer | 1259716 |
| ./entries/571/end | integer | 1260014 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.50 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 1235604 |
| ./entries/571/base_end | integer | 1235902 |
| ./entries/571/base_insns | integer | 87 |
| ./entries/571/target_insns | integer | 87 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.50 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/571/quality_class | string | exact |
| ./entries/572 | object | 18 |
| ./entries/572/name | string | mktime |
| ./entries/572/start | integer | 1260016 |
| ./entries/572/end | integer | 1260035 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.50 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 1235904 |
| ./entries/572/base_end | integer | 1235923 |
| ./entries/572/base_insns | integer | 8 |
| ./entries/572/target_insns | integer | 8 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.50 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/572/quality_class | string | exact |
| ./entries/573 | object | 18 |
| ./entries/573/name | string | _dos_getdrive |
| ./entries/573/start | integer | 1260048 |
| ./entries/573/end | integer | 1260084 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.50 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 1235936 |
| ./entries/573/base_end | integer | 1235972 |
| ./entries/573/base_insns | integer | 16 |
| ./entries/573/target_insns | integer | 16 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.50 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/573/quality_class | string | exact |
| ./entries/574 | object | 18 |
| ./entries/574/name | string | _write |
| ./entries/574/start | integer | 1260144 |
| ./entries/574/end | integer | 1260377 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.50 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 1236032 |
| ./entries/574/base_end | integer | 1236265 |
| ./entries/574/base_insns | integer | 84 |
| ./entries/574/target_insns | integer | 84 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.50 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/574/quality_class | string | exact |
| ./entries/575 | object | 18 |
| ./entries/575/name | string | _get_dos_version |
| ./entries/575/start | integer | 1260564 |
| ./entries/575/end | integer | 1260828 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.50 |
| ./entries/575/method | string | fuzzy |
| ./entries/575/quality | number | 0.9814 |
| ./entries/575/exact | boolean | false |
| ./entries/575/base_start | integer | 1236452 |
| ./entries/575/base_end | integer | 1236716 |
| ./entries/575/base_insns | integer | 79 |
| ./entries/575/target_insns | integer | 82 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/575/origin_version | string | 2.50 |
| ./entries/575/match | string | fuzzy |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/575/quality_class | string | fuzzy |
| ./entries/576 | object | 18 |
| ./entries/576/name | string | ScreenRows |
| ./entries/576/start | integer | 1260944 |
| ./entries/576/end | integer | 1260971 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.50 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 1236832 |
| ./entries/576/base_end | integer | 1236859 |
| ./entries/576/base_insns | integer | 10 |
| ./entries/576/target_insns | integer | 10 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.50 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/576/quality_class | string | exact |
| ./entries/577 | object | 18 |
| ./entries/577/name | string | __dpmi_physical_address_mapping |
| ./entries/577/start | integer | 1260992 |
| ./entries/577/end | integer | 1261057 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.50 |
| ./entries/577/method | string | exact |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | boolean | true |
| ./entries/577/base_start | integer | 1236880 |
| ./entries/577/base_end | integer | 1236945 |
| ./entries/577/base_insns | integer | 26 |
| ./entries/577/target_insns | integer | 26 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string |  |
| ./entries/577/origin_version | string | 2.50 |
| ./entries/577/match | string | exact |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/577/quality_class | string | exact |
| ./entries/578 | object | 18 |
| ./entries/578/name | string | __dpmi_lock_linear_region |
| ./entries/578/start | integer | 1261072 |
| ./entries/578/end | integer | 1261126 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.50 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 1236960 |
| ./entries/578/base_end | integer | 1237014 |
| ./entries/578/base_insns | integer | 23 |
| ./entries/578/target_insns | integer | 23 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.50 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/578/quality_class | string | exact |
| ./entries/579 | object | 18 |
| ./entries/579/name | string | __dpmi_free_physical_address_mapping |
| ./entries/579/start | integer | 1261136 |
| ./entries/579/end | integer | 1261178 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.50 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 1237024 |
| ./entries/579/base_end | integer | 1237066 |
| ./entries/579/base_insns | integer | 17 |
| ./entries/579/target_insns | integer | 17 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.50 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/579/quality_class | string | exact |
| ./entries/580 | object | 18 |
| ./entries/580/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/580/start | integer | 1261184 |
| ./entries/580/end | integer | 1261217 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.50 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 1237072 |
| ./entries/580/base_end | integer | 1237105 |
| ./entries/580/base_insns | integer | 13 |
| ./entries/580/target_insns | integer | 13 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.50 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/580/quality_class | string | exact |
| ./entries/581 | object | 18 |
| ./entries/581/name | string | __dpmi_set_segment_base_address |
| ./entries/581/start | integer | 1261232 |
| ./entries/581/end | integer | 1261274 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.50 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 1237120 |
| ./entries/581/base_end | integer | 1237162 |
| ./entries/581/base_insns | integer | 17 |
| ./entries/581/target_insns | integer | 17 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.50 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/581/quality_class | string | exact |
| ./entries/582 | object | 18 |
| ./entries/582/name | string | __dpmi_set_segment_limit |
| ./entries/582/start | integer | 1261280 |
| ./entries/582/end | integer | 1261322 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.50 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 1237168 |
| ./entries/582/base_end | integer | 1237210 |
| ./entries/582/base_insns | integer | 17 |
| ./entries/582/target_insns | integer | 17 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.50 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/582/quality_class | string | exact |
| ./entries/583 | object | 18 |
| ./entries/583/name | string | __dpmi_free_ldt_descriptor |
| ./entries/583/start | integer | 1261328 |
| ./entries/583/end | integer | 1261362 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.50 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 1237216 |
| ./entries/583/base_end | integer | 1237250 |
| ./entries/583/base_insns | integer | 15 |
| ./entries/583/target_insns | integer | 15 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.50 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/583/quality_class | string | exact |
| ./entries/584 | object | 18 |
| ./entries/584/name | string | __dpmi_get_segment_base_address |
| ./entries/584/start | integer | 1261376 |
| ./entries/584/end | integer | 1261419 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.50 |
| ./entries/584/method | string | exact |
| ./entries/584/quality | integer | 1 |
| ./entries/584/exact | boolean | true |
| ./entries/584/base_start | integer | 1237264 |
| ./entries/584/base_end | integer | 1237307 |
| ./entries/584/base_insns | integer | 18 |
| ./entries/584/target_insns | integer | 18 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string |  |
| ./entries/584/origin_version | string | 2.50 |
| ./entries/584/match | string | exact |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/584/quality_class | string | exact |
| ./entries/585 | object | 18 |
| ./entries/585/name | string | __dpmi_unlock_linear_region |
| ./entries/585/start | integer | 1261424 |
| ./entries/585/end | integer | 1261478 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.50 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 1237312 |
| ./entries/585/base_end | integer | 1237366 |
| ./entries/585/base_insns | integer | 23 |
| ./entries/585/target_insns | integer | 23 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.50 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/585/quality_class | string | exact |
| ./entries/586 | object | 18 |
| ./entries/586/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/586/start | integer | 1261520 |
| ./entries/586/end | integer | 1261563 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.50 |
| ./entries/586/method | string | exact |
| ./entries/586/quality | integer | 1 |
| ./entries/586/exact | boolean | true |
| ./entries/586/base_start | integer | 1238160 |
| ./entries/586/base_end | integer | 1238203 |
| ./entries/586/base_insns | integer | 18 |
| ./entries/586/target_insns | integer | 18 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string |  |
| ./entries/586/origin_version | string | 2.50 |
| ./entries/586/match | string | exact |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/586/quality_class | string | exact |
| ./entries/587 | object | 18 |
| ./entries/587/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/587/start | integer | 1261568 |
| ./entries/587/end | integer | 1261611 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.50 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 1238208 |
| ./entries/587/base_end | integer | 1238251 |
| ./entries/587/base_insns | integer | 18 |
| ./entries/587/target_insns | integer | 18 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.50 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/587/quality_class | string | exact |
| ./entries/588 | object | 18 |
| ./entries/588/name | string | __djgpp_nearptr_enable |
| ./entries/588/start | integer | 1261616 |
| ./entries/588/end | integer | 1261710 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.50 |
| ./entries/588/method | string | exact |
| ./entries/588/quality | integer | 1 |
| ./entries/588/exact | boolean | true |
| ./entries/588/base_start | integer | 1238256 |
| ./entries/588/base_end | integer | 1238350 |
| ./entries/588/base_insns | integer | 38 |
| ./entries/588/target_insns | integer | 38 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string |  |
| ./entries/588/origin_version | string | 2.50 |
| ./entries/588/match | string | exact |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/588/quality_class | string | exact |
| ./entries/589 | object | 18 |
| ./entries/589/name | string | __djgpp_nearptr_disable |
| ./entries/589/start | integer | 1261712 |
| ./entries/589/end | integer | 1261792 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.50 |
| ./entries/589/method | string | exact |
| ./entries/589/quality | integer | 1 |
| ./entries/589/exact | boolean | true |
| ./entries/589/base_start | integer | 1238352 |
| ./entries/589/base_end | integer | 1238432 |
| ./entries/589/base_insns | integer | 25 |
| ./entries/589/target_insns | integer | 25 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string |  |
| ./entries/589/origin_version | string | 2.50 |
| ./entries/589/match | string | exact |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/589/quality_class | string | exact |
| ./entries/590 | object | 18 |
| ./entries/590/name | string | __dpmi_allocate_dos_memory |
| ./entries/590/start | integer | 1261808 |
| ./entries/590/end | integer | 1261864 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.50 |
| ./entries/590/method | string | exact |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 1238448 |
| ./entries/590/base_end | integer | 1238504 |
| ./entries/590/base_insns | integer | 23 |
| ./entries/590/target_insns | integer | 23 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string |  |
| ./entries/590/origin_version | string | 2.50 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/590/quality_class | string | exact |
| ./entries/591 | object | 18 |
| ./entries/591/name | string | __dpmi_free_dos_memory |
| ./entries/591/start | integer | 1261872 |
| ./entries/591/end | integer | 1261904 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.50 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 1238512 |
| ./entries/591/base_end | integer | 1238544 |
| ./entries/591/base_insns | integer | 13 |
| ./entries/591/target_insns | integer | 13 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.50 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/591/quality_class | string | exact |
| ./entries/592 | object | 18 |
| ./entries/592/name | string | fgets |
| ./entries/592/start | integer | 1261984 |
| ./entries/592/end | integer | 1262200 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.50 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 1238624 |
| ./entries/592/base_end | integer | 1238840 |
| ./entries/592/base_insns | integer | 85 |
| ./entries/592/target_insns | integer | 85 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.50 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/592/quality_class | string | exact |
| ./entries/593 | object | 18 |
| ./entries/593/name | string | pow |
| ./entries/593/start | integer | 1262290 |
| ./entries/593/end | integer | 1262389 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.50 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 1238930 |
| ./entries/593/base_end | integer | 1239029 |
| ./entries/593/base_insns | integer | 42 |
| ./entries/593/target_insns | integer | 42 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.50 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/593/quality_class | string | exact |
| ./entries/594 | object | 18 |
| ./entries/594/name | string | _dos_setfileattr |
| ./entries/594/start | integer | 1262400 |
| ./entries/594/end | integer | 1262498 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.50 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 1239040 |
| ./entries/594/base_end | integer | 1239138 |
| ./entries/594/base_insns | integer | 33 |
| ./entries/594/target_insns | integer | 33 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.50 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/594/quality_class | string | exact |
| ./entries/595 | object | 18 |
| ./entries/595/name | string | _shell_command |
| ./entries/595/start | integer | 1262600 |
| ./entries/595/end | integer | 1263280 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.50 |
| ./entries/595/method | string | fuzzy |
| ./entries/595/quality | number | 0.9934 |
| ./entries/595/exact | boolean | false |
| ./entries/595/base_start | integer | 1239240 |
| ./entries/595/base_end | integer | 1239920 |
| ./entries/595/base_insns | integer | 227 |
| ./entries/595/target_insns | integer | 230 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/595/origin_version | string | 2.50 |
| ./entries/595/match | string | fuzzy |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/595/quality_class | string | fuzzy |
| ./entries/596 | object | 18 |
| ./entries/596/name | string | plainsystem |
| ./entries/596/start | integer | 1263312 |
| ./entries/596/end | integer | 1263971 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.50 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 1239952 |
| ./entries/596/base_end | integer | 1240611 |
| ./entries/596/base_insns | integer | 210 |
| ./entries/596/target_insns | integer | 210 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.50 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/596/quality_class | string | exact |
| ./entries/597 | object | 18 |
| ./entries/597/name | string | check_for |
| ./entries/597/start | integer | 1263972 |
| ./entries/597/end | integer | 1264036 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.50 |
| ./entries/597/method | string | exact |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | boolean | true |
| ./entries/597/base_start | integer | 1240612 |
| ./entries/597/base_end | integer | 1240676 |
| ./entries/597/base_insns | integer | 30 |
| ./entries/597/target_insns | integer | 30 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string |  |
| ./entries/597/origin_version | string | 2.50 |
| ./entries/597/match | string | exact |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/597/quality_class | string | exact |
| ./entries/598 | object | 18 |
| ./entries/598/name | string | system1 |
| ./entries/598/start | integer | 1264144 |
| ./entries/598/end | integer | 1264576 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.50 |
| ./entries/598/method | string | fuzzy |
| ./entries/598/quality | number | 0.9856 |
| ./entries/598/exact | boolean | false |
| ./entries/598/base_start | integer | 1240784 |
| ./entries/598/base_end | integer | 1241216 |
| ./entries/598/base_insns | integer | 137 |
| ./entries/598/target_insns | integer | 141 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/598/origin_version | string | 2.50 |
| ./entries/598/match | string | fuzzy |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/598/quality_class | string | fuzzy |
| ./entries/599 | object | 18 |
| ./entries/599/name | string | __unquote |
| ./entries/599/start | integer | 1264580 |
| ./entries/599/end | integer | 1264700 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.50 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 1241220 |
| ./entries/599/base_end | integer | 1241340 |
| ./entries/599/base_insns | integer | 59 |
| ./entries/599/target_insns | integer | 59 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.50 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/599/quality_class | string | exact |
| ./entries/600 | object | 18 |
| ./entries/600/name | string | get_sym |
| ./entries/600/start | integer | 1264708 |
| ./entries/600/end | integer | 1265051 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.50 |
| ./entries/600/method | string | fuzzy |
| ./entries/600/quality | number | 0.9963 |
| ./entries/600/exact | boolean | false |
| ./entries/600/base_start | integer | 1241348 |
| ./entries/600/base_end | integer | 1241691 |
| ./entries/600/base_insns | integer | 134 |
| ./entries/600/target_insns | integer | 135 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/600/origin_version | string | 2.50 |
| ./entries/600/match | string | fuzzy |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/600/quality_class | string | fuzzy |
| ./entries/601 | object | 18 |
| ./entries/601/name | string | remove |
| ./entries/601/start | integer | 1267296 |
| ./entries/601/end | integer | 1267480 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.50 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 1243936 |
| ./entries/601/base_end | integer | 1244120 |
| ./entries/601/base_insns | integer | 65 |
| ./entries/601/target_insns | integer | 65 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.50 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/601/quality_class | string | exact |
| ./entries/602 | object | 18 |
| ./entries/602/name | string | init_stack |
| ./entries/602/start | integer | 1267488 |
| ./entries/602/end | integer | 1267647 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.50 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 1244128 |
| ./entries/602/base_end | integer | 1244287 |
| ./entries/602/base_insns | integer | 37 |
| ./entries/602/target_insns | integer | 37 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.50 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/602/quality_class | string | exact |
| ./entries/603 | object | 18 |
| ./entries/603/name | string | push_dir |
| ./entries/603/start | integer | 1267648 |
| ./entries/603/end | integer | 1267888 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.50 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 1244288 |
| ./entries/603/base_end | integer | 1244528 |
| ./entries/603/base_insns | integer | 78 |
| ./entries/603/target_insns | integer | 78 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.50 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/603/quality_class | string | exact |
| ./entries/604 | object | 18 |
| ./entries/604/name | string | pop_dir |
| ./entries/604/start | integer | 1267892 |
| ./entries/604/end | integer | 1267933 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.50 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 1244532 |
| ./entries/604/base_end | integer | 1244573 |
| ./entries/604/base_insns | integer | 17 |
| ./entries/604/target_insns | integer | 17 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.50 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/604/quality_class | string | exact |
| ./entries/605 | object | 18 |
| ./entries/605/name | string | is_parent |
| ./entries/605/start | integer | 1267936 |
| ./entries/605/end | integer | 1268024 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.50 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 1244576 |
| ./entries/605/base_end | integer | 1244664 |
| ./entries/605/base_insns | integer | 37 |
| ./entries/605/target_insns | integer | 37 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.50 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/605/quality_class | string | exact |
| ./entries/606 | object | 18 |
| ./entries/606/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/606/start | integer | 1269248 |
| ./entries/606/end | integer | 1269305 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.50 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 1245888 |
| ./entries/606/base_end | integer | 1245945 |
| ./entries/606/base_insns | integer | 23 |
| ./entries/606/target_insns | integer | 23 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.50 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/606/quality_class | string | exact |
| ./entries/607 | object | 18 |
| ./entries/607/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/607/start | integer | 1269312 |
| ./entries/607/end | integer | 1269367 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.50 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 1245952 |
| ./entries/607/base_end | integer | 1246007 |
| ./entries/607/base_insns | integer | 23 |
| ./entries/607/target_insns | integer | 23 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.50 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/607/quality_class | string | exact |
| ./entries/608 | object | 18 |
| ./entries/608/name | string | __dpmi_get_free_memory_information |
| ./entries/608/start | integer | 1269376 |
| ./entries/608/end | integer | 1269410 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.50 |
| ./entries/608/method | string | exact |
| ./entries/608/quality | integer | 1 |
| ./entries/608/exact | boolean | true |
| ./entries/608/base_start | integer | 1246016 |
| ./entries/608/base_end | integer | 1246050 |
| ./entries/608/base_insns | integer | 15 |
| ./entries/608/target_insns | integer | 15 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string |  |
| ./entries/608/origin_version | string | 2.50 |
| ./entries/608/match | string | exact |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/608/quality_class | string | exact |
| ./entries/609 | object | 18 |
| ./entries/609/name | string | gethostname |
| ./entries/609/start | integer | 1269436 |
| ./entries/609/end | integer | 1269605 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.50 |
| ./entries/609/method | string | fuzzy |
| ./entries/609/quality | number | 0.9748 |
| ./entries/609/exact | boolean | false |
| ./entries/609/base_start | integer | 1246076 |
| ./entries/609/base_end | integer | 1246245 |
| ./entries/609/base_insns | integer | 58 |
| ./entries/609/target_insns | integer | 61 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/609/origin_version | string | 2.50 |
| ./entries/609/match | string | fuzzy |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/609/quality_class | string | fuzzy |
| ./entries/610 | object | 18 |
| ./entries/610/name | string | log10 |
| ./entries/610/start | integer | 1269616 |
| ./entries/610/end | integer | 1269624 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.50 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 1246256 |
| ./entries/610/base_end | integer | 1246264 |
| ./entries/610/base_insns | integer | 4 |
| ./entries/610/target_insns | integer | 4 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.50 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/610/quality_class | string | exact |
| ./entries/611 | object | 18 |
| ./entries/611/name | string | random |
| ./entries/611/start | integer | 1270456 |
| ./entries/611/end | integer | 1270592 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.50 |
| ./entries/611/method | string | exact |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 1247080 |
| ./entries/611/base_end | integer | 1247216 |
| ./entries/611/base_insns | integer | 36 |
| ./entries/611/target_insns | integer | 36 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string |  |
| ./entries/611/origin_version | string | 2.50 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/611/quality_class | string | exact |
| ./entries/612 | object | 18 |
| ./entries/612/name | string | longjmp |
| ./entries/612/start | integer | 1270608 |
| ./entries/612/end | integer | 1270720 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.50 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 1247232 |
| ./entries/612/base_end | integer | 1247344 |
| ./entries/612/base_insns | integer | 35 |
| ./entries/612/target_insns | integer | 35 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.50 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/612/quality_class | string | exact |
| ./entries/613 | object | 18 |
| ./entries/613/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/613/start | integer | 1270736 |
| ./entries/613/end | integer | 1270774 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.50 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 1247904 |
| ./entries/613/base_end | integer | 1247942 |
| ./entries/613/base_insns | integer | 19 |
| ./entries/613/target_insns | integer | 19 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.50 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/613/quality_class | string | exact |
| ./entries/614 | object | 18 |
| ./entries/614/name | string | _detect_80387 |
| ./entries/614/start | integer | 1270784 |
| ./entries/614/end | integer | 1270858 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.50 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 1247952 |
| ./entries/614/base_end | integer | 1248026 |
| ./entries/614/base_insns | integer | 34 |
| ./entries/614/target_insns | integer | 34 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.50 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/614/quality_class | string | exact |
| ./entries/615 | object | 18 |
| ./entries/615/name | string | _control87 |
| ./entries/615/start | integer | 1270864 |
| ./entries/615/end | integer | 1270901 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.50 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 1248032 |
| ./entries/615/base_end | integer | 1248069 |
| ./entries/615/base_insns | integer | 19 |
| ./entries/615/target_insns | integer | 19 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.50 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/615/quality_class | string | exact |
| ./entries/616 | object | 18 |
| ./entries/616/name | string | _dxe_load |
| ./entries/616/start | integer | 1270912 |
| ./entries/616/end | integer | 1271104 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.50 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 1248080 |
| ./entries/616/base_end | integer | 1248272 |
| ./entries/616/base_insns | integer | 72 |
| ./entries/616/target_insns | integer | 72 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.50 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/616/quality_class | string | exact |
| ./entries/617 | object | 18 |
| ./entries/617/name | string | __dpmi_get_version |
| ./entries/617/start | integer | 1271120 |
| ./entries/617/end | integer | 1271174 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.50 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 1248288 |
| ./entries/617/base_end | integer | 1248342 |
| ./entries/617/base_insns | integer | 23 |
| ./entries/617/target_insns | integer | 23 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.50 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/617/quality_class | string | exact |
| ./entries/618 | object | 18 |
| ./entries/618/name | string | __movedata |
| ./entries/618/start | integer | 1271184 |
| ./entries/618/end | integer | 1271224 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.50 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 1248352 |
| ./entries/618/base_end | integer | 1248392 |
| ./entries/618/base_insns | integer | 19 |
| ./entries/618/target_insns | integer | 19 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.50 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/618/quality_class | string | exact |
| ./entries/619 | object | 18 |
| ./entries/619/name | string | __putenv |
| ./entries/619/start | integer | 1271232 |
| ./entries/619/end | integer | 1271843 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.50 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 1248400 |
| ./entries/619/base_end | integer | 1249011 |
| ./entries/619/base_insns | integer | 177 |
| ./entries/619/target_insns | integer | 177 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.50 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/619/quality_class | string | exact |
| ./entries/620 | object | 18 |
| ./entries/620/name | string | c1xmalloc |
| ./entries/620/start | integer | 1271888 |
| ./entries/620/end | integer | 1271929 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.50 |
| ./entries/620/method | string | fuzzy |
| ./entries/620/quality | number | 0.9412 |
| ./entries/620/exact | boolean | false |
| ./entries/620/base_start | integer | 1249056 |
| ./entries/620/base_end | integer | 1249097 |
| ./entries/620/base_insns | integer | 16 |
| ./entries/620/target_insns | integer | 18 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/620/origin_version | string | 2.50 |
| ./entries/620/match | string | fuzzy |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/620/quality_class | string | fuzzy |
| ./entries/621 | object | 18 |
| ./entries/621/name | string | far_strlen |
| ./entries/621/start | integer | 1271932 |
| ./entries/621/end | integer | 1271961 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.50 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 1249100 |
| ./entries/621/base_end | integer | 1249129 |
| ./entries/621/base_insns | integer | 15 |
| ./entries/621/target_insns | integer | 15 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.50 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/621/quality_class | string | exact |
| ./entries/622 | object | 18 |
| ./entries/622/name | string | atohex |
| ./entries/622/start | integer | 1271964 |
| ./entries/622/end | integer | 1272012 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.50 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 1249132 |
| ./entries/622/base_end | integer | 1249180 |
| ./entries/622/base_insns | integer | 22 |
| ./entries/622/target_insns | integer | 22 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.50 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/622/quality_class | string | exact |
| ./entries/623 | object | 18 |
| ./entries/623/name | string | new_arg |
| ./entries/623/start | integer | 1272016 |
| ./entries/623/end | integer | 1272045 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.50 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 1249184 |
| ./entries/623/base_end | integer | 1249213 |
| ./entries/623/base_insns | integer | 14 |
| ./entries/623/target_insns | integer | 14 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.50 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/623/quality_class | string | exact |
| ./entries/624 | object | 18 |
| ./entries/624/name | string | delete_arg |
| ./entries/624/start | integer | 1272048 |
| ./entries/624/end | integer | 1272148 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.50 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 1249216 |
| ./entries/624/base_end | integer | 1249316 |
| ./entries/624/base_insns | integer | 41 |
| ./entries/624/target_insns | integer | 41 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.50 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/624/quality_class | string | exact |
| ./entries/625 | object | 18 |
| ./entries/625/name | string | new_arglist |
| ./entries/625/start | integer | 1272152 |
| ./entries/625/end | integer | 1272204 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.50 |
| ./entries/625/method | string | exact |
| ./entries/625/quality | integer | 1 |
| ./entries/625/exact | boolean | true |
| ./entries/625/base_start | integer | 1249320 |
| ./entries/625/base_end | integer | 1249372 |
| ./entries/625/base_insns | integer | 23 |
| ./entries/625/target_insns | integer | 23 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string |  |
| ./entries/625/origin_version | string | 2.50 |
| ./entries/625/match | string | exact |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/625/quality_class | string | exact |
| ./entries/626 | object | 18 |
| ./entries/626/name | string | delete_arglist |
| ./entries/626/start | integer | 1272208 |
| ./entries/626/end | integer | 1272263 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.50 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 1249376 |
| ./entries/626/base_end | integer | 1249431 |
| ./entries/626/base_insns | integer | 25 |
| ./entries/626/target_insns | integer | 25 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.50 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/626/quality_class | string | exact |
| ./entries/627 | object | 18 |
| ./entries/627/name | string | parse_arg |
| ./entries/627/start | integer | 1272276 |
| ./entries/627/end | integer | 1272482 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.50 |
| ./entries/627/method | string | exact |
| ./entries/627/quality | integer | 1 |
| ./entries/627/exact | boolean | true |
| ./entries/627/base_start | integer | 1249444 |
| ./entries/627/base_end | integer | 1249650 |
| ./entries/627/base_insns | integer | 82 |
| ./entries/627/target_insns | integer | 82 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string |  |
| ./entries/627/origin_version | string | 2.50 |
| ./entries/627/match | string | exact |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/627/quality_class | string | exact |
| ./entries/628 | object | 18 |
| ./entries/628/name | string | parse_bytes |
| ./entries/628/start | integer | 1272484 |
| ./entries/628/end | integer | 1272672 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.50 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 1249652 |
| ./entries/628/base_end | integer | 1249840 |
| ./entries/628/base_insns | integer | 77 |
| ./entries/628/target_insns | integer | 77 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.50 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/628/quality_class | string | exact |
| ./entries/629 | object | 18 |
| ./entries/629/name | string | count_args |
| ./entries/629/start | integer | 1272676 |
| ./entries/629/end | integer | 1272763 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.50 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 1249844 |
| ./entries/629/base_end | integer | 1249931 |
| ./entries/629/base_insns | integer | 44 |
| ./entries/629/target_insns | integer | 44 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.50 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/629/quality_class | string | exact |
| ./entries/630 | object | 18 |
| ./entries/630/name | string | fill_args |
| ./entries/630/start | integer | 1272764 |
| ./entries/630/end | integer | 1272927 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.50 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 1249932 |
| ./entries/630/base_end | integer | 1250095 |
| ./entries/630/base_insns | integer | 66 |
| ./entries/630/target_insns | integer | 66 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.50 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/630/quality_class | string | exact |
| ./entries/631 | object | 18 |
| ./entries/631/name | string | expand_response_files |
| ./entries/631/start | integer | 1272928 |
| ./entries/631/end | integer | 1273110 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.50 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 1250096 |
| ./entries/631/base_end | integer | 1250278 |
| ./entries/631/base_insns | integer | 72 |
| ./entries/631/target_insns | integer | 72 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.50 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/631/quality_class | string | exact |
| ./entries/632 | object | 18 |
| ./entries/632/name | string | expand_wildcards |
| ./entries/632/start | integer | 1273112 |
| ./entries/632/end | integer | 1273190 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.50 |
| ./entries/632/method | string | exact |
| ./entries/632/quality | integer | 1 |
| ./entries/632/exact | boolean | true |
| ./entries/632/base_start | integer | 1250280 |
| ./entries/632/base_end | integer | 1250358 |
| ./entries/632/base_insns | integer | 35 |
| ./entries/632/target_insns | integer | 35 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string |  |
| ./entries/632/origin_version | string | 2.50 |
| ./entries/632/match | string | exact |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/632/quality_class | string | exact |
| ./entries/633 | object | 18 |
| ./entries/633/name | string | __crt0_setup_arguments |
| ./entries/633/start | integer | 1273192 |
| ./entries/633/end | integer | 1274424 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.50 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 1250360 |
| ./entries/633/base_end | integer | 1251592 |
| ./entries/633/base_insns | integer | 346 |
| ./entries/633/target_insns | integer | 346 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.50 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/633/quality_class | string | exact |
| ./entries/634 | object | 18 |
| ./entries/634/name | string | __main |
| ./entries/634/start | integer | 1275856 |
| ./entries/634/end | integer | 1275920 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.50 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 1253024 |
| ./entries/634/base_end | integer | 1253088 |
| ./entries/634/base_insns | integer | 25 |
| ./entries/634/target_insns | integer | 25 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.50 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/634/quality_class | string | exact |
| ./entries/635 | object | 18 |
| ./entries/635/name | string | cd_sendrequest_body |
| ./entries/635/start | integer | 1275936 |
| ./entries/635/end | integer | 1275967 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.50 |
| ./entries/635/method | string | exact |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 1253104 |
| ./entries/635/base_end | integer | 1253135 |
| ./entries/635/base_insns | integer | 13 |
| ./entries/635/target_insns | integer | 13 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string |  |
| ./entries/635/origin_version | string | 2.50 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/635/quality_class | string | exact |
| ./entries/636 | object | 18 |
| ./entries/636/name | string | cd_getdriveletters_body |
| ./entries/636/start | integer | 1275968 |
| ./entries/636/end | integer | 1275999 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.50 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 1253136 |
| ./entries/636/base_end | integer | 1253167 |
| ./entries/636/base_insns | integer | 13 |
| ./entries/636/target_insns | integer | 13 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.50 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/636/quality_class | string | exact |
| ./entries/637 | object | 18 |
| ./entries/637/name | string | __file_handle_set |
| ./entries/637/start | integer | 1276192 |
| ./entries/637/end | integer | 1276376 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.50 |
| ./entries/637/method | string | exact |
| ./entries/637/quality | integer | 1 |
| ./entries/637/exact | boolean | true |
| ./entries/637/base_start | integer | 1253360 |
| ./entries/637/base_end | integer | 1253544 |
| ./entries/637/base_insns | integer | 54 |
| ./entries/637/target_insns | integer | 54 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string |  |
| ./entries/637/origin_version | string | 2.50 |
| ./entries/637/match | string | exact |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/637/quality_class | string | exact |
| ./entries/638 | object | 18 |
| ./entries/638/name | string | _filbuf |
| ./entries/638/start | integer | 1276388 |
| ./entries/638/end | integer | 1276764 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.50 |
| ./entries/638/method | string | fuzzy |
| ./entries/638/quality | number | 0.9885 |
| ./entries/638/exact | boolean | false |
| ./entries/638/base_start | integer | 1253556 |
| ./entries/638/base_end | integer | 1253932 |
| ./entries/638/base_insns | integer | 129 |
| ./entries/638/target_insns | integer | 132 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/638/origin_version | string | 2.50 |
| ./entries/638/match | string | fuzzy |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/638/quality_class | string | fuzzy |
| ./entries/639 | object | 18 |
| ./entries/639/name | string | __lseek |
| ./entries/639/start | integer | 1276784 |
| ./entries/639/end | integer | 1276881 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.50 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 1253952 |
| ./entries/639/base_end | integer | 1254049 |
| ./entries/639/base_insns | integer | 34 |
| ./entries/639/target_insns | integer | 34 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.50 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/639/quality_class | string | exact |
| ./entries/640 | object | 18 |
| ./entries/640/name | string | _flsbuf |
| ./entries/640/start | integer | 1276896 |
| ./entries/640/end | integer | 1277198 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.50 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 1254064 |
| ./entries/640/base_end | integer | 1254366 |
| ./entries/640/base_insns | integer | 115 |
| ./entries/640/target_insns | integer | 115 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.50 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/640/quality_class | string | exact |
| ./entries/641 | object | 18 |
| ./entries/641/name | string | __dj_movedata |
| ./entries/641/start | integer | 1277200 |
| ./entries/641/end | integer | 1277239 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.50 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 1254368 |
| ./entries/641/base_end | integer | 1254407 |
| ./entries/641/base_insns | integer | 17 |
| ./entries/641/target_insns | integer | 17 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.50 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/641/quality_class | string | exact |
| ./entries/642 | object | 18 |
| ./entries/642/name | string | roundl |
| ./entries/642/start | integer | 1282720 |
| ./entries/642/end | integer | 1283029 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.50 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 1259888 |
| ./entries/642/base_end | integer | 1260197 |
| ./entries/642/base_insns | integer | 127 |
| ./entries/642/target_insns | integer | 127 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.50 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/642/quality_class | string | exact |
| ./entries/643 | object | 18 |
| ./entries/643/name | string | exponentl |
| ./entries/643/start | integer | 1283032 |
| ./entries/643/end | integer | 1283236 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.50 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 1260200 |
| ./entries/643/base_end | integer | 1260404 |
| ./entries/643/base_insns | integer | 92 |
| ./entries/643/target_insns | integer | 92 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.50 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/643/quality_class | string | exact |
| ./entries/644 | object | 18 |
| ./entries/644/name | string | isspeciall |
| ./entries/644/start | integer | 1283248 |
| ./entries/644/end | integer | 1283333 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.50 |
| ./entries/644/method | string | fuzzy |
| ./entries/644/quality | number | 0.8966 |
| ./entries/644/exact | boolean | false |
| ./entries/644/base_start | integer | 1260416 |
| ./entries/644/base_end | integer | 1260501 |
| ./entries/644/base_insns | integer | 26 |
| ./entries/644/target_insns | integer | 32 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/644/origin_version | string | 2.50 |
| ./entries/644/match | string | fuzzy |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/644/quality_class | string | fuzzy |
| ./entries/645 | object | 18 |
| ./entries/645/name | string | ScreenSetCursor |
| ./entries/645/start | integer | 1283344 |
| ./entries/645/end | integer | 1283382 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.50 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 1260512 |
| ./entries/645/base_end | integer | 1260550 |
| ./entries/645/base_insns | integer | 15 |
| ./entries/645/target_insns | integer | 15 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.50 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/645/quality_class | string | exact |
| ./entries/646 | object | 18 |
| ./entries/646/name | string | ScreenGetCursor |
| ./entries/646/start | integer | 1283392 |
| ./entries/646/end | integer | 1283443 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.50 |
| ./entries/646/method | string | exact |
| ./entries/646/quality | integer | 1 |
| ./entries/646/exact | boolean | true |
| ./entries/646/base_start | integer | 1260560 |
| ./entries/646/base_end | integer | 1260611 |
| ./entries/646/base_insns | integer | 22 |
| ./entries/646/target_insns | integer | 22 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string |  |
| ./entries/646/origin_version | string | 2.50 |
| ./entries/646/match | string | exact |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/646/quality_class | string | exact |
| ./entries/647 | object | 18 |
| ./entries/647/name | string | ScreenPutChar |
| ./entries/647/start | integer | 1283456 |
| ./entries/647/end | integer | 1283557 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.50 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 1260624 |
| ./entries/647/base_end | integer | 1260725 |
| ./entries/647/base_insns | integer | 37 |
| ./entries/647/target_insns | integer | 37 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.50 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/647/quality_class | string | exact |
| ./entries/648 | object | 18 |
| ./entries/648/name | string | kbhit |
| ./entries/648/start | integer | 1283568 |
| ./entries/648/end | integer | 1283647 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.50 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 1260736 |
| ./entries/648/base_end | integer | 1260815 |
| ./entries/648/base_insns | integer | 31 |
| ./entries/648/target_insns | integer | 31 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.50 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/648/quality_class | string | exact |
| ./entries/649 | object | 18 |
| ./entries/649/name | string | _doscan |
| ./entries/649/start | integer | 1283648 |
| ./entries/649/end | integer | 1283676 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.50 |
| ./entries/649/method | string | exact |
| ./entries/649/quality | integer | 1 |
| ./entries/649/exact | boolean | true |
| ./entries/649/base_start | integer | 1260816 |
| ./entries/649/base_end | integer | 1260844 |
| ./entries/649/base_insns | integer | 10 |
| ./entries/649/target_insns | integer | 10 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string |  |
| ./entries/649/origin_version | string | 2.50 |
| ./entries/649/match | string | exact |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/649/quality_class | string | exact |
| ./entries/650 | object | 18 |
| ./entries/650/name | string | _instr |
| ./entries/650/start | integer | 1285496 |
| ./entries/650/end | integer | 1285757 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.50 |
| ./entries/650/method | string | exact |
| ./entries/650/quality | integer | 1 |
| ./entries/650/exact | boolean | true |
| ./entries/650/base_start | integer | 1262664 |
| ./entries/650/base_end | integer | 1262925 |
| ./entries/650/base_insns | integer | 95 |
| ./entries/650/target_insns | integer | 95 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string |  |
| ./entries/650/origin_version | string | 2.50 |
| ./entries/650/match | string | exact |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/650/quality_class | string | exact |
| ./entries/651 | object | 18 |
| ./entries/651/name | string | _getccl |
| ./entries/651/start | integer | 1285760 |
| ./entries/651/end | integer | 1285964 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.50 |
| ./entries/651/method | string | exact |
| ./entries/651/quality | integer | 1 |
| ./entries/651/exact | boolean | true |
| ./entries/651/base_start | integer | 1262928 |
| ./entries/651/base_end | integer | 1263132 |
| ./entries/651/base_insns | integer | 84 |
| ./entries/651/target_insns | integer | 84 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string |  |
| ./entries/651/origin_version | string | 2.50 |
| ./entries/651/match | string | exact |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/651/quality_class | string | exact |
| ./entries/652 | object | 18 |
| ./entries/652/name | string | ScreenCols |
| ./entries/652/start | integer | 1285968 |
| ./entries/652/end | integer | 1285995 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.50 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 1263136 |
| ./entries/652/base_end | integer | 1263163 |
| ./entries/652/base_insns | integer | 9 |
| ./entries/652/target_insns | integer | 9 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.50 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/652/quality_class | string | exact |
| ./entries/653 | object | 18 |
| ./entries/653/name | string | ScreenMode |
| ./entries/653/start | integer | 1286000 |
| ./entries/653/end | integer | 1286026 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.50 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 1263168 |
| ./entries/653/base_end | integer | 1263194 |
| ./entries/653/base_insns | integer | 9 |
| ./entries/653/target_insns | integer | 9 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.50 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/653/quality_class | string | exact |
| ./entries/654 | object | 18 |
| ./entries/654/name | string | __alloc_file |
| ./entries/654/start | integer | 1286036 |
| ./entries/654/end | integer | 1286196 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.50 |
| ./entries/654/method | string | fuzzy |
| ./entries/654/quality | number | 0.9924 |
| ./entries/654/exact | boolean | false |
| ./entries/654/base_start | integer | 1263204 |
| ./entries/654/base_end | integer | 1263364 |
| ./entries/654/base_insns | integer | 65 |
| ./entries/654/target_insns | integer | 66 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/654/origin_version | string | 2.50 |
| ./entries/654/match | string | fuzzy |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/654/quality_class | string | fuzzy |
| ./entries/655 | object | 18 |
| ./entries/655/name | string | __open |
| ./entries/655/start | integer | 1286208 |
| ./entries/655/end | integer | 1286421 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.50 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 1263376 |
| ./entries/655/base_end | integer | 1263589 |
| ./entries/655/base_insns | integer | 78 |
| ./entries/655/target_insns | integer | 78 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.50 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/655/quality_class | string | exact |
| ./entries/656 | object | 18 |
| ./entries/656/name | string | __stricmp |
| ./entries/656/start | integer | 1286432 |
| ./entries/656/end | integer | 1286510 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.50 |
| ./entries/656/method | string | exact |
| ./entries/656/quality | integer | 1 |
| ./entries/656/exact | boolean | true |
| ./entries/656/base_start | integer | 1263600 |
| ./entries/656/base_end | integer | 1263678 |
| ./entries/656/base_insns | integer | 31 |
| ./entries/656/target_insns | integer | 31 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string |  |
| ./entries/656/origin_version | string | 2.50 |
| ./entries/656/match | string | exact |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/656/quality_class | string | exact |
| ./entries/657 | object | 18 |
| ./entries/657/name | string | putw_body |
| ./entries/657/start | integer | 1286512 |
| ./entries/657/end | integer | 1286638 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.50 |
| ./entries/657/method | string | exact-monotonic |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 1263680 |
| ./entries/657/base_end | integer | 1263806 |
| ./entries/657/base_insns | integer | 55 |
| ./entries/657/target_insns | integer | 55 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string | unique inside neighbour bounds |
| ./entries/657/origin_version | string | 2.50 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/657/quality_class | string | exact |
| ./entries/658 | object | 18 |
| ./entries/658/name | string | __setmode |
| ./entries/658/start | integer | 1286704 |
| ./entries/658/end | integer | 1286931 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.50 |
| ./entries/658/method | string | exact |
| ./entries/658/quality | integer | 1 |
| ./entries/658/exact | boolean | true |
| ./entries/658/base_start | integer | 1263872 |
| ./entries/658/base_end | integer | 1264099 |
| ./entries/658/base_insns | integer | 82 |
| ./entries/658/target_insns | integer | 82 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string |  |
| ./entries/658/origin_version | string | 2.50 |
| ./entries/658/match | string | exact |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/658/quality_class | string | exact |
| ./entries/659 | object | 18 |
| ./entries/659/name | string | __findfirst |
| ./entries/659/start | integer | 1286952 |
| ./entries/659/end | integer | 1287453 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.50 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 1264120 |
| ./entries/659/base_end | integer | 1264621 |
| ./entries/659/base_insns | integer | 143 |
| ./entries/659/target_insns | integer | 143 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.50 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/659/quality_class | string | exact |
| ./entries/660 | object | 18 |
| ./entries/660/name | string | __findnext |
| ./entries/660/start | integer | 1287456 |
| ./entries/660/end | integer | 1287893 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.50 |
| ./entries/660/method | string | exact |
| ./entries/660/quality | integer | 1 |
| ./entries/660/exact | boolean | true |
| ./entries/660/base_start | integer | 1264624 |
| ./entries/660/base_end | integer | 1265061 |
| ./entries/660/base_insns | integer | 117 |
| ./entries/660/target_insns | integer | 117 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string |  |
| ./entries/660/origin_version | string | 2.50 |
| ./entries/660/match | string | exact |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/660/quality_class | string | exact |
| ./entries/661 | object | 18 |
| ./entries/661/name | string | __chdir |
| ./entries/661/start | integer | 1287904 |
| ./entries/661/end | integer | 1288112 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.50 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 1265072 |
| ./entries/661/base_end | integer | 1265280 |
| ./entries/661/base_insns | integer | 65 |
| ./entries/661/target_insns | integer | 65 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.50 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/661/quality_class | string | exact |
| ./entries/662 | object | 18 |
| ./entries/662/name | string | __getcwd |
| ./entries/662/start | integer | 1288128 |
| ./entries/662/end | integer | 1288654 |
| ./entries/662/kind | string | transferred |
| ./entries/662/source_version | string | 2.50 |
| ./entries/662/method | string | exact |
| ./entries/662/quality | integer | 1 |
| ./entries/662/exact | boolean | true |
| ./entries/662/base_start | integer | 1265296 |
| ./entries/662/base_end | integer | 1265822 |
| ./entries/662/base_insns | integer | 169 |
| ./entries/662/target_insns | integer | 169 |
| ./entries/662/export_name_of_target | null |  |
| ./entries/662/note | string |  |
| ./entries/662/origin_version | string | 2.50 |
| ./entries/662/match | string | exact |
| ./entries/662/boundary_source | string | matched instruction window |
| ./entries/662/quality_class | string | exact |
| ./entries/663 | object | 18 |
| ./entries/663/name | string | talloc |
| ./entries/663/start | integer | 1288656 |
| ./entries/663/end | integer | 1288676 |
| ./entries/663/kind | string | transferred |
| ./entries/663/source_version | string | 2.50 |
| ./entries/663/method | string | exact |
| ./entries/663/quality | integer | 1 |
| ./entries/663/exact | boolean | true |
| ./entries/663/base_start | integer | 1265824 |
| ./entries/663/base_end | integer | 1265844 |
| ./entries/663/base_insns | integer | 8 |
| ./entries/663/target_insns | integer | 8 |
| ./entries/663/export_name_of_target | null |  |
| ./entries/663/note | string |  |
| ./entries/663/origin_version | string | 2.50 |
| ./entries/663/match | string | exact |
| ./entries/663/boundary_source | string | matched instruction window |
| ./entries/663/quality_class | string | exact |
| ./entries/664 | object | 18 |
| ./entries/664/name | string | check_talloc |
| ./entries/664/start | integer | 1288680 |
| ./entries/664/end | integer | 1288719 |
| ./entries/664/kind | string | transferred |
| ./entries/664/source_version | string | 2.50 |
| ./entries/664/method | string | exact |
| ./entries/664/quality | integer | 1 |
| ./entries/664/exact | boolean | true |
| ./entries/664/base_start | integer | 1265848 |
| ./entries/664/base_end | integer | 1265887 |
| ./entries/664/base_insns | integer | 12 |
| ./entries/664/target_insns | integer | 12 |
| ./entries/664/export_name_of_target | null |  |
| ./entries/664/note | string |  |
| ./entries/664/origin_version | string | 2.50 |
| ./entries/664/match | string | exact |
| ./entries/664/boundary_source | string | matched instruction window |
| ./entries/664/quality_class | string | exact |
| ./entries/665 | object | 18 |
| ./entries/665/name | string | direct_exec_tail |
| ./entries/665/start | integer | 1288720 |
| ./entries/665/end | integer | 1290290 |
| ./entries/665/kind | string | transferred |
| ./entries/665/source_version | string | 2.50 |
| ./entries/665/method | string | exact |
| ./entries/665/quality | integer | 1 |
| ./entries/665/exact | boolean | true |
| ./entries/665/base_start | integer | 1265888 |
| ./entries/665/base_end | integer | 1267458 |
| ./entries/665/base_insns | integer | 418 |
| ./entries/665/target_insns | integer | 418 |
| ./entries/665/export_name_of_target | null |  |
| ./entries/665/note | string |  |
| ./entries/665/origin_version | string | 2.50 |
| ./entries/665/match | string | exact |
| ./entries/665/boundary_source | string | matched instruction window |
| ./entries/665/quality_class | string | exact |
| ./entries/666 | object | 18 |
| ./entries/666/name | string | _dos_exec |
| ./entries/666/start | integer | 1290292 |
| ./entries/666/end | integer | 1290350 |
| ./entries/666/kind | string | transferred |
| ./entries/666/source_version | string | 2.50 |
| ./entries/666/method | string | exact |
| ./entries/666/quality | integer | 1 |
| ./entries/666/exact | boolean | true |
| ./entries/666/base_start | integer | 1267460 |
| ./entries/666/base_end | integer | 1267518 |
| ./entries/666/base_insns | integer | 17 |
| ./entries/666/target_insns | integer | 17 |
| ./entries/666/export_name_of_target | null |  |
| ./entries/666/note | string |  |
| ./entries/666/origin_version | string | 2.50 |
| ./entries/666/match | string | exact |
| ./entries/666/boundary_source | string | matched instruction window |
| ./entries/666/quality_class | string | exact |
| ./entries/667 | object | 18 |
| ./entries/667/name | string | list_member |
| ./entries/667/start | integer | 1290424 |
| ./entries/667/end | integer | 1290516 |
| ./entries/667/kind | string | transferred |
| ./entries/667/source_version | string | 2.50 |
| ./entries/667/method | string | fuzzy |
| ./entries/667/quality | number | 0.9885 |
| ./entries/667/exact | boolean | false |
| ./entries/667/base_start | integer | 1267592 |
| ./entries/667/base_end | integer | 1267684 |
| ./entries/667/base_insns | integer | 43 |
| ./entries/667/target_insns | integer | 44 |
| ./entries/667/export_name_of_target | null |  |
| ./entries/667/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/667/origin_version | string | 2.50 |
| ./entries/667/match | string | fuzzy |
| ./entries/667/boundary_source | string | matched instruction window |
| ./entries/667/quality_class | string | fuzzy |
| ./entries/668 | object | 18 |
| ./entries/668/name | string | direct_exec |
| ./entries/668/start | integer | 1290564 |
| ./entries/668/end | integer | 1291003 |
| ./entries/668/kind | string | transferred |
| ./entries/668/source_version | string | 2.50 |
| ./entries/668/method | string | fuzzy |
| ./entries/668/quality | number | 0.9905 |
| ./entries/668/exact | boolean | false |
| ./entries/668/base_start | integer | 1267732 |
| ./entries/668/base_end | integer | 1268171 |
| ./entries/668/base_insns | integer | 157 |
| ./entries/668/target_insns | integer | 160 |
| ./entries/668/export_name_of_target | null |  |
| ./entries/668/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/668/origin_version | string | 2.50 |
| ./entries/668/match | string | fuzzy |
| ./entries/668/boundary_source | string | matched instruction window |
| ./entries/668/quality_class | string | fuzzy |
| ./entries/669 | object | 18 |
| ./entries/669/name | string | go32_exec |
| ./entries/669/start | integer | 1291060 |
| ./entries/669/end | integer | 1292809 |
| ./entries/669/kind | string | transferred |
| ./entries/669/source_version | string | 2.50 |
| ./entries/669/method | string | exact |
| ./entries/669/quality | integer | 1 |
| ./entries/669/exact | boolean | true |
| ./entries/669/base_start | integer | 1268228 |
| ./entries/669/base_end | integer | 1269977 |
| ./entries/669/base_insns | integer | 447 |
| ./entries/669/target_insns | integer | 447 |
| ./entries/669/export_name_of_target | null |  |
| ./entries/669/note | string |  |
| ./entries/669/origin_version | string | 2.50 |
| ./entries/669/match | string | exact |
| ./entries/669/boundary_source | string | matched instruction window |
| ./entries/669/quality_class | string | exact |
| ./entries/670 | object | 18 |
| ./entries/670/name | string | __dosexec_command_exec |
| ./entries/670/start | integer | 1292852 |
| ./entries/670/end | integer | 1293585 |
| ./entries/670/kind | string | transferred |
| ./entries/670/source_version | string | 2.50 |
| ./entries/670/method | string | fuzzy |
| ./entries/670/quality | number | 0.9942 |
| ./entries/670/exact | boolean | false |
| ./entries/670/base_start | integer | 1270020 |
| ./entries/670/base_end | integer | 1270753 |
| ./entries/670/base_insns | integer | 257 |
| ./entries/670/target_insns | integer | 260 |
| ./entries/670/export_name_of_target | null |  |
| ./entries/670/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/670/origin_version | string | 2.50 |
| ./entries/670/match | string | fuzzy |
| ./entries/670/boundary_source | string | matched instruction window |
| ./entries/670/quality_class | string | fuzzy |
| ./entries/671 | object | 18 |
| ./entries/671/name | string | script_exec |
| ./entries/671/start | integer | 1293604 |
| ./entries/671/end | integer | 1294300 |
| ./entries/671/kind | string | transferred |
| ./entries/671/source_version | string | 2.50 |
| ./entries/671/method | string | exact |
| ./entries/671/quality | integer | 1 |
| ./entries/671/exact | boolean | true |
| ./entries/671/base_start | integer | 1270772 |
| ./entries/671/base_end | integer | 1271468 |
| ./entries/671/base_insns | integer | 188 |
| ./entries/671/target_insns | integer | 188 |
| ./entries/671/export_name_of_target | null |  |
| ./entries/671/note | string |  |
| ./entries/671/origin_version | string | 2.50 |
| ./entries/671/match | string | exact |
| ./entries/671/boundary_source | string | matched instruction window |
| ./entries/671/quality_class | string | exact |
| ./entries/672 | object | 18 |
| ./entries/672/name | string | __dosexec_find_on_path |
| ./entries/672/start | integer | 1294348 |
| ./entries/672/end | integer | 1294956 |
| ./entries/672/kind | string | transferred |
| ./entries/672/source_version | string | 2.50 |
| ./entries/672/method | string | exact |
| ./entries/672/quality | integer | 1 |
| ./entries/672/exact | boolean | true |
| ./entries/672/base_start | integer | 1271516 |
| ./entries/672/base_end | integer | 1272124 |
| ./entries/672/base_insns | integer | 207 |
| ./entries/672/target_insns | integer | 207 |
| ./entries/672/export_name_of_target | null |  |
| ./entries/672/note | string |  |
| ./entries/672/origin_version | string | 2.50 |
| ./entries/672/match | string | exact |
| ./entries/672/boundary_source | string | matched instruction window |
| ./entries/672/quality_class | string | exact |
| ./entries/673 | object | 18 |
| ./entries/673/name | string | __spawnve |
| ./entries/673/start | integer | 1294960 |
| ./entries/673/end | integer | 1295412 |
| ./entries/673/kind | string | transferred |
| ./entries/673/source_version | string | 2.50 |
| ./entries/673/method | string | exact |
| ./entries/673/quality | integer | 1 |
| ./entries/673/exact | boolean | true |
| ./entries/673/base_start | integer | 1272128 |
| ./entries/673/base_end | integer | 1272580 |
| ./entries/673/base_insns | integer | 131 |
| ./entries/673/target_insns | integer | 131 |
| ./entries/673/export_name_of_target | null |  |
| ./entries/673/note | string |  |
| ./entries/673/origin_version | string | 2.50 |
| ./entries/673/match | string | exact |
| ./entries/673/boundary_source | string | matched instruction window |
| ./entries/673/quality_class | string | exact |
| ./entries/674 | object | 18 |
| ./entries/674/name | string | __gettimeofday |
| ./entries/674/start | integer | 1295424 |
| ./entries/674/end | integer | 1295639 |
| ./entries/674/kind | string | transferred |
| ./entries/674/source_version | string | 2.50 |
| ./entries/674/method | string | exact |
| ./entries/674/quality | integer | 1 |
| ./entries/674/exact | boolean | true |
| ./entries/674/base_start | integer | 1272592 |
| ./entries/674/base_end | integer | 1272807 |
| ./entries/674/base_insns | integer | 72 |
| ./entries/674/target_insns | integer | 72 |
| ./entries/674/export_name_of_target | null |  |
| ./entries/674/note | string |  |
| ./entries/674/origin_version | string | 2.50 |
| ./entries/674/match | string | exact |
| ./entries/674/boundary_source | string | matched instruction window |
| ./entries/674/quality_class | string | exact |
| ./entries/675 | object | 18 |
| ./entries/675/name | string | __write |
| ./entries/675/start | integer | 1295648 |
| ./entries/675/end | integer | 1295980 |
| ./entries/675/kind | string | transferred |
| ./entries/675/source_version | string | 2.50 |
| ./entries/675/method | string | exact |
| ./entries/675/quality | integer | 1 |
| ./entries/675/exact | boolean | true |
| ./entries/675/base_start | integer | 1272816 |
| ./entries/675/base_end | integer | 1273148 |
| ./entries/675/base_insns | integer | 112 |
| ./entries/675/target_insns | integer | 112 |
| ./entries/675/export_name_of_target | null |  |
| ./entries/675/note | string |  |
| ./entries/675/origin_version | string | 2.50 |
| ./entries/675/match | string | exact |
| ./entries/675/boundary_source | string | matched instruction window |
| ./entries/675/quality_class | string | exact |
| ./entries/676 | object | 18 |
| ./entries/676/name | string | __dpmi_get_segment_limit |
| ./entries/676/start | integer | 1295984 |
| ./entries/676/end | integer | 1296001 |
| ./entries/676/kind | string | transferred |
| ./entries/676/source_version | string | 2.50 |
| ./entries/676/method | string | exact |
| ./entries/676/quality | integer | 1 |
| ./entries/676/exact | boolean | true |
| ./entries/676/base_start | integer | 1273152 |
| ./entries/676/base_end | integer | 1273169 |
| ./entries/676/base_insns | integer | 9 |
| ./entries/676/target_insns | integer | 9 |
| ./entries/676/export_name_of_target | null |  |
| ./entries/676/note | string |  |
| ./entries/676/origin_version | string | 2.50 |
| ./entries/676/match | string | exact |
| ./entries/676/boundary_source | string | matched instruction window |
| ./entries/676/quality_class | string | exact |
| ./entries/677 | object | 18 |
| ./entries/677/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/677/start | integer | 1296016 |
| ./entries/677/end | integer | 1296059 |
| ./entries/677/kind | string | transferred |
| ./entries/677/source_version | string | 2.50 |
| ./entries/677/method | string | exact |
| ./entries/677/quality | integer | 1 |
| ./entries/677/exact | boolean | true |
| ./entries/677/base_start | integer | 1273184 |
| ./entries/677/base_end | integer | 1273227 |
| ./entries/677/base_insns | integer | 18 |
| ./entries/677/target_insns | integer | 18 |
| ./entries/677/export_name_of_target | null |  |
| ./entries/677/note | string |  |
| ./entries/677/origin_version | string | 2.50 |
| ./entries/677/match | string | exact |
| ./entries/677/boundary_source | string | matched instruction window |
| ./entries/677/quality_class | string | exact |
| ./entries/678 | object | 18 |
| ./entries/678/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/678/start | integer | 1296064 |
| ./entries/678/end | integer | 1296107 |
| ./entries/678/kind | string | transferred |
| ./entries/678/source_version | string | 2.50 |
| ./entries/678/method | string | exact |
| ./entries/678/quality | integer | 1 |
| ./entries/678/exact | boolean | true |
| ./entries/678/base_start | integer | 1273232 |
| ./entries/678/base_end | integer | 1273275 |
| ./entries/678/base_insns | integer | 18 |
| ./entries/678/target_insns | integer | 18 |
| ./entries/678/export_name_of_target | null |  |
| ./entries/678/note | string |  |
| ./entries/678/origin_version | string | 2.50 |
| ./entries/678/match | string | exact |
| ./entries/678/boundary_source | string | matched instruction window |
| ./entries/678/quality_class | string | exact |
| ./entries/679 | object | 18 |
| ./entries/679/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/679/start | integer | 1296112 |
| ./entries/679/end | integer | 1296156 |
| ./entries/679/kind | string | transferred |
| ./entries/679/source_version | string | 2.50 |
| ./entries/679/method | string | exact |
| ./entries/679/quality | integer | 1 |
| ./entries/679/exact | boolean | true |
| ./entries/679/base_start | integer | 1273280 |
| ./entries/679/base_end | integer | 1273324 |
| ./entries/679/base_insns | integer | 18 |
| ./entries/679/target_insns | integer | 18 |
| ./entries/679/export_name_of_target | null |  |
| ./entries/679/note | string |  |
| ./entries/679/origin_version | string | 2.50 |
| ./entries/679/match | string | exact |
| ./entries/679/boundary_source | string | matched instruction window |
| ./entries/679/quality_class | string | exact |
| ./entries/680 | object | 18 |
| ./entries/680/name | string | __dpmi_free_real_mode_callback |
| ./entries/680/start | integer | 1296160 |
| ./entries/680/end | integer | 1296199 |
| ./entries/680/kind | string | transferred |
| ./entries/680/source_version | string | 2.50 |
| ./entries/680/method | string | exact |
| ./entries/680/quality | integer | 1 |
| ./entries/680/exact | boolean | true |
| ./entries/680/base_start | integer | 1273328 |
| ./entries/680/base_end | integer | 1273367 |
| ./entries/680/base_insns | integer | 15 |
| ./entries/680/target_insns | integer | 15 |
| ./entries/680/export_name_of_target | null |  |
| ./entries/680/note | string |  |
| ./entries/680/origin_version | string | 2.50 |
| ./entries/680/match | string | exact |
| ./entries/680/boundary_source | string | matched instruction window |
| ./entries/680/quality_class | string | exact |
| ./entries/681 | object | 18 |
| ./entries/681/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/681/start | integer | 1296208 |
| ./entries/681/end | integer | 1296252 |
| ./entries/681/kind | string | transferred |
| ./entries/681/source_version | string | 2.50 |
| ./entries/681/method | string | exact |
| ./entries/681/quality | integer | 1 |
| ./entries/681/exact | boolean | true |
| ./entries/681/base_start | integer | 1273376 |
| ./entries/681/base_end | integer | 1273420 |
| ./entries/681/base_insns | integer | 18 |
| ./entries/681/target_insns | integer | 18 |
| ./entries/681/export_name_of_target | null |  |
| ./entries/681/note | string |  |
| ./entries/681/origin_version | string | 2.50 |
| ./entries/681/match | string | exact |
| ./entries/681/boundary_source | string | matched instruction window |
| ./entries/681/quality_class | string | exact |
| ./entries/682 | object | 18 |
| ./entries/682/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/682/start | integer | 1296256 |
| ./entries/682/end | integer | 1296320 |
| ./entries/682/kind | string | transferred |
| ./entries/682/source_version | string | 2.50 |
| ./entries/682/method | string | exact |
| ./entries/682/quality | integer | 1 |
| ./entries/682/exact | boolean | true |
| ./entries/682/base_start | integer | 1273424 |
| ./entries/682/base_end | integer | 1273488 |
| ./entries/682/base_insns | integer | 29 |
| ./entries/682/target_insns | integer | 29 |
| ./entries/682/export_name_of_target | null |  |
| ./entries/682/note | string |  |
| ./entries/682/origin_version | string | 2.50 |
| ./entries/682/match | string | exact |
| ./entries/682/boundary_source | string | matched instruction window |
| ./entries/682/quality_class | string | exact |
| ./entries/683 | object | 18 |
| ./entries/683/name | string | __dup |
| ./entries/683/start | integer | 1296336 |
| ./entries/683/end | integer | 1296424 |
| ./entries/683/kind | string | transferred |
| ./entries/683/source_version | string | 2.50 |
| ./entries/683/method | string | exact |
| ./entries/683/quality | integer | 1 |
| ./entries/683/exact | boolean | true |
| ./entries/683/base_start | integer | 1273504 |
| ./entries/683/base_end | integer | 1273592 |
| ./entries/683/base_insns | integer | 30 |
| ./entries/683/target_insns | integer | 30 |
| ./entries/683/export_name_of_target | null |  |
| ./entries/683/note | string |  |
| ./entries/683/origin_version | string | 2.50 |
| ./entries/683/match | string | exact |
| ./entries/683/boundary_source | string | matched instruction window |
| ./entries/683/quality_class | string | exact |
| ./entries/684 | object | 18 |
| ./entries/684/name | string | __access |
| ./entries/684/start | integer | 1296432 |
| ./entries/684/end | integer | 1296639 |
| ./entries/684/kind | string | transferred |
| ./entries/684/source_version | string | 2.50 |
| ./entries/684/method | string | exact |
| ./entries/684/quality | integer | 1 |
| ./entries/684/exact | boolean | true |
| ./entries/684/base_start | integer | 1273600 |
| ./entries/684/base_end | integer | 1273807 |
| ./entries/684/base_insns | integer | 64 |
| ./entries/684/target_insns | integer | 64 |
| ./entries/684/export_name_of_target | null |  |
| ./entries/684/note | string |  |
| ./entries/684/origin_version | string | 2.50 |
| ./entries/684/match | string | exact |
| ./entries/684/boundary_source | string | matched instruction window |
| ./entries/684/quality_class | string | exact |
| ./entries/685 | object | 18 |
| ./entries/685/name | string | __read |
| ./entries/685/start | integer | 1296640 |
| ./entries/685/end | integer | 1296805 |
| ./entries/685/kind | string | transferred |
| ./entries/685/source_version | string | 2.50 |
| ./entries/685/method | string | exact |
| ./entries/685/quality | integer | 1 |
| ./entries/685/exact | boolean | true |
| ./entries/685/base_start | integer | 1273808 |
| ./entries/685/base_end | integer | 1273973 |
| ./entries/685/base_insns | integer | 75 |
| ./entries/685/target_insns | integer | 75 |
| ./entries/685/export_name_of_target | null |  |
| ./entries/685/note | string |  |
| ./entries/685/origin_version | string | 2.50 |
| ./entries/685/match | string | exact |
| ./entries/685/boundary_source | string | matched instruction window |
| ./entries/685/quality_class | string | exact |
| ./entries/686 | object | 18 |
| ./entries/686/name | string | _file_time_stamp |
| ./entries/686/start | integer | 1296816 |
| ./entries/686/end | integer | 1296923 |
| ./entries/686/kind | string | transferred |
| ./entries/686/source_version | string | 2.50 |
| ./entries/686/method | string | exact |
| ./entries/686/quality | integer | 1 |
| ./entries/686/exact | boolean | true |
| ./entries/686/base_start | integer | 1273984 |
| ./entries/686/base_end | integer | 1274091 |
| ./entries/686/base_insns | integer | 43 |
| ./entries/686/target_insns | integer | 43 |
| ./entries/686/export_name_of_target | null |  |
| ./entries/686/note | string |  |
| ./entries/686/origin_version | string | 2.50 |
| ./entries/686/match | string | exact |
| ./entries/686/boundary_source | string | matched instruction window |
| ./entries/686/quality_class | string | exact |
| ./entries/687 | object | 18 |
| ./entries/687/name | string | _invent_inode |
| ./entries/687/start | integer | 1297016 |
| ./entries/687/end | integer | 1297404 |
| ./entries/687/kind | string | transferred |
| ./entries/687/source_version | string | 2.50 |
| ./entries/687/method | string | exact |
| ./entries/687/quality | integer | 1 |
| ./entries/687/exact | boolean | true |
| ./entries/687/base_start | integer | 1274184 |
| ./entries/687/base_end | integer | 1274572 |
| ./entries/687/base_insns | integer | 128 |
| ./entries/687/target_insns | integer | 128 |
| ./entries/687/export_name_of_target | null |  |
| ./entries/687/note | string |  |
| ./entries/687/origin_version | string | 2.50 |
| ./entries/687/match | string | exact |
| ./entries/687/boundary_source | string | matched instruction window |
| ./entries/687/quality_class | string | exact |
| ./entries/688 | object | 18 |
| ./entries/688/name | string | _truename |
| ./entries/688/start | integer | 1297440 |
| ./entries/688/end | integer | 1297944 |
| ./entries/688/kind | string | transferred |
| ./entries/688/source_version | string | 2.50 |
| ./entries/688/method | string | exact |
| ./entries/688/quality | integer | 1 |
| ./entries/688/exact | boolean | true |
| ./entries/688/base_start | integer | 1274608 |
| ./entries/688/base_end | integer | 1275112 |
| ./entries/688/base_insns | integer | 149 |
| ./entries/688/target_insns | integer | 149 |
| ./entries/688/export_name_of_target | null |  |
| ./entries/688/note | string |  |
| ./entries/688/origin_version | string | 2.50 |
| ./entries/688/match | string | exact |
| ./entries/688/boundary_source | string | matched instruction window |
| ./entries/688/quality_class | string | exact |
| ./entries/689 | object | 18 |
| ./entries/689/name | string | strncat |
| ./entries/689/start | integer | 1297952 |
| ./entries/689/end | integer | 1298012 |
| ./entries/689/kind | string | transferred |
| ./entries/689/source_version | string | 2.50 |
| ./entries/689/method | string | exact |
| ./entries/689/quality | integer | 1 |
| ./entries/689/exact | boolean | true |
| ./entries/689/base_start | integer | 1275120 |
| ./entries/689/base_end | integer | 1275180 |
| ./entries/689/base_insns | integer | 34 |
| ./entries/689/target_insns | integer | 34 |
| ./entries/689/export_name_of_target | null |  |
| ./entries/689/note | string |  |
| ./entries/689/origin_version | string | 2.50 |
| ./entries/689/match | string | exact |
| ./entries/689/boundary_source | string | matched instruction window |
| ./entries/689/quality_class | string | exact |
| ./entries/690 | object | 18 |
| ./entries/690/name | string | _get_magic |
| ./entries/690/start | integer | 1298176 |
| ./entries/690/end | integer | 1298632 |
| ./entries/690/kind | string | transferred |
| ./entries/690/source_version | string | 2.50 |
| ./entries/690/method | string | exact |
| ./entries/690/quality | integer | 1 |
| ./entries/690/exact | boolean | true |
| ./entries/690/base_start | integer | 1275344 |
| ./entries/690/base_end | integer | 1275800 |
| ./entries/690/base_insns | integer | 138 |
| ./entries/690/target_insns | integer | 138 |
| ./entries/690/export_name_of_target | null |  |
| ./entries/690/note | string |  |
| ./entries/690/origin_version | string | 2.50 |
| ./entries/690/match | string | exact |
| ./entries/690/boundary_source | string | matched instruction window |
| ./entries/690/quality_class | string | exact |
| ./entries/691 | object | 18 |
| ./entries/691/name | string | _is_executable |
| ./entries/691/start | integer | 1298636 |
| ./entries/691/end | integer | 1298945 |
| ./entries/691/kind | string | transferred |
| ./entries/691/source_version | string | 2.50 |
| ./entries/691/method | string | exact |
| ./entries/691/quality | integer | 1 |
| ./entries/691/exact | boolean | true |
| ./entries/691/base_start | integer | 1275804 |
| ./entries/691/base_end | integer | 1276113 |
| ./entries/691/base_insns | integer | 117 |
| ./entries/691/target_insns | integer | 117 |
| ./entries/691/export_name_of_target | null |  |
| ./entries/691/note | string |  |
| ./entries/691/origin_version | string | 2.50 |
| ./entries/691/match | string | exact |
| ./entries/691/boundary_source | string | matched instruction window |
| ./entries/691/quality_class | string | exact |
| ./entries/692 | object | 18 |
| ./entries/692/name | string | msdos_toupper_fname |
| ./entries/692/start | integer | 1298960 |
| ./entries/692/end | integer | 1298991 |
| ./entries/692/kind | string | transferred |
| ./entries/692/source_version | string | 2.50 |
| ./entries/692/method | string | exact |
| ./entries/692/quality | integer | 1 |
| ./entries/692/exact | boolean | true |
| ./entries/692/base_start | integer | 1276128 |
| ./entries/692/base_end | integer | 1276159 |
| ./entries/692/base_insns | integer | 14 |
| ./entries/692/target_insns | integer | 14 |
| ./entries/692/export_name_of_target | null |  |
| ./entries/692/note | string |  |
| ./entries/692/origin_version | string | 2.50 |
| ./entries/692/match | string | exact |
| ./entries/692/boundary_source | string | matched instruction window |
| ./entries/692/quality_class | string | exact |
| ./entries/693 | object | 18 |
| ./entries/693/name | string | _lfn_gen_short_fname |
| ./entries/693/start | integer | 1298992 |
| ./entries/693/end | integer | 1299295 |
| ./entries/693/kind | string | transferred |
| ./entries/693/source_version | string | 2.50 |
| ./entries/693/method | string | exact |
| ./entries/693/quality | integer | 1 |
| ./entries/693/exact | boolean | true |
| ./entries/693/base_start | integer | 1276160 |
| ./entries/693/base_end | integer | 1276463 |
| ./entries/693/base_insns | integer | 116 |
| ./entries/693/target_insns | integer | 116 |
| ./entries/693/export_name_of_target | null |  |
| ./entries/693/note | string |  |
| ./entries/693/origin_version | string | 2.50 |
| ./entries/693/match | string | exact |
| ./entries/693/boundary_source | string | matched instruction window |
| ./entries/693/quality_class | string | exact |
| ./entries/694 | object | 18 |
| ./entries/694/name | string | memchr |
| ./entries/694/start | integer | 1299296 |
| ./entries/694/end | integer | 1299341 |
| ./entries/694/kind | string | transferred |
| ./entries/694/source_version | string | 2.50 |
| ./entries/694/method | string | exact |
| ./entries/694/quality | integer | 1 |
| ./entries/694/exact | boolean | true |
| ./entries/694/base_start | integer | 1247408 |
| ./entries/694/base_end | integer | 1247453 |
| ./entries/694/base_insns | integer | 26 |
| ./entries/694/target_insns | integer | 26 |
| ./entries/694/export_name_of_target | null |  |
| ./entries/694/note | string |  |
| ./entries/694/origin_version | string | 2.50 |
| ./entries/694/match | string | exact |
| ./entries/694/boundary_source | string | matched instruction window |
| ./entries/694/quality_class | string | exact |
| ./entries/695 | object | 18 |
| ./entries/695/name | string | __get_current_directory |
| ./entries/695/start | integer | 1299344 |
| ./entries/695/end | integer | 1299533 |
| ./entries/695/kind | string | transferred |
| ./entries/695/source_version | string | 2.50 |
| ./entries/695/method | string | exact |
| ./entries/695/quality | integer | 1 |
| ./entries/695/exact | boolean | true |
| ./entries/695/base_start | integer | 1276464 |
| ./entries/695/base_end | integer | 1276653 |
| ./entries/695/base_insns | integer | 64 |
| ./entries/695/target_insns | integer | 64 |
| ./entries/695/export_name_of_target | null |  |
| ./entries/695/note | string |  |
| ./entries/695/origin_version | string | 2.50 |
| ./entries/695/match | string | exact |
| ./entries/695/boundary_source | string | matched instruction window |
| ./entries/695/quality_class | string | exact |
| ./entries/696 | object | 18 |
| ./entries/696/name | string | _fixpath |
| ./entries/696/start | integer | 1299536 |
| ./entries/696/end | integer | 1300255 |
| ./entries/696/kind | string | transferred |
| ./entries/696/source_version | string | 2.50 |
| ./entries/696/method | string | exact |
| ./entries/696/quality | integer | 1 |
| ./entries/696/exact | boolean | true |
| ./entries/696/base_start | integer | 1276656 |
| ./entries/696/base_end | integer | 1277375 |
| ./entries/696/base_insns | integer | 246 |
| ./entries/696/target_insns | integer | 246 |
| ./entries/696/export_name_of_target | null |  |
| ./entries/696/note | string |  |
| ./entries/696/origin_version | string | 2.50 |
| ./entries/696/match | string | exact |
| ./entries/696/boundary_source | string | matched instruction window |
| ./entries/696/quality_class | string | exact |
| ./entries/697 | object | 18 |
| ./entries/697/name | string | __FSEXT_set_function |
| ./entries/697/start | integer | 1300404 |
| ./entries/697/end | integer | 1300553 |
| ./entries/697/kind | string | transferred |
| ./entries/697/source_version | string | 2.50 |
| ./entries/697/method | string | exact |
| ./entries/697/quality | integer | 1 |
| ./entries/697/exact | boolean | true |
| ./entries/697/base_start | integer | 1277524 |
| ./entries/697/base_end | integer | 1277673 |
| ./entries/697/base_insns | integer | 47 |
| ./entries/697/target_insns | integer | 47 |
| ./entries/697/export_name_of_target | null |  |
| ./entries/697/note | string |  |
| ./entries/697/origin_version | string | 2.50 |
| ./entries/697/match | string | exact |
| ./entries/697/boundary_source | string | matched instruction window |
| ./entries/697/quality_class | string | exact |
| ./entries/698 | object | 18 |
| ./entries/698/name | string | __FSEXT_get_function |
| ./entries/698/start | integer | 1300556 |
| ./entries/698/end | integer | 1300625 |
| ./entries/698/kind | string | transferred |
| ./entries/698/source_version | string | 2.50 |
| ./entries/698/method | string | exact |
| ./entries/698/quality | integer | 1 |
| ./entries/698/exact | boolean | true |
| ./entries/698/base_start | integer | 1277676 |
| ./entries/698/base_end | integer | 1277745 |
| ./entries/698/base_insns | integer | 20 |
| ./entries/698/target_insns | integer | 20 |
| ./entries/698/export_name_of_target | null |  |
| ./entries/698/note | string |  |
| ./entries/698/origin_version | string | 2.50 |
| ./entries/698/match | string | exact |
| ./entries/698/boundary_source | string | matched instruction window |
| ./entries/698/quality_class | string | exact |
| ./entries/699 | object | 18 |
| ./entries/699/name | string | __doserr_to_errno |
| ./entries/699/start | integer | 1300640 |
| ./entries/699/end | integer | 1300670 |
| ./entries/699/kind | string | transferred |
| ./entries/699/source_version | string | 2.50 |
| ./entries/699/method | string | exact |
| ./entries/699/quality | integer | 1 |
| ./entries/699/exact | boolean | true |
| ./entries/699/base_start | integer | 1277760 |
| ./entries/699/base_end | integer | 1277790 |
| ./entries/699/base_insns | integer | 13 |
| ./entries/699/target_insns | integer | 13 |
| ./entries/699/export_name_of_target | null |  |
| ./entries/699/note | string |  |
| ./entries/699/origin_version | string | 2.50 |
| ./entries/699/match | string | exact |
| ./entries/699/boundary_source | string | matched instruction window |
| ./entries/699/quality_class | string | exact |
| ./entries/700 | object | 18 |
| ./entries/700/name | string | __isatty |
| ./entries/700/start | integer | 1300672 |
| ./entries/700/end | integer | 1300726 |
| ./entries/700/kind | string | transferred |
| ./entries/700/source_version | string | 2.50 |
| ./entries/700/method | string | exact |
| ./entries/700/quality | integer | 1 |
| ./entries/700/exact | boolean | true |
| ./entries/700/base_start | integer | 1277792 |
| ./entries/700/base_end | integer | 1277846 |
| ./entries/700/base_insns | integer | 20 |
| ./entries/700/target_insns | integer | 20 |
| ./entries/700/export_name_of_target | null |  |
| ./entries/700/note | string |  |
| ./entries/700/origin_version | string | 2.50 |
| ./entries/700/match | string | exact |
| ./entries/700/boundary_source | string | matched instruction window |
| ./entries/700/quality_class | string | exact |
| ./entries/701 | object | 18 |
| ./entries/701/name | string | _dos_setfileattr_body |
| ./entries/701/start | integer | 1300736 |
| ./entries/701/end | integer | 1300750 |
| ./entries/701/kind | string | transferred |
| ./entries/701/source_version | string | 2.50 |
| ./entries/701/method | string | exact-monotonic |
| ./entries/701/quality | integer | 1 |
| ./entries/701/exact | boolean | true |
| ./entries/701/base_start | integer | 1277856 |
| ./entries/701/base_end | integer | 1277870 |
| ./entries/701/base_insns | integer | 7 |
| ./entries/701/target_insns | integer | 7 |
| ./entries/701/export_name_of_target | null |  |
| ./entries/701/note | string | unique inside neighbour bounds |
| ./entries/701/origin_version | string | 2.50 |
| ./entries/701/match | string | exact |
| ./entries/701/boundary_source | string | matched instruction window |
| ./entries/701/quality_class | string | exact |
| ./entries/702 | object | 18 |
| ./entries/702/name | string | _put_path2 |
| ./entries/702/start | integer | 1300780 |
| ./entries/702/end | integer | 1300974 |
| ./entries/702/kind | string | transferred |
| ./entries/702/source_version | string | 2.50 |
| ./entries/702/method | string | exact |
| ./entries/702/quality | integer | 1 |
| ./entries/702/exact | boolean | true |
| ./entries/702/base_start | integer | 1277900 |
| ./entries/702/base_end | integer | 1278094 |
| ./entries/702/base_insns | integer | 68 |
| ./entries/702/target_insns | integer | 68 |
| ./entries/702/export_name_of_target | null |  |
| ./entries/702/note | string |  |
| ./entries/702/origin_version | string | 2.50 |
| ./entries/702/match | string | exact |
| ./entries/702/boundary_source | string | matched instruction window |
| ./entries/702/quality_class | string | exact |
| ./entries/703 | object | 18 |
| ./entries/703/name | string | __fsync |
| ./entries/703/start | integer | 1300976 |
| ./entries/703/end | integer | 1301072 |
| ./entries/703/kind | string | transferred |
| ./entries/703/source_version | string | 2.50 |
| ./entries/703/method | string | exact |
| ./entries/703/quality | integer | 1 |
| ./entries/703/exact | boolean | true |
| ./entries/703/base_start | integer | 1278096 |
| ./entries/703/base_end | integer | 1278192 |
| ./entries/703/base_insns | integer | 32 |
| ./entries/703/target_insns | integer | 32 |
| ./entries/703/export_name_of_target | null |  |
| ./entries/703/note | string |  |
| ./entries/703/origin_version | string | 2.50 |
| ./entries/703/match | string | exact |
| ./entries/703/boundary_source | string | matched instruction window |
| ./entries/703/quality_class | string | exact |
| ./entries/704 | object | 18 |
| ./entries/704/name | string | __dup2 |
| ./entries/704/start | integer | 1301088 |
| ./entries/704/end | integer | 1301210 |
| ./entries/704/kind | string | transferred |
| ./entries/704/source_version | string | 2.50 |
| ./entries/704/method | string | exact |
| ./entries/704/quality | integer | 1 |
| ./entries/704/exact | boolean | true |
| ./entries/704/base_start | integer | 1278208 |
| ./entries/704/base_end | integer | 1278330 |
| ./entries/704/base_insns | integer | 46 |
| ./entries/704/target_insns | integer | 46 |
| ./entries/704/export_name_of_target | null |  |
| ./entries/704/note | string |  |
| ./entries/704/origin_version | string | 2.50 |
| ./entries/704/match | string | exact |
| ./entries/704/boundary_source | string | matched instruction window |
| ./entries/704/quality_class | string | exact |
| ./entries/705 | object | 18 |
| ./entries/705/name | string | _chmod |
| ./entries/705/start | integer | 1301216 |
| ./entries/705/end | integer | 1301353 |
| ./entries/705/kind | string | transferred |
| ./entries/705/source_version | string | 2.50 |
| ./entries/705/method | string | exact |
| ./entries/705/quality | integer | 1 |
| ./entries/705/exact | boolean | true |
| ./entries/705/base_start | integer | 1278336 |
| ./entries/705/base_end | integer | 1278473 |
| ./entries/705/base_insns | integer | 45 |
| ./entries/705/target_insns | integer | 45 |
| ./entries/705/export_name_of_target | null |  |
| ./entries/705/note | string |  |
| ./entries/705/origin_version | string | 2.50 |
| ./entries/705/match | string | exact |
| ./entries/705/boundary_source | string | matched instruction window |
| ./entries/705/quality_class | string | exact |
| ./entries/706 | object | 18 |
| ./entries/706/name | string | __mkdir |
| ./entries/706/start | integer | 1301360 |
| ./entries/706/end | integer | 1301508 |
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
| ./entries/707/start | integer | 1301540 |
| ./entries/707/end | integer | 1302232 |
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
| ./entries/708/name | string | __getdisk |
| ./entries/708/start | integer | 1302240 |
| ./entries/708/end | integer | 1302266 |
| ./entries/708/kind | string | transferred |
| ./entries/708/source_version | string | 2.50 |
| ./entries/708/method | string | exact |
| ./entries/708/quality | integer | 1 |
| ./entries/708/exact | boolean | true |
| ./entries/708/base_start | integer | 1279360 |
| ./entries/708/base_end | integer | 1279386 |
| ./entries/708/base_insns | integer | 11 |
| ./entries/708/target_insns | integer | 11 |
| ./entries/708/export_name_of_target | null |  |
| ./entries/708/note | string |  |
| ./entries/708/origin_version | string | 2.50 |
| ./entries/708/match | string | exact |
| ./entries/708/boundary_source | string | matched instruction window |
| ./entries/708/quality_class | string | exact |
| ./entries/709 | object | 18 |
| ./entries/709/name | string | __file_tree_walk |
| ./entries/709/start | integer | 1302280 |
| ./entries/709/end | integer | 1302717 |
| ./entries/709/kind | string | transferred |
| ./entries/709/source_version | string | 2.50 |
| ./entries/709/method | string | exact |
| ./entries/709/quality | integer | 1 |
| ./entries/709/exact | boolean | true |
| ./entries/709/base_start | integer | 1279400 |
| ./entries/709/base_end | integer | 1279837 |
| ./entries/709/base_insns | integer | 150 |
| ./entries/709/target_insns | integer | 150 |
| ./entries/709/export_name_of_target | null |  |
| ./entries/709/note | string |  |
| ./entries/709/origin_version | string | 2.50 |
| ./entries/709/match | string | exact |
| ./entries/709/boundary_source | string | matched instruction window |
| ./entries/709/quality_class | string | exact |
| ./entries/710 | object | 18 |
| ./entries/710/name | string | _open |
| ./entries/710/start | integer | 1302720 |
| ./entries/710/end | integer | 1302936 |
| ./entries/710/kind | string | transferred |
| ./entries/710/source_version | string | 2.50 |
| ./entries/710/method | string | exact |
| ./entries/710/quality | integer | 1 |
| ./entries/710/exact | boolean | true |
| ./entries/710/base_start | integer | 1279840 |
| ./entries/710/base_end | integer | 1280056 |
| ./entries/710/base_insns | integer | 65 |
| ./entries/710/target_insns | integer | 65 |
| ./entries/710/export_name_of_target | null |  |
| ./entries/710/note | string |  |
| ./entries/710/origin_version | string | 2.50 |
| ./entries/710/match | string | exact |
| ./entries/710/boundary_source | string | matched instruction window |
| ./entries/710/quality_class | string | exact |
| ./entries/711 | object | 18 |
| ./entries/711/name | string | _read |
| ./entries/711/start | integer | 1302944 |
| ./entries/711/end | integer | 1303165 |
| ./entries/711/kind | string | transferred |
| ./entries/711/source_version | string | 2.50 |
| ./entries/711/method | string | exact |
| ./entries/711/quality | integer | 1 |
| ./entries/711/exact | boolean | true |
| ./entries/711/base_start | integer | 1280064 |
| ./entries/711/base_end | integer | 1280285 |
| ./entries/711/base_insns | integer | 77 |
| ./entries/711/target_insns | integer | 77 |
| ./entries/711/export_name_of_target | null |  |
| ./entries/711/note | string |  |
| ./entries/711/origin_version | string | 2.50 |
| ./entries/711/match | string | exact |
| ./entries/711/boundary_source | string | matched instruction window |
| ./entries/711/quality_class | string | exact |
| ./entries/712 | object | 18 |
| ./entries/712/name | string | _close |
| ./entries/712/start | integer | 1303168 |
| ./entries/712/end | integer | 1303264 |
| ./entries/712/kind | string | transferred |
| ./entries/712/source_version | string | 2.50 |
| ./entries/712/method | string | exact |
| ./entries/712/quality | integer | 1 |
| ./entries/712/exact | boolean | true |
| ./entries/712/base_start | integer | 1280288 |
| ./entries/712/base_end | integer | 1280384 |
| ./entries/712/base_insns | integer | 38 |
| ./entries/712/target_insns | integer | 38 |
| ./entries/712/export_name_of_target | null |  |
| ./entries/712/note | string |  |
| ./entries/712/origin_version | string | 2.50 |
| ./entries/712/match | string | exact |
| ./entries/712/boundary_source | string | matched instruction window |
| ./entries/712/quality_class | string | exact |
| ./entries/713 | object | 18 |
| ./entries/713/name | string | __crt0_glob_function |
| ./entries/713/start | integer | 1303280 |
| ./entries/713/end | integer | 1303315 |
| ./entries/713/kind | string | transferred |
| ./entries/713/source_version | string | 2.50 |
| ./entries/713/method | string | exact |
| ./entries/713/quality | integer | 1 |
| ./entries/713/exact | boolean | true |
| ./entries/713/base_start | integer | 1280400 |
| ./entries/713/base_end | integer | 1280435 |
| ./entries/713/base_insns | integer | 18 |
| ./entries/713/target_insns | integer | 18 |
| ./entries/713/export_name_of_target | null |  |
| ./entries/713/note | string |  |
| ./entries/713/origin_version | string | 2.50 |
| ./entries/713/match | string | exact |
| ./entries/713/boundary_source | string | matched instruction window |
| ./entries/713/quality_class | string | exact |
| ./entries/714 | object | 18 |
| ./entries/714/name | string | __modfl |
| ./entries/714/start | integer | 1303360 |
| ./entries/714/end | integer | 1303403 |
| ./entries/714/kind | string | transferred |
| ./entries/714/source_version | string | 2.50 |
| ./entries/714/method | string | exact |
| ./entries/714/quality | integer | 1 |
| ./entries/714/exact | boolean | true |
| ./entries/714/base_start | integer | 1280480 |
| ./entries/714/base_end | integer | 1280523 |
| ./entries/714/base_insns | integer | 18 |
| ./entries/714/target_insns | integer | 18 |
| ./entries/714/export_name_of_target | null |  |
| ./entries/714/note | string |  |
| ./entries/714/origin_version | string | 2.50 |
| ./entries/714/match | string | exact |
| ./entries/714/boundary_source | string | matched instruction window |
| ./entries/714/quality_class | string | exact |
| ./entries/715 | object | 18 |
| ./entries/715/name | string | __file_exists |
| ./entries/715/start | integer | 1303536 |
| ./entries/715/end | integer | 1303582 |
| ./entries/715/kind | string | transferred |
| ./entries/715/source_version | string | 2.50 |
| ./entries/715/method | string | exact |
| ./entries/715/quality | integer | 1 |
| ./entries/715/exact | boolean | true |
| ./entries/715/base_start | integer | 1280656 |
| ./entries/715/base_end | integer | 1280702 |
| ./entries/715/base_insns | integer | 17 |
| ./entries/715/target_insns | integer | 17 |
| ./entries/715/export_name_of_target | null |  |
| ./entries/715/note | string |  |
| ./entries/715/origin_version | string | 2.50 |
| ./entries/715/match | string | exact |
| ./entries/715/boundary_source | string | matched instruction window |
| ./entries/715/quality_class | string | exact |
| ./entries/716 | object | 18 |
| ./entries/716/name | string | _creat |
| ./entries/716/start | integer | 1303584 |
| ./entries/716/end | integer | 1303798 |
| ./entries/716/kind | string | transferred |
| ./entries/716/source_version | string | 2.50 |
| ./entries/716/method | string | exact |
| ./entries/716/quality | integer | 1 |
| ./entries/716/exact | boolean | true |
| ./entries/716/base_start | integer | 1280704 |
| ./entries/716/base_end | integer | 1280918 |
| ./entries/716/base_insns | integer | 67 |
| ./entries/716/target_insns | integer | 67 |
| ./entries/716/export_name_of_target | null |  |
| ./entries/716/note | string |  |
| ./entries/716/origin_version | string | 2.50 |
| ./entries/716/match | string | exact |
| ./entries/716/boundary_source | string | matched instruction window |
| ./entries/716/quality_class | string | exact |
| ./entries/717 | object | 18 |
| ./entries/717/name | string | _fwalk |
| ./entries/717/start | integer | 1303808 |
| ./entries/717/end | integer | 1303871 |
| ./entries/717/kind | string | transferred |
| ./entries/717/source_version | string | 2.50 |
| ./entries/717/method | string | exact |
| ./entries/717/quality | integer | 1 |
| ./entries/717/exact | boolean | true |
| ./entries/717/base_start | integer | 1280928 |
| ./entries/717/base_end | integer | 1280991 |
| ./entries/717/base_insns | integer | 32 |
| ./entries/717/target_insns | integer | 32 |
| ./entries/717/export_name_of_target | null |  |
| ./entries/717/note | string |  |
| ./entries/717/origin_version | string | 2.50 |
| ./entries/717/match | string | exact |
| ./entries/717/boundary_source | string | matched instruction window |
| ./entries/717/quality_class | string | exact |
| ./entries/718 | object | 18 |
| ./entries/718/name | string | _preserve_fncase |
| ./entries/718/start | integer | 1303880 |
| ./entries/718/end | integer | 1303932 |
| ./entries/718/kind | string | transferred |
| ./entries/718/source_version | string | 2.50 |
| ./entries/718/method | string | exact |
| ./entries/718/quality | integer | 1 |
| ./entries/718/exact | boolean | true |
| ./entries/718/base_start | integer | 1281000 |
| ./entries/718/base_end | integer | 1281052 |
| ./entries/718/base_insns | integer | 18 |
| ./entries/718/target_insns | integer | 18 |
| ./entries/718/export_name_of_target | null |  |
| ./entries/718/note | string |  |
| ./entries/718/origin_version | string | 2.50 |
| ./entries/718/match | string | exact |
| ./entries/718/boundary_source | string | matched instruction window |
| ./entries/718/quality_class | string | exact |
| ./entries/719 | object | 18 |
| ./entries/719/name | string | __sync |
| ./entries/719/start | integer | 1303936 |
| ./entries/719/end | integer | 1303968 |
| ./entries/719/kind | string | transferred |
| ./entries/719/source_version | string | 2.50 |
| ./entries/719/method | string | exact |
| ./entries/719/quality | integer | 1 |
| ./entries/719/exact | boolean | true |
| ./entries/719/base_start | integer | 1281056 |
| ./entries/719/base_end | integer | 1281088 |
| ./entries/719/base_insns | integer | 15 |
| ./entries/719/target_insns | integer | 15 |
| ./entries/719/export_name_of_target | null |  |
| ./entries/719/note | string |  |
| ./entries/719/origin_version | string | 2.50 |
| ./entries/719/match | string | exact |
| ./entries/719/boundary_source | string | matched instruction window |
| ./entries/719/quality_class | string | exact |
| ./entries/720 | object | 18 |
| ./entries/720/name | string | sscanf |
| ./entries/720/start | integer | 1303984 |
| ./entries/720/end | integer | 1304050 |
| ./entries/720/kind | string | transferred |
| ./entries/720/source_version | string | 2.50 |
| ./entries/720/method | string | exact |
| ./entries/720/quality | integer | 1 |
| ./entries/720/exact | boolean | true |
| ./entries/720/base_start | integer | 1281104 |
| ./entries/720/base_end | integer | 1281170 |
| ./entries/720/base_insns | integer | 25 |
| ./entries/720/target_insns | integer | 25 |
| ./entries/720/export_name_of_target | null |  |
| ./entries/720/note | string |  |
| ./entries/720/origin_version | string | 2.50 |
| ./entries/720/match | string | exact |
| ./entries/720/boundary_source | string | matched instruction window |
| ./entries/720/quality_class | string | exact |
| ./entries/721 | object | 18 |
| ./entries/721/name | string | __crlf2nl |
| ./entries/721/start | integer | 1304144 |
| ./entries/721/end | integer | 1304190 |
| ./entries/721/kind | string | transferred |
| ./entries/721/source_version | string | 2.50 |
| ./entries/721/method | string | exact |
| ./entries/721/quality | integer | 1 |
| ./entries/721/exact | boolean | true |
| ./entries/721/base_start | integer | 1281264 |
| ./entries/721/base_end | integer | 1281310 |
| ./entries/721/base_insns | integer | 27 |
| ./entries/721/target_insns | integer | 27 |
| ./entries/721/export_name_of_target | null |  |
| ./entries/721/note | string |  |
| ./entries/721/origin_version | string | 2.50 |
| ./entries/721/match | string | exact |
| ./entries/721/boundary_source | string | matched instruction window |
| ./entries/721/quality_class | string | exact |
| ./entries/722 | object | 18 |
| ./entries/722/name | string | __FSEXT_call_open_handlers |
| ./entries/722/start | integer | 1304244 |
| ./entries/722/end | integer | 1304307 |
| ./entries/722/kind | string | transferred |
| ./entries/722/source_version | string | 2.50 |
| ./entries/722/method | string | exact |
| ./entries/722/quality | integer | 1 |
| ./entries/722/exact | boolean | true |
| ./entries/722/base_start | integer | 1281364 |
| ./entries/722/base_end | integer | 1281427 |
| ./entries/722/base_insns | integer | 31 |
| ./entries/722/target_insns | integer | 31 |
| ./entries/722/export_name_of_target | null |  |
| ./entries/722/note | string |  |
| ./entries/722/origin_version | string | 2.50 |
| ./entries/722/match | string | exact |
| ./entries/722/boundary_source | string | matched instruction window |
| ./entries/722/quality_class | string | exact |
| ./entries/723 | object | 18 |
| ./entries/723/name | string | msdos_tolower_fname |
| ./entries/723/start | integer | 1304320 |
| ./entries/723/end | integer | 1304340 |
| ./entries/723/kind | string | transferred |
| ./entries/723/source_version | string | 2.50 |
| ./entries/723/method | string | exact |
| ./entries/723/quality | integer | 1 |
| ./entries/723/exact | boolean | true |
| ./entries/723/base_start | integer | 1281440 |
| ./entries/723/base_end | integer | 1281460 |
| ./entries/723/base_insns | integer | 10 |
| ./entries/723/target_insns | integer | 10 |
| ./entries/723/export_name_of_target | null |  |
| ./entries/723/note | string |  |
| ./entries/723/origin_version | string | 2.50 |
| ./entries/723/match | string | exact |
| ./entries/723/boundary_source | string | matched instruction window |
| ./entries/723/quality_class | string | exact |
| ./entries/724 | object | 18 |
| ./entries/724/name | string | add |
| ./entries/724/start | integer | 1304344 |
| ./entries/724/end | integer | 1304482 |
| ./entries/724/kind | string | transferred |
| ./entries/724/source_version | string | 2.50 |
| ./entries/724/method | string | exact |
| ./entries/724/quality | integer | 1 |
| ./entries/724/exact | boolean | true |
| ./entries/724/base_start | integer | 1281464 |
| ./entries/724/base_end | integer | 1281602 |
| ./entries/724/base_insns | integer | 56 |
| ./entries/724/target_insns | integer | 56 |
| ./entries/724/export_name_of_target | null |  |
| ./entries/724/note | string |  |
| ./entries/724/origin_version | string | 2.50 |
| ./entries/724/match | string | exact |
| ./entries/724/boundary_source | string | matched instruction window |
| ./entries/724/quality_class | string | exact |
| ./entries/725 | object | 18 |
| ./entries/725/name | string | glob_dirs |
| ./entries/725/start | integer | 1304488 |
| ./entries/725/end | integer | 1304993 |
| ./entries/725/kind | string | transferred |
| ./entries/725/source_version | string | 2.50 |
| ./entries/725/method | string | exact |
| ./entries/725/quality | integer | 1 |
| ./entries/725/exact | boolean | true |
| ./entries/725/base_start | integer | 1281608 |
| ./entries/725/base_end | integer | 1282113 |
| ./entries/725/base_insns | integer | 148 |
| ./entries/725/target_insns | integer | 148 |
| ./entries/725/export_name_of_target | null |  |
| ./entries/725/note | string |  |
| ./entries/725/origin_version | string | 2.50 |
| ./entries/725/match | string | exact |
| ./entries/725/boundary_source | string | matched instruction window |
| ./entries/725/quality_class | string | exact |
| ./entries/726 | object | 18 |
| ./entries/726/name | string | glob2 |
| ./entries/726/start | integer | 1305000 |
| ./entries/726/end | integer | 1306495 |
| ./entries/726/kind | string | transferred |
| ./entries/726/source_version | string | 2.50 |
| ./entries/726/method | string | exact |
| ./entries/726/quality | integer | 1 |
| ./entries/726/exact | boolean | true |
| ./entries/726/base_start | integer | 1282120 |
| ./entries/726/base_end | integer | 1283615 |
| ./entries/726/base_insns | integer | 422 |
| ./entries/726/target_insns | integer | 422 |
| ./entries/726/export_name_of_target | null |  |
| ./entries/726/note | string |  |
| ./entries/726/origin_version | string | 2.50 |
| ./entries/726/match | string | exact |
| ./entries/726/boundary_source | string | matched instruction window |
| ./entries/726/quality_class | string | exact |
| ./entries/727 | object | 18 |
| ./entries/727/name | string | __glob |
| ./entries/727/start | integer | 1306516 |
| ./entries/727/end | integer | 1306963 |
| ./entries/727/kind | string | transferred |
| ./entries/727/source_version | string | 2.50 |
| ./entries/727/method | string | exact |
| ./entries/727/quality | integer | 1 |
| ./entries/727/exact | boolean | true |
| ./entries/727/base_start | integer | 1283636 |
| ./entries/727/base_end | integer | 1284083 |
| ./entries/727/base_insns | integer | 128 |
| ./entries/727/target_insns | integer | 128 |
| ./entries/727/export_name_of_target | null |  |
| ./entries/727/note | string |  |
| ./entries/727/origin_version | string | 2.50 |
| ./entries/727/match | string | exact |
| ./entries/727/boundary_source | string | matched instruction window |
| ./entries/727/quality_class | string | exact |
| ./entries/728 | object | 18 |
| ./entries/728/name | string | _strtold |
| ./entries/728/start | integer | 1307000 |
| ./entries/728/end | integer | 1307407 |
| ./entries/728/kind | string | transferred |
| ./entries/728/source_version | string | 2.50 |
| ./entries/728/method | string | exact |
| ./entries/728/quality | integer | 1 |
| ./entries/728/exact | boolean | true |
| ./entries/728/base_start | integer | 1284120 |
| ./entries/728/base_end | integer | 1284527 |
| ./entries/728/base_insns | integer | 162 |
| ./entries/728/target_insns | integer | 162 |
| ./entries/728/export_name_of_target | null |  |
| ./entries/728/note | string |  |
| ./entries/728/origin_version | string | 2.50 |
| ./entries/728/match | string | exact |
| ./entries/728/boundary_source | string | matched instruction window |
| ./entries/728/quality_class | string | exact |
| ./entries/729 | object | 18 |
| ./entries/729/name | string | find_slash |
| ./entries/729/start | integer | 1307440 |
| ./entries/729/end | integer | 1307477 |
| ./entries/729/kind | string | transferred |
| ./entries/729/source_version | string | 2.50 |
| ./entries/729/method | string | exact |
| ./entries/729/quality | integer | 1 |
| ./entries/729/exact | boolean | true |
| ./entries/729/base_start | integer | 1284560 |
| ./entries/729/base_end | integer | 1284597 |
| ./entries/729/base_insns | integer | 20 |
| ./entries/729/target_insns | integer | 20 |
| ./entries/729/export_name_of_target | null |  |
| ./entries/729/note | string |  |
| ./entries/729/origin_version | string | 2.50 |
| ./entries/729/match | string | exact |
| ./entries/729/boundary_source | string | matched instruction window |
| ./entries/729/quality_class | string | exact |
| ./entries/730 | object | 18 |
| ./entries/730/name | string | rangematch |
| ./entries/730/start | integer | 1307480 |
| ./entries/730/end | integer | 1307692 |
| ./entries/730/kind | string | transferred |
| ./entries/730/source_version | string | 2.50 |
| ./entries/730/method | string | exact |
| ./entries/730/quality | integer | 1 |
| ./entries/730/exact | boolean | true |
| ./entries/730/base_start | integer | 1284600 |
| ./entries/730/base_end | integer | 1284812 |
| ./entries/730/base_insns | integer | 77 |
| ./entries/730/target_insns | integer | 77 |
| ./entries/730/export_name_of_target | null |  |
| ./entries/730/note | string |  |
| ./entries/730/origin_version | string | 2.50 |
| ./entries/730/match | string | exact |
| ./entries/730/boundary_source | string | matched instruction window |
| ./entries/730/quality_class | string | exact |
| ./entries/731 | object | 18 |
| ./entries/731/name | string | __fnmatch |
| ./entries/731/start | integer | 1307700 |
| ./entries/731/end | integer | 1308189 |
| ./entries/731/kind | string | transferred |
| ./entries/731/source_version | string | 2.50 |
| ./entries/731/method | string | exact |
| ./entries/731/quality | integer | 1 |
| ./entries/731/exact | boolean | true |
| ./entries/731/base_start | integer | 1284820 |
| ./entries/731/base_end | integer | 1285309 |
| ./entries/731/base_insns | integer | 179 |
| ./entries/731/target_insns | integer | 179 |
| ./entries/731/export_name_of_target | null |  |
| ./entries/731/note | string |  |
| ./entries/731/origin_version | string | 2.50 |
| ./entries/731/match | string | exact |
| ./entries/731/boundary_source | string | matched instruction window |
| ./entries/731/quality_class | string | exact |
