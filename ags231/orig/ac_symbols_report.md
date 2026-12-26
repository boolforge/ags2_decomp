# AGS symbol transfer report — 2.31

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 18 |
| ./version | string | 2.31 |
| ./image | string | unpacked/ags-231/acdos.coff |
| ./image_md5 | string | 4e73cd2d558da9d604cd7bb80d96b6e3 |
| ./symbols_file | string | ags2_decomp/ags231/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.20 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags220/orig/ac_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_new/stream_231.json |
| ./provenance/method | string | anchored transfer from the nearest anchored neighbour (2.20): export anchors measured from the registration cluster in research/export_chain.json (extended for this version); exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 0 |
| ./counts | object | 19 |
| ./counts/before | object | 6 |
| ./counts/before/entries | integer | 0 |
| ./counts/before/distinct_starts | integer | 0 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 0 |
| ./counts/before/export_functions_total | integer | 213 |
| ./counts/before/note | string | no previous table for this version |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 718 |
| ./counts/after/distinct_starts | integer | 698 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 213 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 213 |
| ./counts/after/export_functions_total | integer | 213 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 490 |
| ./counts/entries_by_match/fuzzy | integer | 167 |
| ./counts/entries_by_match/export | integer | 61 |
| ./counts/entries_by_quality_class | object | 3 |
| ./counts/entries_by_quality_class/exact | integer | 490 |
| ./counts/entries_by_quality_class/fuzzy | integer | 167 |
| ./counts/entries_by_quality_class/boundary-only | integer | 61 |
| ./counts/entries_by_kind | object | 3 |
| ./counts/entries_by_kind/transferred | integer | 654 |
| ./counts/entries_by_kind/export-boundary | integer | 61 |
| ./counts/entries_by_kind/export-alias | integer | 3 |
| ./counts/entries_by_method | object | 8 |
| ./counts/entries_by_method/exact | integer | 405 |
| ./counts/entries_by_method/exact-monotonic | integer | 12 |
| ./counts/entries_by_method/exact-order | integer | 4 |
| ./counts/entries_by_method/fuzzy | integer | 66 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 100 |
| ./counts/entries_by_method/export-anchor-exact | integer | 67 |
| ./counts/entries_by_method/export-boundary | integer | 61 |
| ./counts/entries_by_method/export-alias | integer | 3 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.20 | integer | 654 |
| ./counts/entries_by_source_version/2.31 | integer | 64 |
| ./counts/transferred_exact | integer | 488 |
| ./counts/transferred_fuzzy | integer | 166 |
| ./counts/export_aliases | integer | 3 |
| ./counts/export_boundary_only | integer | 61 |
| ./counts/boundary_corrections | integer | 0 |
| ./counts/unresolved_base_groups | integer | 69 |
| ./counts/unresolved_base_entries | integer | 69 |
| ./counts/not_reestablished_base_entries | integer | 69 |
| ./counts/not_reestablished_names | array | 69 |
| ./counts/not_reestablished_names/0 | string | CallGlobalScript_body |
| ./counts/not_reestablished_names/1 | string | CaptureScreen |
| ./counts/not_reestablished_names/2 | string | CaptureScreen_body_482b4 |
| ./counts/not_reestablished_names/3 | string | CapturedPrint |
| ./counts/not_reestablished_names/4 | string | DisplaySpeech |
| ./counts/not_reestablished_names/5 | string | EndCapture |
| ./counts/not_reestablished_names/6 | string | GetLanguageString |
| ./counts/not_reestablished_names/7 | string | GetLanguageString_body_2b840 |
| ./counts/not_reestablished_names/8 | string | GetLanguageString_body_2c580 |
| ./counts/not_reestablished_names/9 | string | GetLanguageString_body_32a48 |
| ./counts/not_reestablished_names/10 | string | GetLanguageString_body_32b64 |
| ./counts/not_reestablished_names/11 | string | MoveCharacter_body |
| ./counts/not_reestablished_names/12 | string | RunDialog_body |
| ./counts/not_reestablished_names/13 | string | SaveScreenShot_body |
| ./counts/not_reestablished_names/14 | string | SetCursorMode_body |
| ./counts/not_reestablished_names/15 | string | UpdatePalette_body |
| ./counts/not_reestablished_names/16 | string | __find_route |
| ./counts/not_reestablished_names/17 | string | __my_wbutt_body_4f04c |
| ./counts/not_reestablished_names/18 | string | _dos_setfileattr_body |
| ./counts/not_reestablished_names/19 | string | _doscan_body |
| ./counts/not_reestablished_names/20 | string | _getpixel |
| ./counts/not_reestablished_names/21 | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./counts/not_reestablished_names/22 | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./counts/not_reestablished_names/23 | string | _go32_dpmi_free_real_mode_callback |
| ./counts/not_reestablished_names/24 | string | _putpixel |
| ./counts/not_reestablished_names/25 | string | can_see_from |
| ./counts/not_reestablished_names/26 | string | can_see_from_body |
| ./counts/not_reestablished_names/27 | string | check_click_on_character |
| ./counts/not_reestablished_names/28 | string | clear_to_color |
| ./counts/not_reestablished_names/29 | string | cremovemenu |
| ./counts/not_reestablished_names/30 | string | dj_timer_handler |
| ./counts/not_reestablished_names/31 | string | do_main_cycle_body |
| ./counts/not_reestablished_names/32 | string | draw_sprite |
| ./counts/not_reestablished_names/33 | string | fixtoi |
| ./counts/not_reestablished_names/34 | string | fixtoi |
| ./counts/not_reestablished_names/35 | string | fputs |
| ./counts/not_reestablished_names/36 | string | getpixel |
| ./counts/not_reestablished_names/37 | string | gppconio_init_body |
| ./counts/not_reestablished_names/38 | string | hline |
| ./counts/not_reestablished_names/39 | string | invscreen_body |
| ./counts/not_reestablished_names/40 | string | line |
| ./counts/not_reestablished_names/41 | string | main_loop_until |
| ./counts/not_reestablished_names/42 | string | mnewcursor |
| ./counts/not_reestablished_names/43 | string | my_fade_out_body |
| ./counts/not_reestablished_names/44 | string | new_room_body_8158 |
| ./counts/not_reestablished_names/45 | string | new_room_body_97f4 |
| ./counts/not_reestablished_names/46 | string | offset_over_inv |
| ./counts/not_reestablished_names/47 | string | play_sound |
| ./counts/not_reestablished_names/48 | string | play_sound_body_54820 |
| ./counts/not_reestablished_names/49 | string | poll_mp3_body_2bbe8 |
| ./counts/not_reestablished_names/50 | string | poll_mp3_body_2c4f4 |
| ./counts/not_reestablished_names/51 | string | pressedon |
| ./counts/not_reestablished_names/52 | string | pressedon |
| ./counts/not_reestablished_names/53 | string | putpixel |
| ./counts/not_reestablished_names/54 | string | rectfill |
| ./counts/not_reestablished_names/55 | string | set_game_speed_body |
| ./counts/not_reestablished_names/56 | string | sin |
| ./counts/not_reestablished_names/57 | string | stopmusic_body_5e024 |
| ./counts/not_reestablished_names/58 | string | strerror |
| ./counts/not_reestablished_names/59 | string | strtok |
| ./counts/not_reestablished_names/60 | string | try_this_square |
| ./counts/not_reestablished_names/61 | string | vga256 |
| ./counts/not_reestablished_names/62 | string | vga256_body_46abc |
| ./counts/not_reestablished_names/63 | string | vga256_body_47354 |
| ./counts/not_reestablished_names/64 | string | vsprintf_body |
| ./counts/not_reestablished_names/65 | string | wfreesprites_body |
| ./counts/not_reestablished_names/66 | string | wputblock_body |
| ./counts/not_reestablished_names/67 | string | write_screen |
| ./counts/not_reestablished_names/68 | string | wsetmode_body |
| ./counts/mislabels_dropped | integer | 0 |
| ./counts/homonym_names | integer | 1 |
| ./counts/duplicate_names | integer | 4 |
| ./validation | object | 8 |
| ./validation/format_ok | boolean | true |
| ./validation/sorted_by_start | boolean | true |
| ./validation/duplicate_name_start | integer | 0 |
| ./validation/range_valid | boolean | true |
| ./validation/overlapping_starts | integer | 0 |
| ./validation/overlaps | array | 0 |
| ./validation/all_export_function_addresses_have_their_export_name | boolean | true |
| ./validation/end_boundary_bad | integer | 0 |
| ./exports | array | 213 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x1d420 |
| ./exports/0/symbol_start | string | 0x1d420 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateObject |
| ./exports/1/address | string | 0x1baac |
| ./exports/1/symbol_start | string | 0x1baac |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AreCharactersColliding |
| ./exports/2/address | string | 0x1c734 |
| ./exports/2/symbol_start | string | 0x1c734 |
| ./exports/2/status | string | transferred |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreCharObjColliding |
| ./exports/3/address | string | 0x1c328 |
| ./exports/3/symbol_start | string | 0x1c328 |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AreObjectsColliding |
| ./exports/4/address | string | 0x1bfd4 |
| ./exports/4/symbol_start | string | 0x1bfd4 |
| ./exports/4/status | string | transferred |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | CallGlobalScript |
| ./exports/5/address | string | 0x22b24 |
| ./exports/5/symbol_start | string | 0x22b24 |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CDAudio |
| ./exports/6/address | string | 0x25374 |
| ./exports/6/symbol_start | string | 0x25374 |
| ./exports/6/status | string | transferred |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | ChangeCharacterView |
| ./exports/7/address | string | 0x23eb4 |
| ./exports/7/symbol_start | string | 0x23eb4 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | ChangeCursorGraphic |
| ./exports/8/address | string | 0xea5c |
| ./exports/8/symbol_start | string | 0xea5c |
| ./exports/8/status | string | export-boundary |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | ChangeCursorHotspot |
| ./exports/9/address | string | 0xeae0 |
| ./exports/9/symbol_start | string | 0xeae0 |
| ./exports/9/status | string | export-boundary |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | CreateGraphicOverlay |
| ./exports/10/address | string | 0x18794 |
| ./exports/10/symbol_start | string | 0x18794 |
| ./exports/10/status | string | transferred |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CreateTextOverlay |
| ./exports/11/address | string | 0x18888 |
| ./exports/11/symbol_start | string | 0x18888 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | CyclePalette |
| ./exports/12/address | string | 0x22f14 |
| ./exports/12/symbol_start | string | 0x22f14 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | Debug |
| ./exports/13/address | string | 0x24b3c |
| ./exports/13/symbol_start | string | 0x24b3c |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | DisableCursorMode |
| ./exports/14/address | string | 0xee84 |
| ./exports/14/symbol_start | string | 0xee84 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisableHotspot |
| ./exports/15/address | string | 0x1fc58 |
| ./exports/15/symbol_start | string | 0x1fc58 |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | DisableInterface |
| ./exports/16/address | string | 0x22738 |
| ./exports/16/symbol_start | string | 0x22738 |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | Display |
| ./exports/17/address | string | 0x1a53c |
| ./exports/17/symbol_start | string | 0x1a53c |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | DisplayAt |
| ./exports/18/address | string | 0x18bb0 |
| ./exports/18/symbol_start | string | 0x18bb0 |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisplayAtY |
| ./exports/19/address | string | 0x1a48c |
| ./exports/19/symbol_start | string | 0x1a48c |
| ./exports/19/status | string | export-boundary |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | DisplayMessage |
| ./exports/20/address | string | 0x1a94c |
| ./exports/20/symbol_start | string | 0x1a94c |
| ./exports/20/status | string | transferred |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | DisplaySpeech |
| ./exports/21/address | string | 0x1a5b4 |
| ./exports/21/symbol_start | string | 0x1a5b4 |
| ./exports/21/status | string | export-alias |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | DisplaySpeechAt |
| ./exports/22/address | string | 0x1a220 |
| ./exports/22/symbol_start | string | 0x1a220 |
| ./exports/22/status | string | export-boundary |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | DisplaySpeechBackground |
| ./exports/23/address | string | 0x18b08 |
| ./exports/23/symbol_start | string | 0x18b08 |
| ./exports/23/status | string | transferred |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | EnableCursorMode |
| ./exports/24/address | string | 0xed20 |
| ./exports/24/symbol_start | string | 0xed20 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | EnableHotspot |
| ./exports/25/address | string | 0x1fcc0 |
| ./exports/25/symbol_start | string | 0x1fcc0 |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | EnableInterface |
| ./exports/26/address | string | 0x22758 |
| ./exports/26/symbol_start | string | 0x22758 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | FaceCharacter |
| ./exports/27/address | string | 0x2460c |
| ./exports/27/symbol_start | string | 0x2460c |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | FaceLocation |
| ./exports/28/address | string | 0x242e4 |
| ./exports/28/symbol_start | string | 0x242e4 |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | FadeIn |
| ./exports/29/address | string | 0x22f88 |
| ./exports/29/symbol_start | string | 0x22f88 |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | FadeOut |
| ./exports/30/address | string | 0xb70c |
| ./exports/30/symbol_start | string | 0xb70c |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | FileClose |
| ./exports/31/address | string | 0x20e30 |
| ./exports/31/symbol_start | string | 0x20e30 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | FileOpen |
| ./exports/32/address | string | 0x20cdc |
| ./exports/32/symbol_start | string | 0x20cdc |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | FileRead |
| ./exports/33/address | string | 0x20f70 |
| ./exports/33/symbol_start | string | 0x20f70 |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FileReadInt |
| ./exports/34/address | string | 0x21068 |
| ./exports/34/symbol_start | string | 0x21068 |
| ./exports/34/status | string | transferred |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | FileReadRawChar |
| ./exports/35/address | string | 0x210c4 |
| ./exports/35/symbol_start | string | 0x210c4 |
| ./exports/35/status | string | transferred |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | FileReadRawInt |
| ./exports/36/address | string | 0x21100 |
| ./exports/36/symbol_start | string | 0x21100 |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | FileWrite |
| ./exports/37/address | string | 0x20e78 |
| ./exports/37/symbol_start | string | 0x20e78 |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | FileWriteInt |
| ./exports/38/address | string | 0x20ffc |
| ./exports/38/symbol_start | string | 0x20ffc |
| ./exports/38/status | string | transferred |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | FileWriteRawLine |
| ./exports/39/address | string | 0x20ee4 |
| ./exports/39/symbol_start | string | 0x20ee4 |
| ./exports/39/status | string | export-boundary |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | FlipScreen |
| ./exports/40/address | string | 0x1fda0 |
| ./exports/40/symbol_start | string | 0x1fda0 |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | FollowCharacter |
| ./exports/41/address | string | 0x20694 |
| ./exports/41/symbol_start | string | 0x20694 |
| ./exports/41/status | string | transferred |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | FollowCharacterEx |
| ./exports/42/address | string | 0x20600 |
| ./exports/42/symbol_start | string | 0x20600 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | GetBackgroundFrame |
| ./exports/43/address | string | 0x24a28 |
| ./exports/43/symbol_start | string | 0x24a28 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | GetCharacterAt |
| ./exports/44/address | string | 0x1ee18 |
| ./exports/44/symbol_start | string | 0x1ee18 |
| ./exports/44/status | string | export-boundary |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | GetCurrentMusic |
| ./exports/45/address | string | 0x201a4 |
| ./exports/45/symbol_start | string | 0x201a4 |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | GetCursorMode |
| ./exports/46/address | string | 0x22ff8 |
| ./exports/46/symbol_start | string | 0x22ff8 |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | GetGameSpeed |
| ./exports/47/address | string | 0x22b64 |
| ./exports/47/symbol_start | string | 0x22b64 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | GetGlobalInt |
| ./exports/48/address | string | 0x1a328 |
| ./exports/48/symbol_start | string | 0x1a328 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | GetGUIAt |
| ./exports/49/address | string | 0x1e200 |
| ./exports/49/symbol_start | string | 0x1e200 |
| ./exports/49/status | string | export-boundary |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | GetGUIObjectAt |
| ./exports/50/address | string | 0x1e3bc |
| ./exports/50/symbol_start | string | 0x1e3bc |
| ./exports/50/status | string | export-boundary |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | GetHotspotAt |
| ./exports/51/address | string | 0x23054 |
| ./exports/51/symbol_start | string | 0x23054 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | GetInvName |
| ./exports/52/address | string | 0x23690 |
| ./exports/52/symbol_start | string | 0x23690 |
| ./exports/52/status | string | transferred |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | GetLanguageString |
| ./exports/53/address | string | 0x248b0 |
| ./exports/53/symbol_start | string | 0x248b0 |
| ./exports/53/status | string | transferred |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | GetLocationName |
| ./exports/54/address | string | 0x231d4 |
| ./exports/54/symbol_start | string | 0x231d4 |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | GetLocationType |
| ./exports/55/address | string | 0x230d4 |
| ./exports/55/symbol_start | string | 0x230d4 |
| ./exports/55/status | string | transferred |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | GetMIDIPosition |
| ./exports/56/address | string | 0x1ff50 |
| ./exports/56/symbol_start | string | 0x1ff50 |
| ./exports/56/status | string | export-boundary |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | GetObjectAt |
| ./exports/57/address | string | 0x1e6b8 |
| ./exports/57/symbol_start | string | 0x1e6b8 |
| ./exports/57/status | string | transferred |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | GetObjectGraphic |
| ./exports/58/address | string | 0x1bf64 |
| ./exports/58/symbol_start | string | 0x1bf64 |
| ./exports/58/status | string | export-boundary |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | GetObjectX |
| ./exports/59/address | string | 0x1eff4 |
| ./exports/59/symbol_start | string | 0x1eff4 |
| ./exports/59/status | string | transferred |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | GetObjectY |
| ./exports/60/address | string | 0x1f058 |
| ./exports/60/symbol_start | string | 0x1f058 |
| ./exports/60/status | string | transferred |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | GetPlayerCharacter |
| ./exports/61/address | string | 0x238e0 |
| ./exports/61/symbol_start | string | 0x238e0 |
| ./exports/61/status | string | transferred |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | GetSaveSlotDescription |
| ./exports/62/address | string | 0xa82c |
| ./exports/62/symbol_start | string | 0xa82c |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | GetSliderValue |
| ./exports/63/address | string | 0x22454 |
| ./exports/63/symbol_start | string | 0x22454 |
| ./exports/63/status | string | transferred |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | GetTextBoxText |
| ./exports/64/address | string | 0x2169c |
| ./exports/64/symbol_start | string | 0x2169c |
| ./exports/64/status | string | export-boundary |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | GetTime |
| ./exports/65/address | string | 0x1cab8 |
| ./exports/65/symbol_start | string | 0x1cab8 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | GetViewportX |
| ./exports/66/address | string | 0x24954 |
| ./exports/66/symbol_start | string | 0x24954 |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | GetViewportY |
| ./exports/67/address | string | 0x24978 |
| ./exports/67/symbol_start | string | 0x24978 |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | GiveScore |
| ./exports/68/address | string | 0x2300c |
| ./exports/68/symbol_start | string | 0x2300c |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | InputBox |
| ./exports/69/address | string | 0x207cc |
| ./exports/69/symbol_start | string | 0x207cc |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | InterfaceOff |
| ./exports/70/address | string | 0x2127c |
| ./exports/70/symbol_start | string | 0x2127c |
| ./exports/70/status | string | transferred |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | InterfaceOn |
| ./exports/71/address | string | 0x21150 |
| ./exports/71/symbol_start | string | 0x21150 |
| ./exports/71/status | string | transferred |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | InventoryScreen |
| ./exports/72/address | string | 0x2a0f8 |
| ./exports/72/symbol_start | string | 0x2a0f8 |
| ./exports/72/status | string | transferred |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | IsButtonDown |
| ./exports/73/address | string | 0xf4d0 |
| ./exports/73/symbol_start | string | 0xf4d0 |
| ./exports/73/status | string | export-boundary |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | IsGamePaused |
| ./exports/74/address | string | 0xf484 |
| ./exports/74/symbol_start | string | 0xf484 |
| ./exports/74/status | string | transferred |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | IsGUIOn |
| ./exports/75/address | string | 0x1e4e0 |
| ./exports/75/symbol_start | string | 0x1e4e0 |
| ./exports/75/status | string | export-boundary |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | IsInterfaceEnabled |
| ./exports/76/address | string | 0x22788 |
| ./exports/76/symbol_start | string | 0x22788 |
| ./exports/76/status | string | export-boundary |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | IsKeyPressed |
| ./exports/77/address | string | 0xf67c |
| ./exports/77/symbol_start | string | 0xf67c |
| ./exports/77/status | string | export-boundary |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | IsMusicPlaying |
| ./exports/78/address | string | 0x1fe88 |
| ./exports/78/symbol_start | string | 0x1fe88 |
| ./exports/78/status | string | transferred |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | IsObjectAnimating |
| ./exports/79/address | string | 0x1f0c0 |
| ./exports/79/symbol_start | string | 0x1f0c0 |
| ./exports/79/status | string | transferred |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | IsObjectMoving |
| ./exports/80/address | string | 0x1f130 |
| ./exports/80/symbol_start | string | 0x1f130 |
| ./exports/80/status | string | export-boundary |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | IsSoundPlaying |
| ./exports/81/address | string | 0x1d2b4 |
| ./exports/81/symbol_start | string | 0x1d2b4 |
| ./exports/81/status | string | transferred |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | IsTimerExpired |
| ./exports/82/address | string | 0x255a0 |
| ./exports/82/symbol_start | string | 0x255a0 |
| ./exports/82/status | string | export-boundary |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | IsVoxAvailable |
| ./exports/83/address | string | 0x19090 |
| ./exports/83/symbol_start | string | 0x19090 |
| ./exports/83/status | string | export-boundary |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | ListBoxAdd |
| ./exports/84/address | string | 0x21b3c |
| ./exports/84/symbol_start | string | 0x21b3c |
| ./exports/84/status | string | export-boundary |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | ListBoxClear |
| ./exports/85/address | string | 0x21ae0 |
| ./exports/85/symbol_start | string | 0x21ae0 |
| ./exports/85/status | string | export-boundary |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | ListBoxDirList |
| ./exports/86/address | string | 0x22050 |
| ./exports/86/symbol_start | string | 0x22050 |
| ./exports/86/status | string | export-boundary |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | ListBoxGetItemText |
| ./exports/87/address | string | 0x21c30 |
| ./exports/87/symbol_start | string | 0x21c30 |
| ./exports/87/status | string | export-boundary |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | ListBoxGetNumItems |
| ./exports/88/address | string | 0x21bd8 |
| ./exports/88/symbol_start | string | 0x21bd8 |
| ./exports/88/status | string | export-boundary |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | ListBoxGetSelected |
| ./exports/89/address | string | 0x21b7c |
| ./exports/89/symbol_start | string | 0x21b7c |
| ./exports/89/status | string | export-boundary |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | ListBoxSaveGameList |
| ./exports/90/address | string | 0x21cdc |
| ./exports/90/symbol_start | string | 0x21cdc |
| ./exports/90/status | string | export-boundary |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | ListBoxSetSelected |
| ./exports/91/address | string | 0x21ca4 |
| ./exports/91/symbol_start | string | 0x21ca4 |
| ./exports/91/status | string | export-boundary |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | LoseInventory |
| ./exports/92/address | string | 0x1d504 |
| ./exports/92/symbol_start | string | 0x1d504 |
| ./exports/92/status | string | transferred |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | MergeObject |
| ./exports/93/address | string | 0x1bc94 |
| ./exports/93/symbol_start | string | 0x1bc94 |
| ./exports/93/status | string | transferred |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | MoveCharacter |
| ./exports/94/address | string | 0x23704 |
| ./exports/94/symbol_start | string | 0x23704 |
| ./exports/94/status | string | transferred |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | MoveCharacterBlocking |
| ./exports/95/address | string | 0x24800 |
| ./exports/95/symbol_start | string | 0x24800 |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | MoveCharacterDirect |
| ./exports/96/address | string | 0x23724 |
| ./exports/96/symbol_start | string | 0x23724 |
| ./exports/96/status | string | transferred |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | MoveCharacterStraight |
| ./exports/97/address | string | 0x237b8 |
| ./exports/97/symbol_start | string | 0x237b8 |
| ./exports/97/status | string | transferred |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | MoveCharacterToHotspot |
| ./exports/98/address | string | 0x24754 |
| ./exports/98/symbol_start | string | 0x24754 |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | MoveCharacterToObject |
| ./exports/99/address | string | 0x246c0 |
| ./exports/99/symbol_start | string | 0x246c0 |
| ./exports/99/status | string | transferred |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | MoveObject |
| ./exports/100/address | string | 0x238a0 |
| ./exports/100/symbol_start | string | 0x238a0 |
| ./exports/100/status | string | transferred |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | MoveObjectDirect |
| ./exports/101/address | string | 0x238c0 |
| ./exports/101/symbol_start | string | 0x238c0 |
| ./exports/101/status | string | transferred |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | MoveOverlay |
| ./exports/102/address | string | 0x18a88 |
| ./exports/102/symbol_start | string | 0x18a88 |
| ./exports/102/status | string | transferred |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | MoveToWalkableArea |
| ./exports/103/address | string | 0xc030 |
| ./exports/103/symbol_start | string | 0xc030 |
| ./exports/103/status | string | export-boundary |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | NewRoom |
| ./exports/104/address | string | 0x2280c |
| ./exports/104/symbol_start | string | 0x2280c |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | NewRoomEx |
| ./exports/105/address | string | 0x228e0 |
| ./exports/105/symbol_start | string | 0x228e0 |
| ./exports/105/status | string | transferred |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | ObjectOff |
| ./exports/106/address | string | 0x1bdf4 |
| ./exports/106/symbol_start | string | 0x1bdf4 |
| ./exports/106/status | string | transferred |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | ObjectOn |
| ./exports/107/address | string | 0x1be68 |
| ./exports/107/symbol_start | string | 0x1be68 |
| ./exports/107/status | string | transferred |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | ParseText |
| ./exports/108/address | string | 0x20b58 |
| ./exports/108/symbol_start | string | 0x20b58 |
| ./exports/108/status | string | export-boundary |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | PauseGame |
| ./exports/109/address | string | 0x215fc |
| ./exports/109/symbol_start | string | 0x215fc |
| ./exports/109/status | string | transferred |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | PlayFlic |
| ./exports/110/address | string | 0x1cda4 |
| ./exports/110/symbol_start | string | 0x1cda4 |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | PlayMusic |
| ./exports/111/address | string | 0x2023c |
| ./exports/111/symbol_start | string | 0x2023c |
| ./exports/111/status | string | transferred |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | PlaySound |
| ./exports/112/address | string | 0x1d30c |
| ./exports/112/symbol_start | string | 0x1d30c |
| ./exports/112/status | string | transferred |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | PlaySpeech |
| ./exports/113/address | string | 0x18ff8 |
| ./exports/113/symbol_start | string | 0x18ff8 |
| ./exports/113/status | string | export-boundary |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | ProcessClick |
| ./exports/114/address | string | 0x1f5d4 |
| ./exports/114/symbol_start | string | 0x1f5d4 |
| ./exports/114/status | string | transferred |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | QuitGame |
| ./exports/115/address | string | 0x20794 |
| ./exports/115/symbol_start | string | 0x20794 |
| ./exports/115/status | string | transferred |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | Random |
| ./exports/116/address | string | 0x22fa0 |
| ./exports/116/symbol_start | string | 0x22fa0 |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | RawClearScreen |
| ./exports/117/address | string | 0x1ac4c |
| ./exports/117/symbol_start | string | 0x1ac4c |
| ./exports/117/status | string | export-boundary |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | RawDrawImage |
| ./exports/118/address | string | 0x1ad8c |
| ./exports/118/symbol_start | string | 0x1ad8c |
| ./exports/118/status | string | export-boundary |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | RawDrawLine |
| ./exports/119/address | string | 0x1ae30 |
| ./exports/119/symbol_start | string | 0x1ae30 |
| ./exports/119/status | string | export-boundary |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | RawDrawTriangle |
| ./exports/120/address | string | 0x1aef4 |
| ./exports/120/symbol_start | string | 0x1aef4 |
| ./exports/120/status | string | export-boundary |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | RawPrint |
| ./exports/121/address | string | 0x1aca4 |
| ./exports/121/symbol_start | string | 0x1aca4 |
| ./exports/121/status | string | export-boundary |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | RawRestoreScreen |
| ./exports/122/address | string | 0x1abe8 |
| ./exports/122/symbol_start | string | 0x1abe8 |
| ./exports/122/status | string | export-boundary |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | RawSaveScreen |
| ./exports/123/address | string | 0x1ab3c |
| ./exports/123/symbol_start | string | 0x1ab3c |
| ./exports/123/status | string | export-boundary |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | RawSetColor |
| ./exports/124/address | string | 0x1ac8c |
| ./exports/124/symbol_start | string | 0x1ac8c |
| ./exports/124/status | string | export-boundary |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | RefreshMouse |
| ./exports/125/address | string | 0x22fc4 |
| ./exports/125/symbol_start | string | 0x22fc4 |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | ReleaseCharacterView |
| ./exports/126/address | string | 0x23cc8 |
| ./exports/126/symbol_start | string | 0x23cc8 |
| ./exports/126/status | string | transferred |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | ReleaseViewport |
| ./exports/127/address | string | 0x24944 |
| ./exports/127/symbol_start | string | 0x24944 |
| ./exports/127/status | string | transferred |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | RemoveOverlay |
| ./exports/128/address | string | 0x18764 |
| ./exports/128/symbol_start | string | 0x18764 |
| ./exports/128/status | string | transferred |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | RemoveWalkableArea |
| ./exports/129/address | string | 0x1fb6c |
| ./exports/129/symbol_start | string | 0x1fb6c |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | ResetRoom |
| ./exports/130/address | string | 0x22958 |
| ./exports/130/symbol_start | string | 0x22958 |
| ./exports/130/status | string | transferred |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | RestartGame |
| ./exports/131/address | string | 0x9e50 |
| ./exports/131/symbol_start | string | 0x9e50 |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | RestoreGameDialog |
| ./exports/132/address | string | 0xa8ac |
| ./exports/132/symbol_start | string | 0xa8ac |
| ./exports/132/status | string | transferred |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | RestoreGameSlot |
| ./exports/133/address | string | 0xa7a0 |
| ./exports/133/symbol_start | string | 0xa7a0 |
| ./exports/133/status | string | transferred |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | RestoreWalkableArea |
| ./exports/134/address | string | 0x1fbec |
| ./exports/134/symbol_start | string | 0x1fbec |
| ./exports/134/status | string | transferred |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | RunCharacterInteraction |
| ./exports/135/address | string | 0x1ee94 |
| ./exports/135/symbol_start | string | 0x1ee94 |
| ./exports/135/status | string | export-boundary |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | RunDialog |
| ./exports/136/address | string | 0x1d6ac |
| ./exports/136/symbol_start | string | 0x1d6ac |
| ./exports/136/status | string | transferred |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | RunHotspotInteraction |
| ./exports/137/address | string | 0x1f494 |
| ./exports/137/symbol_start | string | 0x1f494 |
| ./exports/137/status | string | export-boundary |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | RunObjectInteraction |
| ./exports/138/address | string | 0x1e888 |
| ./exports/138/symbol_start | string | 0x1e888 |
| ./exports/138/status | string | export-boundary |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | Said |
| ./exports/139/address | string | 0x20b78 |
| ./exports/139/symbol_start | string | 0x20b78 |
| ./exports/139/status | string | export-boundary |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | SaidUnknownWord |
| ./exports/140/address | string | 0x208a4 |
| ./exports/140/symbol_start | string | 0x208a4 |
| ./exports/140/status | string | export-boundary |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | SaveGameDialog |
| ./exports/141/address | string | 0xa948 |
| ./exports/141/symbol_start | string | 0xa948 |
| ./exports/141/status | string | transferred |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | SaveGameSlot |
| ./exports/142/address | string | 0x2747c |
| ./exports/142/symbol_start | string | 0x2747c |
| ./exports/142/status | string | transferred |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | SaveScreenShot |
| ./exports/143/address | string | 0x1af90 |
| ./exports/143/symbol_start | string | 0x1af90 |
| ./exports/143/status | string | transferred |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | SeekMIDIPosition |
| ./exports/144/address | string | 0x1ff34 |
| ./exports/144/symbol_start | string | 0x1ff34 |
| ./exports/144/status | string | export-boundary |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | SeekMODPattern |
| ./exports/145/address | string | 0x1ff0c |
| ./exports/145/symbol_start | string | 0x1ff0c |
| ./exports/145/status | string | transferred |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | SetActiveInventory |
| ./exports/146/address | string | 0xf3dc |
| ./exports/146/symbol_start | string | 0xf3dc |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | SetAreaLightLevel |
| ./exports/147/address | string | 0xbe14 |
| ./exports/147/symbol_start | string | 0xbe14 |
| ./exports/147/status | string | export-boundary |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | SetBackgroundFrame |
| ./exports/148/address | string | 0x249d0 |
| ./exports/148/symbol_start | string | 0x249d0 |
| ./exports/148/status | string | transferred |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | SetButtonPic |
| ./exports/149/address | string | 0x225a4 |
| ./exports/149/symbol_start | string | 0x225a4 |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | SetCharacterBaseline |
| ./exports/150/address | string | 0x1b5c8 |
| ./exports/150/symbol_start | string | 0x1b5c8 |
| ./exports/150/status | string | export-boundary |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | SetCharacterClickable |
| ./exports/151/address | string | 0x23fa4 |
| ./exports/151/symbol_start | string | 0x23fa4 |
| ./exports/151/status | string | transferred |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | SetCharacterIdle |
| ./exports/152/address | string | 0xf59c |
| ./exports/152/symbol_start | string | 0xf59c |
| ./exports/152/status | string | transferred |
| ./exports/153 | object | 4 |
| ./exports/153/name | string | SetCharacterIgnoreLight |
| ./exports/153/address | string | 0x206e4 |
| ./exports/153/symbol_start | string | 0x206e4 |
| ./exports/153/status | string | export-boundary |
| ./exports/154 | object | 4 |
| ./exports/154/name | string | SetCharacterIgnoreWalkbehinds |
| ./exports/154/address | string | 0x2407c |
| ./exports/154/symbol_start | string | 0x2407c |
| ./exports/154/status | string | export-boundary |
| ./exports/155 | object | 4 |
| ./exports/155/name | string | SetCharacterSpeed |
| ./exports/155/address | string | 0x23978 |
| ./exports/155/symbol_start | string | 0x23978 |
| ./exports/155/status | string | transferred |
| ./exports/156 | object | 4 |
| ./exports/156/name | string | SetCharacterTransparency |
| ./exports/156/address | string | 0x1b680 |
| ./exports/156/symbol_start | string | 0x1b680 |
| ./exports/156/status | string | transferred |
| ./exports/157 | object | 4 |
| ./exports/157/name | string | SetCharacterView |
| ./exports/157/address | string | 0x23b84 |
| ./exports/157/symbol_start | string | 0x23b84 |
| ./exports/157/status | string | transferred |
| ./exports/158 | object | 4 |
| ./exports/158/name | string | SetCursorMode |
| ./exports/158/address | string | 0xebf0 |
| ./exports/158/symbol_start | string | 0xebf0 |
| ./exports/158/status | string | transferred |
| ./exports/159 | object | 4 |
| ./exports/159/name | string | SetDefaultCursor |
| ./exports/159/address | string | 0xea1c |
| ./exports/159/symbol_start | string | 0xea1c |
| ./exports/159/status | string | transferred |
| ./exports/160 | object | 4 |
| ./exports/160/name | string | SetDialogOption |
| ./exports/160/address | string | 0x22c24 |
| ./exports/160/symbol_start | string | 0x22c24 |
| ./exports/160/status | string | transferred |
| ./exports/161 | object | 4 |
| ./exports/161/name | string | SetGameSpeed |
| ./exports/161/address | string | 0x22b38 |
| ./exports/161/symbol_start | string | 0x22b38 |
| ./exports/161/status | string | transferred |
| ./exports/162 | object | 4 |
| ./exports/162/name | string | SetGlobalInt |
| ./exports/162/address | string | 0x1a2c4 |
| ./exports/162/symbol_start | string | 0x1a2c4 |
| ./exports/162/status | string | transferred |
| ./exports/163 | object | 4 |
| ./exports/163/name | string | SetGUIPosition |
| ./exports/163/address | string | 0x2152c |
| ./exports/163/symbol_start | string | 0x2152c |
| ./exports/163/status | string | transferred |
| ./exports/164 | object | 4 |
| ./exports/164/name | string | SetInvItemPic |
| ./exports/164/address | string | 0xeca4 |
| ./exports/164/symbol_start | string | 0xeca4 |
| ./exports/164/status | string | transferred |
| ./exports/165 | object | 4 |
| ./exports/165/name | string | SetInvDimensions |
| ./exports/165/address | string | 0x2a10c |
| ./exports/165/symbol_start | string | 0x2a10c |
| ./exports/165/status | string | export-boundary |
| ./exports/166 | object | 4 |
| ./exports/166/name | string | SetLabelText |
| ./exports/166/address | string | 0x2216c |
| ./exports/166/symbol_start | string | 0x2216c |
| ./exports/166/status | string | transferred |
| ./exports/167 | object | 4 |
| ./exports/167/name | string | SetMouseCursor |
| ./exports/167/address | string | 0xe984 |
| ./exports/167/symbol_start | string | 0xe984 |
| ./exports/167/status | string | transferred |
| ./exports/168 | object | 4 |
| ./exports/168/name | string | SetMusicMasterVolume |
| ./exports/168/address | string | 0x200e0 |
| ./exports/168/symbol_start | string | 0x200e0 |
| ./exports/168/status | string | transferred |
| ./exports/169 | object | 4 |
| ./exports/169/name | string | SetMusicRepeat |
| ./exports/169/address | string | 0x201b8 |
| ./exports/169/symbol_start | string | 0x201b8 |
| ./exports/169/status | string | transferred |
| ./exports/170 | object | 4 |
| ./exports/170/name | string | SetMusicVolume |
| ./exports/170/address | string | 0x20074 |
| ./exports/170/symbol_start | string | 0x20074 |
| ./exports/170/status | string | transferred |
| ./exports/171 | object | 4 |
| ./exports/171/name | string | SetNormalFont |
| ./exports/171/address | string | 0x18f40 |
| ./exports/171/symbol_start | string | 0x18f40 |
| ./exports/171/status | string | export-boundary |
| ./exports/172 | object | 4 |
| ./exports/172/name | string | SetObjectBaseline |
| ./exports/172/address | string | 0x1b554 |
| ./exports/172/symbol_start | string | 0x1b554 |
| ./exports/172/status | string | export-boundary |
| ./exports/173 | object | 4 |
| ./exports/173/name | string | SetObjectClickable |
| ./exports/173/address | string | 0x2414c |
| ./exports/173/symbol_start | string | 0x2414c |
| ./exports/173/status | string | export-boundary |
| ./exports/174 | object | 4 |
| ./exports/174/name | string | SetObjectFrame |
| ./exports/174/address | string | 0x1b1f4 |
| ./exports/174/symbol_start | string | 0x1b1f4 |
| ./exports/174/status | string | transferred |
| ./exports/175 | object | 4 |
| ./exports/175/name | string | SetObjectGraphic |
| ./exports/175/address | string | 0x1bee4 |
| ./exports/175/symbol_start | string | 0x1bee4 |
| ./exports/175/status | string | transferred |
| ./exports/176 | object | 4 |
| ./exports/176/name | string | SetObjectIgnoreWalkbehinds |
| ./exports/176/address | string | 0x2421c |
| ./exports/176/symbol_start | string | 0x2421c |
| ./exports/176/status | string | export-boundary |
| ./exports/177 | object | 4 |
| ./exports/177/name | string | SetObjectTransparency |
| ./exports/177/address | string | 0x1b3ec |
| ./exports/177/symbol_start | string | 0x1b3ec |
| ./exports/177/status | string | transferred |
| ./exports/178 | object | 4 |
| ./exports/178/name | string | SetObjectView |
| ./exports/178/address | string | 0x1b040 |
| ./exports/178/symbol_start | string | 0x1b040 |
| ./exports/178/status | string | transferred |
| ./exports/179 | object | 4 |
| ./exports/179/name | string | SetPalRGB |
| ./exports/179/address | string | 0x22f4c |
| ./exports/179/symbol_start | string | 0x22f4c |
| ./exports/179/status | string | transferred |
| ./exports/180 | object | 4 |
| ./exports/180/name | string | SetPlayerCharacter |
| ./exports/180/address | string | 0x20558 |
| ./exports/180/symbol_start | string | 0x20558 |
| ./exports/180/status | string | transferred |
| ./exports/181 | object | 4 |
| ./exports/181/name | string | SetRestartPoint |
| ./exports/181/address | string | 0x22ac4 |
| ./exports/181/symbol_start | string | 0x22ac4 |
| ./exports/181/status | string | export-boundary |
| ./exports/182 | object | 4 |
| ./exports/182/name | string | SetScreenTransition |
| ./exports/182/address | string | 0x1a3a0 |
| ./exports/182/symbol_start | string | 0x1a3a0 |
| ./exports/182/status | string | transferred |
| ./exports/183 | object | 4 |
| ./exports/183/name | string | SetSkipSpeech |
| ./exports/183/address | string | 0x1a404 |
| ./exports/183/symbol_start | string | 0x1a404 |
| ./exports/183/status | string | transferred |
| ./exports/184 | object | 4 |
| ./exports/184/name | string | SetSliderValue |
| ./exports/184/address | string | 0x22318 |
| ./exports/184/symbol_start | string | 0x22318 |
| ./exports/184/status | string | transferred |
| ./exports/185 | object | 4 |
| ./exports/185/name | string | SetSoundVolume |
| ./exports/185/address | string | 0x20154 |
| ./exports/185/symbol_start | string | 0x20154 |
| ./exports/185/status | string | transferred |
| ./exports/186 | object | 4 |
| ./exports/186/name | string | SetSpeechFont |
| ./exports/186/address | string | 0x18eec |
| ./exports/186/symbol_start | string | 0x18eec |
| ./exports/186/status | string | export-boundary |
| ./exports/187 | object | 4 |
| ./exports/187/name | string | SetSpeechStyle |
| ./exports/187/address | string | 0x18fac |
| ./exports/187/symbol_start | string | 0x18fac |
| ./exports/187/status | string | export-boundary |
| ./exports/188 | object | 4 |
| ./exports/188/name | string | SetSpeechVolume |
| ./exports/188/address | string | 0x18e78 |
| ./exports/188/symbol_start | string | 0x18e78 |
| ./exports/188/status | string | export-boundary |
| ./exports/189 | object | 4 |
| ./exports/189/name | string | SetTalkingColor |
| ./exports/189/address | string | 0x23a58 |
| ./exports/189/symbol_start | string | 0x23a58 |
| ./exports/189/status | string | transferred |
| ./exports/190 | object | 4 |
| ./exports/190/name | string | SetTextBoxText |
| ./exports/190/address | string | 0x21850 |
| ./exports/190/symbol_start | string | 0x21850 |
| ./exports/190/status | string | export-boundary |
| ./exports/191 | object | 4 |
| ./exports/191/name | string | SetTextOverlay |
| ./exports/191/address | string | 0x189d8 |
| ./exports/191/symbol_start | string | 0x189d8 |
| ./exports/191/status | string | transferred |
| ./exports/192 | object | 4 |
| ./exports/192/name | string | SetTimer |
| ./exports/192/address | string | 0x2553c |
| ./exports/192/symbol_start | string | 0x2553c |
| ./exports/192/status | string | export-boundary |
| ./exports/193 | object | 4 |
| ./exports/193/name | string | SetViewport |
| ./exports/193/address | string | 0x24918 |
| ./exports/193/symbol_start | string | 0x24918 |
| ./exports/193/status | string | transferred |
| ./exports/194 | object | 4 |
| ./exports/194/name | string | SetVoiceMode |
| ./exports/194/address | string | 0x19040 |
| ./exports/194/symbol_start | string | 0x19040 |
| ./exports/194/status | string | transferred |
| ./exports/195 | object | 4 |
| ./exports/195/name | string | SetWalkBehindBase |
| ./exports/195/address | string | 0x1fd34 |
| ./exports/195/symbol_start | string | 0x1fd34 |
| ./exports/195/status | string | transferred |
| ./exports/196 | object | 4 |
| ./exports/196/name | string | ShakeScreen |
| ./exports/196/address | string | 0x22e4c |
| ./exports/196/symbol_start | string | 0x22e4c |
| ./exports/196/status | string | transferred |
| ./exports/197 | object | 4 |
| ./exports/197/name | string | StopDialog |
| ./exports/197/address | string | 0x22b9c |
| ./exports/197/symbol_start | string | 0x22b9c |
| ./exports/197/status | string | transferred |
| ./exports/198 | object | 4 |
| ./exports/198/name | string | StopMoving |
| ./exports/198/address | string | 0x2485c |
| ./exports/198/symbol_start | string | 0x2485c |
| ./exports/198/status | string | transferred |
| ./exports/199 | object | 4 |
| ./exports/199/name | string | StopMusic |
| ./exports/199/address | string | 0x1fdd4 |
| ./exports/199/symbol_start | string | 0x1fdd4 |
| ./exports/199/status | string | export-alias |
| ./exports/200 | object | 4 |
| ./exports/200/name | string | StrCat |
| ./exports/200/address | string | 0x25658 |
| ./exports/200/symbol_start | string | 0x25658 |
| ./exports/200/status | string | transferred |
| ./exports/201 | object | 4 |
| ./exports/201/name | string | StrCaseComp |
| ./exports/201/address | string | 0xe5150 |
| ./exports/201/symbol_start | string | 0xe5150 |
| ./exports/201/status | string | export-boundary |
| ./exports/202 | object | 4 |
| ./exports/202/name | string | StrComp |
| ./exports/202/address | string | 0xe4b90 |
| ./exports/202/symbol_start | string | 0xe4b90 |
| ./exports/202/status | string | transferred |
| ./exports/203 | object | 4 |
| ./exports/203/name | string | StrCopy |
| ./exports/203/address | string | 0x256bc |
| ./exports/203/symbol_start | string | 0x256bc |
| ./exports/203/status | string | transferred |
| ./exports/204 | object | 4 |
| ./exports/204/name | string | StrFormat |
| ./exports/204/address | string | 0x256f4 |
| ./exports/204/symbol_start | string | 0x256f4 |
| ./exports/204/status | string | transferred |
| ./exports/205 | object | 4 |
| ./exports/205/name | string | StringToInt |
| ./exports/205/address | string | 0x1ca78 |
| ./exports/205/symbol_start | string | 0x1ca78 |
| ./exports/205/status | string | transferred |
| ./exports/206 | object | 4 |
| ./exports/206/name | string | StrLen |
| ./exports/206/address | string | 0xe4e30 |
| ./exports/206/symbol_start | string | 0xe4e30 |
| ./exports/206/status | string | transferred |
| ./exports/207 | object | 4 |
| ./exports/207/name | string | TintScreen |
| ./exports/207/address | string | 0xa55c |
| ./exports/207/symbol_start | string | 0xa55c |
| ./exports/207/status | string | export-boundary |
| ./exports/208 | object | 4 |
| ./exports/208/name | string | UnPauseGame |
| ./exports/208/address | string | 0x21608 |
| ./exports/208/symbol_start | string | 0x21608 |
| ./exports/208/status | string | transferred |
| ./exports/209 | object | 4 |
| ./exports/209/name | string | UpdateInventory |
| ./exports/209/address | string | 0x1398c |
| ./exports/209/symbol_start | string | 0x1398c |
| ./exports/209/status | string | export-alias |
| ./exports/210 | object | 4 |
| ./exports/210/name | string | UpdatePalette |
| ./exports/210/address | string | 0x9ebc |
| ./exports/210/symbol_start | string | 0x9ebc |
| ./exports/210/status | string | transferred |
| ./exports/211 | object | 4 |
| ./exports/211/name | string | Wait |
| ./exports/211/address | string | 0x1ca18 |
| ./exports/211/symbol_start | string | 0x1ca18 |
| ./exports/211/status | string | transferred |
| ./exports/212 | object | 4 |
| ./exports/212/name | string | WaitKey |
| ./exports/212/address | string | 0x1ca3c |
| ./exports/212/symbol_start | string | 0x1ca3c |
| ./exports/212/status | string | export-boundary |
| ./exports_without_body_evidence | array | 61 |
| ./exports_without_body_evidence/0 | string | ChangeCursorGraphic |
| ./exports_without_body_evidence/1 | string | ChangeCursorHotspot |
| ./exports_without_body_evidence/2 | string | DisplayAtY |
| ./exports_without_body_evidence/3 | string | DisplaySpeechAt |
| ./exports_without_body_evidence/4 | string | FileWriteRawLine |
| ./exports_without_body_evidence/5 | string | GetCharacterAt |
| ./exports_without_body_evidence/6 | string | GetGUIAt |
| ./exports_without_body_evidence/7 | string | GetGUIObjectAt |
| ./exports_without_body_evidence/8 | string | GetMIDIPosition |
| ./exports_without_body_evidence/9 | string | GetObjectGraphic |
| ./exports_without_body_evidence/10 | string | GetTextBoxText |
| ./exports_without_body_evidence/11 | string | IsButtonDown |
| ./exports_without_body_evidence/12 | string | IsGUIOn |
| ./exports_without_body_evidence/13 | string | IsInterfaceEnabled |
| ./exports_without_body_evidence/14 | string | IsKeyPressed |
| ./exports_without_body_evidence/15 | string | IsObjectMoving |
| ./exports_without_body_evidence/16 | string | IsTimerExpired |
| ./exports_without_body_evidence/17 | string | IsVoxAvailable |
| ./exports_without_body_evidence/18 | string | ListBoxAdd |
| ./exports_without_body_evidence/19 | string | ListBoxClear |
| ./exports_without_body_evidence/20 | string | ListBoxDirList |
| ./exports_without_body_evidence/21 | string | ListBoxGetItemText |
| ./exports_without_body_evidence/22 | string | ListBoxGetNumItems |
| ./exports_without_body_evidence/23 | string | ListBoxGetSelected |
| ./exports_without_body_evidence/24 | string | ListBoxSaveGameList |
| ./exports_without_body_evidence/25 | string | ListBoxSetSelected |
| ./exports_without_body_evidence/26 | string | MoveToWalkableArea |
| ./exports_without_body_evidence/27 | string | ParseText |
| ./exports_without_body_evidence/28 | string | PlaySpeech |
| ./exports_without_body_evidence/29 | string | RawClearScreen |
| ./exports_without_body_evidence/30 | string | RawDrawImage |
| ./exports_without_body_evidence/31 | string | RawDrawLine |
| ./exports_without_body_evidence/32 | string | RawDrawTriangle |
| ./exports_without_body_evidence/33 | string | RawPrint |
| ./exports_without_body_evidence/34 | string | RawRestoreScreen |
| ./exports_without_body_evidence/35 | string | RawSaveScreen |
| ./exports_without_body_evidence/36 | string | RawSetColor |
| ./exports_without_body_evidence/37 | string | RunCharacterInteraction |
| ./exports_without_body_evidence/38 | string | RunHotspotInteraction |
| ./exports_without_body_evidence/39 | string | RunObjectInteraction |
| ./exports_without_body_evidence/40 | string | Said |
| ./exports_without_body_evidence/41 | string | SaidUnknownWord |
| ./exports_without_body_evidence/42 | string | SeekMIDIPosition |
| ./exports_without_body_evidence/43 | string | SetAreaLightLevel |
| ./exports_without_body_evidence/44 | string | SetCharacterBaseline |
| ./exports_without_body_evidence/45 | string | SetCharacterIgnoreLight |
| ./exports_without_body_evidence/46 | string | SetCharacterIgnoreWalkbehinds |
| ./exports_without_body_evidence/47 | string | SetInvDimensions |
| ./exports_without_body_evidence/48 | string | SetNormalFont |
| ./exports_without_body_evidence/49 | string | SetObjectBaseline |
| ./exports_without_body_evidence/50 | string | SetObjectClickable |
| ./exports_without_body_evidence/51 | string | SetObjectIgnoreWalkbehinds |
| ./exports_without_body_evidence/52 | string | SetRestartPoint |
| ./exports_without_body_evidence/53 | string | SetSpeechFont |
| ./exports_without_body_evidence/54 | string | SetSpeechStyle |
| ./exports_without_body_evidence/55 | string | SetSpeechVolume |
| ./exports_without_body_evidence/56 | string | SetTextBoxText |
| ./exports_without_body_evidence/57 | string | SetTimer |
| ./exports_without_body_evidence/58 | string | StrCaseComp |
| ./exports_without_body_evidence/59 | string | TintScreen |
| ./exports_without_body_evidence/60 | string | WaitKey |
| ./object_exports | array | 7 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | interface |
| ./object_exports/0/address | string | 0x111f7c |
| ./object_exports/0/site | string | 0x02bc39 |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | game |
| ./object_exports/1/address | string | 0x1247dc |
| ./object_exports/1/site | string | 0x02bc4b |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | gs_globals |
| ./object_exports/2/address | string | 0x1247f0 |
| ./object_exports/2/site | string | 0x02bc5d |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | mouse |
| ./object_exports/3/address | string | 0x12f1c0 |
| ./object_exports/3/site | string | 0x02bc6f |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | palette |
| ./object_exports/4/address | string | 0x125114 |
| ./object_exports/4/site | string | 0x02bc81 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | system |
| ./object_exports/5/address | string | 0x13f1c8 |
| ./object_exports/5/site | string | 0x02bc93 |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/6 | object | 5 |
| ./object_exports/6/name | string | savegameindex |
| ./object_exports/6/address | string | 0x1250ec |
| ./object_exports/6/site | string | 0x02bca5 |
| ./object_exports/6/kind | string | object |
| ./object_exports/6/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./boundary_corrections | array | 0 |
| ./export_aliases | array | 3 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | DisplaySpeech |
| ./export_aliases/0/addr | string | 0x1a5b4 |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | __sc_displayspeech |
| ./export_aliases/0/exact | boolean | true |
| ./export_aliases/0/quality | integer | 1 |
| ./export_aliases/1 | object | 5 |
| ./export_aliases/1/name | string | StopMusic |
| ./export_aliases/1/addr | string | 0x1fdd4 |
| ./export_aliases/1/transferred_names | array | 1 |
| ./export_aliases/1/transferred_names/0 | string | stopmusic |
| ./export_aliases/1/exact | boolean | true |
| ./export_aliases/1/quality | integer | 1 |
| ./export_aliases/2 | object | 5 |
| ./export_aliases/2/name | string | UpdateInventory |
| ./export_aliases/2/addr | string | 0x1398c |
| ./export_aliases/2/transferred_names | array | 1 |
| ./export_aliases/2/transferred_names/0 | string | update_invorder |
| ./export_aliases/2/exact | boolean | false |
| ./export_aliases/2/quality | number | 0.9474 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 1 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0x16bdc |
| ./homonyms/0/export_address | string | 0x20e30 |
| ./unresolved | array | 69 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | vga256 |
| ./unresolved/0/base_start | integer | 5576 |
| ./unresolved/0/base_end | integer | 5648 |
| ./unresolved/0/base_insns | integer | 16 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | null |  |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | dj_timer_handler |
| ./unresolved/1/base_start | integer | 28032 |
| ./unresolved/1/base_end | integer | 28050 |
| ./unresolved/1/base_insns | integer | 7 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.4348 |
| ./unresolved/1/fuzzy_best/second | number | 0.3125 |
| ./unresolved/1/fuzzy_best/margin | number | 0.1223 |
| ./unresolved/1/fuzzy_best/addr | string | 0xa38c |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 16 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | write_screen |
| ./unresolved/2/base_start | integer | 28132 |
| ./unresolved/2/base_end | integer | 28166 |
| ./unresolved/2/base_insns | integer | 13 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.7 |
| ./unresolved/2/fuzzy_best/second | number | 0.6364 |
| ./unresolved/2/fuzzy_best/margin | number | 0.0636 |
| ./unresolved/2/fuzzy_best/addr | string | 0xa728 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 7 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | cremovemenu |
| ./unresolved/3/base_start | integer | 28168 |
| ./unresolved/3/base_end | integer | 28206 |
| ./unresolved/3/base_insns | integer | 15 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.75 |
| ./unresolved/3/fuzzy_best/second | number | 0.2667 |
| ./unresolved/3/fuzzy_best/margin | number | 0.4833 |
| ./unresolved/3/fuzzy_best/addr | string | 0xa73c |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | CallGlobalScript_body |
| ./unresolved/4/base_start | integer | 30212 |
| ./unresolved/4/base_end | integer | 30297 |
| ./unresolved/4/base_insns | integer | 35 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | object | 5 |
| ./unresolved/4/fuzzy_best/ratio | number | 0.7816 |
| ./unresolved/4/fuzzy_best/second | number | 0.5714 |
| ./unresolved/4/fuzzy_best/margin | number | 0.2102 |
| ./unresolved/4/fuzzy_best/addr | string | 0xb120 |
| ./unresolved/4/fuzzy_best/ninsn_target | integer | 52 |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | new_room_body_8158 |
| ./unresolved/5/base_start | integer | 33112 |
| ./unresolved/5/base_end | integer | 38893 |
| ./unresolved/5/base_insns | integer | 1621 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | object | 5 |
| ./unresolved/5/fuzzy_best/ratio | number | 0.2209 |
| ./unresolved/5/fuzzy_best/second | null |  |
| ./unresolved/5/fuzzy_best/margin | null |  |
| ./unresolved/5/fuzzy_best/addr | string | 0xc130 |
| ./unresolved/5/fuzzy_best/ninsn_target | integer | 1621 |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | new_room_body_97f4 |
| ./unresolved/6/base_start | integer | 38900 |
| ./unresolved/6/base_end | integer | 38939 |
| ./unresolved/6/base_insns | integer | 13 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.7742 |
| ./unresolved/6/fuzzy_best/second | number | 0.5385 |
| ./unresolved/6/fuzzy_best/margin | number | 0.2357 |
| ./unresolved/6/fuzzy_best/addr | string | 0xdb18 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 18 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | main_loop_until |
| ./unresolved/7/base_start | integer | 38976 |
| ./unresolved/7/base_end | integer | 39017 |
| ./unresolved/7/base_insns | integer | 14 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.7647 |
| ./unresolved/7/fuzzy_best/second | number | 0.3571 |
| ./unresolved/7/fuzzy_best/margin | number | 0.4076 |
| ./unresolved/7/fuzzy_best/addr | string | 0xdb78 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | SetCursorMode_body |
| ./unresolved/8/base_start | integer | 42084 |
| ./unresolved/8/base_end | integer | 42291 |
| ./unresolved/8/base_insns | integer | 57 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | object | 5 |
| ./unresolved/8/fuzzy_best/ratio | number | 0.5789 |
| ./unresolved/8/fuzzy_best/second | null |  |
| ./unresolved/8/fuzzy_best/margin | null |  |
| ./unresolved/8/fuzzy_best/addr | string | 0xe81c |
| ./unresolved/8/fuzzy_best/ninsn_target | integer | 57 |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | offset_over_inv |
| ./unresolved/9/base_start | integer | 44152 |
| ./unresolved/9/base_end | integer | 44362 |
| ./unresolved/9/base_insns | integer | 69 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | object | 5 |
| ./unresolved/9/fuzzy_best/ratio | number | 0.1646 |
| ./unresolved/9/fuzzy_best/second | number | 0.1324 |
| ./unresolved/9/fuzzy_best/margin | number | 0.0322 |
| ./unresolved/9/fuzzy_best/addr | string | 0xf128 |
| ./unresolved/9/fuzzy_best/ninsn_target | integer | 89 |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | DisplaySpeech |
| ./unresolved/10/base_start | integer | 73164 |
| ./unresolved/10/base_end | integer | 76461 |
| ./unresolved/10/base_insns | integer | 942 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | object | 5 |
| ./unresolved/10/fuzzy_best/ratio | number | 0.2197 |
| ./unresolved/10/fuzzy_best/second | null |  |
| ./unresolved/10/fuzzy_best/margin | null |  |
| ./unresolved/10/fuzzy_best/addr | string | 0x19140 |
| ./unresolved/10/fuzzy_best/ninsn_target | integer | 942 |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | CaptureScreen |
| ./unresolved/11/base_start | integer | 78452 |
| ./unresolved/11/base_end | integer | 78541 |
| ./unresolved/11/base_insns | integer | 32 |
| ./unresolved/11/exact_candidates | integer | 0 |
| ./unresolved/11/fuzzy_best | object | 5 |
| ./unresolved/11/fuzzy_best/ratio | number | 0.4 |
| ./unresolved/11/fuzzy_best/second | number | 0.35 |
| ./unresolved/11/fuzzy_best/margin | number | 0.05 |
| ./unresolved/11/fuzzy_best/addr | string | 0x1ab3c |
| ./unresolved/11/fuzzy_best/ninsn_target | integer | 43 |
| ./unresolved/11/notes | array | 1 |
| ./unresolved/11/notes/0 | string | base export CaptureScreen removed in 2.31 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | EndCapture |
| ./unresolved/12/base_start | integer | 78596 |
| ./unresolved/12/base_end | integer | 78632 |
| ./unresolved/12/base_insns | integer | 12 |
| ./unresolved/12/exact_candidates | integer | 0 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.5455 |
| ./unresolved/12/fuzzy_best/second | number | 0.5 |
| ./unresolved/12/fuzzy_best/margin | number | 0.0455 |
| ./unresolved/12/fuzzy_best/addr | string | 0x1ac8c |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 10 |
| ./unresolved/12/notes | array | 1 |
| ./unresolved/12/notes/0 | string | base export EndCapture removed in 2.31 |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | CapturedPrint |
| ./unresolved/13/base_start | integer | 78688 |
| ./unresolved/13/base_end | integer | 78952 |
| ./unresolved/13/base_insns | integer | 74 |
| ./unresolved/13/exact_candidates | integer | 0 |
| ./unresolved/13/fuzzy_best | null |  |
| ./unresolved/13/notes | array | 1 |
| ./unresolved/13/notes/0 | string | base export CapturedPrint removed in 2.31 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | play_sound |
| ./unresolved/14/base_start | integer | 86444 |
| ./unresolved/14/base_end | integer | 86573 |
| ./unresolved/14/base_insns | integer | 40 |
| ./unresolved/14/exact_candidates | integer | 0 |
| ./unresolved/14/fuzzy_best | object | 5 |
| ./unresolved/14/fuzzy_best/ratio | number | 0.7654 |
| ./unresolved/14/fuzzy_best/second | null |  |
| ./unresolved/14/fuzzy_best/margin | null |  |
| ./unresolved/14/fuzzy_best/addr | string | 0x1d23c |
| ./unresolved/14/fuzzy_best/ninsn_target | integer | 41 |
| ./unresolved/14/notes | array | 0 |
| ./unresolved/15 | object | 7 |
| ./unresolved/15/names | array | 1 |
| ./unresolved/15/names/0 | string | check_click_on_character |
| ./unresolved/15/base_start | integer | 92092 |
| ./unresolved/15/base_end | integer | 92353 |
| ./unresolved/15/base_insns | integer | 81 |
| ./unresolved/15/exact_candidates | integer | 0 |
| ./unresolved/15/fuzzy_best | object | 5 |
| ./unresolved/15/fuzzy_best/ratio | number | 0.4304 |
| ./unresolved/15/fuzzy_best/second | number | 0.3237 |
| ./unresolved/15/fuzzy_best/margin | number | 0.1067 |
| ./unresolved/15/fuzzy_best/addr | string | 0x1ee94 |
| ./unresolved/15/fuzzy_best/ninsn_target | integer | 77 |
| ./unresolved/15/notes | array | 0 |
| ./unresolved/16 | object | 7 |
| ./unresolved/16/names | array | 1 |
| ./unresolved/16/names/0 | string | MoveCharacter_body |
| ./unresolved/16/base_start | integer | 93080 |
| ./unresolved/16/base_end | integer | 93434 |
| ./unresolved/16/base_insns | integer | 122 |
| ./unresolved/16/exact_candidates | integer | 0 |
| ./unresolved/16/fuzzy_best | object | 5 |
| ./unresolved/16/fuzzy_best/ratio | number | 0.7918 |
| ./unresolved/16/fuzzy_best/second | null |  |
| ./unresolved/16/fuzzy_best/margin | null |  |
| ./unresolved/16/fuzzy_best/addr | string | 0x1f320 |
| ./unresolved/16/fuzzy_best/ninsn_target | integer | 123 |
| ./unresolved/16/notes | array | 0 |
| ./unresolved/17 | object | 7 |
| ./unresolved/17/names | array | 1 |
| ./unresolved/17/names/0 | string | RunDialog_body |
| ./unresolved/17/base_start | integer | 113920 |
| ./unresolved/17/base_end | integer | 115588 |
| ./unresolved/17/base_insns | integer | 515 |
| ./unresolved/17/exact_candidates | integer | 0 |
| ./unresolved/17/fuzzy_best | object | 5 |
| ./unresolved/17/fuzzy_best/ratio | number | 0.4505 |
| ./unresolved/17/fuzzy_best/second | null |  |
| ./unresolved/17/fuzzy_best/margin | null |  |
| ./unresolved/17/fuzzy_best/addr | string | 0x26a24 |
| ./unresolved/17/fuzzy_best/ninsn_target | integer | 515 |
| ./unresolved/17/notes | array | 0 |
| ./unresolved/18 | object | 7 |
| ./unresolved/18/names | array | 1 |
| ./unresolved/18/names/0 | string | invscreen_body |
| ./unresolved/18/base_start | integer | 120668 |
| ./unresolved/18/base_end | integer | 125501 |
| ./unresolved/18/base_insns | integer | 981 |
| ./unresolved/18/exact_candidates | integer | 0 |
| ./unresolved/18/fuzzy_best | object | 5 |
| ./unresolved/18/fuzzy_best/ratio | number | 0.2283 |
| ./unresolved/18/fuzzy_best/second | null |  |
| ./unresolved/18/fuzzy_best/margin | null |  |
| ./unresolved/18/fuzzy_best/addr | string | 0x28770 |
| ./unresolved/18/fuzzy_best/ninsn_target | integer | 981 |
| ./unresolved/18/notes | array | 0 |
| ./unresolved/19 | object | 7 |
| ./unresolved/19/names | array | 1 |
| ./unresolved/19/names/0 | string | do_main_cycle_body |
| ./unresolved/19/base_start | integer | 131856 |
| ./unresolved/19/base_end | integer | 132221 |
| ./unresolved/19/base_insns | integer | 89 |
| ./unresolved/19/exact_candidates | integer | 0 |
| ./unresolved/19/fuzzy_best | object | 5 |
| ./unresolved/19/fuzzy_best/ratio | number | 0.573 |
| ./unresolved/19/fuzzy_best/second | null |  |
| ./unresolved/19/fuzzy_best/margin | null |  |
| ./unresolved/19/fuzzy_best/addr | string | 0x2c200 |
| ./unresolved/19/fuzzy_best/ninsn_target | integer | 89 |
| ./unresolved/19/notes | array | 0 |
| ./unresolved/20 | object | 7 |
| ./unresolved/20/names | array | 1 |
| ./unresolved/20/names/0 | string | fixtoi |
| ./unresolved/20/base_start | integer | 151568 |
| ./unresolved/20/base_end | integer | 151604 |
| ./unresolved/20/base_insns | integer | 17 |
| ./unresolved/20/exact_candidates | integer | 0 |
| ./unresolved/20/fuzzy_best | object | 5 |
| ./unresolved/20/fuzzy_best/ratio | number | 0.5185 |
| ./unresolved/20/fuzzy_best/second | number | 0.5143 |
| ./unresolved/20/fuzzy_best/margin | number | 0.0042 |
| ./unresolved/20/fuzzy_best/addr | string | 0x325b4 |
| ./unresolved/20/fuzzy_best/ninsn_target | integer | 10 |
| ./unresolved/20/notes | array | 0 |
| ./unresolved/21 | object | 7 |
| ./unresolved/21/names | array | 1 |
| ./unresolved/21/names/0 | string | _getpixel |
| ./unresolved/21/base_start | integer | 151608 |
| ./unresolved/21/base_end | integer | 151667 |
| ./unresolved/21/base_insns | integer | 27 |
| ./unresolved/21/exact_candidates | integer | 0 |
| ./unresolved/21/fuzzy_best | object | 5 |
| ./unresolved/21/fuzzy_best/ratio | number | 0.7037 |
| ./unresolved/21/fuzzy_best/second | number | 0.6452 |
| ./unresolved/21/fuzzy_best/margin | number | 0.0585 |
| ./unresolved/21/fuzzy_best/addr | string | 0x32414 |
| ./unresolved/21/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/21/notes | array | 0 |
| ./unresolved/22 | object | 7 |
| ./unresolved/22/names | array | 1 |
| ./unresolved/22/names/0 | string | _putpixel |
| ./unresolved/22/base_start | integer | 151668 |
| ./unresolved/22/base_end | integer | 151722 |
| ./unresolved/22/base_insns | integer | 25 |
| ./unresolved/22/exact_candidates | integer | 0 |
| ./unresolved/22/fuzzy_best | object | 5 |
| ./unresolved/22/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/22/fuzzy_best/second | number | 0.6538 |
| ./unresolved/22/fuzzy_best/margin | number | 0.0128 |
| ./unresolved/22/fuzzy_best/addr | string | 0x32150 |
| ./unresolved/22/fuzzy_best/ninsn_target | integer | 35 |
| ./unresolved/22/notes | array | 0 |
| ./unresolved/23 | object | 7 |
| ./unresolved/23/names | array | 1 |
| ./unresolved/23/names/0 | string | clear_to_color |
| ./unresolved/23/base_start | integer | 151804 |
| ./unresolved/23/base_end | integer | 151836 |
| ./unresolved/23/base_insns | integer | 19 |
| ./unresolved/23/exact_candidates | integer | 0 |
| ./unresolved/23/fuzzy_best | object | 5 |
| ./unresolved/23/fuzzy_best/ratio | number | 0.4865 |
| ./unresolved/23/fuzzy_best/second | number | 0.4865 |
| ./unresolved/23/fuzzy_best/margin | integer | 0 |
| ./unresolved/23/fuzzy_best/addr | string | 0x3264c |
| ./unresolved/23/fuzzy_best/ninsn_target | integer | 18 |
| ./unresolved/23/notes | array | 0 |
| ./unresolved/24 | object | 7 |
| ./unresolved/24/names | array | 1 |
| ./unresolved/24/names/0 | string | draw_sprite |
| ./unresolved/24/base_start | integer | 152104 |
| ./unresolved/24/base_end | integer | 152193 |
| ./unresolved/24/base_insns | integer | 42 |
| ./unresolved/24/exact_candidates | integer | 0 |
| ./unresolved/24/fuzzy_best | object | 5 |
| ./unresolved/24/fuzzy_best/ratio | number | 0.119 |
| ./unresolved/24/fuzzy_best/second | null |  |
| ./unresolved/24/fuzzy_best/margin | null |  |
| ./unresolved/24/fuzzy_best/addr | string | 0x32704 |
| ./unresolved/24/fuzzy_best/ninsn_target | integer | 42 |
| ./unresolved/24/notes | array | 0 |
| ./unresolved/25 | object | 7 |
| ./unresolved/25/names | array | 1 |
| ./unresolved/25/names/0 | string | rectfill |
| ./unresolved/25/base_start | integer | 152196 |
| ./unresolved/25/base_end | integer | 152253 |
| ./unresolved/25/base_insns | integer | 28 |
| ./unresolved/25/exact_candidates | integer | 0 |
| ./unresolved/25/fuzzy_best | object | 5 |
| ./unresolved/25/fuzzy_best/ratio | number | 0.1786 |
| ./unresolved/25/fuzzy_best/second | null |  |
| ./unresolved/25/fuzzy_best/margin | null |  |
| ./unresolved/25/fuzzy_best/addr | string | 0x32704 |
| ./unresolved/25/fuzzy_best/ninsn_target | integer | 28 |
| ./unresolved/25/notes | array | 0 |
| ./unresolved/26 | object | 7 |
| ./unresolved/26/names | array | 1 |
| ./unresolved/26/names/0 | string | line |
| ./unresolved/26/base_start | integer | 152256 |
| ./unresolved/26/base_end | integer | 152313 |
| ./unresolved/26/base_insns | integer | 28 |
| ./unresolved/26/exact_candidates | integer | 0 |
| ./unresolved/26/fuzzy_best | object | 5 |
| ./unresolved/26/fuzzy_best/ratio | number | 0.1786 |
| ./unresolved/26/fuzzy_best/second | null |  |
| ./unresolved/26/fuzzy_best/margin | null |  |
| ./unresolved/26/fuzzy_best/addr | string | 0x32704 |
| ./unresolved/26/fuzzy_best/ninsn_target | integer | 28 |
| ./unresolved/26/notes | array | 0 |
| ./unresolved/27 | object | 7 |
| ./unresolved/27/names | array | 1 |
| ./unresolved/27/names/0 | string | hline |
| ./unresolved/27/base_start | integer | 152316 |
| ./unresolved/27/base_end | integer | 152370 |
| ./unresolved/27/base_insns | integer | 27 |
| ./unresolved/27/exact_candidates | integer | 0 |
| ./unresolved/27/fuzzy_best | object | 5 |
| ./unresolved/27/fuzzy_best/ratio | number | 0.1852 |
| ./unresolved/27/fuzzy_best/second | null |  |
| ./unresolved/27/fuzzy_best/margin | null |  |
| ./unresolved/27/fuzzy_best/addr | string | 0x32704 |
| ./unresolved/27/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/27/notes | array | 0 |
| ./unresolved/28 | object | 7 |
| ./unresolved/28/names | array | 1 |
| ./unresolved/28/names/0 | string | putpixel |
| ./unresolved/28/base_start | integer | 152372 |
| ./unresolved/28/base_end | integer | 152423 |
| ./unresolved/28/base_insns | integer | 26 |
| ./unresolved/28/exact_candidates | integer | 0 |
| ./unresolved/28/fuzzy_best | object | 5 |
| ./unresolved/28/fuzzy_best/ratio | number | 0.1923 |
| ./unresolved/28/fuzzy_best/second | null |  |
| ./unresolved/28/fuzzy_best/margin | null |  |
| ./unresolved/28/fuzzy_best/addr | string | 0x32704 |
| ./unresolved/28/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/28/notes | array | 0 |
| ./unresolved/29 | object | 7 |
| ./unresolved/29/names | array | 1 |
| ./unresolved/29/names/0 | string | getpixel |
| ./unresolved/29/base_start | integer | 152424 |
| ./unresolved/29/base_end | integer | 152475 |
| ./unresolved/29/base_insns | integer | 27 |
| ./unresolved/29/exact_candidates | integer | 0 |
| ./unresolved/29/fuzzy_best | object | 5 |
| ./unresolved/29/fuzzy_best/ratio | number | 0.1852 |
| ./unresolved/29/fuzzy_best/second | null |  |
| ./unresolved/29/fuzzy_best/margin | null |  |
| ./unresolved/29/fuzzy_best/addr | string | 0x32704 |
| ./unresolved/29/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/29/notes | array | 0 |
| ./unresolved/30 | object | 7 |
| ./unresolved/30/names | array | 1 |
| ./unresolved/30/names/0 | string | pressedon |
| ./unresolved/30/base_start | integer | 167624 |
| ./unresolved/30/base_end | integer | 167907 |
| ./unresolved/30/base_insns | integer | 105 |
| ./unresolved/30/exact_candidates | integer | 0 |
| ./unresolved/30/fuzzy_best | null |  |
| ./unresolved/30/notes | array | 0 |
| ./unresolved/31 | object | 7 |
| ./unresolved/31/names | array | 1 |
| ./unresolved/31/names/0 | string | pressedon |
| ./unresolved/31/base_start | integer | 168980 |
| ./unresolved/31/base_end | integer | 169175 |
| ./unresolved/31/base_insns | integer | 75 |
| ./unresolved/31/exact_candidates | integer | 0 |
| ./unresolved/31/fuzzy_best | null |  |
| ./unresolved/31/notes | array | 0 |
| ./unresolved/32 | object | 7 |
| ./unresolved/32/names | array | 1 |
| ./unresolved/32/names/0 | string | GetLanguageString_body_2b840 |
| ./unresolved/32/base_start | integer | 178240 |
| ./unresolved/32/base_end | integer | 178472 |
| ./unresolved/32/base_insns | integer | 70 |
| ./unresolved/32/exact_candidates | integer | 0 |
| ./unresolved/32/fuzzy_best | null |  |
| ./unresolved/32/notes | array | 0 |
| ./unresolved/33 | object | 7 |
| ./unresolved/33/names | array | 1 |
| ./unresolved/33/names/0 | string | GetLanguageString |
| ./unresolved/33/base_start | integer | 178668 |
| ./unresolved/33/base_end | integer | 178749 |
| ./unresolved/33/base_insns | integer | 30 |
| ./unresolved/33/exact_candidates | integer | 0 |
| ./unresolved/33/fuzzy_best | null |  |
| ./unresolved/33/notes | array | 0 |
| ./unresolved/34 | object | 7 |
| ./unresolved/34/names | array | 1 |
| ./unresolved/34/names/0 | string | poll_mp3_body_2bbe8 |
| ./unresolved/34/base_start | integer | 179176 |
| ./unresolved/34/base_end | integer | 179924 |
| ./unresolved/34/base_insns | integer | 174 |
| ./unresolved/34/exact_candidates | integer | 0 |
| ./unresolved/34/fuzzy_best | null |  |
| ./unresolved/34/notes | array | 0 |
| ./unresolved/35 | object | 7 |
| ./unresolved/35/names | array | 1 |
| ./unresolved/35/names/0 | string | poll_mp3_body_2c4f4 |
| ./unresolved/35/base_start | integer | 181492 |
| ./unresolved/35/base_end | integer | 181629 |
| ./unresolved/35/base_insns | integer | 30 |
| ./unresolved/35/exact_candidates | integer | 0 |
| ./unresolved/35/fuzzy_best | null |  |
| ./unresolved/35/notes | array | 0 |
| ./unresolved/36 | object | 7 |
| ./unresolved/36/names | array | 1 |
| ./unresolved/36/names/0 | string | GetLanguageString_body_2c580 |
| ./unresolved/36/base_start | integer | 181632 |
| ./unresolved/36/base_end | integer | 181636 |
| ./unresolved/36/base_insns | integer | 4 |
| ./unresolved/36/exact_candidates | integer | 6 |
| ./unresolved/36/fuzzy_best | null |  |
| ./unresolved/36/notes | array | 0 |
| ./unresolved/37 | object | 7 |
| ./unresolved/37/names | array | 1 |
| ./unresolved/37/names/0 | string | GetLanguageString_body_32a48 |
| ./unresolved/37/base_start | integer | 207432 |
| ./unresolved/37/base_end | integer | 207713 |
| ./unresolved/37/base_insns | integer | 99 |
| ./unresolved/37/exact_candidates | integer | 0 |
| ./unresolved/37/fuzzy_best | object | 5 |
| ./unresolved/37/fuzzy_best/ratio | number | 0.3232 |
| ./unresolved/37/fuzzy_best/second | number | 0.2929 |
| ./unresolved/37/fuzzy_best/margin | number | 0.0303 |
| ./unresolved/37/fuzzy_best/addr | string | 0x3d9e0 |
| ./unresolved/37/fuzzy_best/ninsn_target | integer | 99 |
| ./unresolved/37/notes | array | 0 |
| ./unresolved/38 | object | 7 |
| ./unresolved/38/names | array | 1 |
| ./unresolved/38/names/0 | string | GetLanguageString_body_32b64 |
| ./unresolved/38/base_start | integer | 207716 |
| ./unresolved/38/base_end | integer | 207740 |
| ./unresolved/38/base_insns | integer | 10 |
| ./unresolved/38/exact_candidates | integer | 0 |
| ./unresolved/38/fuzzy_best | object | 5 |
| ./unresolved/38/fuzzy_best/ratio | number | 0.6 |
| ./unresolved/38/fuzzy_best/second | number | 0.5714 |
| ./unresolved/38/fuzzy_best/margin | number | 0.0286 |
| ./unresolved/38/fuzzy_best/addr | string | 0x393d8 |
| ./unresolved/38/fuzzy_best/ninsn_target | integer | 10 |
| ./unresolved/38/notes | array | 0 |
| ./unresolved/39 | object | 7 |
| ./unresolved/39/names | array | 1 |
| ./unresolved/39/names/0 | string | mnewcursor |
| ./unresolved/39/base_start | integer | 256432 |
| ./unresolved/39/base_end | integer | 256474 |
| ./unresolved/39/base_insns | integer | 15 |
| ./unresolved/39/exact_candidates | integer | 0 |
| ./unresolved/39/fuzzy_best | null |  |
| ./unresolved/39/notes | array | 0 |
| ./unresolved/40 | object | 7 |
| ./unresolved/40/names | array | 1 |
| ./unresolved/40/names/0 | string | can_see_from |
| ./unresolved/40/base_start | integer | 260180 |
| ./unresolved/40/base_end | integer | 260273 |
| ./unresolved/40/base_insns | integer | 28 |
| ./unresolved/40/exact_candidates | integer | 0 |
| ./unresolved/40/fuzzy_best | object | 5 |
| ./unresolved/40/fuzzy_best/ratio | number | 0.7576 |
| ./unresolved/40/fuzzy_best/second | number | 0.3571 |
| ./unresolved/40/fuzzy_best/margin | number | 0.4004 |
| ./unresolved/40/fuzzy_best/addr | string | 0x43058 |
| ./unresolved/40/fuzzy_best/ninsn_target | integer | 38 |
| ./unresolved/40/notes | array | 0 |
| ./unresolved/41 | object | 7 |
| ./unresolved/41/names | array | 1 |
| ./unresolved/41/names/0 | string | try_this_square |
| ./unresolved/41/base_start | integer | 260936 |
| ./unresolved/41/base_end | integer | 261910 |
| ./unresolved/41/base_insns | integer | 303 |
| ./unresolved/41/exact_candidates | integer | 0 |
| ./unresolved/41/fuzzy_best | object | 5 |
| ./unresolved/41/fuzzy_best/ratio | number | 0.7201 |
| ./unresolved/41/fuzzy_best/second | number | 0.132 |
| ./unresolved/41/fuzzy_best/margin | number | 0.5881 |
| ./unresolved/41/fuzzy_best/addr | string | 0x438b0 |
| ./unresolved/41/fuzzy_best/ninsn_target | integer | 333 |
| ./unresolved/41/notes | array | 0 |
| ./unresolved/42 | object | 7 |
| ./unresolved/42/names | array | 1 |
| ./unresolved/42/names/0 | string | __find_route |
| ./unresolved/42/base_start | integer | 261932 |
| ./unresolved/42/base_end | integer | 262297 |
| ./unresolved/42/base_insns | integer | 118 |
| ./unresolved/42/exact_candidates | integer | 0 |
| ./unresolved/42/fuzzy_best | object | 5 |
| ./unresolved/42/fuzzy_best/ratio | number | 0.6102 |
| ./unresolved/42/fuzzy_best/second | number | 0.2203 |
| ./unresolved/42/fuzzy_best/margin | number | 0.3898 |
| ./unresolved/42/fuzzy_best/addr | string | 0x45c5c |
| ./unresolved/42/fuzzy_best/ninsn_target | integer | 118 |
| ./unresolved/42/notes | array | 0 |
| ./unresolved/43 | object | 7 |
| ./unresolved/43/names | array | 1 |
| ./unresolved/43/names/0 | string | fixtoi |
| ./unresolved/43/base_start | integer | 264712 |
| ./unresolved/43/base_end | integer | 264748 |
| ./unresolved/43/base_insns | integer | 17 |
| ./unresolved/43/exact_candidates | integer | 0 |
| ./unresolved/43/fuzzy_best | object | 5 |
| ./unresolved/43/fuzzy_best/ratio | number | 0.5926 |
| ./unresolved/43/fuzzy_best/second | number | 0.5806 |
| ./unresolved/43/fuzzy_best/margin | number | 0.0119 |
| ./unresolved/43/fuzzy_best/addr | string | 0x46984 |
| ./unresolved/43/fuzzy_best/ninsn_target | integer | 10 |
| ./unresolved/43/notes | array | 0 |
| ./unresolved/44 | object | 7 |
| ./unresolved/44/names | array | 1 |
| ./unresolved/44/names/0 | string | vga256_body_46abc |
| ./unresolved/44/base_start | integer | 289468 |
| ./unresolved/44/base_end | integer | 290413 |
| ./unresolved/44/base_insns | integer | 229 |
| ./unresolved/44/exact_candidates | integer | 0 |
| ./unresolved/44/fuzzy_best | null |  |
| ./unresolved/44/notes | array | 0 |
| ./unresolved/45 | object | 7 |
| ./unresolved/45/names | array | 1 |
| ./unresolved/45/names/0 | string | vga256_body_47354 |
| ./unresolved/45/base_start | integer | 291668 |
| ./unresolved/45/base_end | integer | 292715 |
| ./unresolved/45/base_insns | integer | 269 |
| ./unresolved/45/exact_candidates | integer | 0 |
| ./unresolved/45/fuzzy_best | object | 5 |
| ./unresolved/45/fuzzy_best/ratio | number | 0.0558 |
| ./unresolved/45/fuzzy_best/second | null |  |
| ./unresolved/45/fuzzy_best/margin | null |  |
| ./unresolved/45/fuzzy_best/addr | string | 0x5a9f0 |
| ./unresolved/45/fuzzy_best/ninsn_target | integer | 269 |
| ./unresolved/45/notes | array | 0 |
| ./unresolved/46 | object | 7 |
| ./unresolved/46/names | array | 1 |
| ./unresolved/46/names/0 | string | CaptureScreen_body_482b4 |
| ./unresolved/46/base_start | integer | 295604 |
| ./unresolved/46/base_end | integer | 295626 |
| ./unresolved/46/base_insns | integer | 6 |
| ./unresolved/46/exact_candidates | integer | 0 |
| ./unresolved/46/fuzzy_best | null |  |
| ./unresolved/46/notes | array | 0 |
| ./unresolved/47 | object | 7 |
| ./unresolved/47/names | array | 1 |
| ./unresolved/47/names/0 | string | wfreesprites_body |
| ./unresolved/47/base_start | integer | 295628 |
| ./unresolved/47/base_end | integer | 295796 |
| ./unresolved/47/base_insns | integer | 66 |
| ./unresolved/47/exact_candidates | integer | 0 |
| ./unresolved/47/fuzzy_best | object | 5 |
| ./unresolved/47/fuzzy_best/ratio | number | 0.5915 |
| ./unresolved/47/fuzzy_best/second | number | 0.2727 |
| ./unresolved/47/fuzzy_best/margin | number | 0.3188 |
| ./unresolved/47/fuzzy_best/addr | string | 0x493fc |
| ./unresolved/47/fuzzy_best/ninsn_target | integer | 76 |
| ./unresolved/47/notes | array | 0 |
| ./unresolved/48 | object | 7 |
| ./unresolved/48/names | array | 1 |
| ./unresolved/48/names/0 | string | wputblock_body |
| ./unresolved/48/base_start | integer | 304160 |
| ./unresolved/48/base_end | integer | 305277 |
| ./unresolved/48/base_insns | integer | 329 |
| ./unresolved/48/exact_candidates | integer | 0 |
| ./unresolved/48/fuzzy_best | object | 5 |
| ./unresolved/48/fuzzy_best/ratio | number | 0.1672 |
| ./unresolved/48/fuzzy_best/second | number | 0.0669 |
| ./unresolved/48/fuzzy_best/margin | number | 0.1003 |
| ./unresolved/48/fuzzy_best/addr | string | 0x52094 |
| ./unresolved/48/fuzzy_best/ninsn_target | integer | 329 |
| ./unresolved/48/notes | array | 0 |
| ./unresolved/49 | object | 7 |
| ./unresolved/49/names | array | 1 |
| ./unresolved/49/names/0 | string | can_see_from_body |
| ./unresolved/49/base_start | integer | 316864 |
| ./unresolved/49/base_end | integer | 317652 |
| ./unresolved/49/base_insns | integer | 279 |
| ./unresolved/49/exact_candidates | integer | 0 |
| ./unresolved/49/fuzzy_best | object | 5 |
| ./unresolved/49/fuzzy_best/ratio | number | 0.0788 |
| ./unresolved/49/fuzzy_best/second | null |  |
| ./unresolved/49/fuzzy_best/margin | null |  |
| ./unresolved/49/fuzzy_best/addr | string | 0x5bf94 |
| ./unresolved/49/fuzzy_best/ninsn_target | integer | 305 |
| ./unresolved/49/notes | array | 0 |
| ./unresolved/50 | object | 7 |
| ./unresolved/50/names | array | 1 |
| ./unresolved/50/names/0 | string | UpdatePalette_body |
| ./unresolved/50/base_start | integer | 321920 |
| ./unresolved/50/base_end | integer | 322101 |
| ./unresolved/50/base_insns | integer | 58 |
| ./unresolved/50/exact_candidates | integer | 0 |
| ./unresolved/50/fuzzy_best | object | 5 |
| ./unresolved/50/fuzzy_best/ratio | number | 0.314 |
| ./unresolved/50/fuzzy_best/second | number | 0.2897 |
| ./unresolved/50/fuzzy_best/margin | number | 0.0244 |
| ./unresolved/50/fuzzy_best/addr | string | 0x61ccc |
| ./unresolved/50/fuzzy_best/ninsn_target | integer | 63 |
| ./unresolved/50/notes | array | 0 |
| ./unresolved/51 | object | 7 |
| ./unresolved/51/names | array | 1 |
| ./unresolved/51/names/0 | string | my_fade_out_body |
| ./unresolved/51/base_start | integer | 322132 |
| ./unresolved/51/base_end | integer | 322151 |
| ./unresolved/51/base_insns | integer | 6 |
| ./unresolved/51/exact_candidates | integer | 0 |
| ./unresolved/51/fuzzy_best | null |  |
| ./unresolved/51/notes | array | 0 |
| ./unresolved/52 | object | 7 |
| ./unresolved/52/names | array | 1 |
| ./unresolved/52/names/0 | string | __my_wbutt_body_4f04c |
| ./unresolved/52/base_start | integer | 323660 |
| ./unresolved/52/base_end | integer | 323822 |
| ./unresolved/52/base_insns | integer | 71 |
| ./unresolved/52/exact_candidates | integer | 0 |
| ./unresolved/52/fuzzy_best | object | 5 |
| ./unresolved/52/fuzzy_best/ratio | number | 0.6386 |
| ./unresolved/52/fuzzy_best/second | number | 0.2059 |
| ./unresolved/52/fuzzy_best/margin | number | 0.4327 |
| ./unresolved/52/fuzzy_best/addr | string | 0x561c4 |
| ./unresolved/52/fuzzy_best/ninsn_target | integer | 95 |
| ./unresolved/52/notes | array | 0 |
| ./unresolved/53 | object | 7 |
| ./unresolved/53/names | array | 1 |
| ./unresolved/53/names/0 | string | set_game_speed_body |
| ./unresolved/53/base_start | integer | 326176 |
| ./unresolved/53/base_end | integer | 326386 |
| ./unresolved/53/base_insns | integer | 72 |
| ./unresolved/53/exact_candidates | integer | 0 |
| ./unresolved/53/fuzzy_best | object | 5 |
| ./unresolved/53/fuzzy_best/ratio | number | 0.2642 |
| ./unresolved/53/fuzzy_best/second | number | 0.2069 |
| ./unresolved/53/fuzzy_best/margin | number | 0.0573 |
| ./unresolved/53/fuzzy_best/addr | string | 0x5ca08 |
| ./unresolved/53/fuzzy_best/ninsn_target | integer | 87 |
| ./unresolved/53/notes | array | 0 |
| ./unresolved/54 | object | 7 |
| ./unresolved/54/names | array | 1 |
| ./unresolved/54/names/0 | string | play_sound_body_54820 |
| ./unresolved/54/base_start | integer | 346144 |
| ./unresolved/54/base_end | integer | 346231 |
| ./unresolved/54/base_insns | integer | 33 |
| ./unresolved/54/exact_candidates | integer | 0 |
| ./unresolved/54/fuzzy_best | object | 5 |
| ./unresolved/54/fuzzy_best/ratio | number | 0.4 |
| ./unresolved/54/fuzzy_best/second | number | 0.3667 |
| ./unresolved/54/fuzzy_best/margin | number | 0.0333 |
| ./unresolved/54/fuzzy_best/addr | string | 0x61d78 |
| ./unresolved/54/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/54/notes | array | 0 |
| ./unresolved/55 | object | 7 |
| ./unresolved/55/names | array | 1 |
| ./unresolved/55/names/0 | string | SaveScreenShot_body |
| ./unresolved/55/base_start | integer | 371928 |
| ./unresolved/55/base_end | integer | 372029 |
| ./unresolved/55/base_insns | integer | 42 |
| ./unresolved/55/exact_candidates | integer | 0 |
| ./unresolved/55/fuzzy_best | object | 5 |
| ./unresolved/55/fuzzy_best/ratio | number | 0.3077 |
| ./unresolved/55/fuzzy_best/second | number | 0.2963 |
| ./unresolved/55/fuzzy_best/margin | number | 0.0114 |
| ./unresolved/55/fuzzy_best/addr | string | 0x62b80 |
| ./unresolved/55/fuzzy_best/ninsn_target | integer | 36 |
| ./unresolved/55/notes | array | 0 |
| ./unresolved/56 | object | 7 |
| ./unresolved/56/names | array | 1 |
| ./unresolved/56/names/0 | string | stopmusic_body_5e024 |
| ./unresolved/56/base_start | integer | 385060 |
| ./unresolved/56/base_end | integer | 385154 |
| ./unresolved/56/base_insns | integer | 34 |
| ./unresolved/56/exact_candidates | integer | 0 |
| ./unresolved/56/fuzzy_best | object | 5 |
| ./unresolved/56/fuzzy_best/ratio | number | 0.3529 |
| ./unresolved/56/fuzzy_best/second | number | 0.3014 |
| ./unresolved/56/fuzzy_best/margin | number | 0.0516 |
| ./unresolved/56/fuzzy_best/addr | string | 0x651f4 |
| ./unresolved/56/fuzzy_best/ninsn_target | integer | 34 |
| ./unresolved/56/notes | array | 0 |
| ./unresolved/57 | object | 7 |
| ./unresolved/57/names | array | 1 |
| ./unresolved/57/names/0 | string | wsetmode_body |
| ./unresolved/57/base_start | integer | 606424 |
| ./unresolved/57/base_end | integer | 607353 |
| ./unresolved/57/base_insns | integer | 442 |
| ./unresolved/57/exact_candidates | integer | 0 |
| ./unresolved/57/fuzzy_best | null |  |
| ./unresolved/57/notes | array | 0 |
| ./unresolved/58 | object | 7 |
| ./unresolved/58/names | array | 1 |
| ./unresolved/58/names/0 | string | gppconio_init_body |
| ./unresolved/58/base_start | integer | 613864 |
| ./unresolved/58/base_end | integer | 614051 |
| ./unresolved/58/base_insns | integer | 65 |
| ./unresolved/58/exact_candidates | integer | 0 |
| ./unresolved/58/fuzzy_best | null |  |
| ./unresolved/58/notes | array | 0 |
| ./unresolved/59 | object | 7 |
| ./unresolved/59/names | array | 1 |
| ./unresolved/59/names/0 | string | sin |
| ./unresolved/59/base_start | integer | 620292 |
| ./unresolved/59/base_end | integer | 620311 |
| ./unresolved/59/base_insns | integer | 8 |
| ./unresolved/59/exact_candidates | integer | 0 |
| ./unresolved/59/fuzzy_best | null |  |
| ./unresolved/59/notes | array | 1 |
| ./unresolved/59/notes/0 | string | bounds inverted (0xeb7d2 > 0xe6a40); unbounded fuzzy search |
| ./unresolved/60 | object | 7 |
| ./unresolved/60/names | array | 1 |
| ./unresolved/60/names/0 | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./unresolved/60/base_start | integer | 624576 |
| ./unresolved/60/base_end | integer | 624903 |
| ./unresolved/60/base_insns | integer | 107 |
| ./unresolved/60/exact_candidates | integer | 0 |
| ./unresolved/60/fuzzy_best | object | 5 |
| ./unresolved/60/fuzzy_best/ratio | number | 0.2137 |
| ./unresolved/60/fuzzy_best/second | number | 0.1918 |
| ./unresolved/60/fuzzy_best/margin | number | 0.0219 |
| ./unresolved/60/fuzzy_best/addr | string | 0xe8c90 |
| ./unresolved/60/fuzzy_best/ninsn_target | integer | 127 |
| ./unresolved/60/notes | array | 0 |
| ./unresolved/61 | object | 7 |
| ./unresolved/61/names | array | 1 |
| ./unresolved/61/names/0 | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./unresolved/61/base_start | integer | 624924 |
| ./unresolved/61/base_end | integer | 625255 |
| ./unresolved/61/base_insns | integer | 109 |
| ./unresolved/61/exact_candidates | integer | 0 |
| ./unresolved/61/fuzzy_best | object | 5 |
| ./unresolved/61/fuzzy_best/ratio | number | 0.1949 |
| ./unresolved/61/fuzzy_best/second | number | 0.19 |
| ./unresolved/61/fuzzy_best/margin | number | 0.0049 |
| ./unresolved/61/fuzzy_best/addr | string | 0xe8c90 |
| ./unresolved/61/fuzzy_best/ninsn_target | integer | 127 |
| ./unresolved/61/notes | array | 0 |
| ./unresolved/62 | object | 7 |
| ./unresolved/62/names | array | 1 |
| ./unresolved/62/names/0 | string | _go32_dpmi_free_real_mode_callback |
| ./unresolved/62/base_start | integer | 625276 |
| ./unresolved/62/base_end | integer | 625326 |
| ./unresolved/62/base_insns | integer | 20 |
| ./unresolved/62/exact_candidates | integer | 0 |
| ./unresolved/62/fuzzy_best | object | 5 |
| ./unresolved/62/fuzzy_best/ratio | number | 0.3684 |
| ./unresolved/62/fuzzy_best/second | number | 0.3158 |
| ./unresolved/62/fuzzy_best/margin | number | 0.0526 |
| ./unresolved/62/fuzzy_best/addr | string | 0xe97c4 |
| ./unresolved/62/fuzzy_best/ninsn_target | integer | 18 |
| ./unresolved/62/notes | array | 0 |
| ./unresolved/63 | object | 7 |
| ./unresolved/63/names | array | 1 |
| ./unresolved/63/names/0 | string | strtok |
| ./unresolved/63/base_start | integer | 633400 |
| ./unresolved/63/base_end | integer | 633531 |
| ./unresolved/63/base_insns | integer | 67 |
| ./unresolved/63/exact_candidates | integer | 0 |
| ./unresolved/63/fuzzy_best | null |  |
| ./unresolved/63/notes | array | 0 |
| ./unresolved/64 | object | 7 |
| ./unresolved/64/names | array | 1 |
| ./unresolved/64/names/0 | string | vsprintf_body |
| ./unresolved/64/base_start | integer | 641248 |
| ./unresolved/64/base_end | integer | 641637 |
| ./unresolved/64/base_insns | integer | 95 |
| ./unresolved/64/exact_candidates | integer | 0 |
| ./unresolved/64/fuzzy_best | object | 5 |
| ./unresolved/64/fuzzy_best/ratio | number | 0.6316 |
| ./unresolved/64/fuzzy_best/second | number | 0.1158 |
| ./unresolved/64/fuzzy_best/margin | number | 0.5158 |
| ./unresolved/64/fuzzy_best/addr | string | 0xef328 |
| ./unresolved/64/fuzzy_best/ninsn_target | integer | 95 |
| ./unresolved/64/notes | array | 0 |
| ./unresolved/65 | object | 7 |
| ./unresolved/65/names | array | 1 |
| ./unresolved/65/names/0 | string | _doscan_body |
| ./unresolved/65/base_start | integer | 648280 |
| ./unresolved/65/base_end | integer | 649025 |
| ./unresolved/65/base_insns | integer | 257 |
| ./unresolved/65/exact_candidates | integer | 0 |
| ./unresolved/65/fuzzy_best | object | 5 |
| ./unresolved/65/fuzzy_best/ratio | number | 0.1012 |
| ./unresolved/65/fuzzy_best/second | null |  |
| ./unresolved/65/fuzzy_best/margin | null |  |
| ./unresolved/65/fuzzy_best/addr | string | 0xf10ac |
| ./unresolved/65/fuzzy_best/ninsn_target | integer | 257 |
| ./unresolved/65/notes | array | 0 |
| ./unresolved/66 | object | 7 |
| ./unresolved/66/names | array | 1 |
| ./unresolved/66/names/0 | string | fputs |
| ./unresolved/66/base_start | integer | 660860 |
| ./unresolved/66/base_end | integer | 661139 |
| ./unresolved/66/base_insns | integer | 85 |
| ./unresolved/66/exact_candidates | integer | 0 |
| ./unresolved/66/fuzzy_best | null |  |
| ./unresolved/66/notes | array | 0 |
| ./unresolved/67 | object | 7 |
| ./unresolved/67/names | array | 1 |
| ./unresolved/67/names/0 | string | strerror |
| ./unresolved/67/base_start | integer | 661156 |
| ./unresolved/67/base_end | integer | 661346 |
| ./unresolved/67/base_insns | integer | 66 |
| ./unresolved/67/exact_candidates | integer | 0 |
| ./unresolved/67/fuzzy_best | null |  |
| ./unresolved/67/notes | array | 0 |
| ./unresolved/68 | object | 7 |
| ./unresolved/68/names | array | 1 |
| ./unresolved/68/names/0 | string | _dos_setfileattr_body |
| ./unresolved/68/base_start | integer | 664492 |
| ./unresolved/68/base_end | integer | 664506 |
| ./unresolved/68/base_insns | integer | 7 |
| ./unresolved/68/exact_candidates | integer | 3 |
| ./unresolved/68/fuzzy_best | object | 5 |
| ./unresolved/68/fuzzy_best/ratio | integer | 1 |
| ./unresolved/68/fuzzy_best/second | integer | 1 |
| ./unresolved/68/fuzzy_best/margin | integer | 0 |
| ./unresolved/68/fuzzy_best/addr | string | 0xe8890 |
| ./unresolved/68/fuzzy_best/ninsn_target | integer | 7 |
| ./unresolved/68/notes | array | 1 |
| ./unresolved/68/notes/0 | string | bounds inverted (0xf5408 > 0xf4e2c); unbounded fuzzy search |
| ./not_reestablished | array | 69 |
| ./not_reestablished/0 | object | 5 |
| ./not_reestablished/0/name | string | vga256 |
| ./not_reestablished/0/base_start | integer | 5576 |
| ./not_reestablished/0/base_end | integer | 5648 |
| ./not_reestablished/0/base_insns | integer | 16 |
| ./not_reestablished/0/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/1 | object | 5 |
| ./not_reestablished/1/name | string | dj_timer_handler |
| ./not_reestablished/1/base_start | integer | 28032 |
| ./not_reestablished/1/base_end | integer | 28050 |
| ./not_reestablished/1/base_insns | integer | 7 |
| ./not_reestablished/1/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/2 | object | 5 |
| ./not_reestablished/2/name | string | write_screen |
| ./not_reestablished/2/base_start | integer | 28132 |
| ./not_reestablished/2/base_end | integer | 28166 |
| ./not_reestablished/2/base_insns | integer | 13 |
| ./not_reestablished/2/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/3 | object | 5 |
| ./not_reestablished/3/name | string | cremovemenu |
| ./not_reestablished/3/base_start | integer | 28168 |
| ./not_reestablished/3/base_end | integer | 28206 |
| ./not_reestablished/3/base_insns | integer | 15 |
| ./not_reestablished/3/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/4 | object | 5 |
| ./not_reestablished/4/name | string | CallGlobalScript_body |
| ./not_reestablished/4/base_start | integer | 30212 |
| ./not_reestablished/4/base_end | integer | 30297 |
| ./not_reestablished/4/base_insns | integer | 35 |
| ./not_reestablished/4/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/5 | object | 5 |
| ./not_reestablished/5/name | string | new_room_body_8158 |
| ./not_reestablished/5/base_start | integer | 33112 |
| ./not_reestablished/5/base_end | integer | 38893 |
| ./not_reestablished/5/base_insns | integer | 1621 |
| ./not_reestablished/5/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/6 | object | 5 |
| ./not_reestablished/6/name | string | new_room_body_97f4 |
| ./not_reestablished/6/base_start | integer | 38900 |
| ./not_reestablished/6/base_end | integer | 38939 |
| ./not_reestablished/6/base_insns | integer | 13 |
| ./not_reestablished/6/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/7 | object | 5 |
| ./not_reestablished/7/name | string | main_loop_until |
| ./not_reestablished/7/base_start | integer | 38976 |
| ./not_reestablished/7/base_end | integer | 39017 |
| ./not_reestablished/7/base_insns | integer | 14 |
| ./not_reestablished/7/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/8 | object | 5 |
| ./not_reestablished/8/name | string | SetCursorMode_body |
| ./not_reestablished/8/base_start | integer | 42084 |
| ./not_reestablished/8/base_end | integer | 42291 |
| ./not_reestablished/8/base_insns | integer | 57 |
| ./not_reestablished/8/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/9 | object | 5 |
| ./not_reestablished/9/name | string | offset_over_inv |
| ./not_reestablished/9/base_start | integer | 44152 |
| ./not_reestablished/9/base_end | integer | 44362 |
| ./not_reestablished/9/base_insns | integer | 69 |
| ./not_reestablished/9/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/10 | object | 5 |
| ./not_reestablished/10/name | string | DisplaySpeech |
| ./not_reestablished/10/base_start | integer | 73164 |
| ./not_reestablished/10/base_end | integer | 76461 |
| ./not_reestablished/10/base_insns | integer | 942 |
| ./not_reestablished/10/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/11 | object | 5 |
| ./not_reestablished/11/name | string | CaptureScreen |
| ./not_reestablished/11/base_start | integer | 78452 |
| ./not_reestablished/11/base_end | integer | 78541 |
| ./not_reestablished/11/base_insns | integer | 32 |
| ./not_reestablished/11/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/12 | object | 5 |
| ./not_reestablished/12/name | string | EndCapture |
| ./not_reestablished/12/base_start | integer | 78596 |
| ./not_reestablished/12/base_end | integer | 78632 |
| ./not_reestablished/12/base_insns | integer | 12 |
| ./not_reestablished/12/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/13 | object | 5 |
| ./not_reestablished/13/name | string | CapturedPrint |
| ./not_reestablished/13/base_start | integer | 78688 |
| ./not_reestablished/13/base_end | integer | 78952 |
| ./not_reestablished/13/base_insns | integer | 74 |
| ./not_reestablished/13/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/14 | object | 5 |
| ./not_reestablished/14/name | string | play_sound |
| ./not_reestablished/14/base_start | integer | 86444 |
| ./not_reestablished/14/base_end | integer | 86573 |
| ./not_reestablished/14/base_insns | integer | 40 |
| ./not_reestablished/14/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/15 | object | 5 |
| ./not_reestablished/15/name | string | check_click_on_character |
| ./not_reestablished/15/base_start | integer | 92092 |
| ./not_reestablished/15/base_end | integer | 92353 |
| ./not_reestablished/15/base_insns | integer | 81 |
| ./not_reestablished/15/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/16 | object | 5 |
| ./not_reestablished/16/name | string | MoveCharacter_body |
| ./not_reestablished/16/base_start | integer | 93080 |
| ./not_reestablished/16/base_end | integer | 93434 |
| ./not_reestablished/16/base_insns | integer | 122 |
| ./not_reestablished/16/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/17 | object | 5 |
| ./not_reestablished/17/name | string | RunDialog_body |
| ./not_reestablished/17/base_start | integer | 113920 |
| ./not_reestablished/17/base_end | integer | 115588 |
| ./not_reestablished/17/base_insns | integer | 515 |
| ./not_reestablished/17/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/18 | object | 5 |
| ./not_reestablished/18/name | string | invscreen_body |
| ./not_reestablished/18/base_start | integer | 120668 |
| ./not_reestablished/18/base_end | integer | 125501 |
| ./not_reestablished/18/base_insns | integer | 981 |
| ./not_reestablished/18/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/19 | object | 5 |
| ./not_reestablished/19/name | string | do_main_cycle_body |
| ./not_reestablished/19/base_start | integer | 131856 |
| ./not_reestablished/19/base_end | integer | 132221 |
| ./not_reestablished/19/base_insns | integer | 89 |
| ./not_reestablished/19/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/20 | object | 5 |
| ./not_reestablished/20/name | string | fixtoi |
| ./not_reestablished/20/base_start | integer | 151568 |
| ./not_reestablished/20/base_end | integer | 151604 |
| ./not_reestablished/20/base_insns | integer | 17 |
| ./not_reestablished/20/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/21 | object | 5 |
| ./not_reestablished/21/name | string | _getpixel |
| ./not_reestablished/21/base_start | integer | 151608 |
| ./not_reestablished/21/base_end | integer | 151667 |
| ./not_reestablished/21/base_insns | integer | 27 |
| ./not_reestablished/21/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/22 | object | 5 |
| ./not_reestablished/22/name | string | _putpixel |
| ./not_reestablished/22/base_start | integer | 151668 |
| ./not_reestablished/22/base_end | integer | 151722 |
| ./not_reestablished/22/base_insns | integer | 25 |
| ./not_reestablished/22/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/23 | object | 5 |
| ./not_reestablished/23/name | string | clear_to_color |
| ./not_reestablished/23/base_start | integer | 151804 |
| ./not_reestablished/23/base_end | integer | 151836 |
| ./not_reestablished/23/base_insns | integer | 19 |
| ./not_reestablished/23/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/24 | object | 5 |
| ./not_reestablished/24/name | string | draw_sprite |
| ./not_reestablished/24/base_start | integer | 152104 |
| ./not_reestablished/24/base_end | integer | 152193 |
| ./not_reestablished/24/base_insns | integer | 42 |
| ./not_reestablished/24/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/25 | object | 5 |
| ./not_reestablished/25/name | string | rectfill |
| ./not_reestablished/25/base_start | integer | 152196 |
| ./not_reestablished/25/base_end | integer | 152253 |
| ./not_reestablished/25/base_insns | integer | 28 |
| ./not_reestablished/25/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/26 | object | 5 |
| ./not_reestablished/26/name | string | line |
| ./not_reestablished/26/base_start | integer | 152256 |
| ./not_reestablished/26/base_end | integer | 152313 |
| ./not_reestablished/26/base_insns | integer | 28 |
| ./not_reestablished/26/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/27 | object | 5 |
| ./not_reestablished/27/name | string | hline |
| ./not_reestablished/27/base_start | integer | 152316 |
| ./not_reestablished/27/base_end | integer | 152370 |
| ./not_reestablished/27/base_insns | integer | 27 |
| ./not_reestablished/27/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/28 | object | 5 |
| ./not_reestablished/28/name | string | putpixel |
| ./not_reestablished/28/base_start | integer | 152372 |
| ./not_reestablished/28/base_end | integer | 152423 |
| ./not_reestablished/28/base_insns | integer | 26 |
| ./not_reestablished/28/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/29 | object | 5 |
| ./not_reestablished/29/name | string | getpixel |
| ./not_reestablished/29/base_start | integer | 152424 |
| ./not_reestablished/29/base_end | integer | 152475 |
| ./not_reestablished/29/base_insns | integer | 27 |
| ./not_reestablished/29/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/30 | object | 5 |
| ./not_reestablished/30/name | string | pressedon |
| ./not_reestablished/30/base_start | integer | 167624 |
| ./not_reestablished/30/base_end | integer | 167907 |
| ./not_reestablished/30/base_insns | integer | 105 |
| ./not_reestablished/30/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/31 | object | 5 |
| ./not_reestablished/31/name | string | pressedon |
| ./not_reestablished/31/base_start | integer | 168980 |
| ./not_reestablished/31/base_end | integer | 169175 |
| ./not_reestablished/31/base_insns | integer | 75 |
| ./not_reestablished/31/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/32 | object | 5 |
| ./not_reestablished/32/name | string | GetLanguageString_body_2b840 |
| ./not_reestablished/32/base_start | integer | 178240 |
| ./not_reestablished/32/base_end | integer | 178472 |
| ./not_reestablished/32/base_insns | integer | 70 |
| ./not_reestablished/32/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/33 | object | 5 |
| ./not_reestablished/33/name | string | GetLanguageString |
| ./not_reestablished/33/base_start | integer | 178668 |
| ./not_reestablished/33/base_end | integer | 178749 |
| ./not_reestablished/33/base_insns | integer | 30 |
| ./not_reestablished/33/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/34 | object | 5 |
| ./not_reestablished/34/name | string | poll_mp3_body_2bbe8 |
| ./not_reestablished/34/base_start | integer | 179176 |
| ./not_reestablished/34/base_end | integer | 179924 |
| ./not_reestablished/34/base_insns | integer | 174 |
| ./not_reestablished/34/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/35 | object | 5 |
| ./not_reestablished/35/name | string | poll_mp3_body_2c4f4 |
| ./not_reestablished/35/base_start | integer | 181492 |
| ./not_reestablished/35/base_end | integer | 181629 |
| ./not_reestablished/35/base_insns | integer | 30 |
| ./not_reestablished/35/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/36 | object | 5 |
| ./not_reestablished/36/name | string | GetLanguageString_body_2c580 |
| ./not_reestablished/36/base_start | integer | 181632 |
| ./not_reestablished/36/base_end | integer | 181636 |
| ./not_reestablished/36/base_insns | integer | 4 |
| ./not_reestablished/36/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/37 | object | 5 |
| ./not_reestablished/37/name | string | GetLanguageString_body_32a48 |
| ./not_reestablished/37/base_start | integer | 207432 |
| ./not_reestablished/37/base_end | integer | 207713 |
| ./not_reestablished/37/base_insns | integer | 99 |
| ./not_reestablished/37/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/38 | object | 5 |
| ./not_reestablished/38/name | string | GetLanguageString_body_32b64 |
| ./not_reestablished/38/base_start | integer | 207716 |
| ./not_reestablished/38/base_end | integer | 207740 |
| ./not_reestablished/38/base_insns | integer | 10 |
| ./not_reestablished/38/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/39 | object | 5 |
| ./not_reestablished/39/name | string | mnewcursor |
| ./not_reestablished/39/base_start | integer | 256432 |
| ./not_reestablished/39/base_end | integer | 256474 |
| ./not_reestablished/39/base_insns | integer | 15 |
| ./not_reestablished/39/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/40 | object | 5 |
| ./not_reestablished/40/name | string | can_see_from |
| ./not_reestablished/40/base_start | integer | 260180 |
| ./not_reestablished/40/base_end | integer | 260273 |
| ./not_reestablished/40/base_insns | integer | 28 |
| ./not_reestablished/40/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/41 | object | 5 |
| ./not_reestablished/41/name | string | try_this_square |
| ./not_reestablished/41/base_start | integer | 260936 |
| ./not_reestablished/41/base_end | integer | 261910 |
| ./not_reestablished/41/base_insns | integer | 303 |
| ./not_reestablished/41/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/42 | object | 5 |
| ./not_reestablished/42/name | string | __find_route |
| ./not_reestablished/42/base_start | integer | 261932 |
| ./not_reestablished/42/base_end | integer | 262297 |
| ./not_reestablished/42/base_insns | integer | 118 |
| ./not_reestablished/42/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/43 | object | 5 |
| ./not_reestablished/43/name | string | fixtoi |
| ./not_reestablished/43/base_start | integer | 264712 |
| ./not_reestablished/43/base_end | integer | 264748 |
| ./not_reestablished/43/base_insns | integer | 17 |
| ./not_reestablished/43/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/44 | object | 5 |
| ./not_reestablished/44/name | string | vga256_body_46abc |
| ./not_reestablished/44/base_start | integer | 289468 |
| ./not_reestablished/44/base_end | integer | 290413 |
| ./not_reestablished/44/base_insns | integer | 229 |
| ./not_reestablished/44/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/45 | object | 5 |
| ./not_reestablished/45/name | string | vga256_body_47354 |
| ./not_reestablished/45/base_start | integer | 291668 |
| ./not_reestablished/45/base_end | integer | 292715 |
| ./not_reestablished/45/base_insns | integer | 269 |
| ./not_reestablished/45/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/46 | object | 5 |
| ./not_reestablished/46/name | string | CaptureScreen_body_482b4 |
| ./not_reestablished/46/base_start | integer | 295604 |
| ./not_reestablished/46/base_end | integer | 295626 |
| ./not_reestablished/46/base_insns | integer | 6 |
| ./not_reestablished/46/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/47 | object | 5 |
| ./not_reestablished/47/name | string | wfreesprites_body |
| ./not_reestablished/47/base_start | integer | 295628 |
| ./not_reestablished/47/base_end | integer | 295796 |
| ./not_reestablished/47/base_insns | integer | 66 |
| ./not_reestablished/47/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/48 | object | 5 |
| ./not_reestablished/48/name | string | wputblock_body |
| ./not_reestablished/48/base_start | integer | 304160 |
| ./not_reestablished/48/base_end | integer | 305277 |
| ./not_reestablished/48/base_insns | integer | 329 |
| ./not_reestablished/48/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/49 | object | 5 |
| ./not_reestablished/49/name | string | can_see_from_body |
| ./not_reestablished/49/base_start | integer | 316864 |
| ./not_reestablished/49/base_end | integer | 317652 |
| ./not_reestablished/49/base_insns | integer | 279 |
| ./not_reestablished/49/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/50 | object | 5 |
| ./not_reestablished/50/name | string | UpdatePalette_body |
| ./not_reestablished/50/base_start | integer | 321920 |
| ./not_reestablished/50/base_end | integer | 322101 |
| ./not_reestablished/50/base_insns | integer | 58 |
| ./not_reestablished/50/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/51 | object | 5 |
| ./not_reestablished/51/name | string | my_fade_out_body |
| ./not_reestablished/51/base_start | integer | 322132 |
| ./not_reestablished/51/base_end | integer | 322151 |
| ./not_reestablished/51/base_insns | integer | 6 |
| ./not_reestablished/51/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/52 | object | 5 |
| ./not_reestablished/52/name | string | __my_wbutt_body_4f04c |
| ./not_reestablished/52/base_start | integer | 323660 |
| ./not_reestablished/52/base_end | integer | 323822 |
| ./not_reestablished/52/base_insns | integer | 71 |
| ./not_reestablished/52/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/53 | object | 5 |
| ./not_reestablished/53/name | string | set_game_speed_body |
| ./not_reestablished/53/base_start | integer | 326176 |
| ./not_reestablished/53/base_end | integer | 326386 |
| ./not_reestablished/53/base_insns | integer | 72 |
| ./not_reestablished/53/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/54 | object | 5 |
| ./not_reestablished/54/name | string | play_sound_body_54820 |
| ./not_reestablished/54/base_start | integer | 346144 |
| ./not_reestablished/54/base_end | integer | 346231 |
| ./not_reestablished/54/base_insns | integer | 33 |
| ./not_reestablished/54/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/55 | object | 5 |
| ./not_reestablished/55/name | string | SaveScreenShot_body |
| ./not_reestablished/55/base_start | integer | 371928 |
| ./not_reestablished/55/base_end | integer | 372029 |
| ./not_reestablished/55/base_insns | integer | 42 |
| ./not_reestablished/55/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/56 | object | 5 |
| ./not_reestablished/56/name | string | stopmusic_body_5e024 |
| ./not_reestablished/56/base_start | integer | 385060 |
| ./not_reestablished/56/base_end | integer | 385154 |
| ./not_reestablished/56/base_insns | integer | 34 |
| ./not_reestablished/56/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/57 | object | 5 |
| ./not_reestablished/57/name | string | wsetmode_body |
| ./not_reestablished/57/base_start | integer | 606424 |
| ./not_reestablished/57/base_end | integer | 607353 |
| ./not_reestablished/57/base_insns | integer | 442 |
| ./not_reestablished/57/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/58 | object | 5 |
| ./not_reestablished/58/name | string | gppconio_init_body |
| ./not_reestablished/58/base_start | integer | 613864 |
| ./not_reestablished/58/base_end | integer | 614051 |
| ./not_reestablished/58/base_insns | integer | 65 |
| ./not_reestablished/58/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/59 | object | 5 |
| ./not_reestablished/59/name | string | sin |
| ./not_reestablished/59/base_start | integer | 620292 |
| ./not_reestablished/59/base_end | integer | 620311 |
| ./not_reestablished/59/base_insns | integer | 8 |
| ./not_reestablished/59/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/60 | object | 5 |
| ./not_reestablished/60/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./not_reestablished/60/base_start | integer | 624576 |
| ./not_reestablished/60/base_end | integer | 624903 |
| ./not_reestablished/60/base_insns | integer | 107 |
| ./not_reestablished/60/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/61 | object | 5 |
| ./not_reestablished/61/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./not_reestablished/61/base_start | integer | 624924 |
| ./not_reestablished/61/base_end | integer | 625255 |
| ./not_reestablished/61/base_insns | integer | 109 |
| ./not_reestablished/61/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/62 | object | 5 |
| ./not_reestablished/62/name | string | _go32_dpmi_free_real_mode_callback |
| ./not_reestablished/62/base_start | integer | 625276 |
| ./not_reestablished/62/base_end | integer | 625326 |
| ./not_reestablished/62/base_insns | integer | 20 |
| ./not_reestablished/62/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/63 | object | 5 |
| ./not_reestablished/63/name | string | strtok |
| ./not_reestablished/63/base_start | integer | 633400 |
| ./not_reestablished/63/base_end | integer | 633531 |
| ./not_reestablished/63/base_insns | integer | 67 |
| ./not_reestablished/63/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/64 | object | 5 |
| ./not_reestablished/64/name | string | vsprintf_body |
| ./not_reestablished/64/base_start | integer | 641248 |
| ./not_reestablished/64/base_end | integer | 641637 |
| ./not_reestablished/64/base_insns | integer | 95 |
| ./not_reestablished/64/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/65 | object | 5 |
| ./not_reestablished/65/name | string | _doscan_body |
| ./not_reestablished/65/base_start | integer | 648280 |
| ./not_reestablished/65/base_end | integer | 649025 |
| ./not_reestablished/65/base_insns | integer | 257 |
| ./not_reestablished/65/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/66 | object | 5 |
| ./not_reestablished/66/name | string | fputs |
| ./not_reestablished/66/base_start | integer | 660860 |
| ./not_reestablished/66/base_end | integer | 661139 |
| ./not_reestablished/66/base_insns | integer | 85 |
| ./not_reestablished/66/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/67 | object | 5 |
| ./not_reestablished/67/name | string | strerror |
| ./not_reestablished/67/base_start | integer | 661156 |
| ./not_reestablished/67/base_end | integer | 661346 |
| ./not_reestablished/67/base_insns | integer | 66 |
| ./not_reestablished/67/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/68 | object | 5 |
| ./not_reestablished/68/name | string | _dos_setfileattr_body |
| ./not_reestablished/68/base_start | integer | 664492 |
| ./not_reestablished/68/base_end | integer | 664506 |
| ./not_reestablished/68/base_insns | integer | 7 |
| ./not_reestablished/68/reason | string | no exact or accepted fuzzy match; left out |
| ./entries | array | 718 |
| ./entries/0 | object | 18 |
| ./entries/0/name | string | wsetmode |
| ./entries/0/start | integer | 5712 |
| ./entries/0/end | integer | 5744 |
| ./entries/0/kind | string | transferred |
| ./entries/0/source_version | string | 2.20 |
| ./entries/0/method | string | exact |
| ./entries/0/quality | integer | 1 |
| ./entries/0/exact | boolean | true |
| ./entries/0/base_start | integer | 5652 |
| ./entries/0/base_end | integer | 5684 |
| ./entries/0/base_insns | integer | 11 |
| ./entries/0/target_insns | integer | 11 |
| ./entries/0/export_name_of_target | null |  |
| ./entries/0/note | string |  |
| ./entries/0/origin_version | string | 2.20 |
| ./entries/0/match | string | exact |
| ./entries/0/boundary_source | string | matched instruction window |
| ./entries/0/quality_class | string | exact |
| ./entries/1 | object | 18 |
| ./entries/1/name | string | wgetmode |
| ./entries/1/start | integer | 5748 |
| ./entries/1/end | integer | 5793 |
| ./entries/1/kind | string | transferred |
| ./entries/1/source_version | string | 2.20 |
| ./entries/1/method | string | exact |
| ./entries/1/quality | integer | 1 |
| ./entries/1/exact | boolean | true |
| ./entries/1/base_start | integer | 5688 |
| ./entries/1/base_end | integer | 5733 |
| ./entries/1/base_insns | integer | 13 |
| ./entries/1/target_insns | integer | 13 |
| ./entries/1/export_name_of_target | null |  |
| ./entries/1/note | string |  |
| ./entries/1/origin_version | string | 2.20 |
| ./entries/1/match | string | exact |
| ./entries/1/boundary_source | string | matched instruction window |
| ./entries/1/quality_class | string | exact |
| ./entries/2 | object | 18 |
| ./entries/2/name | string | wsetscreen |
| ./entries/2/start | integer | 5796 |
| ./entries/2/end | integer | 5829 |
| ./entries/2/kind | string | transferred |
| ./entries/2/source_version | string | 2.20 |
| ./entries/2/method | string | exact |
| ./entries/2/quality | integer | 1 |
| ./entries/2/exact | boolean | true |
| ./entries/2/base_start | integer | 5736 |
| ./entries/2/base_end | integer | 5769 |
| ./entries/2/base_insns | integer | 12 |
| ./entries/2/target_insns | integer | 12 |
| ./entries/2/export_name_of_target | null |  |
| ./entries/2/note | string |  |
| ./entries/2/origin_version | string | 2.20 |
| ./entries/2/match | string | exact |
| ./entries/2/boundary_source | string | matched instruction window |
| ./entries/2/quality_class | string | exact |
| ./entries/3 | object | 18 |
| ./entries/3/name | string | wsetrgb |
| ./entries/3/start | integer | 5832 |
| ./entries/3/end | integer | 5895 |
| ./entries/3/kind | string | transferred |
| ./entries/3/source_version | string | 2.20 |
| ./entries/3/method | string | exact |
| ./entries/3/quality | integer | 1 |
| ./entries/3/exact | boolean | true |
| ./entries/3/base_start | integer | 5772 |
| ./entries/3/base_end | integer | 5835 |
| ./entries/3/base_insns | integer | 19 |
| ./entries/3/target_insns | integer | 19 |
| ./entries/3/export_name_of_target | null |  |
| ./entries/3/note | string |  |
| ./entries/3/origin_version | string | 2.20 |
| ./entries/3/match | string | exact |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/3/quality_class | string | exact |
| ./entries/4 | object | 18 |
| ./entries/4/name | string | wcolrotate |
| ./entries/4/start | integer | 6024 |
| ./entries/4/end | integer | 6152 |
| ./entries/4/kind | string | transferred |
| ./entries/4/source_version | string | 2.20 |
| ./entries/4/method | string | exact |
| ./entries/4/quality | integer | 1 |
| ./entries/4/exact | boolean | true |
| ./entries/4/base_start | integer | 5964 |
| ./entries/4/base_end | integer | 6092 |
| ./entries/4/base_insns | integer | 41 |
| ./entries/4/target_insns | integer | 41 |
| ./entries/4/export_name_of_target | null |  |
| ./entries/4/note | string |  |
| ./entries/4/origin_version | string | 2.20 |
| ./entries/4/match | string | exact |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/4/quality_class | string | exact |
| ./entries/5 | object | 18 |
| ./entries/5/name | string | wnewblock |
| ./entries/5/start | integer | 6156 |
| ./entries/5/end | integer | 6313 |
| ./entries/5/kind | string | transferred |
| ./entries/5/source_version | string | 2.20 |
| ./entries/5/method | string | exact |
| ./entries/5/quality | integer | 1 |
| ./entries/5/exact | boolean | true |
| ./entries/5/base_start | integer | 6096 |
| ./entries/5/base_end | integer | 6253 |
| ./entries/5/base_insns | integer | 55 |
| ./entries/5/target_insns | integer | 55 |
| ./entries/5/export_name_of_target | null |  |
| ./entries/5/note | string |  |
| ./entries/5/origin_version | string | 2.20 |
| ./entries/5/match | string | exact |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/5/quality_class | string | exact |
| ./entries/6 | object | 18 |
| ./entries/6/name | string | getshort |
| ./entries/6/start | integer | 6316 |
| ./entries/6/end | integer | 6353 |
| ./entries/6/kind | string | transferred |
| ./entries/6/source_version | string | 2.20 |
| ./entries/6/method | string | exact |
| ./entries/6/quality | integer | 1 |
| ./entries/6/exact | boolean | true |
| ./entries/6/base_start | integer | 6256 |
| ./entries/6/base_end | integer | 6293 |
| ./entries/6/base_insns | integer | 17 |
| ./entries/6/target_insns | integer | 17 |
| ./entries/6/export_name_of_target | null |  |
| ./entries/6/note | string |  |
| ./entries/6/origin_version | string | 2.20 |
| ./entries/6/match | string | exact |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/6/quality_class | string | exact |
| ./entries/7 | object | 18 |
| ./entries/7/name | string | wloadblock |
| ./entries/7/start | integer | 6356 |
| ./entries/7/end | integer | 6553 |
| ./entries/7/kind | string | transferred |
| ./entries/7/source_version | string | 2.20 |
| ./entries/7/method | string | exact |
| ./entries/7/quality | integer | 1 |
| ./entries/7/exact | boolean | true |
| ./entries/7/base_start | integer | 6296 |
| ./entries/7/base_end | integer | 6493 |
| ./entries/7/base_insns | integer | 67 |
| ./entries/7/target_insns | integer | 67 |
| ./entries/7/export_name_of_target | null |  |
| ./entries/7/note | string |  |
| ./entries/7/origin_version | string | 2.20 |
| ./entries/7/match | string | exact |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/7/quality_class | string | exact |
| ./entries/8 | object | 18 |
| ./entries/8/name | string | wloadsprites |
| ./entries/8/start | integer | 6556 |
| ./entries/8/end | integer | 7225 |
| ./entries/8/kind | string | transferred |
| ./entries/8/source_version | string | 2.20 |
| ./entries/8/method | string | exact |
| ./entries/8/quality | integer | 1 |
| ./entries/8/exact | boolean | true |
| ./entries/8/base_start | integer | 6496 |
| ./entries/8/base_end | integer | 7165 |
| ./entries/8/base_insns | integer | 216 |
| ./entries/8/target_insns | integer | 216 |
| ./entries/8/export_name_of_target | null |  |
| ./entries/8/note | string |  |
| ./entries/8/origin_version | string | 2.20 |
| ./entries/8/match | string | exact |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/8/quality_class | string | exact |
| ./entries/9 | object | 18 |
| ./entries/9/name | string | wfreesprites |
| ./entries/9/start | integer | 7228 |
| ./entries/9/end | integer | 7325 |
| ./entries/9/kind | string | transferred |
| ./entries/9/source_version | string | 2.20 |
| ./entries/9/method | string | exact |
| ./entries/9/quality | integer | 1 |
| ./entries/9/exact | boolean | true |
| ./entries/9/base_start | integer | 7168 |
| ./entries/9/base_end | integer | 7265 |
| ./entries/9/base_insns | integer | 31 |
| ./entries/9/target_insns | integer | 31 |
| ./entries/9/export_name_of_target | null |  |
| ./entries/9/note | string |  |
| ./entries/9/origin_version | string | 2.20 |
| ./entries/9/match | string | exact |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/9/quality_class | string | exact |
| ./entries/10 | object | 18 |
| ./entries/10/name | string | wsavesprites |
| ./entries/10/start | integer | 7344 |
| ./entries/10/end | integer | 7885 |
| ./entries/10/kind | string | transferred |
| ./entries/10/source_version | string | 2.20 |
| ./entries/10/method | string | exact |
| ./entries/10/quality | integer | 1 |
| ./entries/10/exact | boolean | true |
| ./entries/10/base_start | integer | 7284 |
| ./entries/10/base_end | integer | 7825 |
| ./entries/10/base_insns | integer | 179 |
| ./entries/10/target_insns | integer | 179 |
| ./entries/10/export_name_of_target | null |  |
| ./entries/10/note | string |  |
| ./entries/10/origin_version | string | 2.20 |
| ./entries/10/match | string | exact |
| ./entries/10/boundary_source | string | matched instruction window |
| ./entries/10/quality_class | string | exact |
| ./entries/11 | object | 18 |
| ./entries/11/name | string | wloadfont |
| ./entries/11/start | integer | 7940 |
| ./entries/11/end | integer | 8193 |
| ./entries/11/kind | string | transferred |
| ./entries/11/source_version | string | 2.20 |
| ./entries/11/method | string | exact |
| ./entries/11/quality | integer | 1 |
| ./entries/11/exact | boolean | true |
| ./entries/11/base_start | integer | 7880 |
| ./entries/11/base_end | integer | 8133 |
| ./entries/11/base_insns | integer | 87 |
| ./entries/11/target_insns | integer | 87 |
| ./entries/11/export_name_of_target | null |  |
| ./entries/11/note | string |  |
| ./entries/11/origin_version | string | 2.20 |
| ./entries/11/match | string | exact |
| ./entries/11/boundary_source | string | matched instruction window |
| ./entries/11/quality_class | string | exact |
| ./entries/12 | object | 18 |
| ./entries/12/name | string | wtextbackground |
| ./entries/12/start | integer | 8196 |
| ./entries/12/end | integer | 8208 |
| ./entries/12/kind | string | transferred |
| ./entries/12/source_version | string | 2.20 |
| ./entries/12/method | string | exact-monotonic |
| ./entries/12/quality | integer | 1 |
| ./entries/12/exact | boolean | true |
| ./entries/12/base_start | integer | 8136 |
| ./entries/12/base_end | integer | 8148 |
| ./entries/12/base_insns | integer | 6 |
| ./entries/12/target_insns | integer | 6 |
| ./entries/12/export_name_of_target | null |  |
| ./entries/12/note | string | unique inside neighbour bounds |
| ./entries/12/origin_version | string | 2.20 |
| ./entries/12/match | string | exact |
| ./entries/12/boundary_source | string | matched instruction window |
| ./entries/12/quality_class | string | exact |
| ./entries/13 | object | 18 |
| ./entries/13/name | string | printchar |
| ./entries/13/start | integer | 8212 |
| ./entries/13/end | integer | 8754 |
| ./entries/13/kind | string | transferred |
| ./entries/13/source_version | string | 2.20 |
| ./entries/13/method | string | exact |
| ./entries/13/quality | integer | 1 |
| ./entries/13/exact | boolean | true |
| ./entries/13/base_start | integer | 8152 |
| ./entries/13/base_end | integer | 8694 |
| ./entries/13/base_insns | integer | 186 |
| ./entries/13/target_insns | integer | 186 |
| ./entries/13/export_name_of_target | null |  |
| ./entries/13/note | string |  |
| ./entries/13/origin_version | string | 2.20 |
| ./entries/13/match | string | exact |
| ./entries/13/boundary_source | string | matched instruction window |
| ./entries/13/quality_class | string | exact |
| ./entries/14 | object | 18 |
| ./entries/14/name | string | wgettextwidth |
| ./entries/14/start | integer | 8756 |
| ./entries/14/end | integer | 8889 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.20 |
| ./entries/14/method | string | exact |
| ./entries/14/quality | integer | 1 |
| ./entries/14/exact | boolean | true |
| ./entries/14/base_start | integer | 8696 |
| ./entries/14/base_end | integer | 8829 |
| ./entries/14/base_insns | integer | 45 |
| ./entries/14/target_insns | integer | 45 |
| ./entries/14/export_name_of_target | null |  |
| ./entries/14/note | string |  |
| ./entries/14/origin_version | string | 2.20 |
| ./entries/14/match | string | exact |
| ./entries/14/boundary_source | string | matched instruction window |
| ./entries/14/quality_class | string | exact |
| ./entries/15 | object | 18 |
| ./entries/15/name | string | wgettextheight |
| ./entries/15/start | integer | 8892 |
| ./entries/15/end | integer | 9041 |
| ./entries/15/kind | string | transferred |
| ./entries/15/source_version | string | 2.20 |
| ./entries/15/method | string | exact |
| ./entries/15/quality | integer | 1 |
| ./entries/15/exact | boolean | true |
| ./entries/15/base_start | integer | 8832 |
| ./entries/15/base_end | integer | 8981 |
| ./entries/15/base_insns | integer | 51 |
| ./entries/15/target_insns | integer | 51 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string |  |
| ./entries/15/origin_version | string | 2.20 |
| ./entries/15/match | string | exact |
| ./entries/15/boundary_source | string | matched instruction window |
| ./entries/15/quality_class | string | exact |
| ./entries/16 | object | 18 |
| ./entries/16/name | string | wouttextxy |
| ./entries/16/start | integer | 9044 |
| ./entries/16/end | integer | 9141 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.20 |
| ./entries/16/method | string | exact |
| ./entries/16/quality | integer | 1 |
| ./entries/16/exact | boolean | true |
| ./entries/16/base_start | integer | 8984 |
| ./entries/16/base_end | integer | 9081 |
| ./entries/16/base_insns | integer | 38 |
| ./entries/16/target_insns | integer | 38 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string |  |
| ./entries/16/origin_version | string | 2.20 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | matched instruction window |
| ./entries/16/quality_class | string | exact |
| ./entries/17 | object | 18 |
| ./entries/17/name | string | wgtprintf |
| ./entries/17/start | integer | 9144 |
| ./entries/17/end | integer | 9216 |
| ./entries/17/kind | string | transferred |
| ./entries/17/source_version | string | 2.20 |
| ./entries/17/method | string | exact |
| ./entries/17/quality | integer | 1 |
| ./entries/17/exact | boolean | true |
| ./entries/17/base_start | integer | 9084 |
| ./entries/17/base_end | integer | 9156 |
| ./entries/17/base_insns | integer | 25 |
| ./entries/17/target_insns | integer | 25 |
| ./entries/17/export_name_of_target | null |  |
| ./entries/17/note | string |  |
| ./entries/17/origin_version | string | 2.20 |
| ./entries/17/match | string | exact |
| ./entries/17/boundary_source | string | matched instruction window |
| ./entries/17/quality_class | string | exact |
| ./entries/18 | object | 18 |
| ./entries/18/name | string | wputblock |
| ./entries/18/start | integer | 9220 |
| ./entries/18/end | integer | 9304 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.20 |
| ./entries/18/method | string | exact |
| ./entries/18/quality | integer | 1 |
| ./entries/18/exact | boolean | true |
| ./entries/18/base_start | integer | 9160 |
| ./entries/18/base_end | integer | 9244 |
| ./entries/18/base_insns | integer | 36 |
| ./entries/18/target_insns | integer | 36 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string |  |
| ./entries/18/origin_version | string | 2.20 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/18/quality_class | string | exact |
| ./entries/19 | object | 18 |
| ./entries/19/name | string | __my_wbutt_body_24cc |
| ./entries/19/start | integer | 9540 |
| ./entries/19/end | integer | 9561 |
| ./entries/19/kind | string | transferred |
| ./entries/19/source_version | string | 2.20 |
| ./entries/19/method | string | exact-order |
| ./entries/19/quality | integer | 1 |
| ./entries/19/exact | boolean | true |
| ./entries/19/base_start | integer | 9420 |
| ./entries/19/base_end | integer | 9441 |
| ./entries/19/base_insns | integer | 9 |
| ./entries/19/target_insns | integer | 9 |
| ./entries/19/export_name_of_target | null |  |
| ./entries/19/note | string | order-preserving within anchored interval |
| ./entries/19/origin_version | string | 2.20 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/19/quality_class | string | exact |
| ./entries/20 | object | 18 |
| ./entries/20/name | string | wremap |
| ./entries/20/start | integer | 9648 |
| ./entries/20/end | integer | 10199 |
| ./entries/20/kind | string | transferred |
| ./entries/20/source_version | string | 2.20 |
| ./entries/20/method | string | exact |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | boolean | true |
| ./entries/20/base_start | integer | 9528 |
| ./entries/20/base_end | integer | 10079 |
| ./entries/20/base_insns | integer | 121 |
| ./entries/20/target_insns | integer | 121 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string |  |
| ./entries/20/origin_version | string | 2.20 |
| ./entries/20/match | string | exact |
| ./entries/20/boundary_source | string | matched instruction window |
| ./entries/20/quality_class | string | exact |
| ./entries/21 | object | 18 |
| ./entries/21/name | string | wremapall |
| ./entries/21/start | integer | 10200 |
| ./entries/21/end | integer | 10236 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.20 |
| ./entries/21/method | string | exact |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 10080 |
| ./entries/21/base_end | integer | 10116 |
| ./entries/21/base_insns | integer | 14 |
| ./entries/21/target_insns | integer | 14 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string |  |
| ./entries/21/origin_version | string | 2.20 |
| ./entries/21/match | string | exact |
| ./entries/21/boundary_source | string | matched instruction window |
| ./entries/21/quality_class | string | exact |
| ./entries/22 | object | 18 |
| ./entries/22/name | string | readheader |
| ./entries/22/start | integer | 10240 |
| ./entries/22/end | integer | 10244 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.20 |
| ./entries/22/method | string | exact-order |
| ./entries/22/quality | integer | 1 |
| ./entries/22/exact | boolean | true |
| ./entries/22/base_start | integer | 10120 |
| ./entries/22/base_end | integer | 10124 |
| ./entries/22/base_insns | integer | 4 |
| ./entries/22/target_insns | integer | 4 |
| ./entries/22/export_name_of_target | null |  |
| ./entries/22/note | string | order-preserving within anchored interval |
| ./entries/22/origin_version | string | 2.20 |
| ./entries/22/match | string | exact |
| ./entries/22/boundary_source | string | matched instruction window |
| ./entries/22/quality_class | string | exact |
| ./entries/23 | object | 18 |
| ./entries/23/name | string | checkpassword |
| ./entries/23/start | integer | 10256 |
| ./entries/23/end | integer | 10265 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.20 |
| ./entries/23/method | string | exact |
| ./entries/23/quality | integer | 1 |
| ./entries/23/exact | boolean | true |
| ./entries/23/base_start | integer | 10136 |
| ./entries/23/base_end | integer | 10145 |
| ./entries/23/base_insns | integer | 7 |
| ./entries/23/target_insns | integer | 7 |
| ./entries/23/export_name_of_target | null |  |
| ./entries/23/note | string |  |
| ./entries/23/origin_version | string | 2.20 |
| ./entries/23/match | string | exact |
| ./entries/23/boundary_source | string | matched instruction window |
| ./entries/23/quality_class | string | exact |
| ./entries/24 | object | 18 |
| ./entries/24/name | string | wtimer |
| ./entries/24/start | integer | 10268 |
| ./entries/24/end | integer | 10506 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.20 |
| ./entries/24/method | string | exact |
| ./entries/24/quality | integer | 1 |
| ./entries/24/exact | boolean | true |
| ./entries/24/base_start | integer | 10148 |
| ./entries/24/base_end | integer | 10386 |
| ./entries/24/base_insns | integer | 88 |
| ./entries/24/target_insns | integer | 88 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string |  |
| ./entries/24/origin_version | string | 2.20 |
| ./entries/24/match | string | exact |
| ./entries/24/boundary_source | string | matched instruction window |
| ./entries/24/quality_class | string | exact |
| ./entries/25 | object | 18 |
| ./entries/25/name | string | wcopyscreen |
| ./entries/25/start | integer | 10508 |
| ./entries/25/end | integer | 10596 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.20 |
| ./entries/25/method | string | exact |
| ./entries/25/quality | integer | 1 |
| ./entries/25/exact | boolean | true |
| ./entries/25/base_start | integer | 10388 |
| ./entries/25/base_end | integer | 10476 |
| ./entries/25/base_insns | integer | 36 |
| ./entries/25/target_insns | integer | 36 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string |  |
| ./entries/25/origin_version | string | 2.20 |
| ./entries/25/match | string | exact |
| ./entries/25/boundary_source | string | matched instruction window |
| ./entries/25/quality_class | string | exact |
| ./entries/26 | object | 18 |
| ./entries/26/name | string | cpackbitl |
| ./entries/26/start | integer | 11132 |
| ./entries/26/end | integer | 11524 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.20 |
| ./entries/26/method | string | exact |
| ./entries/26/quality | integer | 1 |
| ./entries/26/exact | boolean | true |
| ./entries/26/base_start | integer | 10996 |
| ./entries/26/base_end | integer | 11388 |
| ./entries/26/base_insns | integer | 153 |
| ./entries/26/target_insns | integer | 153 |
| ./entries/26/export_name_of_target | null |  |
| ./entries/26/note | string |  |
| ./entries/26/origin_version | string | 2.20 |
| ./entries/26/match | string | exact |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/26/quality_class | string | exact |
| ./entries/27 | object | 18 |
| ./entries/27/name | string | csavecompressed |
| ./entries/27/start | integer | 11532 |
| ./entries/27/end | integer | 12007 |
| ./entries/27/kind | string | transferred |
| ./entries/27/source_version | string | 2.20 |
| ./entries/27/method | string | exact |
| ./entries/27/quality | integer | 1 |
| ./entries/27/exact | boolean | true |
| ./entries/27/base_start | integer | 11396 |
| ./entries/27/base_end | integer | 11871 |
| ./entries/27/base_insns | integer | 169 |
| ./entries/27/target_insns | integer | 169 |
| ./entries/27/export_name_of_target | null |  |
| ./entries/27/note | string |  |
| ./entries/27/origin_version | string | 2.20 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/27/quality_class | string | exact |
| ./entries/28 | object | 18 |
| ./entries/28/name | string | cunpackbitl |
| ./entries/28/start | integer | 12008 |
| ./entries/28/end | integer | 12286 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.20 |
| ./entries/28/method | string | fuzzy |
| ./entries/28/quality | number | 0.9804 |
| ./entries/28/exact | boolean | false |
| ./entries/28/base_start | integer | 11872 |
| ./entries/28/base_end | integer | 12150 |
| ./entries/28/base_insns | integer | 102 |
| ./entries/28/target_insns | integer | 102 |
| ./entries/28/export_name_of_target | null |  |
| ./entries/28/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/28/origin_version | string | 2.20 |
| ./entries/28/match | string | fuzzy |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/28/quality_class | string | fuzzy |
| ./entries/29 | object | 18 |
| ./entries/29/name | string | fputstring |
| ./entries/29/start | integer | 12404 |
| ./entries/29/end | integer | 12479 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.20 |
| ./entries/29/method | string | fuzzy |
| ./entries/29/quality | number | 0.8923 |
| ./entries/29/exact | boolean | false |
| ./entries/29/base_start | integer | 12268 |
| ./entries/29/base_end | integer | 12343 |
| ./entries/29/base_insns | integer | 29 |
| ./entries/29/target_insns | integer | 36 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/29/origin_version | string | 2.20 |
| ./entries/29/match | string | fuzzy |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/29/quality_class | string | fuzzy |
| ./entries/30 | object | 18 |
| ./entries/30/name | string | fgetstring |
| ./entries/30/start | integer | 12480 |
| ./entries/30/end | integer | 12561 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.20 |
| ./entries/30/method | string | exact |
| ./entries/30/quality | integer | 1 |
| ./entries/30/exact | boolean | true |
| ./entries/30/base_start | integer | 12344 |
| ./entries/30/base_end | integer | 12425 |
| ./entries/30/base_insns | integer | 33 |
| ./entries/30/target_insns | integer | 33 |
| ./entries/30/export_name_of_target | null |  |
| ./entries/30/note | string |  |
| ./entries/30/origin_version | string | 2.20 |
| ./entries/30/match | string | exact |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/30/quality_class | string | exact |
| ./entries/31 | object | 18 |
| ./entries/31/name | string | allocall |
| ./entries/31/start | integer | 13500 |
| ./entries/31/end | integer | 13644 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.20 |
| ./entries/31/method | string | fuzzy |
| ./entries/31/quality | number | 0.9882 |
| ./entries/31/exact | boolean | false |
| ./entries/31/base_start | integer | 12516 |
| ./entries/31/base_end | integer | 12660 |
| ./entries/31/base_insns | integer | 42 |
| ./entries/31/target_insns | integer | 43 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string | best similarity over ret-bounded windows at function starts (margin 0.7443) |
| ./entries/31/origin_version | string | 2.20 |
| ./entries/31/match | string | fuzzy |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/31/quality_class | string | fuzzy |
| ./entries/32 | object | 18 |
| ./entries/32/name | string | freemessage |
| ./entries/32/start | integer | 13648 |
| ./entries/32/end | integer | 13740 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.20 |
| ./entries/32/method | string | exact |
| ./entries/32/quality | integer | 1 |
| ./entries/32/exact | boolean | true |
| ./entries/32/base_start | integer | 12664 |
| ./entries/32/base_end | integer | 12756 |
| ./entries/32/base_insns | integer | 29 |
| ./entries/32/target_insns | integer | 29 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string |  |
| ./entries/32/origin_version | string | 2.20 |
| ./entries/32/match | string | exact |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/32/quality_class | string | exact |
| ./entries/33 | object | 18 |
| ./entries/33/name | string | freeall |
| ./entries/33/start | integer | 13744 |
| ./entries/33/end | integer | 13829 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.20 |
| ./entries/33/method | string | exact |
| ./entries/33/quality | integer | 1 |
| ./entries/33/exact | boolean | true |
| ./entries/33/base_start | integer | 12760 |
| ./entries/33/base_end | integer | 12845 |
| ./entries/33/base_insns | integer | 32 |
| ./entries/33/target_insns | integer | 32 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string |  |
| ./entries/33/origin_version | string | 2.20 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/33/quality_class | string | exact |
| ./entries/34 | object | 18 |
| ./entries/34/name | string | savecompressed_allegro |
| ./entries/34/start | integer | 14728 |
| ./entries/34/end | integer | 14881 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.20 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 13716 |
| ./entries/34/base_end | integer | 13869 |
| ./entries/34/base_insns | integer | 58 |
| ./entries/34/target_insns | integer | 58 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.20 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/34/quality_class | string | exact |
| ./entries/35 | object | 18 |
| ./entries/35/name | string | loadcompressed_allegro |
| ./entries/35/start | integer | 14884 |
| ./entries/35/end | integer | 15093 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.20 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 13872 |
| ./entries/35/base_end | integer | 14081 |
| ./entries/35/base_insns | integer | 77 |
| ./entries/35/target_insns | integer | 77 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.20 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/35/quality_class | string | exact |
| ./entries/36 | object | 18 |
| ./entries/36/name | string | decrypt_text |
| ./entries/36/start | integer | 15108 |
| ./entries/36/end | integer | 15200 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.20 |
| ./entries/36/method | string | exact |
| ./entries/36/quality | integer | 1 |
| ./entries/36/exact | boolean | true |
| ./entries/36/base_start | integer | 14096 |
| ./entries/36/base_end | integer | 14188 |
| ./entries/36/base_insns | integer | 34 |
| ./entries/36/target_insns | integer | 34 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string |  |
| ./entries/36/origin_version | string | 2.20 |
| ./entries/36/match | string | exact |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/36/quality_class | string | exact |
| ./entries/37 | object | 18 |
| ./entries/37/name | string | freadmissout |
| ./entries/37/start | integer | 15412 |
| ./entries/37/end | integer | 15481 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.20 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 14264 |
| ./entries/37/base_end | integer | 14333 |
| ./entries/37/base_insns | integer | 27 |
| ./entries/37/target_insns | integer | 27 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.20 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/37/quality_class | string | exact |
| ./entries/38 | object | 18 |
| ./entries/38/name | string | add_to_eventblock |
| ./entries/38/start | integer | 15484 |
| ./entries/38/end | integer | 15651 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.20 |
| ./entries/38/method | string | exact |
| ./entries/38/quality | integer | 1 |
| ./entries/38/exact | boolean | true |
| ./entries/38/base_start | integer | 14336 |
| ./entries/38/base_end | integer | 14503 |
| ./entries/38/base_insns | integer | 44 |
| ./entries/38/target_insns | integer | 44 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string |  |
| ./entries/38/origin_version | string | 2.20 |
| ./entries/38/match | string | exact |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/38/quality_class | string | exact |
| ./entries/39 | object | 18 |
| ./entries/39/name | string | INIerror |
| ./entries/39/start | integer | 25476 |
| ./entries/39/end | integer | 25558 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.20 |
| ./entries/39/method | string | exact |
| ./entries/39/quality | integer | 1 |
| ./entries/39/exact | boolean | true |
| ./entries/39/base_start | integer | 24252 |
| ./entries/39/base_end | integer | 24334 |
| ./entries/39/base_insns | integer | 31 |
| ./entries/39/target_insns | integer | 31 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string |  |
| ./entries/39/origin_version | string | 2.20 |
| ./entries/39/match | string | exact |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/39/quality_class | string | exact |
| ./entries/40 | object | 18 |
| ./entries/40/name | string | INIeof |
| ./entries/40/start | integer | 25560 |
| ./entries/40/end | integer | 25589 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.20 |
| ./entries/40/method | string | exact |
| ./entries/40/quality | integer | 1 |
| ./entries/40/exact | boolean | true |
| ./entries/40/base_start | integer | 24336 |
| ./entries/40/base_end | integer | 24365 |
| ./entries/40/base_insns | integer | 12 |
| ./entries/40/target_insns | integer | 12 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string |  |
| ./entries/40/origin_version | string | 2.20 |
| ./entries/40/match | string | exact |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/40/quality_class | string | exact |
| ./entries/41 | object | 18 |
| ./entries/41/name | string | INIreadchar |
| ./entries/41/start | integer | 25592 |
| ./entries/41/end | integer | 25621 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.20 |
| ./entries/41/method | string | exact |
| ./entries/41/quality | integer | 1 |
| ./entries/41/exact | boolean | true |
| ./entries/41/base_start | integer | 24368 |
| ./entries/41/base_end | integer | 24397 |
| ./entries/41/base_insns | integer | 13 |
| ./entries/41/target_insns | integer | 13 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string |  |
| ./entries/41/origin_version | string | 2.20 |
| ./entries/41/match | string | exact |
| ./entries/41/boundary_source | string | matched instruction window |
| ./entries/41/quality_class | string | exact |
| ./entries/42 | object | 18 |
| ./entries/42/name | string | INIreaditem |
| ./entries/42/start | integer | 25624 |
| ./entries/42/end | integer | 26780 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.20 |
| ./entries/42/method | string | exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 24400 |
| ./entries/42/base_end | integer | 25556 |
| ./entries/42/base_insns | integer | 405 |
| ./entries/42/target_insns | integer | 405 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string |  |
| ./entries/42/origin_version | string | 2.20 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/42/quality_class | string | exact |
| ./entries/43 | object | 18 |
| ./entries/43/name | string | INIreadint |
| ./entries/43/start | integer | 26784 |
| ./entries/43/end | integer | 26869 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.20 |
| ./entries/43/method | string | exact |
| ./entries/43/quality | integer | 1 |
| ./entries/43/exact | boolean | true |
| ./entries/43/base_start | integer | 25560 |
| ./entries/43/base_end | integer | 25645 |
| ./entries/43/base_insns | integer | 34 |
| ./entries/43/target_insns | integer | 34 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string |  |
| ./entries/43/origin_version | string | 2.20 |
| ./entries/43/match | string | exact |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/43/quality_class | string | exact |
| ./entries/44 | object | 18 |
| ./entries/44/name | string | INIgetdirec |
| ./entries/44/start | integer | 26872 |
| ./entries/44/end | integer | 27009 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.20 |
| ./entries/44/method | string | exact |
| ./entries/44/quality | integer | 1 |
| ./entries/44/exact | boolean | true |
| ./entries/44/base_start | integer | 25648 |
| ./entries/44/base_end | integer | 25785 |
| ./entries/44/base_insns | integer | 54 |
| ./entries/44/target_insns | integer | 54 |
| ./entries/44/export_name_of_target | null |  |
| ./entries/44/note | string |  |
| ./entries/44/origin_version | string | 2.20 |
| ./entries/44/match | string | exact |
| ./entries/44/boundary_source | string | matched instruction window |
| ./entries/44/quality_class | string | exact |
| ./entries/45 | object | 18 |
| ./entries/45/name | string | RestartGame |
| ./entries/45/start | integer | 40528 |
| ./entries/45/end | integer | 40634 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.20 |
| ./entries/45/method | string | export-anchor-fuzzy |
| ./entries/45/quality | number | 0.9714 |
| ./entries/45/exact | boolean | false |
| ./entries/45/base_start | integer | 27488 |
| ./entries/45/base_end | integer | 27594 |
| ./entries/45/base_insns | integer | 35 |
| ./entries/45/target_insns | integer | 35 |
| ./entries/45/export_name_of_target | string | RestartGame |
| ./entries/45/note | string | base export RestartGame -> target 0x9e50; end by next-prologue+last-ret |
| ./entries/45/origin_version | string | 2.20 |
| ./entries/45/match | string | fuzzy |
| ./entries/45/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/45/quality_class | string | fuzzy |
| ./entries/46 | object | 18 |
| ./entries/46/name | string | UpdatePalette |
| ./entries/46/start | integer | 40636 |
| ./entries/46/end | integer | 40662 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.20 |
| ./entries/46/method | string | export-anchor-exact |
| ./entries/46/quality | integer | 1 |
| ./entries/46/exact | boolean | true |
| ./entries/46/base_start | integer | 27596 |
| ./entries/46/base_end | integer | 27622 |
| ./entries/46/base_insns | integer | 10 |
| ./entries/46/target_insns | integer | 10 |
| ./entries/46/export_name_of_target | string | UpdatePalette |
| ./entries/46/note | string | base export UpdatePalette -> target 0x9ebc; end by next-prologue+last-ret |
| ./entries/46/origin_version | string | 2.20 |
| ./entries/46/match | string | exact |
| ./entries/46/boundary_source | string | matched instruction window |
| ./entries/46/quality_class | string | exact |
| ./entries/47 | object | 18 |
| ./entries/47/name | string | setpal |
| ./entries/47/start | integer | 40636 |
| ./entries/47/end | integer | 40662 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.20 |
| ./entries/47/method | string | export-anchor-exact |
| ./entries/47/quality | integer | 1 |
| ./entries/47/exact | boolean | true |
| ./entries/47/base_start | integer | 27596 |
| ./entries/47/base_end | integer | 27622 |
| ./entries/47/base_insns | integer | 10 |
| ./entries/47/target_insns | integer | 10 |
| ./entries/47/export_name_of_target | string | UpdatePalette |
| ./entries/47/note | string | base export UpdatePalette -> target 0x9ebc; end by next-prologue+last-ret |
| ./entries/47/origin_version | string | 2.20 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/47/quality_class | string | exact |
| ./entries/48 | object | 18 |
| ./entries/48/name | string | set_game_speed |
| ./entries/48/start | integer | 42036 |
| ./entries/48/end | integer | 42106 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.20 |
| ./entries/48/method | string | exact |
| ./entries/48/quality | integer | 1 |
| ./entries/48/exact | boolean | true |
| ./entries/48/base_start | integer | 28060 |
| ./entries/48/base_end | integer | 28130 |
| ./entries/48/base_insns | integer | 25 |
| ./entries/48/target_insns | integer | 25 |
| ./entries/48/export_name_of_target | null |  |
| ./entries/48/note | string |  |
| ./entries/48/origin_version | string | 2.20 |
| ./entries/48/match | string | exact |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/48/quality_class | string | exact |
| ./entries/49 | object | 13 |
| ./entries/49/name | string | TintScreen |
| ./entries/49/start | integer | 42332 |
| ./entries/49/end | integer | 42633 |
| ./entries/49/kind | string | export-boundary |
| ./entries/49/source_version | string | 2.31 |
| ./entries/49/method | string | export-boundary |
| ./entries/49/quality | null |  |
| ./entries/49/exact | null |  |
| ./entries/49/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/49/origin_version | string | 2.31 |
| ./entries/49/match | string | export |
| ./entries/49/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/49/quality_class | string | boundary-only |
| ./entries/50 | object | 18 |
| ./entries/50/name | string | setup_for_dialog |
| ./entries/50/start | integer | 42836 |
| ./entries/50/end | integer | 42875 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.20 |
| ./entries/50/method | string | exact |
| ./entries/50/quality | integer | 1 |
| ./entries/50/exact | boolean | true |
| ./entries/50/base_start | integer | 28208 |
| ./entries/50/base_end | integer | 28247 |
| ./entries/50/base_insns | integer | 13 |
| ./entries/50/target_insns | integer | 13 |
| ./entries/50/export_name_of_target | null |  |
| ./entries/50/note | string |  |
| ./entries/50/origin_version | string | 2.20 |
| ./entries/50/match | string | exact |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/50/quality_class | string | exact |
| ./entries/51 | object | 18 |
| ./entries/51/name | string | restore_after_dialog |
| ./entries/51/start | integer | 42876 |
| ./entries/51/end | integer | 42909 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.20 |
| ./entries/51/method | string | exact |
| ./entries/51/quality | integer | 1 |
| ./entries/51/exact | boolean | true |
| ./entries/51/base_start | integer | 28248 |
| ./entries/51/base_end | integer | 28281 |
| ./entries/51/base_insns | integer | 12 |
| ./entries/51/target_insns | integer | 12 |
| ./entries/51/export_name_of_target | null |  |
| ./entries/51/note | string |  |
| ./entries/51/origin_version | string | 2.20 |
| ./entries/51/match | string | exact |
| ./entries/51/boundary_source | string | matched instruction window |
| ./entries/51/quality_class | string | exact |
| ./entries/52 | object | 18 |
| ./entries/52/name | string | RestoreGameSlot |
| ./entries/52/start | integer | 42912 |
| ./entries/52/end | integer | 42955 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.20 |
| ./entries/52/method | string | export-anchor-exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 28284 |
| ./entries/52/base_end | integer | 28327 |
| ./entries/52/base_insns | integer | 16 |
| ./entries/52/target_insns | integer | 16 |
| ./entries/52/export_name_of_target | string | RestoreGameSlot |
| ./entries/52/note | string | base export RestoreGameSlot -> target 0xa7a0; end by next-prologue+last-ret |
| ./entries/52/origin_version | string | 2.20 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/52/quality_class | string | exact |
| ./entries/53 | object | 18 |
| ./entries/53/name | string | GetSaveSlotDescription |
| ./entries/53/start | integer | 43052 |
| ./entries/53/end | integer | 43129 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.20 |
| ./entries/53/method | string | export-anchor-fuzzy |
| ./entries/53/quality | number | 0.8364 |
| ./entries/53/exact | boolean | false |
| ./entries/53/base_start | integer | 28344 |
| ./entries/53/base_end | integer | 28401 |
| ./entries/53/base_insns | integer | 23 |
| ./entries/53/target_insns | integer | 32 |
| ./entries/53/export_name_of_target | string | GetSaveSlotDescription |
| ./entries/53/note | string | base export GetSaveSlotDescription -> target 0xa82c; end by next-prologue+last-ret |
| ./entries/53/origin_version | string | 2.20 |
| ./entries/53/match | string | fuzzy |
| ./entries/53/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/53/quality_class | string | fuzzy |
| ./entries/54 | object | 18 |
| ./entries/54/name | string | RestoreGameDialog |
| ./entries/54/start | integer | 43180 |
| ./entries/54/end | integer | 43334 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.20 |
| ./entries/54/method | string | export-anchor-fuzzy |
| ./entries/54/quality | number | 0.8434 |
| ./entries/54/exact | boolean | false |
| ./entries/54/base_start | integer | 28436 |
| ./entries/54/base_end | integer | 28554 |
| ./entries/54/base_insns | integer | 36 |
| ./entries/54/target_insns | integer | 47 |
| ./entries/54/export_name_of_target | string | RestoreGameDialog |
| ./entries/54/note | string | base export RestoreGameDialog -> target 0xa8ac; end by next-prologue+last-ret |
| ./entries/54/origin_version | string | 2.20 |
| ./entries/54/match | string | fuzzy |
| ./entries/54/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/54/quality_class | string | fuzzy |
| ./entries/55 | object | 18 |
| ./entries/55/name | string | restore_game_dialog |
| ./entries/55/start | integer | 43180 |
| ./entries/55/end | integer | 43334 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.20 |
| ./entries/55/method | string | export-anchor-fuzzy |
| ./entries/55/quality | number | 0.8434 |
| ./entries/55/exact | boolean | false |
| ./entries/55/base_start | integer | 28436 |
| ./entries/55/base_end | integer | 28554 |
| ./entries/55/base_insns | integer | 36 |
| ./entries/55/target_insns | integer | 47 |
| ./entries/55/export_name_of_target | string | RestoreGameDialog |
| ./entries/55/note | string | base export RestoreGameDialog -> target 0xa8ac; end by next-prologue+last-ret |
| ./entries/55/origin_version | string | 2.20 |
| ./entries/55/match | string | fuzzy |
| ./entries/55/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/55/quality_class | string | fuzzy |
| ./entries/56 | object | 18 |
| ./entries/56/name | string | SaveGameDialog |
| ./entries/56/start | integer | 43336 |
| ./entries/56/end | integer | 43424 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.20 |
| ./entries/56/method | string | export-anchor-fuzzy |
| ./entries/56/quality | number | 0.7556 |
| ./entries/56/exact | boolean | false |
| ./entries/56/base_start | integer | 28556 |
| ./entries/56/base_end | integer | 28606 |
| ./entries/56/base_insns | integer | 17 |
| ./entries/56/target_insns | integer | 28 |
| ./entries/56/export_name_of_target | string | SaveGameDialog |
| ./entries/56/note | string | base export SaveGameDialog -> target 0xa948; end by next-prologue+last-ret |
| ./entries/56/origin_version | string | 2.20 |
| ./entries/56/match | string | fuzzy |
| ./entries/56/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/56/quality_class | string | fuzzy |
| ./entries/57 | object | 18 |
| ./entries/57/name | string | save_game_dialog |
| ./entries/57/start | integer | 43336 |
| ./entries/57/end | integer | 43424 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.20 |
| ./entries/57/method | string | export-anchor-fuzzy |
| ./entries/57/quality | number | 0.7556 |
| ./entries/57/exact | boolean | false |
| ./entries/57/base_start | integer | 28556 |
| ./entries/57/base_end | integer | 28606 |
| ./entries/57/base_insns | integer | 17 |
| ./entries/57/target_insns | integer | 28 |
| ./entries/57/export_name_of_target | string | SaveGameDialog |
| ./entries/57/note | string | base export SaveGameDialog -> target 0xa948; end by next-prologue+last-ret |
| ./entries/57/origin_version | string | 2.20 |
| ./entries/57/match | string | fuzzy |
| ./entries/57/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/57/quality_class | string | fuzzy |
| ./entries/58 | object | 18 |
| ./entries/58/name | string | remove_screen_overlay |
| ./entries/58/start | integer | 45732 |
| ./entries/58/end | integer | 46099 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.20 |
| ./entries/58/method | string | exact |
| ./entries/58/quality | integer | 1 |
| ./entries/58/exact | boolean | true |
| ./entries/58/base_start | integer | 30392 |
| ./entries/58/base_end | integer | 30759 |
| ./entries/58/base_insns | integer | 111 |
| ./entries/58/target_insns | integer | 111 |
| ./entries/58/export_name_of_target | null |  |
| ./entries/58/note | string |  |
| ./entries/58/origin_version | string | 2.20 |
| ./entries/58/match | string | exact |
| ./entries/58/boundary_source | string | matched instruction window |
| ./entries/58/quality_class | string | exact |
| ./entries/59 | object | 18 |
| ./entries/59/name | string | RemoveOverlay_body |
| ./entries/59/start | integer | 46100 |
| ./entries/59/end | integer | 46185 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.20 |
| ./entries/59/method | string | exact |
| ./entries/59/quality | integer | 1 |
| ./entries/59/exact | boolean | true |
| ./entries/59/base_start | integer | 30760 |
| ./entries/59/base_end | integer | 30845 |
| ./entries/59/base_insns | integer | 30 |
| ./entries/59/target_insns | integer | 30 |
| ./entries/59/export_name_of_target | null |  |
| ./entries/59/note | string |  |
| ./entries/59/origin_version | string | 2.20 |
| ./entries/59/match | string | exact |
| ./entries/59/boundary_source | string | matched instruction window |
| ./entries/59/quality_class | string | exact |
| ./entries/60 | object | 18 |
| ./entries/60/name | string | CaptureScreen_body_78a0 |
| ./entries/60/start | integer | 46220 |
| ./entries/60/end | integer | 46513 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.20 |
| ./entries/60/method | string | fuzzy |
| ./entries/60/quality | number | 0.9759 |
| ./entries/60/exact | boolean | false |
| ./entries/60/base_start | integer | 30880 |
| ./entries/60/base_end | integer | 31173 |
| ./entries/60/base_insns | integer | 81 |
| ./entries/60/target_insns | integer | 85 |
| ./entries/60/export_name_of_target | null |  |
| ./entries/60/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/60/origin_version | string | 2.20 |
| ./entries/60/match | string | fuzzy |
| ./entries/60/boundary_source | string | matched instruction window |
| ./entries/60/quality_class | string | fuzzy |
| ./entries/61 | object | 18 |
| ./entries/61/name | string | my_fade_from_range |
| ./entries/61/start | integer | 46516 |
| ./entries/61/end | integer | 46797 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.20 |
| ./entries/61/method | string | exact |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | boolean | true |
| ./entries/61/base_start | integer | 31176 |
| ./entries/61/base_end | integer | 31457 |
| ./entries/61/base_insns | integer | 81 |
| ./entries/61/target_insns | integer | 81 |
| ./entries/61/export_name_of_target | null |  |
| ./entries/61/note | string |  |
| ./entries/61/origin_version | string | 2.20 |
| ./entries/61/match | string | exact |
| ./entries/61/boundary_source | string | matched instruction window |
| ./entries/61/quality_class | string | exact |
| ./entries/62 | object | 18 |
| ./entries/62/name | string | my_fade_out |
| ./entries/62/start | integer | 46800 |
| ./entries/62/end | integer | 46857 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.20 |
| ./entries/62/method | string | exact |
| ./entries/62/quality | integer | 1 |
| ./entries/62/exact | boolean | true |
| ./entries/62/base_start | integer | 31460 |
| ./entries/62/base_end | integer | 31517 |
| ./entries/62/base_insns | integer | 20 |
| ./entries/62/target_insns | integer | 20 |
| ./entries/62/export_name_of_target | null |  |
| ./entries/62/note | string |  |
| ./entries/62/origin_version | string | 2.20 |
| ./entries/62/match | string | exact |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/62/quality_class | string | exact |
| ./entries/63 | object | 18 |
| ./entries/63/name | string | FadeOut |
| ./entries/63/start | integer | 46860 |
| ./entries/63/end | integer | 47475 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.20 |
| ./entries/63/method | string | export-anchor-fuzzy |
| ./entries/63/quality | number | 0.9351 |
| ./entries/63/exact | boolean | false |
| ./entries/63/base_start | integer | 31520 |
| ./entries/63/base_end | integer | 32067 |
| ./entries/63/base_insns | integer | 174 |
| ./entries/63/target_insns | integer | 196 |
| ./entries/63/export_name_of_target | string | FadeOut |
| ./entries/63/note | string | base export FadeOut -> target 0xb70c; end by next-prologue+last-ret |
| ./entries/63/origin_version | string | 2.20 |
| ./entries/63/match | string | fuzzy |
| ./entries/63/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/63/quality_class | string | fuzzy |
| ./entries/64 | object | 18 |
| ./entries/64/name | string | FadeIn_body |
| ./entries/64/start | integer | 47476 |
| ./entries/64/end | integer | 47533 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.20 |
| ./entries/64/method | string | exact |
| ./entries/64/quality | integer | 1 |
| ./entries/64/exact | boolean | true |
| ./entries/64/base_start | integer | 32068 |
| ./entries/64/base_end | integer | 32125 |
| ./entries/64/base_insns | integer | 21 |
| ./entries/64/target_insns | integer | 21 |
| ./entries/64/export_name_of_target | null |  |
| ./entries/64/note | string |  |
| ./entries/64/origin_version | string | 2.20 |
| ./entries/64/match | string | exact |
| ./entries/64/boundary_source | string | matched instruction window |
| ./entries/64/quality_class | string | exact |
| ./entries/65 | object | 18 |
| ./entries/65/name | string | fix_bitmap_size |
| ./entries/65/start | integer | 47536 |
| ./entries/65/end | integer | 47761 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.20 |
| ./entries/65/method | string | exact |
| ./entries/65/quality | integer | 1 |
| ./entries/65/exact | boolean | true |
| ./entries/65/base_start | integer | 32128 |
| ./entries/65/base_end | integer | 32353 |
| ./entries/65/base_insns | integer | 88 |
| ./entries/65/target_insns | integer | 88 |
| ./entries/65/export_name_of_target | null |  |
| ./entries/65/note | string |  |
| ./entries/65/origin_version | string | 2.20 |
| ./entries/65/match | string | exact |
| ./entries/65/boundary_source | string | matched instruction window |
| ./entries/65/quality_class | string | exact |
| ./entries/66 | object | 18 |
| ./entries/66/name | string | new_room_body_7e64 |
| ./entries/66/start | integer | 47764 |
| ./entries/66/end | integer | 48269 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.20 |
| ./entries/66/method | string | fuzzy |
| ./entries/66/quality | number | 0.9259 |
| ./entries/66/exact | boolean | false |
| ./entries/66/base_start | integer | 32356 |
| ./entries/66/base_end | integer | 32860 |
| ./entries/66/base_insns | integer | 135 |
| ./entries/66/target_insns | integer | 135 |
| ./entries/66/export_name_of_target | null |  |
| ./entries/66/note | string | best similarity over ret-bounded windows at function starts (margin 0.7468) |
| ./entries/66/origin_version | string | 2.20 |
| ./entries/66/match | string | fuzzy |
| ./entries/66/boundary_source | string | matched instruction window |
| ./entries/66/quality_class | string | fuzzy |
| ./entries/67 | object | 18 |
| ./entries/67/name | string | RemoveWalkableArea_body |
| ./entries/67/start | integer | 48316 |
| ./entries/67/end | integer | 48497 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.20 |
| ./entries/67/method | string | fuzzy |
| ./entries/67/quality | number | 0.9206 |
| ./entries/67/exact | boolean | false |
| ./entries/67/base_start | integer | 32864 |
| ./entries/67/base_end | integer | 33045 |
| ./entries/67/base_insns | integer | 63 |
| ./entries/67/target_insns | integer | 63 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string | best similarity over ret-bounded windows at function starts (margin 0.619) |
| ./entries/67/origin_version | string | 2.20 |
| ./entries/67/match | string | fuzzy |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/67/quality_class | string | fuzzy |
| ./entries/68 | object | 13 |
| ./entries/68/name | string | SetAreaLightLevel |
| ./entries/68/start | integer | 48660 |
| ./entries/68/end | integer | 48753 |
| ./entries/68/kind | string | export-boundary |
| ./entries/68/source_version | string | 2.31 |
| ./entries/68/method | string | export-boundary |
| ./entries/68/quality | null |  |
| ./entries/68/exact | null |  |
| ./entries/68/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/68/origin_version | string | 2.31 |
| ./entries/68/match | string | export |
| ./entries/68/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/68/quality_class | string | boundary-only |
| ./entries/69 | object | 13 |
| ./entries/69/name | string | MoveToWalkableArea |
| ./entries/69/start | integer | 49200 |
| ./entries/69/end | integer | 49297 |
| ./entries/69/kind | string | export-boundary |
| ./entries/69/source_version | string | 2.31 |
| ./entries/69/method | string | export-boundary |
| ./entries/69/quality | null |  |
| ./entries/69/exact | null |  |
| ./entries/69/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/69/origin_version | string | 2.31 |
| ./entries/69/match | string | export |
| ./entries/69/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/69/quality_class | string | boundary-only |
| ./entries/70 | object | 18 |
| ./entries/70/name | string | new_room |
| ./entries/70/start | integer | 56132 |
| ./entries/70/end | integer | 56183 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.20 |
| ./entries/70/method | string | fuzzy |
| ./entries/70/quality | number | 0.8485 |
| ./entries/70/exact | boolean | false |
| ./entries/70/base_start | integer | 38940 |
| ./entries/70/base_end | integer | 38975 |
| ./entries/70/base_insns | integer | 14 |
| ./entries/70/target_insns | integer | 19 |
| ./entries/70/export_name_of_target | null |  |
| ./entries/70/note | string | best similarity over ret-bounded windows at function starts (margin 0.3485) |
| ./entries/70/origin_version | string | 2.20 |
| ./entries/70/match | string | fuzzy |
| ./entries/70/boundary_source | string | matched instruction window |
| ./entries/70/quality_class | string | fuzzy |
| ./entries/71 | object | 18 |
| ./entries/71/name | string | run_animation |
| ./entries/71/start | integer | 57360 |
| ./entries/71/end | integer | 57497 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.20 |
| ./entries/71/method | string | exact |
| ./entries/71/quality | integer | 1 |
| ./entries/71/exact | boolean | true |
| ./entries/71/base_start | integer | 40124 |
| ./entries/71/base_end | integer | 40261 |
| ./entries/71/base_insns | integer | 44 |
| ./entries/71/target_insns | integer | 44 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string |  |
| ./entries/71/origin_version | string | 2.20 |
| ./entries/71/match | string | exact |
| ./entries/71/boundary_source | string | matched instruction window |
| ./entries/71/quality_class | string | exact |
| ./entries/72 | object | 18 |
| ./entries/72/name | string | setevent |
| ./entries/72/start | integer | 57524 |
| ./entries/72/end | integer | 57718 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.20 |
| ./entries/72/method | string | fuzzy |
| ./entries/72/quality | number | 0.9804 |
| ./entries/72/exact | boolean | false |
| ./entries/72/base_start | integer | 40288 |
| ./entries/72/base_end | integer | 40482 |
| ./entries/72/base_insns | integer | 50 |
| ./entries/72/target_insns | integer | 52 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string | best similarity over ret-bounded windows at function starts (margin 0.8004) |
| ./entries/72/origin_version | string | 2.20 |
| ./entries/72/match | string | fuzzy |
| ./entries/72/boundary_source | string | matched instruction window |
| ./entries/72/quality_class | string | fuzzy |
| ./entries/73 | object | 18 |
| ./entries/73/name | string | processallevents_body |
| ./entries/73/start | integer | 57880 |
| ./entries/73/end | integer | 59279 |
| ./entries/73/kind | string | transferred |
| ./entries/73/source_version | string | 2.20 |
| ./entries/73/method | string | fuzzy |
| ./entries/73/quality | number | 0.9254 |
| ./entries/73/exact | boolean | false |
| ./entries/73/base_start | integer | 40644 |
| ./entries/73/base_end | integer | 41943 |
| ./entries/73/base_insns | integer | 374 |
| ./entries/73/target_insns | integer | 404 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/73/origin_version | string | 2.20 |
| ./entries/73/match | string | fuzzy |
| ./entries/73/boundary_source | string | matched instruction window |
| ./entries/73/quality_class | string | fuzzy |
| ./entries/74 | object | 18 |
| ./entries/74/name | string | processallevents |
| ./entries/74/start | integer | 59280 |
| ./entries/74/end | integer | 59383 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.20 |
| ./entries/74/method | string | exact |
| ./entries/74/quality | integer | 1 |
| ./entries/74/exact | boolean | true |
| ./entries/74/base_start | integer | 41944 |
| ./entries/74/base_end | integer | 42047 |
| ./entries/74/base_insns | integer | 34 |
| ./entries/74/target_insns | integer | 34 |
| ./entries/74/export_name_of_target | null |  |
| ./entries/74/note | string |  |
| ./entries/74/origin_version | string | 2.20 |
| ./entries/74/match | string | exact |
| ./entries/74/boundary_source | string | matched instruction window |
| ./entries/74/quality_class | string | exact |
| ./entries/75 | object | 18 |
| ./entries/75/name | string | SetMouseCursor |
| ./entries/75/start | integer | 59780 |
| ./entries/75/end | integer | 59931 |
| ./entries/75/kind | string | transferred |
| ./entries/75/source_version | string | 2.20 |
| ./entries/75/method | string | export-anchor-exact |
| ./entries/75/quality | integer | 1 |
| ./entries/75/exact | boolean | true |
| ./entries/75/base_start | integer | 42292 |
| ./entries/75/base_end | integer | 42443 |
| ./entries/75/base_insns | integer | 38 |
| ./entries/75/target_insns | integer | 38 |
| ./entries/75/export_name_of_target | string | SetMouseCursor |
| ./entries/75/note | string | base export SetMouseCursor -> target 0xe984; end by next-prologue+last-ret |
| ./entries/75/origin_version | string | 2.20 |
| ./entries/75/match | string | exact |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/75/quality_class | string | exact |
| ./entries/76 | object | 18 |
| ./entries/76/name | string | set_mouse_cursor |
| ./entries/76/start | integer | 59780 |
| ./entries/76/end | integer | 59931 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.20 |
| ./entries/76/method | string | export-anchor-exact |
| ./entries/76/quality | integer | 1 |
| ./entries/76/exact | boolean | true |
| ./entries/76/base_start | integer | 42292 |
| ./entries/76/base_end | integer | 42443 |
| ./entries/76/base_insns | integer | 38 |
| ./entries/76/target_insns | integer | 38 |
| ./entries/76/export_name_of_target | string | SetMouseCursor |
| ./entries/76/note | string | base export SetMouseCursor -> target 0xe984; end by next-prologue+last-ret |
| ./entries/76/origin_version | string | 2.20 |
| ./entries/76/match | string | exact |
| ./entries/76/boundary_source | string | matched instruction window |
| ./entries/76/quality_class | string | exact |
| ./entries/77 | object | 18 |
| ./entries/77/name | string | SetDefaultCursor |
| ./entries/77/start | integer | 59932 |
| ./entries/77/end | integer | 59950 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.20 |
| ./entries/77/method | string | export-anchor-exact |
| ./entries/77/quality | integer | 1 |
| ./entries/77/exact | boolean | true |
| ./entries/77/base_start | integer | 42444 |
| ./entries/77/base_end | integer | 42462 |
| ./entries/77/base_insns | integer | 8 |
| ./entries/77/target_insns | integer | 8 |
| ./entries/77/export_name_of_target | string | SetDefaultCursor |
| ./entries/77/note | string | base export SetDefaultCursor -> target 0xea1c; end by next-prologue+last-ret |
| ./entries/77/origin_version | string | 2.20 |
| ./entries/77/match | string | exact |
| ./entries/77/boundary_source | string | matched instruction window |
| ./entries/77/quality_class | string | exact |
| ./entries/78 | object | 18 |
| ./entries/78/name | string | set_default_cursor |
| ./entries/78/start | integer | 59932 |
| ./entries/78/end | integer | 59950 |
| ./entries/78/kind | string | transferred |
| ./entries/78/source_version | string | 2.20 |
| ./entries/78/method | string | export-anchor-exact |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | boolean | true |
| ./entries/78/base_start | integer | 42444 |
| ./entries/78/base_end | integer | 42462 |
| ./entries/78/base_insns | integer | 8 |
| ./entries/78/target_insns | integer | 8 |
| ./entries/78/export_name_of_target | string | SetDefaultCursor |
| ./entries/78/note | string | base export SetDefaultCursor -> target 0xea1c; end by next-prologue+last-ret |
| ./entries/78/origin_version | string | 2.20 |
| ./entries/78/match | string | exact |
| ./entries/78/boundary_source | string | matched instruction window |
| ./entries/78/quality_class | string | exact |
| ./entries/79 | object | 13 |
| ./entries/79/name | string | ChangeCursorGraphic |
| ./entries/79/start | integer | 59996 |
| ./entries/79/end | integer | 60084 |
| ./entries/79/kind | string | export-boundary |
| ./entries/79/source_version | string | 2.31 |
| ./entries/79/method | string | export-boundary |
| ./entries/79/quality | null |  |
| ./entries/79/exact | null |  |
| ./entries/79/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/79/origin_version | string | 2.31 |
| ./entries/79/match | string | export |
| ./entries/79/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/79/quality_class | string | boundary-only |
| ./entries/80 | object | 13 |
| ./entries/80/name | string | ChangeCursorHotspot |
| ./entries/80/start | integer | 60128 |
| ./entries/80/end | integer | 60251 |
| ./entries/80/kind | string | export-boundary |
| ./entries/80/source_version | string | 2.31 |
| ./entries/80/method | string | export-boundary |
| ./entries/80/quality | null |  |
| ./entries/80/exact | null |  |
| ./entries/80/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/80/origin_version | string | 2.31 |
| ./entries/80/match | string | export |
| ./entries/80/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/80/quality_class | string | boundary-only |
| ./entries/81 | object | 18 |
| ./entries/81/name | string | find_next_enabled_cursor |
| ./entries/81/start | integer | 60252 |
| ./entries/81/end | integer | 60397 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.20 |
| ./entries/81/method | string | exact |
| ./entries/81/quality | integer | 1 |
| ./entries/81/exact | boolean | true |
| ./entries/81/base_start | integer | 42464 |
| ./entries/81/base_end | integer | 42609 |
| ./entries/81/base_insns | integer | 49 |
| ./entries/81/target_insns | integer | 49 |
| ./entries/81/export_name_of_target | null |  |
| ./entries/81/note | string |  |
| ./entries/81/origin_version | string | 2.20 |
| ./entries/81/match | string | exact |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/81/quality_class | string | exact |
| ./entries/82 | object | 18 |
| ./entries/82/name | string | SetCursorMode |
| ./entries/82/start | integer | 60400 |
| ./entries/82/end | integer | 60527 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.20 |
| ./entries/82/method | string | export-anchor-fuzzy |
| ./entries/82/quality | number | 0.9737 |
| ./entries/82/exact | boolean | false |
| ./entries/82/base_start | integer | 42612 |
| ./entries/82/base_end | integer | 42727 |
| ./entries/82/base_insns | integer | 37 |
| ./entries/82/target_insns | integer | 39 |
| ./entries/82/export_name_of_target | string | SetCursorMode |
| ./entries/82/note | string | base export SetCursorMode -> target 0xebf0; end by next-prologue+last-ret |
| ./entries/82/origin_version | string | 2.20 |
| ./entries/82/match | string | fuzzy |
| ./entries/82/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/82/quality_class | string | fuzzy |
| ./entries/83 | object | 18 |
| ./entries/83/name | string | set_cursor_mode |
| ./entries/83/start | integer | 60400 |
| ./entries/83/end | integer | 60527 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.20 |
| ./entries/83/method | string | export-anchor-fuzzy |
| ./entries/83/quality | number | 0.9737 |
| ./entries/83/exact | boolean | false |
| ./entries/83/base_start | integer | 42612 |
| ./entries/83/base_end | integer | 42727 |
| ./entries/83/base_insns | integer | 37 |
| ./entries/83/target_insns | integer | 39 |
| ./entries/83/export_name_of_target | string | SetCursorMode |
| ./entries/83/note | string | base export SetCursorMode -> target 0xebf0; end by next-prologue+last-ret |
| ./entries/83/origin_version | string | 2.20 |
| ./entries/83/match | string | fuzzy |
| ./entries/83/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/83/quality_class | string | fuzzy |
| ./entries/84 | object | 18 |
| ./entries/84/name | string | SetInvItemPic |
| ./entries/84/start | integer | 60580 |
| ./entries/84/end | integer | 60700 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.20 |
| ./entries/84/method | string | export-anchor-exact |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/base_start | integer | 42780 |
| ./entries/84/base_end | integer | 42900 |
| ./entries/84/base_insns | integer | 37 |
| ./entries/84/target_insns | integer | 37 |
| ./entries/84/export_name_of_target | string | SetInvItemPic |
| ./entries/84/note | string | base export SetInvItemPic -> target 0xeca4; end by next-prologue+last-ret |
| ./entries/84/origin_version | string | 2.20 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/84/quality_class | string | exact |
| ./entries/85 | object | 18 |
| ./entries/85/name | string | EnableCursorMode |
| ./entries/85/start | integer | 60704 |
| ./entries/85/end | integer | 61056 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.20 |
| ./entries/85/method | string | export-anchor-fuzzy |
| ./entries/85/quality | number | 0.9952 |
| ./entries/85/exact | boolean | false |
| ./entries/85/base_start | integer | 42904 |
| ./entries/85/base_end | integer | 43246 |
| ./entries/85/base_insns | integer | 104 |
| ./entries/85/target_insns | integer | 105 |
| ./entries/85/export_name_of_target | string | EnableCursorMode |
| ./entries/85/note | string | base export EnableCursorMode -> target 0xed20; end by next-prologue+last-ret |
| ./entries/85/origin_version | string | 2.20 |
| ./entries/85/match | string | fuzzy |
| ./entries/85/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/85/quality_class | string | fuzzy |
| ./entries/86 | object | 18 |
| ./entries/86/name | string | enable_cursor_mode |
| ./entries/86/start | integer | 60704 |
| ./entries/86/end | integer | 61056 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.20 |
| ./entries/86/method | string | export-anchor-fuzzy |
| ./entries/86/quality | number | 0.9952 |
| ./entries/86/exact | boolean | false |
| ./entries/86/base_start | integer | 42904 |
| ./entries/86/base_end | integer | 43246 |
| ./entries/86/base_insns | integer | 104 |
| ./entries/86/target_insns | integer | 105 |
| ./entries/86/export_name_of_target | string | EnableCursorMode |
| ./entries/86/note | string | base export EnableCursorMode -> target 0xed20; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.20 |
| ./entries/86/match | string | fuzzy |
| ./entries/86/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/86/quality_class | string | fuzzy |
| ./entries/87 | object | 18 |
| ./entries/87/name | string | DisableCursorMode |
| ./entries/87/start | integer | 61060 |
| ./entries/87/end | integer | 61434 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.20 |
| ./entries/87/method | string | export-anchor-fuzzy |
| ./entries/87/quality | number | 0.9955 |
| ./entries/87/exact | boolean | false |
| ./entries/87/base_start | integer | 43248 |
| ./entries/87/base_end | integer | 43612 |
| ./entries/87/base_insns | integer | 111 |
| ./entries/87/target_insns | integer | 112 |
| ./entries/87/export_name_of_target | string | DisableCursorMode |
| ./entries/87/note | string | base export DisableCursorMode -> target 0xee84; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.20 |
| ./entries/87/match | string | fuzzy |
| ./entries/87/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/87/quality_class | string | fuzzy |
| ./entries/88 | object | 18 |
| ./entries/88/name | string | disable_cursor_mode |
| ./entries/88/start | integer | 61060 |
| ./entries/88/end | integer | 61434 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.20 |
| ./entries/88/method | string | export-anchor-fuzzy |
| ./entries/88/quality | number | 0.9955 |
| ./entries/88/exact | boolean | false |
| ./entries/88/base_start | integer | 43248 |
| ./entries/88/base_end | integer | 43612 |
| ./entries/88/base_insns | integer | 111 |
| ./entries/88/target_insns | integer | 112 |
| ./entries/88/export_name_of_target | string | DisableCursorMode |
| ./entries/88/note | string | base export DisableCursorMode -> target 0xee84; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.20 |
| ./entries/88/match | string | fuzzy |
| ./entries/88/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/88/quality_class | string | fuzzy |
| ./entries/89 | object | 18 |
| ./entries/89/name | string | run_event_block_inv |
| ./entries/89/start | integer | 62208 |
| ./entries/89/end | integer | 62316 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.20 |
| ./entries/89/method | string | fuzzy |
| ./entries/89/quality | number | 0.88 |
| ./entries/89/exact | boolean | false |
| ./entries/89/base_start | integer | 44376 |
| ./entries/89/base_end | integer | 44482 |
| ./entries/89/base_insns | integer | 34 |
| ./entries/89/target_insns | integer | 41 |
| ./entries/89/export_name_of_target | null |  |
| ./entries/89/note | string | best similarity over ret-bounded windows at function starts (margin 0.7624) |
| ./entries/89/origin_version | string | 2.20 |
| ./entries/89/match | string | fuzzy |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/89/quality_class | string | fuzzy |
| ./entries/90 | object | 18 |
| ./entries/90/name | string | SetActiveInventory |
| ./entries/90/start | integer | 62428 |
| ./entries/90/end | integer | 62595 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.20 |
| ./entries/90/method | string | export-anchor-fuzzy |
| ./entries/90/quality | number | 0.9691 |
| ./entries/90/exact | boolean | false |
| ./entries/90/base_start | integer | 44592 |
| ./entries/90/base_end | integer | 44751 |
| ./entries/90/base_insns | integer | 48 |
| ./entries/90/target_insns | integer | 49 |
| ./entries/90/export_name_of_target | string | SetActiveInventory |
| ./entries/90/note | string | base export SetActiveInventory -> target 0xf3dc; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.20 |
| ./entries/90/match | string | fuzzy |
| ./entries/90/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/90/quality_class | string | fuzzy |
| ./entries/91 | object | 18 |
| ./entries/91/name | string | IsGamePaused |
| ./entries/91/start | integer | 62596 |
| ./entries/91/end | integer | 62621 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.20 |
| ./entries/91/method | string | export-anchor-exact |
| ./entries/91/quality | integer | 1 |
| ./entries/91/exact | boolean | true |
| ./entries/91/base_start | integer | 99536 |
| ./entries/91/base_end | integer | 99561 |
| ./entries/91/base_insns | integer | 11 |
| ./entries/91/target_insns | integer | 11 |
| ./entries/91/export_name_of_target | string | IsGamePaused |
| ./entries/91/note | string | base export IsGamePaused -> target 0xf484; end by next-prologue+last-ret |
| ./entries/91/origin_version | string | 2.20 |
| ./entries/91/match | string | exact |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/91/quality_class | string | exact |
| ./entries/92 | object | 13 |
| ./entries/92/name | string | IsButtonDown |
| ./entries/92/start | integer | 62672 |
| ./entries/92/end | integer | 62737 |
| ./entries/92/kind | string | export-boundary |
| ./entries/92/source_version | string | 2.31 |
| ./entries/92/method | string | export-boundary |
| ./entries/92/quality | null |  |
| ./entries/92/exact | null |  |
| ./entries/92/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/92/origin_version | string | 2.31 |
| ./entries/92/match | string | export |
| ./entries/92/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/92/quality_class | string | boundary-only |
| ./entries/93 | object | 18 |
| ./entries/93/name | string | SetCharacterIdle |
| ./entries/93/start | integer | 62876 |
| ./entries/93/end | integer | 63096 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.20 |
| ./entries/93/method | string | export-anchor-fuzzy |
| ./entries/93/quality | number | 0.7395 |
| ./entries/93/exact | boolean | false |
| ./entries/93/base_start | integer | 97944 |
| ./entries/93/base_end | integer | 98067 |
| ./entries/93/base_insns | integer | 44 |
| ./entries/93/target_insns | integer | 75 |
| ./entries/93/export_name_of_target | string | SetCharacterIdle |
| ./entries/93/note | string | base export SetCharacterIdle -> target 0xf59c; end by next-prologue+last-ret |
| ./entries/93/origin_version | string | 2.20 |
| ./entries/93/match | string | fuzzy |
| ./entries/93/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/93/quality_class | string | fuzzy |
| ./entries/94 | object | 13 |
| ./entries/94/name | string | IsKeyPressed |
| ./entries/94/start | integer | 63100 |
| ./entries/94/end | integer | 63789 |
| ./entries/94/kind | string | export-boundary |
| ./entries/94/source_version | string | 2.31 |
| ./entries/94/method | string | export-boundary |
| ./entries/94/quality | null |  |
| ./entries/94/exact | null |  |
| ./entries/94/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/94/origin_version | string | 2.31 |
| ./entries/94/match | string | export |
| ./entries/94/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/94/quality_class | string | boundary-only |
| ./entries/95 | object | 13 |
| ./entries/95/name | string | UpdateInventory |
| ./entries/95/start | integer | 80268 |
| ./entries/95/end | integer | 80387 |
| ./entries/95/kind | string | export-alias |
| ./entries/95/source_version | string | 2.31 |
| ./entries/95/method | string | export-alias |
| ./entries/95/quality | number | 0.9474 |
| ./entries/95/exact | boolean | false |
| ./entries/95/note | string | script export name for transferred update_invorder |
| ./entries/95/origin_version | string | 2.31 |
| ./entries/95/match | string | fuzzy |
| ./entries/95/boundary_source | string | matched instruction window |
| ./entries/95/quality_class | string | fuzzy |
| ./entries/96 | object | 18 |
| ./entries/96/name | string | update_invorder |
| ./entries/96/start | integer | 80268 |
| ./entries/96/end | integer | 80387 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.20 |
| ./entries/96/method | string | fuzzy |
| ./entries/96/quality | number | 0.9474 |
| ./entries/96/exact | boolean | false |
| ./entries/96/base_start | integer | 54376 |
| ./entries/96/base_end | integer | 54485 |
| ./entries/96/base_insns | integer | 28 |
| ./entries/96/target_insns | integer | 29 |
| ./entries/96/export_name_of_target | null |  |
| ./entries/96/note | string | best similarity over ret-bounded windows at function starts (margin 0.5323) |
| ./entries/96/origin_version | string | 2.20 |
| ./entries/96/match | string | fuzzy |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/96/quality_class | string | fuzzy |
| ./entries/97 | object | 18 |
| ./entries/97/name | string | clear_sprite_list |
| ./entries/97/start | integer | 81080 |
| ./entries/97/end | integer | 81094 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.20 |
| ./entries/97/method | string | exact |
| ./entries/97/quality | integer | 1 |
| ./entries/97/exact | boolean | true |
| ./entries/97/base_start | integer | 55348 |
| ./entries/97/base_end | integer | 55362 |
| ./entries/97/base_insns | integer | 5 |
| ./entries/97/target_insns | integer | 5 |
| ./entries/97/export_name_of_target | null |  |
| ./entries/97/note | string |  |
| ./entries/97/origin_version | string | 2.20 |
| ./entries/97/match | string | exact |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/97/quality_class | string | exact |
| ./entries/98 | object | 18 |
| ./entries/98/name | string | atexit_handler |
| ./entries/98/start | integer | 91884 |
| ./entries/98/end | integer | 91934 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.20 |
| ./entries/98/method | string | exact |
| ./entries/98/quality | integer | 1 |
| ./entries/98/exact | boolean | true |
| ./entries/98/base_start | integer | 63844 |
| ./entries/98/base_end | integer | 63894 |
| ./entries/98/base_insns | integer | 15 |
| ./entries/98/target_insns | integer | 15 |
| ./entries/98/export_name_of_target | null |  |
| ./entries/98/note | string |  |
| ./entries/98/origin_version | string | 2.20 |
| ./entries/98/match | string | exact |
| ./entries/98/boundary_source | string | matched instruction window |
| ./entries/98/quality_class | string | exact |
| ./entries/99 | object | 18 |
| ./entries/99/name | string | RestartGame_body_fb30 |
| ./entries/99/start | integer | 92384 |
| ./entries/99/end | integer | 93024 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.20 |
| ./entries/99/method | string | fuzzy |
| ./entries/99/quality | number | 0.8765 |
| ./entries/99/exact | boolean | false |
| ./entries/99/base_start | integer | 64304 |
| ./entries/99/base_end | integer | 64931 |
| ./entries/99/base_insns | integer | 170 |
| ./entries/99/target_insns | integer | 170 |
| ./entries/99/export_name_of_target | null |  |
| ./entries/99/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/99/origin_version | string | 2.20 |
| ./entries/99/match | string | fuzzy |
| ./entries/99/boundary_source | string | matched instruction window |
| ./entries/99/quality_class | string | fuzzy |
| ./entries/100 | object | 18 |
| ./entries/100/name | string | FileClose |
| ./entries/100/start | integer | 93148 |
| ./entries/100/end | integer | 93164 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.20 |
| ./entries/100/method | string | exact |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 64932 |
| ./entries/100/base_end | integer | 64948 |
| ./entries/100/base_insns | integer | 8 |
| ./entries/100/target_insns | integer | 8 |
| ./entries/100/export_name_of_target | null |  |
| ./entries/100/note | string | same name as export registered at 0x20e30 |
| ./entries/100/origin_version | string | 2.20 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/100/quality_class | string | exact |
| ./entries/101 | object | 18 |
| ./entries/101/name | string | poll_mp3 |
| ./entries/101/start | integer | 95552 |
| ./entries/101/end | integer | 95595 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.20 |
| ./entries/101/method | string | fuzzy |
| ./entries/101/quality | number | 0.8333 |
| ./entries/101/exact | boolean | false |
| ./entries/101/base_start | integer | 67092 |
| ./entries/101/base_end | integer | 67131 |
| ./entries/101/base_insns | integer | 12 |
| ./entries/101/target_insns | integer | 12 |
| ./entries/101/export_name_of_target | null |  |
| ./entries/101/note | string | best similarity over ret-bounded windows at function starts (margin 0.5) |
| ./entries/101/origin_version | string | 2.20 |
| ./entries/101/match | string | fuzzy |
| ./entries/101/boundary_source | string | matched instruction window |
| ./entries/101/quality_class | string | fuzzy |
| ./entries/102 | object | 18 |
| ./entries/102/name | string | do_corner |
| ./entries/102/start | integer | 95632 |
| ./entries/102/end | integer | 95748 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.20 |
| ./entries/102/method | string | fuzzy |
| ./entries/102/quality | number | 0.962 |
| ./entries/102/exact | boolean | false |
| ./entries/102/base_start | integer | 67132 |
| ./entries/102/base_end | integer | 67250 |
| ./entries/102/base_insns | integer | 40 |
| ./entries/102/target_insns | integer | 39 |
| ./entries/102/export_name_of_target | null |  |
| ./entries/102/note | string | best similarity over ret-bounded windows at function starts (margin 0.787) |
| ./entries/102/origin_version | string | 2.20 |
| ./entries/102/match | string | fuzzy |
| ./entries/102/boundary_source | string | matched instruction window |
| ./entries/102/quality_class | string | fuzzy |
| ./entries/103 | object | 18 |
| ./entries/103/name | string | ensure_text_valid |
| ./entries/103/start | integer | 97524 |
| ./entries/103/end | integer | 97569 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.20 |
| ./entries/103/method | string | exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 68960 |
| ./entries/103/base_end | integer | 69005 |
| ./entries/103/base_insns | integer | 19 |
| ./entries/103/target_insns | integer | 19 |
| ./entries/103/export_name_of_target | null |  |
| ./entries/103/note | string |  |
| ./entries/103/origin_version | string | 2.20 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/103/quality_class | string | exact |
| ./entries/104 | object | 18 |
| ./entries/104/name | string | RemoveOverlay |
| ./entries/104/start | integer | 100196 |
| ./entries/104/end | integer | 100243 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.20 |
| ./entries/104/method | string | export-anchor-fuzzy |
| ./entries/104/quality | number | 0.8571 |
| ./entries/104/exact | boolean | false |
| ./entries/104/base_start | integer | 71216 |
| ./entries/104/base_end | integer | 71263 |
| ./entries/104/base_insns | integer | 18 |
| ./entries/104/target_insns | integer | 24 |
| ./entries/104/export_name_of_target | string | RemoveOverlay |
| ./entries/104/note | string | base export RemoveOverlay -> target 0x18764; end by next-prologue+last-ret |
| ./entries/104/origin_version | string | 2.20 |
| ./entries/104/match | string | fuzzy |
| ./entries/104/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/104/quality_class | string | fuzzy |
| ./entries/105 | object | 18 |
| ./entries/105/name | string | CreateGraphicOverlay |
| ./entries/105/start | integer | 100244 |
| ./entries/105/end | integer | 100485 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.20 |
| ./entries/105/method | string | export-anchor-fuzzy |
| ./entries/105/quality | number | 0.9333 |
| ./entries/105/exact | boolean | false |
| ./entries/105/base_start | integer | 71264 |
| ./entries/105/base_end | integer | 71473 |
| ./entries/105/base_insns | integer | 71 |
| ./entries/105/target_insns | integer | 79 |
| ./entries/105/export_name_of_target | string | CreateGraphicOverlay |
| ./entries/105/note | string | base export CreateGraphicOverlay -> target 0x18794; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.20 |
| ./entries/105/match | string | fuzzy |
| ./entries/105/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/105/quality_class | string | fuzzy |
| ./entries/106 | object | 18 |
| ./entries/106/name | string | CreateTextOverlay |
| ./entries/106/start | integer | 100488 |
| ./entries/106/end | integer | 100769 |
| ./entries/106/kind | string | transferred |
| ./entries/106/source_version | string | 2.20 |
| ./entries/106/method | string | export-anchor-fuzzy |
| ./entries/106/quality | number | 0.9451 |
| ./entries/106/exact | boolean | false |
| ./entries/106/base_start | integer | 71476 |
| ./entries/106/base_end | integer | 71749 |
| ./entries/106/base_insns | integer | 89 |
| ./entries/106/target_insns | integer | 93 |
| ./entries/106/export_name_of_target | string | CreateTextOverlay |
| ./entries/106/note | string | base export CreateTextOverlay -> target 0x18888; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.20 |
| ./entries/106/match | string | fuzzy |
| ./entries/106/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/106/quality_class | string | fuzzy |
| ./entries/107 | object | 18 |
| ./entries/107/name | string | SetTextOverlay |
| ./entries/107/start | integer | 100824 |
| ./entries/107/end | integer | 100955 |
| ./entries/107/kind | string | transferred |
| ./entries/107/source_version | string | 2.20 |
| ./entries/107/method | string | export-anchor-fuzzy |
| ./entries/107/quality | number | 0.9535 |
| ./entries/107/exact | boolean | false |
| ./entries/107/base_start | integer | 71804 |
| ./entries/107/base_end | integer | 71924 |
| ./entries/107/base_insns | integer | 41 |
| ./entries/107/target_insns | integer | 45 |
| ./entries/107/export_name_of_target | string | SetTextOverlay |
| ./entries/107/note | string | base export SetTextOverlay -> target 0x189d8; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.20 |
| ./entries/107/match | string | fuzzy |
| ./entries/107/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/107/quality_class | string | fuzzy |
| ./entries/108 | object | 18 |
| ./entries/108/name | string | MoveOverlay |
| ./entries/108/start | integer | 101000 |
| ./entries/108/end | integer | 101127 |
| ./entries/108/kind | string | transferred |
| ./entries/108/source_version | string | 2.20 |
| ./entries/108/method | string | export-anchor-fuzzy |
| ./entries/108/quality | number | 0.9157 |
| ./entries/108/exact | boolean | false |
| ./entries/108/base_start | integer | 71968 |
| ./entries/108/base_end | integer | 72095 |
| ./entries/108/base_insns | integer | 38 |
| ./entries/108/target_insns | integer | 45 |
| ./entries/108/export_name_of_target | string | MoveOverlay |
| ./entries/108/note | string | base export MoveOverlay -> target 0x18a88; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.20 |
| ./entries/108/match | string | fuzzy |
| ./entries/108/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/108/quality_class | string | fuzzy |
| ./entries/109 | object | 18 |
| ./entries/109/name | string | DisplaySpeechBackground |
| ./entries/109/start | integer | 101128 |
| ./entries/109/end | integer | 101295 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.20 |
| ./entries/109/method | string | export-anchor-fuzzy |
| ./entries/109/quality | number | 0.7519 |
| ./entries/109/exact | boolean | false |
| ./entries/109/base_start | integer | 72096 |
| ./entries/109/base_end | integer | 72284 |
| ./entries/109/base_insns | integer | 70 |
| ./entries/109/target_insns | integer | 63 |
| ./entries/109/export_name_of_target | string | DisplaySpeechBackground |
| ./entries/109/note | string | base export DisplaySpeechBackground -> target 0x18b08; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.20 |
| ./entries/109/match | string | fuzzy |
| ./entries/109/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/109/quality_class | string | fuzzy |
| ./entries/110 | object | 18 |
| ./entries/110/name | string | DisplayAt |
| ./entries/110/start | integer | 101296 |
| ./entries/110/end | integer | 101518 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.20 |
| ./entries/110/method | string | export-anchor-fuzzy |
| ./entries/110/quality | number | 0.9333 |
| ./entries/110/exact | boolean | false |
| ./entries/110/base_start | integer | 72288 |
| ./entries/110/base_end | integer | 72502 |
| ./entries/110/base_insns | integer | 73 |
| ./entries/110/target_insns | integer | 77 |
| ./entries/110/export_name_of_target | string | DisplayAt |
| ./entries/110/note | string | base export DisplayAt -> target 0x18bb0; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.20 |
| ./entries/110/match | string | fuzzy |
| ./entries/110/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/110/quality_class | string | fuzzy |
| ./entries/111 | object | 13 |
| ./entries/111/name | string | SetSpeechVolume |
| ./entries/111/start | integer | 102008 |
| ./entries/111/end | integer | 102085 |
| ./entries/111/kind | string | export-boundary |
| ./entries/111/source_version | string | 2.31 |
| ./entries/111/method | string | export-boundary |
| ./entries/111/quality | null |  |
| ./entries/111/exact | null |  |
| ./entries/111/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/111/origin_version | string | 2.31 |
| ./entries/111/match | string | export |
| ./entries/111/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/111/quality_class | string | boundary-only |
| ./entries/112 | object | 13 |
| ./entries/112/name | string | SetSpeechFont |
| ./entries/112/start | integer | 102124 |
| ./entries/112/end | integer | 102170 |
| ./entries/112/kind | string | export-boundary |
| ./entries/112/source_version | string | 2.31 |
| ./entries/112/method | string | export-boundary |
| ./entries/112/quality | null |  |
| ./entries/112/exact | null |  |
| ./entries/112/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/112/origin_version | string | 2.31 |
| ./entries/112/match | string | export |
| ./entries/112/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/112/quality_class | string | boundary-only |
| ./entries/113 | object | 13 |
| ./entries/113/name | string | SetNormalFont |
| ./entries/113/start | integer | 102208 |
| ./entries/113/end | integer | 102254 |
| ./entries/113/kind | string | export-boundary |
| ./entries/113/source_version | string | 2.31 |
| ./entries/113/method | string | export-boundary |
| ./entries/113/quality | null |  |
| ./entries/113/exact | null |  |
| ./entries/113/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.31 |
| ./entries/113/match | string | export |
| ./entries/113/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/113/quality_class | string | boundary-only |
| ./entries/114 | object | 13 |
| ./entries/114/name | string | SetSpeechStyle |
| ./entries/114/start | integer | 102316 |
| ./entries/114/end | integer | 102358 |
| ./entries/114/kind | string | export-boundary |
| ./entries/114/source_version | string | 2.31 |
| ./entries/114/method | string | export-boundary |
| ./entries/114/quality | null |  |
| ./entries/114/exact | null |  |
| ./entries/114/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/114/origin_version | string | 2.31 |
| ./entries/114/match | string | export |
| ./entries/114/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/114/quality_class | string | boundary-only |
| ./entries/115 | object | 13 |
| ./entries/115/name | string | PlaySpeech |
| ./entries/115/start | integer | 102392 |
| ./entries/115/end | integer | 102409 |
| ./entries/115/kind | string | export-boundary |
| ./entries/115/source_version | string | 2.31 |
| ./entries/115/method | string | export-boundary |
| ./entries/115/quality | null |  |
| ./entries/115/exact | null |  |
| ./entries/115/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.31 |
| ./entries/115/match | string | export |
| ./entries/115/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/115/quality_class | string | boundary-only |
| ./entries/116 | object | 18 |
| ./entries/116/name | string | SetVoiceMode |
| ./entries/116/start | integer | 102464 |
| ./entries/116/end | integer | 102540 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.20 |
| ./entries/116/method | string | export-anchor-fuzzy |
| ./entries/116/quality | number | 0.8511 |
| ./entries/116/exact | boolean | false |
| ./entries/116/base_start | integer | 72952 |
| ./entries/116/base_end | integer | 73013 |
| ./entries/116/base_insns | integer | 21 |
| ./entries/116/target_insns | integer | 26 |
| ./entries/116/export_name_of_target | string | SetVoiceMode |
| ./entries/116/note | string | base export SetVoiceMode -> target 0x19040; end by next-prologue+last-ret |
| ./entries/116/origin_version | string | 2.20 |
| ./entries/116/match | string | fuzzy |
| ./entries/116/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/116/quality_class | string | fuzzy |
| ./entries/117 | object | 13 |
| ./entries/117/name | string | IsVoxAvailable |
| ./entries/117/start | integer | 102544 |
| ./entries/117/end | integer | 102569 |
| ./entries/117/kind | string | export-boundary |
| ./entries/117/source_version | string | 2.31 |
| ./entries/117/method | string | export-boundary |
| ./entries/117/quality | null |  |
| ./entries/117/exact | null |  |
| ./entries/117/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/117/origin_version | string | 2.31 |
| ./entries/117/match | string | export |
| ./entries/117/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/117/quality_class | string | boundary-only |
| ./entries/118 | object | 13 |
| ./entries/118/name | string | DisplaySpeechAt |
| ./entries/118/start | integer | 107040 |
| ./entries/118/end | integer | 107174 |
| ./entries/118/kind | string | export-boundary |
| ./entries/118/source_version | string | 2.31 |
| ./entries/118/method | string | export-boundary |
| ./entries/118/quality | null |  |
| ./entries/118/exact | null |  |
| ./entries/118/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.31 |
| ./entries/118/match | string | export |
| ./entries/118/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/118/quality_class | string | boundary-only |
| ./entries/119 | object | 18 |
| ./entries/119/name | string | SetGlobalInt |
| ./entries/119/start | integer | 107204 |
| ./entries/119/end | integer | 107273 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.20 |
| ./entries/119/method | string | export-anchor-fuzzy |
| ./entries/119/quality | number | 0.7917 |
| ./entries/119/exact | boolean | false |
| ./entries/119/base_start | integer | 76492 |
| ./entries/119/base_end | integer | 76558 |
| ./entries/119/base_insns | integer | 21 |
| ./entries/119/target_insns | integer | 27 |
| ./entries/119/export_name_of_target | string | SetGlobalInt |
| ./entries/119/note | string | base export SetGlobalInt -> target 0x1a2c4; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.20 |
| ./entries/119/match | string | fuzzy |
| ./entries/119/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/119/quality_class | string | fuzzy |
| ./entries/120 | object | 18 |
| ./entries/120/name | string | GetGlobalInt |
| ./entries/120/start | integer | 107304 |
| ./entries/120/end | integer | 107377 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.20 |
| ./entries/120/method | string | export-anchor-fuzzy |
| ./entries/120/quality | number | 0.7843 |
| ./entries/120/exact | boolean | false |
| ./entries/120/base_start | integer | 76588 |
| ./entries/120/base_end | integer | 76657 |
| ./entries/120/base_insns | integer | 23 |
| ./entries/120/target_insns | integer | 28 |
| ./entries/120/export_name_of_target | string | GetGlobalInt |
| ./entries/120/note | string | base export GetGlobalInt -> target 0x1a328; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.20 |
| ./entries/120/match | string | fuzzy |
| ./entries/120/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/120/quality_class | string | fuzzy |
| ./entries/121 | object | 18 |
| ./entries/121/name | string | SetScreenTransition |
| ./entries/121/start | integer | 107424 |
| ./entries/121/end | integer | 107466 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.20 |
| ./entries/121/method | string | export-anchor-fuzzy |
| ./entries/121/quality | number | 0.8571 |
| ./entries/121/exact | boolean | false |
| ./entries/121/base_start | integer | 76704 |
| ./entries/121/base_end | integer | 76746 |
| ./entries/121/base_insns | integer | 15 |
| ./entries/121/target_insns | integer | 20 |
| ./entries/121/export_name_of_target | string | SetScreenTransition |
| ./entries/121/note | string | base export SetScreenTransition -> target 0x1a3a0; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.20 |
| ./entries/121/match | string | fuzzy |
| ./entries/121/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/121/quality_class | string | fuzzy |
| ./entries/122 | object | 18 |
| ./entries/122/name | string | SetSkipSpeech |
| ./entries/122/start | integer | 107524 |
| ./entries/122/end | integer | 107566 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.20 |
| ./entries/122/method | string | export-anchor-fuzzy |
| ./entries/122/quality | number | 0.9333 |
| ./entries/122/exact | boolean | false |
| ./entries/122/base_start | integer | 76800 |
| ./entries/122/base_end | integer | 76842 |
| ./entries/122/base_insns | integer | 15 |
| ./entries/122/target_insns | integer | 15 |
| ./entries/122/export_name_of_target | string | SetSkipSpeech |
| ./entries/122/note | string | base export SetSkipSpeech -> target 0x1a404; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.20 |
| ./entries/122/match | string | fuzzy |
| ./entries/122/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/122/quality_class | string | fuzzy |
| ./entries/123 | object | 13 |
| ./entries/123/name | string | DisplayAtY |
| ./entries/123/start | integer | 107660 |
| ./entries/123/end | integer | 107833 |
| ./entries/123/kind | string | export-boundary |
| ./entries/123/source_version | string | 2.31 |
| ./entries/123/method | string | export-boundary |
| ./entries/123/quality | null |  |
| ./entries/123/exact | null |  |
| ./entries/123/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.31 |
| ./entries/123/match | string | export |
| ./entries/123/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/123/quality_class | string | boundary-only |
| ./entries/124 | object | 18 |
| ./entries/124/name | string | Display |
| ./entries/124/start | integer | 107836 |
| ./entries/124/end | integer | 107909 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.20 |
| ./entries/124/method | string | export-anchor-fuzzy |
| ./entries/124/quality | number | 0.3784 |
| ./entries/124/exact | boolean | false |
| ./entries/124/base_start | integer | 76844 |
| ./entries/124/base_end | integer | 76992 |
| ./entries/124/base_insns | integer | 50 |
| ./entries/124/target_insns | integer | 24 |
| ./entries/124/export_name_of_target | string | Display |
| ./entries/124/note | string | base export Display -> target 0x1a53c; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.20 |
| ./entries/124/match | string | fuzzy |
| ./entries/124/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/124/quality_class | string | fuzzy |
| ./entries/125 | object | 13 |
| ./entries/125/name | string | DisplaySpeech |
| ./entries/125/start | integer | 107956 |
| ./entries/125/end | integer | 108012 |
| ./entries/125/kind | string | export-alias |
| ./entries/125/source_version | string | 2.31 |
| ./entries/125/method | string | export-alias |
| ./entries/125/quality | integer | 1 |
| ./entries/125/exact | boolean | true |
| ./entries/125/note | string | script export name for transferred __sc_displayspeech |
| ./entries/125/origin_version | string | 2.31 |
| ./entries/125/match | string | exact |
| ./entries/125/boundary_source | string | matched instruction window |
| ./entries/125/quality_class | string | exact |
| ./entries/126 | object | 18 |
| ./entries/126/name | string | __sc_displayspeech |
| ./entries/126/start | integer | 107956 |
| ./entries/126/end | integer | 108012 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.20 |
| ./entries/126/method | string | export-anchor-exact |
| ./entries/126/quality | integer | 1 |
| ./entries/126/exact | boolean | true |
| ./entries/126/base_start | integer | 77040 |
| ./entries/126/base_end | integer | 77096 |
| ./entries/126/base_insns | integer | 21 |
| ./entries/126/target_insns | integer | 21 |
| ./entries/126/export_name_of_target | string | DisplaySpeech |
| ./entries/126/note | string | base export DisplaySpeech -> target 0x1a5b4; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.20 |
| ./entries/126/match | string | exact |
| ./entries/126/boundary_source | string | matched instruction window |
| ./entries/126/quality_class | string | exact |
| ./entries/127 | object | 18 |
| ./entries/127/name | string | DisplayMessage |
| ./entries/127/start | integer | 108876 |
| ./entries/127/end | integer | 109369 |
| ./entries/127/kind | string | transferred |
| ./entries/127/source_version | string | 2.20 |
| ./entries/127/method | string | export-anchor-exact |
| ./entries/127/quality | integer | 1 |
| ./entries/127/exact | boolean | true |
| ./entries/127/base_start | integer | 77956 |
| ./entries/127/base_end | integer | 78449 |
| ./entries/127/base_insns | integer | 119 |
| ./entries/127/target_insns | integer | 119 |
| ./entries/127/export_name_of_target | string | DisplayMessage |
| ./entries/127/note | string | base export DisplayMessage -> target 0x1a94c; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.20 |
| ./entries/127/match | string | exact |
| ./entries/127/boundary_source | string | matched instruction window |
| ./entries/127/quality_class | string | exact |
| ./entries/128 | object | 13 |
| ./entries/128/name | string | RawSaveScreen |
| ./entries/128/start | integer | 109372 |
| ./entries/128/end | integer | 109498 |
| ./entries/128/kind | string | export-boundary |
| ./entries/128/source_version | string | 2.31 |
| ./entries/128/method | string | export-boundary |
| ./entries/128/quality | null |  |
| ./entries/128/exact | null |  |
| ./entries/128/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.31 |
| ./entries/128/match | string | export |
| ./entries/128/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/128/quality_class | string | boundary-only |
| ./entries/129 | object | 13 |
| ./entries/129/name | string | RawRestoreScreen |
| ./entries/129/start | integer | 109544 |
| ./entries/129/end | integer | 109641 |
| ./entries/129/kind | string | export-boundary |
| ./entries/129/source_version | string | 2.31 |
| ./entries/129/method | string | export-boundary |
| ./entries/129/quality | null |  |
| ./entries/129/exact | null |  |
| ./entries/129/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.31 |
| ./entries/129/match | string | export |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/129/quality_class | string | boundary-only |
| ./entries/130 | object | 13 |
| ./entries/130/name | string | RawClearScreen |
| ./entries/130/start | integer | 109644 |
| ./entries/130/end | integer | 109704 |
| ./entries/130/kind | string | export-boundary |
| ./entries/130/source_version | string | 2.31 |
| ./entries/130/method | string | export-boundary |
| ./entries/130/quality | null |  |
| ./entries/130/exact | null |  |
| ./entries/130/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.31 |
| ./entries/130/match | string | export |
| ./entries/130/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/130/quality_class | string | boundary-only |
| ./entries/131 | object | 13 |
| ./entries/131/name | string | RawSetColor |
| ./entries/131/start | integer | 109708 |
| ./entries/131/end | integer | 109731 |
| ./entries/131/kind | string | export-boundary |
| ./entries/131/source_version | string | 2.31 |
| ./entries/131/method | string | export-boundary |
| ./entries/131/quality | null |  |
| ./entries/131/exact | null |  |
| ./entries/131/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.31 |
| ./entries/131/match | string | export |
| ./entries/131/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/131/quality_class | string | boundary-only |
| ./entries/132 | object | 13 |
| ./entries/132/name | string | RawPrint |
| ./entries/132/start | integer | 109732 |
| ./entries/132/end | integer | 109908 |
| ./entries/132/kind | string | export-boundary |
| ./entries/132/source_version | string | 2.31 |
| ./entries/132/method | string | export-boundary |
| ./entries/132/quality | null |  |
| ./entries/132/exact | null |  |
| ./entries/132/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.31 |
| ./entries/132/match | string | export |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132/quality_class | string | boundary-only |
| ./entries/133 | object | 13 |
| ./entries/133/name | string | RawDrawImage |
| ./entries/133/start | integer | 109964 |
| ./entries/133/end | integer | 110124 |
| ./entries/133/kind | string | export-boundary |
| ./entries/133/source_version | string | 2.31 |
| ./entries/133/method | string | export-boundary |
| ./entries/133/quality | null |  |
| ./entries/133/exact | null |  |
| ./entries/133/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.31 |
| ./entries/133/match | string | export |
| ./entries/133/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133/quality_class | string | boundary-only |
| ./entries/134 | object | 13 |
| ./entries/134/name | string | RawDrawLine |
| ./entries/134/start | integer | 110128 |
| ./entries/134/end | integer | 110321 |
| ./entries/134/kind | string | export-boundary |
| ./entries/134/source_version | string | 2.31 |
| ./entries/134/method | string | export-boundary |
| ./entries/134/quality | null |  |
| ./entries/134/exact | null |  |
| ./entries/134/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.31 |
| ./entries/134/match | string | export |
| ./entries/134/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/134/quality_class | string | boundary-only |
| ./entries/135 | object | 13 |
| ./entries/135/name | string | RawDrawTriangle |
| ./entries/135/start | integer | 110324 |
| ./entries/135/end | integer | 110471 |
| ./entries/135/kind | string | export-boundary |
| ./entries/135/source_version | string | 2.31 |
| ./entries/135/method | string | export-boundary |
| ./entries/135/quality | null |  |
| ./entries/135/exact | null |  |
| ./entries/135/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/135/origin_version | string | 2.31 |
| ./entries/135/match | string | export |
| ./entries/135/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135/quality_class | string | boundary-only |
| ./entries/136 | object | 18 |
| ./entries/136/name | string | SaveScreenShot |
| ./entries/136/start | integer | 110480 |
| ./entries/136/end | integer | 110565 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.20 |
| ./entries/136/method | string | export-anchor-fuzzy |
| ./entries/136/quality | number | 0.7037 |
| ./entries/136/exact | boolean | false |
| ./entries/136/base_start | integer | 78956 |
| ./entries/136/base_end | integer | 79001 |
| ./entries/136/base_insns | integer | 19 |
| ./entries/136/target_insns | integer | 35 |
| ./entries/136/export_name_of_target | string | SaveScreenShot |
| ./entries/136/note | string | base export SaveScreenShot -> target 0x1af90; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.20 |
| ./entries/136/match | string | fuzzy |
| ./entries/136/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/136/quality_class | string | fuzzy |
| ./entries/137 | object | 18 |
| ./entries/137/name | string | SetObjectView |
| ./entries/137/start | integer | 110656 |
| ./entries/137/end | integer | 110955 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.20 |
| ./entries/137/method | string | export-anchor-exact |
| ./entries/137/quality | integer | 1 |
| ./entries/137/exact | boolean | true |
| ./entries/137/base_start | integer | 79092 |
| ./entries/137/base_end | integer | 79391 |
| ./entries/137/base_insns | integer | 88 |
| ./entries/137/target_insns | integer | 88 |
| ./entries/137/export_name_of_target | string | SetObjectView |
| ./entries/137/note | string | base export SetObjectView -> target 0x1b040; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.20 |
| ./entries/137/match | string | exact |
| ./entries/137/boundary_source | string | matched instruction window |
| ./entries/137/quality_class | string | exact |
| ./entries/138 | object | 18 |
| ./entries/138/name | string | SetObjectFrame |
| ./entries/138/start | integer | 111092 |
| ./entries/138/end | integer | 111472 |
| ./entries/138/kind | string | transferred |
| ./entries/138/source_version | string | 2.20 |
| ./entries/138/method | string | export-anchor-fuzzy |
| ./entries/138/quality | number | 0.9872 |
| ./entries/138/exact | boolean | false |
| ./entries/138/base_start | integer | 79528 |
| ./entries/138/base_end | integer | 79908 |
| ./entries/138/base_insns | integer | 116 |
| ./entries/138/target_insns | integer | 119 |
| ./entries/138/export_name_of_target | string | SetObjectFrame |
| ./entries/138/note | string | base export SetObjectFrame -> target 0x1b1f4; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.20 |
| ./entries/138/match | string | fuzzy |
| ./entries/138/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/138/quality_class | string | fuzzy |
| ./entries/139 | object | 18 |
| ./entries/139/name | string | SetObjectTransparency |
| ./entries/139/start | integer | 111596 |
| ./entries/139/end | integer | 111900 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.20 |
| ./entries/139/method | string | export-anchor-fuzzy |
| ./entries/139/quality | number | 0.8913 |
| ./entries/139/exact | boolean | false |
| ./entries/139/base_start | integer | 80032 |
| ./entries/139/base_end | integer | 80280 |
| ./entries/139/base_insns | integer | 83 |
| ./entries/139/target_insns | integer | 101 |
| ./entries/139/export_name_of_target | string | SetObjectTransparency |
| ./entries/139/note | string | base export SetObjectTransparency -> target 0x1b3ec; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.20 |
| ./entries/139/match | string | fuzzy |
| ./entries/139/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/139/quality_class | string | fuzzy |
| ./entries/140 | object | 13 |
| ./entries/140/name | string | SetObjectBaseline |
| ./entries/140/start | integer | 111956 |
| ./entries/140/end | integer | 112015 |
| ./entries/140/kind | string | export-boundary |
| ./entries/140/source_version | string | 2.31 |
| ./entries/140/method | string | export-boundary |
| ./entries/140/quality | null |  |
| ./entries/140/exact | null |  |
| ./entries/140/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.31 |
| ./entries/140/match | string | export |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/140/quality_class | string | boundary-only |
| ./entries/141 | object | 13 |
| ./entries/141/name | string | SetCharacterBaseline |
| ./entries/141/start | integer | 112072 |
| ./entries/141/end | integer | 112135 |
| ./entries/141/kind | string | export-boundary |
| ./entries/141/source_version | string | 2.31 |
| ./entries/141/method | string | export-boundary |
| ./entries/141/quality | null |  |
| ./entries/141/exact | null |  |
| ./entries/141/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.31 |
| ./entries/141/match | string | export |
| ./entries/141/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/141/quality_class | string | boundary-only |
| ./entries/142 | object | 18 |
| ./entries/142/name | string | SetCharacterTransparency |
| ./entries/142/start | integer | 112256 |
| ./entries/142/end | integer | 112587 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.20 |
| ./entries/142/method | string | export-anchor-fuzzy |
| ./entries/142/quality | number | 0.7959 |
| ./entries/142/exact | boolean | false |
| ./entries/142/base_start | integer | 80400 |
| ./entries/142/base_end | integer | 80668 |
| ./entries/142/base_insns | integer | 88 |
| ./entries/142/target_insns | integer | 108 |
| ./entries/142/export_name_of_target | string | SetCharacterTransparency |
| ./entries/142/note | string | base export SetCharacterTransparency -> target 0x1b680; end by next-prologue+last-ret |
| ./entries/142/origin_version | string | 2.20 |
| ./entries/142/match | string | fuzzy |
| ./entries/142/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/142/quality_class | string | fuzzy |
| ./entries/143 | object | 18 |
| ./entries/143/name | string | AnimateObject |
| ./entries/143/start | integer | 113324 |
| ./entries/143/end | integer | 113702 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.20 |
| ./entries/143/method | string | export-anchor-fuzzy |
| ./entries/143/quality | number | 0.9789 |
| ./entries/143/exact | boolean | false |
| ./entries/143/base_start | integer | 81368 |
| ./entries/143/base_end | integer | 81746 |
| ./entries/143/base_insns | integer | 118 |
| ./entries/143/target_insns | integer | 119 |
| ./entries/143/export_name_of_target | string | AnimateObject |
| ./entries/143/note | string | base export AnimateObject -> target 0x1baac; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.20 |
| ./entries/143/match | string | fuzzy |
| ./entries/143/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/143/quality_class | string | fuzzy |
| ./entries/144 | object | 18 |
| ./entries/144/name | string | MergeObject |
| ./entries/144/start | integer | 113812 |
| ./entries/144/end | integer | 114123 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.20 |
| ./entries/144/method | string | export-anchor-exact |
| ./entries/144/quality | integer | 1 |
| ./entries/144/exact | boolean | true |
| ./entries/144/base_start | integer | 81856 |
| ./entries/144/base_end | integer | 82167 |
| ./entries/144/base_insns | integer | 91 |
| ./entries/144/target_insns | integer | 91 |
| ./entries/144/export_name_of_target | string | MergeObject |
| ./entries/144/note | string | base export MergeObject -> target 0x1bc94; end by next-prologue+last-ret |
| ./entries/144/origin_version | string | 2.20 |
| ./entries/144/match | string | exact |
| ./entries/144/boundary_source | string | matched instruction window |
| ./entries/144/quality_class | string | exact |
| ./entries/145 | object | 18 |
| ./entries/145/name | string | ObjectOff |
| ./entries/145/start | integer | 114164 |
| ./entries/145/end | integer | 114243 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.20 |
| ./entries/145/method | string | export-anchor-exact |
| ./entries/145/quality | integer | 1 |
| ./entries/145/exact | boolean | true |
| ./entries/145/base_start | integer | 82208 |
| ./entries/145/base_end | integer | 82287 |
| ./entries/145/base_insns | integer | 27 |
| ./entries/145/target_insns | integer | 27 |
| ./entries/145/export_name_of_target | string | ObjectOff |
| ./entries/145/note | string | base export ObjectOff -> target 0x1bdf4; end by next-prologue+last-ret |
| ./entries/145/origin_version | string | 2.20 |
| ./entries/145/match | string | exact |
| ./entries/145/boundary_source | string | matched instruction window |
| ./entries/145/quality_class | string | exact |
| ./entries/146 | object | 18 |
| ./entries/146/name | string | ObjectOn |
| ./entries/146/start | integer | 114280 |
| ./entries/146/end | integer | 114359 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.20 |
| ./entries/146/method | string | export-anchor-exact |
| ./entries/146/quality | integer | 1 |
| ./entries/146/exact | boolean | true |
| ./entries/146/base_start | integer | 82324 |
| ./entries/146/base_end | integer | 82403 |
| ./entries/146/base_insns | integer | 27 |
| ./entries/146/target_insns | integer | 27 |
| ./entries/146/export_name_of_target | string | ObjectOn |
| ./entries/146/note | string | base export ObjectOn -> target 0x1be68; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.20 |
| ./entries/146/match | string | exact |
| ./entries/146/boundary_source | string | matched instruction window |
| ./entries/146/quality_class | string | exact |
| ./entries/147 | object | 18 |
| ./entries/147/name | string | SetObjectGraphic |
| ./entries/147/start | integer | 114404 |
| ./entries/147/end | integer | 114484 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.20 |
| ./entries/147/method | string | export-anchor-exact |
| ./entries/147/quality | integer | 1 |
| ./entries/147/exact | boolean | true |
| ./entries/147/base_start | integer | 82448 |
| ./entries/147/base_end | integer | 82528 |
| ./entries/147/base_insns | integer | 27 |
| ./entries/147/target_insns | integer | 27 |
| ./entries/147/export_name_of_target | string | SetObjectGraphic |
| ./entries/147/note | string | base export SetObjectGraphic -> target 0x1bee4; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.20 |
| ./entries/147/match | string | exact |
| ./entries/147/boundary_source | string | matched instruction window |
| ./entries/147/quality_class | string | exact |
| ./entries/148 | object | 13 |
| ./entries/148/name | string | GetObjectGraphic |
| ./entries/148/start | integer | 114532 |
| ./entries/148/end | integer | 114593 |
| ./entries/148/kind | string | export-boundary |
| ./entries/148/source_version | string | 2.31 |
| ./entries/148/method | string | export-boundary |
| ./entries/148/quality | null |  |
| ./entries/148/exact | null |  |
| ./entries/148/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.31 |
| ./entries/148/match | string | export |
| ./entries/148/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/148/quality_class | string | boundary-only |
| ./entries/149 | object | 18 |
| ./entries/149/name | string | AreObjectsColliding |
| ./entries/149/start | integer | 114644 |
| ./entries/149/end | integer | 115411 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.20 |
| ./entries/149/method | string | export-anchor-exact |
| ./entries/149/quality | integer | 1 |
| ./entries/149/exact | boolean | true |
| ./entries/149/base_start | integer | 82576 |
| ./entries/149/base_end | integer | 83343 |
| ./entries/149/base_insns | integer | 234 |
| ./entries/149/target_insns | integer | 234 |
| ./entries/149/export_name_of_target | string | AreObjectsColliding |
| ./entries/149/note | string | base export AreObjectsColliding -> target 0x1bfd4; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.20 |
| ./entries/149/match | string | exact |
| ./entries/149/boundary_source | string | matched instruction window |
| ./entries/149/quality_class | string | exact |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | AreCharObjColliding |
| ./entries/150/start | integer | 115496 |
| ./entries/150/end | integer | 116451 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.20 |
| ./entries/150/method | string | export-anchor-fuzzy |
| ./entries/150/quality | number | 0.9881 |
| ./entries/150/exact | boolean | false |
| ./entries/150/base_start | integer | 83428 |
| ./entries/150/base_end | integer | 84383 |
| ./entries/150/base_insns | integer | 293 |
| ./entries/150/target_insns | integer | 296 |
| ./entries/150/export_name_of_target | string | AreCharObjColliding |
| ./entries/150/note | string | base export AreCharObjColliding -> target 0x1c328; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.20 |
| ./entries/150/match | string | fuzzy |
| ./entries/150/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/150/quality_class | string | fuzzy |
| ./entries/151 | object | 18 |
| ./entries/151/name | string | AreCharactersColliding |
| ./entries/151/start | integer | 116532 |
| ./entries/151/end | integer | 117271 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.20 |
| ./entries/151/method | string | export-anchor-fuzzy |
| ./entries/151/quality | number | 0.9692 |
| ./entries/151/exact | boolean | false |
| ./entries/151/base_start | integer | 84464 |
| ./entries/151/base_end | integer | 85207 |
| ./entries/151/base_insns | integer | 227 |
| ./entries/151/target_insns | integer | 227 |
| ./entries/151/export_name_of_target | string | AreCharactersColliding |
| ./entries/151/note | string | base export AreCharactersColliding -> target 0x1c734; end by next-prologue+last-ret |
| ./entries/151/origin_version | string | 2.20 |
| ./entries/151/match | string | fuzzy |
| ./entries/151/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/151/quality_class | string | fuzzy |
| ./entries/152 | object | 18 |
| ./entries/152/name | string | Wait |
| ./entries/152/start | integer | 117272 |
| ./entries/152/end | integer | 117307 |
| ./entries/152/kind | string | transferred |
| ./entries/152/source_version | string | 2.20 |
| ./entries/152/method | string | export-anchor-fuzzy |
| ./entries/152/quality | number | 0.8571 |
| ./entries/152/exact | boolean | false |
| ./entries/152/base_start | integer | 85208 |
| ./entries/152/base_end | integer | 85235 |
| ./entries/152/base_insns | integer | 10 |
| ./entries/152/target_insns | integer | 11 |
| ./entries/152/export_name_of_target | string | Wait |
| ./entries/152/note | string | base export Wait -> target 0x1ca18; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.20 |
| ./entries/152/match | string | fuzzy |
| ./entries/152/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/152/quality_class | string | fuzzy |
| ./entries/153 | object | 13 |
| ./entries/153/name | string | WaitKey |
| ./entries/153/start | integer | 117308 |
| ./entries/153/end | integer | 117365 |
| ./entries/153/kind | string | export-boundary |
| ./entries/153/source_version | string | 2.31 |
| ./entries/153/method | string | export-boundary |
| ./entries/153/quality | null |  |
| ./entries/153/exact | null |  |
| ./entries/153/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.31 |
| ./entries/153/match | string | export |
| ./entries/153/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/153/quality_class | string | boundary-only |
| ./entries/154 | object | 18 |
| ./entries/154/name | string | StringToInt |
| ./entries/154/start | integer | 117368 |
| ./entries/154/end | integer | 117393 |
| ./entries/154/kind | string | transferred |
| ./entries/154/source_version | string | 2.20 |
| ./entries/154/method | string | export-anchor-exact |
| ./entries/154/quality | integer | 1 |
| ./entries/154/exact | boolean | true |
| ./entries/154/base_start | integer | 85236 |
| ./entries/154/base_end | integer | 85261 |
| ./entries/154/base_insns | integer | 12 |
| ./entries/154/target_insns | integer | 12 |
| ./entries/154/export_name_of_target | string | StringToInt |
| ./entries/154/note | string | base export StringToInt -> target 0x1ca78; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.20 |
| ./entries/154/match | string | exact |
| ./entries/154/boundary_source | string | matched instruction window |
| ./entries/154/quality_class | string | exact |
| ./entries/155 | object | 18 |
| ./entries/155/name | string | GetTime |
| ./entries/155/start | integer | 117432 |
| ./entries/155/end | integer | 117561 |
| ./entries/155/kind | string | transferred |
| ./entries/155/source_version | string | 2.20 |
| ./entries/155/method | string | export-anchor-fuzzy |
| ./entries/155/quality | number | 0.932 |
| ./entries/155/exact | boolean | false |
| ./entries/155/base_start | integer | 85300 |
| ./entries/155/base_end | integer | 85429 |
| ./entries/155/base_insns | integer | 48 |
| ./entries/155/target_insns | integer | 55 |
| ./entries/155/export_name_of_target | string | GetTime |
| ./entries/155/note | string | base export GetTime -> target 0x1cab8; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.20 |
| ./entries/155/match | string | fuzzy |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/155/quality_class | string | fuzzy |
| ./entries/156 | object | 18 |
| ./entries/156/name | string | make_ts_func_name |
| ./entries/156/start | integer | 117568 |
| ./entries/156/end | integer | 117633 |
| ./entries/156/kind | string | transferred |
| ./entries/156/source_version | string | 2.20 |
| ./entries/156/method | string | fuzzy |
| ./entries/156/quality | number | 0.9362 |
| ./entries/156/exact | boolean | false |
| ./entries/156/base_start | integer | 85436 |
| ./entries/156/base_end | integer | 85501 |
| ./entries/156/base_insns | integer | 22 |
| ./entries/156/target_insns | integer | 25 |
| ./entries/156/export_name_of_target | null |  |
| ./entries/156/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/156/origin_version | string | 2.20 |
| ./entries/156/match | string | fuzzy |
| ./entries/156/boundary_source | string | matched instruction window |
| ./entries/156/quality_class | string | fuzzy |
| ./entries/157 | object | 18 |
| ./entries/157/name | string | PlayFlic |
| ./entries/157/start | integer | 118180 |
| ./entries/157/end | integer | 119321 |
| ./entries/157/kind | string | transferred |
| ./entries/157/source_version | string | 2.20 |
| ./entries/157/method | string | export-anchor-fuzzy |
| ./entries/157/quality | number | 0.587 |
| ./entries/157/exact | boolean | false |
| ./entries/157/base_start | integer | 85868 |
| ./entries/157/base_end | integer | 86410 |
| ./entries/157/base_insns | integer | 148 |
| ./entries/157/target_insns | integer | 237 |
| ./entries/157/export_name_of_target | string | PlayFlic |
| ./entries/157/note | string | base export PlayFlic -> target 0x1cda4; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.20 |
| ./entries/157/match | string | fuzzy |
| ./entries/157/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157/quality_class | string | fuzzy |
| ./entries/158 | object | 18 |
| ./entries/158/name | string | play_flc_file |
| ./entries/158/start | integer | 118180 |
| ./entries/158/end | integer | 119321 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.20 |
| ./entries/158/method | string | export-anchor-fuzzy |
| ./entries/158/quality | number | 0.587 |
| ./entries/158/exact | boolean | false |
| ./entries/158/base_start | integer | 85868 |
| ./entries/158/base_end | integer | 86410 |
| ./entries/158/base_insns | integer | 148 |
| ./entries/158/target_insns | integer | 237 |
| ./entries/158/export_name_of_target | string | PlayFlic |
| ./entries/158/note | string | base export PlayFlic -> target 0x1cda4; end by next-prologue+last-ret |
| ./entries/158/origin_version | string | 2.20 |
| ./entries/158/match | string | fuzzy |
| ./entries/158/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/158/quality_class | string | fuzzy |
| ./entries/159 | object | 18 |
| ./entries/159/name | string | IsSoundPlaying |
| ./entries/159/start | integer | 119476 |
| ./entries/159/end | integer | 119537 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.20 |
| ./entries/159/method | string | export-anchor-fuzzy |
| ./entries/159/quality | number | 0.9524 |
| ./entries/159/exact | boolean | false |
| ./entries/159/base_start | integer | 86576 |
| ./entries/159/base_end | integer | 86625 |
| ./entries/159/base_insns | integer | 20 |
| ./entries/159/target_insns | integer | 22 |
| ./entries/159/export_name_of_target | string | IsSoundPlaying |
| ./entries/159/note | string | base export IsSoundPlaying -> target 0x1d2b4; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.20 |
| ./entries/159/match | string | fuzzy |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159/quality_class | string | fuzzy |
| ./entries/160 | object | 18 |
| ./entries/160/name | string | PlaySound |
| ./entries/160/start | integer | 119564 |
| ./entries/160/end | integer | 119799 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.20 |
| ./entries/160/method | string | export-anchor-fuzzy |
| ./entries/160/quality | number | 0.979 |
| ./entries/160/exact | boolean | false |
| ./entries/160/base_start | integer | 86652 |
| ./entries/160/base_end | integer | 86879 |
| ./entries/160/base_insns | integer | 71 |
| ./entries/160/target_insns | integer | 72 |
| ./entries/160/export_name_of_target | string | PlaySound |
| ./entries/160/note | string | base export PlaySound -> target 0x1d30c; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.20 |
| ./entries/160/match | string | fuzzy |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160/quality_class | string | fuzzy |
| ./entries/161 | object | 18 |
| ./entries/161/name | string | play_audio_clip_by_index |
| ./entries/161/start | integer | 119564 |
| ./entries/161/end | integer | 119799 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.20 |
| ./entries/161/method | string | export-anchor-fuzzy |
| ./entries/161/quality | number | 0.979 |
| ./entries/161/exact | boolean | false |
| ./entries/161/base_start | integer | 86652 |
| ./entries/161/base_end | integer | 86879 |
| ./entries/161/base_insns | integer | 71 |
| ./entries/161/target_insns | integer | 72 |
| ./entries/161/export_name_of_target | string | PlaySound |
| ./entries/161/note | string | base export PlaySound -> target 0x1d30c; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.20 |
| ./entries/161/match | string | fuzzy |
| ./entries/161/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/161/quality_class | string | fuzzy |
| ./entries/162 | object | 18 |
| ./entries/162/name | string | AddInventory |
| ./entries/162/start | integer | 119840 |
| ./entries/162/end | integer | 120025 |
| ./entries/162/kind | string | transferred |
| ./entries/162/source_version | string | 2.20 |
| ./entries/162/method | string | export-anchor-fuzzy |
| ./entries/162/quality | number | 0.4884 |
| ./entries/162/exact | boolean | false |
| ./entries/162/base_start | integer | 86920 |
| ./entries/162/base_end | integer | 86986 |
| ./entries/162/base_insns | integer | 21 |
| ./entries/162/target_insns | integer | 65 |
| ./entries/162/export_name_of_target | string | AddInventory |
| ./entries/162/note | string | base export AddInventory -> target 0x1d420; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.20 |
| ./entries/162/match | string | fuzzy |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162/quality_class | string | fuzzy |
| ./entries/163 | object | 18 |
| ./entries/163/name | string | add_inventory |
| ./entries/163/start | integer | 119840 |
| ./entries/163/end | integer | 120025 |
| ./entries/163/kind | string | transferred |
| ./entries/163/source_version | string | 2.20 |
| ./entries/163/method | string | export-anchor-fuzzy |
| ./entries/163/quality | number | 0.4884 |
| ./entries/163/exact | boolean | false |
| ./entries/163/base_start | integer | 86920 |
| ./entries/163/base_end | integer | 86986 |
| ./entries/163/base_insns | integer | 21 |
| ./entries/163/target_insns | integer | 65 |
| ./entries/163/export_name_of_target | string | AddInventory |
| ./entries/163/note | string | base export AddInventory -> target 0x1d420; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.20 |
| ./entries/163/match | string | fuzzy |
| ./entries/163/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/163/quality_class | string | fuzzy |
| ./entries/164 | object | 18 |
| ./entries/164/name | string | LoseInventory |
| ./entries/164/start | integer | 120068 |
| ./entries/164/end | integer | 120448 |
| ./entries/164/kind | string | transferred |
| ./entries/164/source_version | string | 2.20 |
| ./entries/164/method | string | export-anchor-fuzzy |
| ./entries/164/quality | number | 0.6012 |
| ./entries/164/exact | boolean | false |
| ./entries/164/base_start | integer | 87028 |
| ./entries/164/base_end | integer | 87210 |
| ./entries/164/base_insns | integer | 53 |
| ./entries/164/target_insns | integer | 120 |
| ./entries/164/export_name_of_target | string | LoseInventory |
| ./entries/164/note | string | base export LoseInventory -> target 0x1d504; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.20 |
| ./entries/164/match | string | fuzzy |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/164/quality_class | string | fuzzy |
| ./entries/165 | object | 18 |
| ./entries/165/name | string | RunDialog |
| ./entries/165/start | integer | 120492 |
| ./entries/165/end | integer | 120573 |
| ./entries/165/kind | string | transferred |
| ./entries/165/source_version | string | 2.20 |
| ./entries/165/method | string | export-anchor-exact |
| ./entries/165/quality | integer | 1 |
| ./entries/165/exact | boolean | true |
| ./entries/165/base_start | integer | 87256 |
| ./entries/165/base_end | integer | 87337 |
| ./entries/165/base_insns | integer | 27 |
| ./entries/165/target_insns | integer | 27 |
| ./entries/165/export_name_of_target | string | RunDialog |
| ./entries/165/note | string | base export RunDialog -> target 0x1d6ac; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.20 |
| ./entries/165/match | string | exact |
| ./entries/165/boundary_source | string | matched instruction window |
| ./entries/165/quality_class | string | exact |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | run_event_block |
| ./entries/166/start | integer | 120884 |
| ./entries/166/end | integer | 123266 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.20 |
| ./entries/166/method | string | fuzzy |
| ./entries/166/quality | number | 0.8845 |
| ./entries/166/exact | boolean | false |
| ./entries/166/base_start | integer | 87632 |
| ./entries/166/base_end | integer | 90001 |
| ./entries/166/base_insns | integer | 684 |
| ./entries/166/target_insns | integer | 684 |
| ./entries/166/export_name_of_target | null |  |
| ./entries/166/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/166/origin_version | string | 2.20 |
| ./entries/166/match | string | fuzzy |
| ./entries/166/boundary_source | string | matched instruction window |
| ./entries/166/quality_class | string | fuzzy |
| ./entries/167 | object | 13 |
| ./entries/167/name | string | GetGUIAt |
| ./entries/167/start | integer | 123392 |
| ./entries/167/end | integer | 123835 |
| ./entries/167/kind | string | export-boundary |
| ./entries/167/source_version | string | 2.31 |
| ./entries/167/method | string | export-boundary |
| ./entries/167/quality | null |  |
| ./entries/167/exact | null |  |
| ./entries/167/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.31 |
| ./entries/167/match | string | export |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/167/quality_class | string | boundary-only |
| ./entries/168 | object | 13 |
| ./entries/168/name | string | GetGUIObjectAt |
| ./entries/168/start | integer | 123836 |
| ./entries/168/end | integer | 124088 |
| ./entries/168/kind | string | export-boundary |
| ./entries/168/source_version | string | 2.31 |
| ./entries/168/method | string | export-boundary |
| ./entries/168/quality | null |  |
| ./entries/168/exact | null |  |
| ./entries/168/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.31 |
| ./entries/168/match | string | export |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168/quality_class | string | boundary-only |
| ./entries/169 | object | 13 |
| ./entries/169/name | string | IsGUIOn |
| ./entries/169/start | integer | 124128 |
| ./entries/169/end | integer | 124213 |
| ./entries/169/kind | string | export-boundary |
| ./entries/169/source_version | string | 2.31 |
| ./entries/169/method | string | export-boundary |
| ./entries/169/quality | null |  |
| ./entries/169/exact | null |  |
| ./entries/169/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.31 |
| ./entries/169/match | string | export |
| ./entries/169/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/169/quality_class | string | boundary-only |
| ./entries/170 | object | 18 |
| ./entries/170/name | string | isposinbox |
| ./entries/170/start | integer | 124216 |
| ./entries/170/end | integer | 124293 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.20 |
| ./entries/170/method | string | exact |
| ./entries/170/quality | integer | 1 |
| ./entries/170/exact | boolean | true |
| ./entries/170/base_start | integer | 90004 |
| ./entries/170/base_end | integer | 90081 |
| ./entries/170/base_insns | integer | 31 |
| ./entries/170/target_insns | integer | 31 |
| ./entries/170/export_name_of_target | null |  |
| ./entries/170/note | string |  |
| ./entries/170/origin_version | string | 2.20 |
| ./entries/170/match | string | exact |
| ./entries/170/boundary_source | string | matched instruction window |
| ./entries/170/quality_class | string | exact |
| ./entries/171 | object | 18 |
| ./entries/171/name | string | GetObjectAt |
| ./entries/171/start | integer | 124600 |
| ./entries/171/end | integer | 124989 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.20 |
| ./entries/171/method | string | export-anchor-fuzzy |
| ./entries/171/quality | number | 0.954 |
| ./entries/171/exact | boolean | false |
| ./entries/171/base_start | integer | 90376 |
| ./entries/171/base_end | integer | 90733 |
| ./entries/171/base_insns | integer | 114 |
| ./entries/171/target_insns | integer | 125 |
| ./entries/171/export_name_of_target | string | GetObjectAt |
| ./entries/171/note | string | base export GetObjectAt -> target 0x1e6b8; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.20 |
| ./entries/171/match | string | fuzzy |
| ./entries/171/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/171/quality_class | string | fuzzy |
| ./entries/172 | object | 13 |
| ./entries/172/name | string | RunObjectInteraction |
| ./entries/172/start | integer | 125064 |
| ./entries/172/end | integer | 125343 |
| ./entries/172/kind | string | export-boundary |
| ./entries/172/source_version | string | 2.31 |
| ./entries/172/method | string | export-boundary |
| ./entries/172/quality | null |  |
| ./entries/172/exact | null |  |
| ./entries/172/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.31 |
| ./entries/172/match | string | export |
| ./entries/172/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/172/quality_class | string | boundary-only |
| ./entries/173 | object | 13 |
| ./entries/173/name | string | GetCharacterAt |
| ./entries/173/start | integer | 126488 |
| ./entries/173/end | integer | 126553 |
| ./entries/173/kind | string | export-boundary |
| ./entries/173/source_version | string | 2.31 |
| ./entries/173/method | string | export-boundary |
| ./entries/173/quality | null |  |
| ./entries/173/exact | null |  |
| ./entries/173/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.31 |
| ./entries/173/match | string | export |
| ./entries/173/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/173/quality_class | string | boundary-only |
| ./entries/174 | object | 13 |
| ./entries/174/name | string | RunCharacterInteraction |
| ./entries/174/start | integer | 126612 |
| ./entries/174/end | integer | 126861 |
| ./entries/174/kind | string | export-boundary |
| ./entries/174/source_version | string | 2.31 |
| ./entries/174/method | string | export-boundary |
| ./entries/174/quality | null |  |
| ./entries/174/exact | null |  |
| ./entries/174/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.31 |
| ./entries/174/match | string | export |
| ./entries/174/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/174/quality_class | string | boundary-only |
| ./entries/175 | object | 18 |
| ./entries/175/name | string | GetObjectX |
| ./entries/175/start | integer | 126964 |
| ./entries/175/end | integer | 127025 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.20 |
| ./entries/175/method | string | export-anchor-fuzzy |
| ./entries/175/quality | number | 0.8846 |
| ./entries/175/exact | boolean | false |
| ./entries/175/base_start | integer | 92392 |
| ./entries/175/base_end | integer | 92453 |
| ./entries/175/base_insns | integer | 23 |
| ./entries/175/target_insns | integer | 29 |
| ./entries/175/export_name_of_target | string | GetObjectX |
| ./entries/175/note | string | base export GetObjectX -> target 0x1eff4; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.20 |
| ./entries/175/match | string | fuzzy |
| ./entries/175/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/175/quality_class | string | fuzzy |
| ./entries/176 | object | 18 |
| ./entries/176/name | string | GetObjectY |
| ./entries/176/start | integer | 127064 |
| ./entries/176/end | integer | 127125 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.20 |
| ./entries/176/method | string | export-anchor-fuzzy |
| ./entries/176/quality | number | 0.8846 |
| ./entries/176/exact | boolean | false |
| ./entries/176/base_start | integer | 92492 |
| ./entries/176/base_end | integer | 92553 |
| ./entries/176/base_insns | integer | 23 |
| ./entries/176/target_insns | integer | 29 |
| ./entries/176/export_name_of_target | string | GetObjectY |
| ./entries/176/note | string | base export GetObjectY -> target 0x1f058; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.20 |
| ./entries/176/match | string | fuzzy |
| ./entries/176/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/176/quality_class | string | fuzzy |
| ./entries/177 | object | 18 |
| ./entries/177/name | string | IsObjectAnimating |
| ./entries/177/start | integer | 127168 |
| ./entries/177/end | integer | 127237 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.20 |
| ./entries/177/method | string | export-anchor-fuzzy |
| ./entries/177/quality | number | 0.9091 |
| ./entries/177/exact | boolean | false |
| ./entries/177/base_start | integer | 92596 |
| ./entries/177/base_end | integer | 92665 |
| ./entries/177/base_insns | integer | 25 |
| ./entries/177/target_insns | integer | 30 |
| ./entries/177/export_name_of_target | string | IsObjectAnimating |
| ./entries/177/note | string | base export IsObjectAnimating -> target 0x1f0c0; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.20 |
| ./entries/177/match | string | fuzzy |
| ./entries/177/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/177/quality_class | string | fuzzy |
| ./entries/178 | object | 13 |
| ./entries/178/name | string | IsObjectMoving |
| ./entries/178/start | integer | 127280 |
| ./entries/178/end | integer | 127349 |
| ./entries/178/kind | string | export-boundary |
| ./entries/178/source_version | string | 2.31 |
| ./entries/178/method | string | export-boundary |
| ./entries/178/quality | null |  |
| ./entries/178/exact | null |  |
| ./entries/178/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.31 |
| ./entries/178/match | string | export |
| ./entries/178/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/178/quality_class | string | boundary-only |
| ./entries/179 | object | 18 |
| ./entries/179/name | string | MoveObject_body |
| ./entries/179/start | integer | 127444 |
| ./entries/179/end | integer | 127705 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.20 |
| ./entries/179/method | string | fuzzy |
| ./entries/179/quality | number | 0.929 |
| ./entries/179/exact | boolean | false |
| ./entries/179/base_start | integer | 92748 |
| ./entries/179/base_end | integer | 93009 |
| ./entries/179/base_insns | integer | 86 |
| ./entries/179/target_insns | integer | 97 |
| ./entries/179/export_name_of_target | null |  |
| ./entries/179/note | string | best similarity over ret-bounded windows at function starts (margin 0.5918) |
| ./entries/179/origin_version | string | 2.20 |
| ./entries/179/match | string | fuzzy |
| ./entries/179/boundary_source | string | matched instruction window |
| ./entries/179/quality_class | string | fuzzy |
| ./entries/180 | object | 13 |
| ./entries/180/name | string | RunHotspotInteraction |
| ./entries/180/start | integer | 128148 |
| ./entries/180/end | integer | 128467 |
| ./entries/180/kind | string | export-boundary |
| ./entries/180/source_version | string | 2.31 |
| ./entries/180/method | string | export-boundary |
| ./entries/180/quality | null |  |
| ./entries/180/exact | null |  |
| ./entries/180/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.31 |
| ./entries/180/match | string | export |
| ./entries/180/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/180/quality_class | string | boundary-only |
| ./entries/181 | object | 18 |
| ./entries/181/name | string | ProcessClick |
| ./entries/181/start | integer | 128468 |
| ./entries/181/end | integer | 128776 |
| ./entries/181/kind | string | transferred |
| ./entries/181/source_version | string | 2.20 |
| ./entries/181/method | string | export-anchor-fuzzy |
| ./entries/181/quality | number | 0.669 |
| ./entries/181/exact | boolean | false |
| ./entries/181/base_start | integer | 93436 |
| ./entries/181/base_end | integer | 94055 |
| ./entries/181/base_insns | integer | 190 |
| ./entries/181/target_insns | integer | 100 |
| ./entries/181/export_name_of_target | string | ProcessClick |
| ./entries/181/note | string | base export ProcessClick -> target 0x1f5d4; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.20 |
| ./entries/181/match | string | fuzzy |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181/quality_class | string | fuzzy |
| ./entries/182 | object | 18 |
| ./entries/182/name | string | RemoveWalkableArea |
| ./entries/182/start | integer | 129900 |
| ./entries/182/end | integer | 129964 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.20 |
| ./entries/182/method | string | export-anchor-fuzzy |
| ./entries/182/quality | number | 0.95 |
| ./entries/182/exact | boolean | false |
| ./entries/182/base_start | integer | 95176 |
| ./entries/182/base_end | integer | 95240 |
| ./entries/182/base_insns | integer | 20 |
| ./entries/182/target_insns | integer | 20 |
| ./entries/182/export_name_of_target | string | RemoveWalkableArea |
| ./entries/182/note | string | base export RemoveWalkableArea -> target 0x1fb6c; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.20 |
| ./entries/182/match | string | fuzzy |
| ./entries/182/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/182/quality_class | string | fuzzy |
| ./entries/183 | object | 18 |
| ./entries/183/name | string | RestoreWalkableArea |
| ./entries/183/start | integer | 130028 |
| ./entries/183/end | integer | 130092 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.20 |
| ./entries/183/method | string | export-anchor-fuzzy |
| ./entries/183/quality | number | 0.95 |
| ./entries/183/exact | boolean | false |
| ./entries/183/base_start | integer | 95304 |
| ./entries/183/base_end | integer | 95368 |
| ./entries/183/base_insns | integer | 20 |
| ./entries/183/target_insns | integer | 20 |
| ./entries/183/export_name_of_target | string | RestoreWalkableArea |
| ./entries/183/note | string | base export RestoreWalkableArea -> target 0x1fbec; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.20 |
| ./entries/183/match | string | fuzzy |
| ./entries/183/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/183/quality_class | string | fuzzy |
| ./entries/184 | object | 18 |
| ./entries/184/name | string | DisableHotspot |
| ./entries/184/start | integer | 130136 |
| ./entries/184/end | integer | 130195 |
| ./entries/184/kind | string | transferred |
| ./entries/184/source_version | string | 2.20 |
| ./entries/184/method | string | export-anchor-exact |
| ./entries/184/quality | integer | 1 |
| ./entries/184/exact | boolean | true |
| ./entries/184/base_start | integer | 95412 |
| ./entries/184/base_end | integer | 95471 |
| ./entries/184/base_insns | integer | 19 |
| ./entries/184/target_insns | integer | 19 |
| ./entries/184/export_name_of_target | string | DisableHotspot |
| ./entries/184/note | string | base export DisableHotspot -> target 0x1fc58; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.20 |
| ./entries/184/match | string | exact |
| ./entries/184/boundary_source | string | matched instruction window |
| ./entries/184/quality_class | string | exact |
| ./entries/185 | object | 18 |
| ./entries/185/name | string | EnableHotspot |
| ./entries/185/start | integer | 130240 |
| ./entries/185/end | integer | 130299 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.20 |
| ./entries/185/method | string | export-anchor-exact |
| ./entries/185/quality | integer | 1 |
| ./entries/185/exact | boolean | true |
| ./entries/185/base_start | integer | 95516 |
| ./entries/185/base_end | integer | 95575 |
| ./entries/185/base_insns | integer | 19 |
| ./entries/185/target_insns | integer | 19 |
| ./entries/185/export_name_of_target | string | EnableHotspot |
| ./entries/185/note | string | base export EnableHotspot -> target 0x1fcc0; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.20 |
| ./entries/185/match | string | exact |
| ./entries/185/boundary_source | string | matched instruction window |
| ./entries/185/quality_class | string | exact |
| ./entries/186 | object | 18 |
| ./entries/186/name | string | SetWalkBehindBase |
| ./entries/186/start | integer | 130356 |
| ./entries/186/end | integer | 130427 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.20 |
| ./entries/186/method | string | export-anchor-fuzzy |
| ./entries/186/quality | number | 0.8627 |
| ./entries/186/exact | boolean | false |
| ./entries/186/base_start | integer | 95632 |
| ./entries/186/base_end | integer | 95703 |
| ./entries/186/base_insns | integer | 22 |
| ./entries/186/target_insns | integer | 29 |
| ./entries/186/export_name_of_target | string | SetWalkBehindBase |
| ./entries/186/note | string | base export SetWalkBehindBase -> target 0x1fd34; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.20 |
| ./entries/186/match | string | fuzzy |
| ./entries/186/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/186/quality_class | string | fuzzy |
| ./entries/187 | object | 18 |
| ./entries/187/name | string | FlipScreen |
| ./entries/187/start | integer | 130464 |
| ./entries/187/end | integer | 130512 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.20 |
| ./entries/187/method | string | export-anchor-exact |
| ./entries/187/quality | integer | 1 |
| ./entries/187/exact | boolean | true |
| ./entries/187/base_start | integer | 95740 |
| ./entries/187/base_end | integer | 95788 |
| ./entries/187/base_insns | integer | 17 |
| ./entries/187/target_insns | integer | 17 |
| ./entries/187/export_name_of_target | string | FlipScreen |
| ./entries/187/note | string | base export FlipScreen -> target 0x1fda0; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.20 |
| ./entries/187/match | string | exact |
| ./entries/187/boundary_source | string | matched instruction window |
| ./entries/187/quality_class | string | exact |
| ./entries/188 | object | 13 |
| ./entries/188/name | string | StopMusic |
| ./entries/188/start | integer | 130516 |
| ./entries/188/end | integer | 130693 |
| ./entries/188/kind | string | export-alias |
| ./entries/188/source_version | string | 2.31 |
| ./entries/188/method | string | export-alias |
| ./entries/188/quality | integer | 1 |
| ./entries/188/exact | boolean | true |
| ./entries/188/note | string | script export name for transferred stopmusic |
| ./entries/188/origin_version | string | 2.31 |
| ./entries/188/match | string | exact |
| ./entries/188/boundary_source | string | matched instruction window |
| ./entries/188/quality_class | string | exact |
| ./entries/189 | object | 18 |
| ./entries/189/name | string | stopmusic |
| ./entries/189/start | integer | 130516 |
| ./entries/189/end | integer | 130693 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.20 |
| ./entries/189/method | string | exact |
| ./entries/189/quality | integer | 1 |
| ./entries/189/exact | boolean | true |
| ./entries/189/base_start | integer | 95792 |
| ./entries/189/base_end | integer | 95969 |
| ./entries/189/base_insns | integer | 39 |
| ./entries/189/target_insns | integer | 39 |
| ./entries/189/export_name_of_target | null |  |
| ./entries/189/note | string |  |
| ./entries/189/origin_version | string | 2.20 |
| ./entries/189/match | string | exact |
| ./entries/189/boundary_source | string | matched instruction window |
| ./entries/189/quality_class | string | exact |
| ./entries/190 | object | 18 |
| ./entries/190/name | string | IsMusicPlaying |
| ./entries/190/start | integer | 130696 |
| ./entries/190/end | integer | 130825 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.20 |
| ./entries/190/method | string | export-anchor-exact |
| ./entries/190/quality | integer | 1 |
| ./entries/190/exact | boolean | true |
| ./entries/190/base_start | integer | 95972 |
| ./entries/190/base_end | integer | 96101 |
| ./entries/190/base_insns | integer | 42 |
| ./entries/190/target_insns | integer | 42 |
| ./entries/190/export_name_of_target | string | IsMusicPlaying |
| ./entries/190/note | string | base export IsMusicPlaying -> target 0x1fe88; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.20 |
| ./entries/190/match | string | exact |
| ./entries/190/boundary_source | string | matched instruction window |
| ./entries/190/quality_class | string | exact |
| ./entries/191 | object | 18 |
| ./entries/191/name | string | SeekMODPattern |
| ./entries/191/start | integer | 130828 |
| ./entries/191/end | integer | 130864 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.20 |
| ./entries/191/method | string | export-anchor-exact |
| ./entries/191/quality | integer | 1 |
| ./entries/191/exact | boolean | true |
| ./entries/191/base_start | integer | 96104 |
| ./entries/191/base_end | integer | 96140 |
| ./entries/191/base_insns | integer | 14 |
| ./entries/191/target_insns | integer | 14 |
| ./entries/191/export_name_of_target | string | SeekMODPattern |
| ./entries/191/note | string | base export SeekMODPattern -> target 0x1ff0c; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.20 |
| ./entries/191/match | string | exact |
| ./entries/191/boundary_source | string | matched instruction window |
| ./entries/191/quality_class | string | exact |
| ./entries/192 | object | 13 |
| ./entries/192/name | string | SeekMIDIPosition |
| ./entries/192/start | integer | 130868 |
| ./entries/192/end | integer | 130893 |
| ./entries/192/kind | string | export-boundary |
| ./entries/192/source_version | string | 2.31 |
| ./entries/192/method | string | export-boundary |
| ./entries/192/quality | null |  |
| ./entries/192/exact | null |  |
| ./entries/192/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.31 |
| ./entries/192/match | string | export |
| ./entries/192/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/192/quality_class | string | boundary-only |
| ./entries/193 | object | 13 |
| ./entries/193/name | string | GetMIDIPosition |
| ./entries/193/start | integer | 130896 |
| ./entries/193/end | integer | 130929 |
| ./entries/193/kind | string | export-boundary |
| ./entries/193/source_version | string | 2.31 |
| ./entries/193/method | string | export-boundary |
| ./entries/193/quality | null |  |
| ./entries/193/exact | null |  |
| ./entries/193/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.31 |
| ./entries/193/match | string | export |
| ./entries/193/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/193/quality_class | string | boundary-only |
| ./entries/194 | object | 18 |
| ./entries/194/name | string | SetMusicVolume_body |
| ./entries/194/start | integer | 130932 |
| ./entries/194/end | integer | 131126 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.20 |
| ./entries/194/method | string | exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 96144 |
| ./entries/194/base_end | integer | 96338 |
| ./entries/194/base_insns | integer | 60 |
| ./entries/194/target_insns | integer | 60 |
| ./entries/194/export_name_of_target | null |  |
| ./entries/194/note | string |  |
| ./entries/194/origin_version | string | 2.20 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/194/quality_class | string | exact |
| ./entries/195 | object | 18 |
| ./entries/195/name | string | SetMusicVolume |
| ./entries/195/start | integer | 131188 |
| ./entries/195/end | integer | 131235 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.20 |
| ./entries/195/method | string | export-anchor-fuzzy |
| ./entries/195/quality | number | 0.8571 |
| ./entries/195/exact | boolean | false |
| ./entries/195/base_start | integer | 96400 |
| ./entries/195/base_end | integer | 96448 |
| ./entries/195/base_insns | integer | 16 |
| ./entries/195/target_insns | integer | 19 |
| ./entries/195/export_name_of_target | string | SetMusicVolume |
| ./entries/195/note | string | base export SetMusicVolume -> target 0x20074; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.20 |
| ./entries/195/match | string | fuzzy |
| ./entries/195/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/195/quality_class | string | fuzzy |
| ./entries/196 | object | 18 |
| ./entries/196/name | string | SetMusicMasterVolume |
| ./entries/196/start | integer | 131296 |
| ./entries/196/end | integer | 131356 |
| ./entries/196/kind | string | transferred |
| ./entries/196/source_version | string | 2.20 |
| ./entries/196/method | string | export-anchor-exact |
| ./entries/196/quality | integer | 1 |
| ./entries/196/exact | boolean | true |
| ./entries/196/base_start | integer | 96504 |
| ./entries/196/base_end | integer | 96564 |
| ./entries/196/base_insns | integer | 21 |
| ./entries/196/target_insns | integer | 21 |
| ./entries/196/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/196/note | string | base export SetMusicMasterVolume -> target 0x200e0; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.20 |
| ./entries/196/match | string | exact |
| ./entries/196/boundary_source | string | matched instruction window |
| ./entries/196/quality_class | string | exact |
| ./entries/197 | object | 18 |
| ./entries/197/name | string | SetSoundVolume |
| ./entries/197/start | integer | 131412 |
| ./entries/197/end | integer | 131491 |
| ./entries/197/kind | string | transferred |
| ./entries/197/source_version | string | 2.20 |
| ./entries/197/method | string | export-anchor-fuzzy |
| ./entries/197/quality | number | 0.8085 |
| ./entries/197/exact | boolean | false |
| ./entries/197/base_start | integer | 96620 |
| ./entries/197/base_end | integer | 96676 |
| ./entries/197/base_insns | integer | 20 |
| ./entries/197/target_insns | integer | 27 |
| ./entries/197/export_name_of_target | string | SetSoundVolume |
| ./entries/197/note | string | base export SetSoundVolume -> target 0x20154; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.20 |
| ./entries/197/match | string | fuzzy |
| ./entries/197/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197/quality_class | string | fuzzy |
| ./entries/198 | object | 18 |
| ./entries/198/name | string | GetCurrentMusic |
| ./entries/198/start | integer | 131492 |
| ./entries/198/end | integer | 131509 |
| ./entries/198/kind | string | transferred |
| ./entries/198/source_version | string | 2.20 |
| ./entries/198/method | string | export-anchor-exact |
| ./entries/198/quality | integer | 1 |
| ./entries/198/exact | boolean | true |
| ./entries/198/base_start | integer | 96680 |
| ./entries/198/base_end | integer | 96697 |
| ./entries/198/base_insns | integer | 8 |
| ./entries/198/target_insns | integer | 8 |
| ./entries/198/export_name_of_target | string | GetCurrentMusic |
| ./entries/198/note | string | base export GetCurrentMusic -> target 0x201a4; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.20 |
| ./entries/198/match | string | exact |
| ./entries/198/boundary_source | string | matched instruction window |
| ./entries/198/quality_class | string | exact |
| ./entries/199 | object | 18 |
| ./entries/199/name | string | SetMusicRepeat |
| ./entries/199/start | integer | 131512 |
| ./entries/199/end | integer | 131524 |
| ./entries/199/kind | string | transferred |
| ./entries/199/source_version | string | 2.20 |
| ./entries/199/method | string | export-anchor-exact |
| ./entries/199/quality | integer | 1 |
| ./entries/199/exact | boolean | true |
| ./entries/199/base_start | integer | 96700 |
| ./entries/199/base_end | integer | 96712 |
| ./entries/199/base_insns | integer | 6 |
| ./entries/199/target_insns | integer | 6 |
| ./entries/199/export_name_of_target | string | SetMusicRepeat |
| ./entries/199/note | string | base export SetMusicRepeat -> target 0x201b8; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.20 |
| ./entries/199/match | string | exact |
| ./entries/199/boundary_source | string | matched instruction window |
| ./entries/199/quality_class | string | exact |
| ./entries/200 | object | 18 |
| ./entries/200/name | string | PlayMusic |
| ./entries/200/start | integer | 131644 |
| ./entries/200/end | integer | 132387 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.20 |
| ./entries/200/method | string | export-anchor-fuzzy |
| ./entries/200/quality | number | 0.7531 |
| ./entries/200/exact | boolean | false |
| ./entries/200/base_start | integer | 96812 |
| ./entries/200/base_end | integer | 97527 |
| ./entries/200/base_insns | integer | 196 |
| ./entries/200/target_insns | integer | 205 |
| ./entries/200/export_name_of_target | string | PlayMusic |
| ./entries/200/note | string | base export PlayMusic -> target 0x2023c; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.20 |
| ./entries/200/match | string | fuzzy |
| ./entries/200/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/200/quality_class | string | fuzzy |
| ./entries/201 | object | 18 |
| ./entries/201/name | string | SetPlayerCharacter |
| ./entries/201/start | integer | 132440 |
| ./entries/201/end | integer | 132561 |
| ./entries/201/kind | string | transferred |
| ./entries/201/source_version | string | 2.20 |
| ./entries/201/method | string | export-anchor-fuzzy |
| ./entries/201/quality | number | 0.8857 |
| ./entries/201/exact | boolean | false |
| ./entries/201/base_start | integer | 97580 |
| ./entries/201/base_end | integer | 97674 |
| ./entries/201/base_insns | integer | 31 |
| ./entries/201/target_insns | integer | 39 |
| ./entries/201/export_name_of_target | string | SetPlayerCharacter |
| ./entries/201/note | string | base export SetPlayerCharacter -> target 0x20558; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.20 |
| ./entries/201/match | string | fuzzy |
| ./entries/201/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/201/quality_class | string | fuzzy |
| ./entries/202 | object | 18 |
| ./entries/202/name | string | FollowCharacterEx |
| ./entries/202/start | integer | 132608 |
| ./entries/202/end | integer | 132753 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.20 |
| ./entries/202/method | string | export-anchor-exact |
| ./entries/202/quality | integer | 1 |
| ./entries/202/exact | boolean | true |
| ./entries/202/base_start | integer | 97724 |
| ./entries/202/base_end | integer | 97869 |
| ./entries/202/base_insns | integer | 51 |
| ./entries/202/target_insns | integer | 51 |
| ./entries/202/export_name_of_target | string | FollowCharacterEx |
| ./entries/202/note | string | base export FollowCharacterEx -> target 0x20600; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.20 |
| ./entries/202/match | string | exact |
| ./entries/202/boundary_source | string | matched instruction window |
| ./entries/202/quality_class | string | exact |
| ./entries/203 | object | 18 |
| ./entries/203/name | string | FollowCharacter |
| ./entries/203/start | integer | 132756 |
| ./entries/203/end | integer | 132780 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.20 |
| ./entries/203/method | string | export-anchor-exact |
| ./entries/203/quality | integer | 1 |
| ./entries/203/exact | boolean | true |
| ./entries/203/base_start | integer | 97872 |
| ./entries/203/base_end | integer | 97896 |
| ./entries/203/base_insns | integer | 12 |
| ./entries/203/target_insns | integer | 12 |
| ./entries/203/export_name_of_target | string | FollowCharacter |
| ./entries/203/note | string | base export FollowCharacter -> target 0x20694; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.20 |
| ./entries/203/match | string | exact |
| ./entries/203/boundary_source | string | matched instruction window |
| ./entries/203/quality_class | string | exact |
| ./entries/204 | object | 13 |
| ./entries/204/name | string | SetCharacterIgnoreLight |
| ./entries/204/start | integer | 132836 |
| ./entries/204/end | integer | 132990 |
| ./entries/204/kind | string | export-boundary |
| ./entries/204/source_version | string | 2.31 |
| ./entries/204/method | string | export-boundary |
| ./entries/204/quality | null |  |
| ./entries/204/exact | null |  |
| ./entries/204/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.31 |
| ./entries/204/match | string | export |
| ./entries/204/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/204/quality_class | string | boundary-only |
| ./entries/205 | object | 18 |
| ./entries/205/name | string | QuitGame |
| ./entries/205/start | integer | 133012 |
| ./entries/205/end | integer | 133066 |
| ./entries/205/kind | string | transferred |
| ./entries/205/source_version | string | 2.20 |
| ./entries/205/method | string | export-anchor-fuzzy |
| ./entries/205/quality | number | 0.8 |
| ./entries/205/exact | boolean | false |
| ./entries/205/base_start | integer | 98088 |
| ./entries/205/base_end | integer | 98142 |
| ./entries/205/base_insns | integer | 18 |
| ./entries/205/target_insns | integer | 27 |
| ./entries/205/export_name_of_target | string | QuitGame |
| ./entries/205/note | string | base export QuitGame -> target 0x20794; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.20 |
| ./entries/205/match | string | fuzzy |
| ./entries/205/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/205/quality_class | string | fuzzy |
| ./entries/206 | object | 18 |
| ./entries/206/name | string | InputBox |
| ./entries/206/start | integer | 133068 |
| ./entries/206/end | integer | 133128 |
| ./entries/206/kind | string | transferred |
| ./entries/206/source_version | string | 2.20 |
| ./entries/206/method | string | export-anchor-fuzzy |
| ./entries/206/quality | number | 0.7273 |
| ./entries/206/exact | boolean | false |
| ./entries/206/base_start | integer | 98144 |
| ./entries/206/base_end | integer | 98174 |
| ./entries/206/base_insns | integer | 12 |
| ./entries/206/target_insns | integer | 21 |
| ./entries/206/export_name_of_target | string | InputBox |
| ./entries/206/note | string | base export InputBox -> target 0x207cc; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.20 |
| ./entries/206/match | string | fuzzy |
| ./entries/206/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/206/quality_class | string | fuzzy |
| ./entries/207 | object | 13 |
| ./entries/207/name | string | SaidUnknownWord |
| ./entries/207/start | integer | 133284 |
| ./entries/207/end | integer | 133345 |
| ./entries/207/kind | string | export-boundary |
| ./entries/207/source_version | string | 2.31 |
| ./entries/207/method | string | export-boundary |
| ./entries/207/quality | null |  |
| ./entries/207/exact | null |  |
| ./entries/207/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.31 |
| ./entries/207/match | string | export |
| ./entries/207/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/207/quality_class | string | boundary-only |
| ./entries/208 | object | 13 |
| ./entries/208/name | string | ParseText |
| ./entries/208/start | integer | 133976 |
| ./entries/208/end | integer | 134006 |
| ./entries/208/kind | string | export-boundary |
| ./entries/208/source_version | string | 2.31 |
| ./entries/208/method | string | export-boundary |
| ./entries/208/quality | null |  |
| ./entries/208/exact | null |  |
| ./entries/208/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.31 |
| ./entries/208/match | string | export |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208/quality_class | string | boundary-only |
| ./entries/209 | object | 13 |
| ./entries/209/name | string | Said |
| ./entries/209/start | integer | 134008 |
| ./entries/209/end | integer | 134061 |
| ./entries/209/kind | string | export-boundary |
| ./entries/209/source_version | string | 2.31 |
| ./entries/209/method | string | export-boundary |
| ./entries/209/quality | null |  |
| ./entries/209/exact | null |  |
| ./entries/209/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.31 |
| ./entries/209/match | string | export |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209/quality_class | string | boundary-only |
| ./entries/210 | object | 18 |
| ./entries/210/name | string | FileOpen |
| ./entries/210/start | integer | 134364 |
| ./entries/210/end | integer | 134692 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.20 |
| ./entries/210/method | string | export-anchor-fuzzy |
| ./entries/210/quality | number | 0.2131 |
| ./entries/210/exact | boolean | false |
| ./entries/210/base_start | integer | 98176 |
| ./entries/210/base_end | integer | 98205 |
| ./entries/210/base_insns | integer | 14 |
| ./entries/210/target_insns | integer | 108 |
| ./entries/210/export_name_of_target | string | FileOpen |
| ./entries/210/note | string | base export FileOpen -> target 0x20cdc; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.20 |
| ./entries/210/match | string | fuzzy |
| ./entries/210/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210/quality_class | string | fuzzy |
| ./entries/211 | object | 18 |
| ./entries/211/name | string | FileClose |
| ./entries/211/start | integer | 134704 |
| ./entries/211/end | integer | 134764 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.20 |
| ./entries/211/method | string | export-anchor-fuzzy |
| ./entries/211/quality | number | 0.5714 |
| ./entries/211/exact | boolean | false |
| ./entries/211/base_start | integer | 98208 |
| ./entries/211/base_end | integer | 98224 |
| ./entries/211/base_insns | integer | 8 |
| ./entries/211/target_insns | integer | 20 |
| ./entries/211/export_name_of_target | string | FileClose |
| ./entries/211/note | string | base export FileClose -> target 0x20e30; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.20 |
| ./entries/211/match | string | fuzzy |
| ./entries/211/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/211/quality_class | string | fuzzy |
| ./entries/212 | object | 18 |
| ./entries/212/name | string | FileWrite |
| ./entries/212/start | integer | 134776 |
| ./entries/212/end | integer | 134863 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.20 |
| ./entries/212/method | string | export-anchor-fuzzy |
| ./entries/212/quality | number | 0.8788 |
| ./entries/212/exact | boolean | false |
| ./entries/212/base_start | integer | 98228 |
| ./entries/212/base_end | integer | 98298 |
| ./entries/212/base_insns | integer | 29 |
| ./entries/212/target_insns | integer | 37 |
| ./entries/212/export_name_of_target | string | FileWrite |
| ./entries/212/note | string | base export FileWrite -> target 0x20e78; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.20 |
| ./entries/212/match | string | fuzzy |
| ./entries/212/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/212/quality_class | string | fuzzy |
| ./entries/213 | object | 13 |
| ./entries/213/name | string | FileWriteRawLine |
| ./entries/213/start | integer | 134884 |
| ./entries/213/end | integer | 134966 |
| ./entries/213/kind | string | export-boundary |
| ./entries/213/source_version | string | 2.31 |
| ./entries/213/method | string | export-boundary |
| ./entries/213/quality | null |  |
| ./entries/213/exact | null |  |
| ./entries/213/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.31 |
| ./entries/213/match | string | export |
| ./entries/213/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/213/quality_class | string | boundary-only |
| ./entries/214 | object | 18 |
| ./entries/214/name | string | FileRead |
| ./entries/214/start | integer | 135024 |
| ./entries/214/end | integer | 135148 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.20 |
| ./entries/214/method | string | export-anchor-fuzzy |
| ./entries/214/quality | number | 0.8101 |
| ./entries/214/exact | boolean | false |
| ./entries/214/base_start | integer | 98344 |
| ./entries/214/base_end | integer | 98432 |
| ./entries/214/base_insns | integer | 32 |
| ./entries/214/target_insns | integer | 47 |
| ./entries/214/export_name_of_target | string | FileRead |
| ./entries/214/note | string | base export FileRead -> target 0x20f70; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.20 |
| ./entries/214/match | string | fuzzy |
| ./entries/214/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/214/quality_class | string | fuzzy |
| ./entries/215 | object | 18 |
| ./entries/215/name | string | FileWriteInt |
| ./entries/215/start | integer | 135164 |
| ./entries/215/end | integer | 135215 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.20 |
| ./entries/215/method | string | export-anchor-fuzzy |
| ./entries/215/quality | number | 0.8571 |
| ./entries/215/exact | boolean | false |
| ./entries/215/base_start | integer | 98436 |
| ./entries/215/base_end | integer | 98470 |
| ./entries/215/base_insns | integer | 15 |
| ./entries/215/target_insns | integer | 20 |
| ./entries/215/export_name_of_target | string | FileWriteInt |
| ./entries/215/note | string | base export FileWriteInt -> target 0x20ffc; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.20 |
| ./entries/215/match | string | fuzzy |
| ./entries/215/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/215/quality_class | string | fuzzy |
| ./entries/216 | object | 18 |
| ./entries/216/name | string | FileReadInt |
| ./entries/216/start | integer | 135272 |
| ./entries/216/end | integer | 135345 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.20 |
| ./entries/216/method | string | export-anchor-fuzzy |
| ./entries/216/quality | number | 0.8571 |
| ./entries/216/exact | boolean | false |
| ./entries/216/base_start | integer | 98516 |
| ./entries/216/base_end | integer | 98573 |
| ./entries/216/base_insns | integer | 22 |
| ./entries/216/target_insns | integer | 27 |
| ./entries/216/export_name_of_target | string | FileReadInt |
| ./entries/216/note | string | base export FileReadInt -> target 0x21068; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.20 |
| ./entries/216/match | string | fuzzy |
| ./entries/216/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/216/quality_class | string | fuzzy |
| ./entries/217 | object | 18 |
| ./entries/217/name | string | FileReadRawChar |
| ./entries/217/start | integer | 135364 |
| ./entries/217/end | integer | 135405 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.20 |
| ./entries/217/method | string | export-anchor-fuzzy |
| ./entries/217/quality | number | 0.6875 |
| ./entries/217/exact | boolean | false |
| ./entries/217/base_start | integer | 98576 |
| ./entries/217/base_end | integer | 98601 |
| ./entries/217/base_insns | integer | 12 |
| ./entries/217/target_insns | integer | 20 |
| ./entries/217/export_name_of_target | string | FileReadRawChar |
| ./entries/217/note | string | base export FileReadRawChar -> target 0x210c4; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.20 |
| ./entries/217/match | string | fuzzy |
| ./entries/217/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/217/quality_class | string | fuzzy |
| ./entries/218 | object | 18 |
| ./entries/218/name | string | FileReadRawInt |
| ./entries/218/start | integer | 135424 |
| ./entries/218/end | integer | 135465 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.20 |
| ./entries/218/method | string | export-anchor-fuzzy |
| ./entries/218/quality | number | 0.7586 |
| ./entries/218/exact | boolean | false |
| ./entries/218/base_start | integer | 98604 |
| ./entries/218/base_end | integer | 98629 |
| ./entries/218/base_insns | integer | 12 |
| ./entries/218/target_insns | integer | 17 |
| ./entries/218/export_name_of_target | string | FileReadRawInt |
| ./entries/218/note | string | base export FileReadRawInt -> target 0x21100; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.20 |
| ./entries/218/match | string | fuzzy |
| ./entries/218/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/218/quality_class | string | fuzzy |
| ./entries/219 | object | 18 |
| ./entries/219/name | string | InterfaceOn |
| ./entries/219/start | integer | 135504 |
| ./entries/219/end | integer | 135765 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.20 |
| ./entries/219/method | string | export-anchor-fuzzy |
| ./entries/219/quality | number | 0.9865 |
| ./entries/219/exact | boolean | false |
| ./entries/219/base_start | integer | 98668 |
| ./entries/219/base_end | integer | 98917 |
| ./entries/219/base_insns | integer | 73 |
| ./entries/219/target_insns | integer | 75 |
| ./entries/219/export_name_of_target | string | InterfaceOn |
| ./entries/219/note | string | base export InterfaceOn -> target 0x21150; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.20 |
| ./entries/219/match | string | fuzzy |
| ./entries/219/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/219/quality_class | string | fuzzy |
| ./entries/220 | object | 18 |
| ./entries/220/name | string | InterfaceOff |
| ./entries/220/start | integer | 135804 |
| ./entries/220/end | integer | 136383 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.20 |
| ./entries/220/method | string | export-anchor-fuzzy |
| ./entries/220/quality | number | 0.6409 |
| ./entries/220/exact | boolean | false |
| ./entries/220/base_start | integer | 98956 |
| ./entries/220/base_end | integer | 99241 |
| ./entries/220/base_insns | integer | 84 |
| ./entries/220/target_insns | integer | 175 |
| ./entries/220/export_name_of_target | string | InterfaceOff |
| ./entries/220/note | string | base export InterfaceOff -> target 0x2127c; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.20 |
| ./entries/220/match | string | fuzzy |
| ./entries/220/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/220/quality_class | string | fuzzy |
| ./entries/221 | object | 18 |
| ./entries/221/name | string | SetGUIPosition |
| ./entries/221/start | integer | 136492 |
| ./entries/221/end | integer | 136697 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.20 |
| ./entries/221/method | string | export-anchor-fuzzy |
| ./entries/221/quality | number | 0.813 |
| ./entries/221/exact | boolean | false |
| ./entries/221/base_start | integer | 99344 |
| ./entries/221/base_end | integer | 99535 |
| ./entries/221/base_insns | integer | 58 |
| ./entries/221/target_insns | integer | 65 |
| ./entries/221/export_name_of_target | string | SetGUIPosition |
| ./entries/221/note | string | base export SetGUIPosition -> target 0x2152c; end by next-prologue+last-ret |
| ./entries/221/origin_version | string | 2.20 |
| ./entries/221/match | string | fuzzy |
| ./entries/221/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/221/quality_class | string | fuzzy |
| ./entries/222 | object | 18 |
| ./entries/222/name | string | PauseGame |
| ./entries/222/start | integer | 136700 |
| ./entries/222/end | integer | 136710 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.20 |
| ./entries/222/method | string | export-anchor-exact |
| ./entries/222/quality | integer | 1 |
| ./entries/222/exact | boolean | true |
| ./entries/222/base_start | integer | 99564 |
| ./entries/222/base_end | integer | 99574 |
| ./entries/222/base_insns | integer | 5 |
| ./entries/222/target_insns | integer | 5 |
| ./entries/222/export_name_of_target | string | PauseGame |
| ./entries/222/note | string | base export PauseGame -> target 0x215fc; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.20 |
| ./entries/222/match | string | exact |
| ./entries/222/boundary_source | string | matched instruction window |
| ./entries/222/quality_class | string | exact |
| ./entries/223 | object | 18 |
| ./entries/223/name | string | UnPauseGame |
| ./entries/223/start | integer | 136712 |
| ./entries/223/end | integer | 136731 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.20 |
| ./entries/223/method | string | export-anchor-fuzzy |
| ./entries/223/quality | number | 0.8333 |
| ./entries/223/exact | boolean | false |
| ./entries/223/base_start | integer | 99576 |
| ./entries/223/base_end | integer | 99586 |
| ./entries/223/base_insns | integer | 5 |
| ./entries/223/target_insns | integer | 7 |
| ./entries/223/export_name_of_target | string | UnPauseGame |
| ./entries/223/note | string | base export UnPauseGame -> target 0x21608; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.20 |
| ./entries/223/match | string | fuzzy |
| ./entries/223/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/223/quality_class | string | fuzzy |
| ./entries/224 | object | 13 |
| ./entries/224/name | string | GetTextBoxText |
| ./entries/224/start | integer | 136860 |
| ./entries/224/end | integer | 137133 |
| ./entries/224/kind | string | export-boundary |
| ./entries/224/source_version | string | 2.31 |
| ./entries/224/method | string | export-boundary |
| ./entries/224/quality | null |  |
| ./entries/224/exact | null |  |
| ./entries/224/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.31 |
| ./entries/224/match | string | export |
| ./entries/224/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/224/quality_class | string | boundary-only |
| ./entries/225 | object | 13 |
| ./entries/225/name | string | SetTextBoxText |
| ./entries/225/start | integer | 137296 |
| ./entries/225/end | integer | 137594 |
| ./entries/225/kind | string | export-boundary |
| ./entries/225/source_version | string | 2.31 |
| ./entries/225/method | string | export-boundary |
| ./entries/225/quality | null |  |
| ./entries/225/exact | null |  |
| ./entries/225/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.31 |
| ./entries/225/match | string | export |
| ./entries/225/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/225/quality_class | string | boundary-only |
| ./entries/226 | object | 13 |
| ./entries/226/name | string | ListBoxClear |
| ./entries/226/start | integer | 137952 |
| ./entries/226/end | integer | 137992 |
| ./entries/226/kind | string | export-boundary |
| ./entries/226/source_version | string | 2.31 |
| ./entries/226/method | string | export-boundary |
| ./entries/226/quality | null |  |
| ./entries/226/exact | null |  |
| ./entries/226/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.31 |
| ./entries/226/match | string | export |
| ./entries/226/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/226/quality_class | string | boundary-only |
| ./entries/227 | object | 13 |
| ./entries/227/name | string | ListBoxAdd |
| ./entries/227/start | integer | 138044 |
| ./entries/227/end | integer | 138107 |
| ./entries/227/kind | string | export-boundary |
| ./entries/227/source_version | string | 2.31 |
| ./entries/227/method | string | export-boundary |
| ./entries/227/quality | null |  |
| ./entries/227/exact | null |  |
| ./entries/227/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.31 |
| ./entries/227/match | string | export |
| ./entries/227/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/227/quality_class | string | boundary-only |
| ./entries/228 | object | 13 |
| ./entries/228/name | string | ListBoxGetSelected |
| ./entries/228/start | integer | 138108 |
| ./entries/228/end | integer | 138197 |
| ./entries/228/kind | string | export-boundary |
| ./entries/228/source_version | string | 2.31 |
| ./entries/228/method | string | export-boundary |
| ./entries/228/quality | null |  |
| ./entries/228/exact | null |  |
| ./entries/228/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.31 |
| ./entries/228/match | string | export |
| ./entries/228/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/228/quality_class | string | boundary-only |
| ./entries/229 | object | 13 |
| ./entries/229/name | string | ListBoxGetNumItems |
| ./entries/229/start | integer | 138200 |
| ./entries/229/end | integer | 138241 |
| ./entries/229/kind | string | export-boundary |
| ./entries/229/source_version | string | 2.31 |
| ./entries/229/method | string | export-boundary |
| ./entries/229/quality | null |  |
| ./entries/229/exact | null |  |
| ./entries/229/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.31 |
| ./entries/229/match | string | export |
| ./entries/229/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/229/quality_class | string | boundary-only |
| ./entries/230 | object | 13 |
| ./entries/230/name | string | ListBoxGetItemText |
| ./entries/230/start | integer | 138288 |
| ./entries/230/end | integer | 138402 |
| ./entries/230/kind | string | export-boundary |
| ./entries/230/source_version | string | 2.31 |
| ./entries/230/method | string | export-boundary |
| ./entries/230/quality | null |  |
| ./entries/230/exact | null |  |
| ./entries/230/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.31 |
| ./entries/230/match | string | export |
| ./entries/230/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/230/quality_class | string | boundary-only |
| ./entries/231 | object | 13 |
| ./entries/231/name | string | ListBoxSetSelected |
| ./entries/231/start | integer | 138404 |
| ./entries/231/end | integer | 138444 |
| ./entries/231/kind | string | export-boundary |
| ./entries/231/source_version | string | 2.31 |
| ./entries/231/method | string | export-boundary |
| ./entries/231/quality | null |  |
| ./entries/231/exact | null |  |
| ./entries/231/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.31 |
| ./entries/231/match | string | export |
| ./entries/231/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/231/quality_class | string | boundary-only |
| ./entries/232 | object | 13 |
| ./entries/232/name | string | ListBoxSaveGameList |
| ./entries/232/start | integer | 138460 |
| ./entries/232/end | integer | 139342 |
| ./entries/232/kind | string | export-boundary |
| ./entries/232/source_version | string | 2.31 |
| ./entries/232/method | string | export-boundary |
| ./entries/232/quality | null |  |
| ./entries/232/exact | null |  |
| ./entries/232/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.31 |
| ./entries/232/match | string | export |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/232/quality_class | string | boundary-only |
| ./entries/233 | object | 13 |
| ./entries/233/name | string | ListBoxDirList |
| ./entries/233/start | integer | 139344 |
| ./entries/233/end | integer | 139477 |
| ./entries/233/kind | string | export-boundary |
| ./entries/233/source_version | string | 2.31 |
| ./entries/233/method | string | export-boundary |
| ./entries/233/quality | null |  |
| ./entries/233/exact | null |  |
| ./entries/233/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.31 |
| ./entries/233/match | string | export |
| ./entries/233/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/233/quality_class | string | boundary-only |
| ./entries/234 | object | 18 |
| ./entries/234/name | string | SetLabelText |
| ./entries/234/start | integer | 139628 |
| ./entries/234/end | integer | 139968 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.20 |
| ./entries/234/method | string | export-anchor-fuzzy |
| ./entries/234/quality | number | 0.9163 |
| ./entries/234/exact | boolean | false |
| ./entries/234/base_start | integer | 99736 |
| ./entries/234/base_end | integer | 100024 |
| ./entries/234/base_insns | integer | 93 |
| ./entries/234/target_insns | integer | 110 |
| ./entries/234/export_name_of_target | string | SetLabelText |
| ./entries/234/note | string | base export SetLabelText -> target 0x2216c; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.20 |
| ./entries/234/match | string | fuzzy |
| ./entries/234/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/234/quality_class | string | fuzzy |
| ./entries/235 | object | 18 |
| ./entries/235/name | string | SetSliderValue |
| ./entries/235/start | integer | 140056 |
| ./entries/235/end | integer | 140283 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.20 |
| ./entries/235/method | string | export-anchor-fuzzy |
| ./entries/235/quality | number | 0.9931 |
| ./entries/235/exact | boolean | false |
| ./entries/235/base_start | integer | 100112 |
| ./entries/235/base_end | integer | 100329 |
| ./entries/235/base_insns | integer | 72 |
| ./entries/235/target_insns | integer | 73 |
| ./entries/235/export_name_of_target | string | SetSliderValue |
| ./entries/235/note | string | base export SetSliderValue -> target 0x22318; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.20 |
| ./entries/235/match | string | fuzzy |
| ./entries/235/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/235/quality_class | string | fuzzy |
| ./entries/236 | object | 18 |
| ./entries/236/name | string | GetSliderValue |
| ./entries/236/start | integer | 140372 |
| ./entries/236/end | integer | 140552 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.20 |
| ./entries/236/method | string | export-anchor-fuzzy |
| ./entries/236/quality | number | 0.9756 |
| ./entries/236/exact | boolean | false |
| ./entries/236/base_start | integer | 100420 |
| ./entries/236/base_end | integer | 100600 |
| ./entries/236/base_insns | integer | 60 |
| ./entries/236/target_insns | integer | 63 |
| ./entries/236/export_name_of_target | string | GetSliderValue |
| ./entries/236/note | string | base export GetSliderValue -> target 0x22454; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.20 |
| ./entries/236/match | string | fuzzy |
| ./entries/236/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/236/quality_class | string | fuzzy |
| ./entries/237 | object | 18 |
| ./entries/237/name | string | SetButtonPic |
| ./entries/237/start | integer | 140708 |
| ./entries/237/end | integer | 141109 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.20 |
| ./entries/237/method | string | export-anchor-fuzzy |
| ./entries/237/quality | number | 0.9846 |
| ./entries/237/exact | boolean | false |
| ./entries/237/base_start | integer | 100756 |
| ./entries/237/base_end | integer | 101147 |
| ./entries/237/base_insns | integer | 128 |
| ./entries/237/target_insns | integer | 132 |
| ./entries/237/export_name_of_target | string | SetButtonPic |
| ./entries/237/note | string | base export SetButtonPic -> target 0x225a4; end by next-prologue+last-ret |
| ./entries/237/origin_version | string | 2.20 |
| ./entries/237/match | string | fuzzy |
| ./entries/237/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/237/quality_class | string | fuzzy |
| ./entries/238 | object | 18 |
| ./entries/238/name | string | DisableInterface |
| ./entries/238/start | integer | 141112 |
| ./entries/238/end | integer | 141142 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.20 |
| ./entries/238/method | string | export-anchor-fuzzy |
| ./entries/238/quality | number | 0.9412 |
| ./entries/238/exact | boolean | false |
| ./entries/238/base_start | integer | 101148 |
| ./entries/238/base_end | integer | 101168 |
| ./entries/238/base_insns | integer | 8 |
| ./entries/238/target_insns | integer | 9 |
| ./entries/238/export_name_of_target | string | DisableInterface |
| ./entries/238/note | string | base export DisableInterface -> target 0x22738; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.20 |
| ./entries/238/match | string | fuzzy |
| ./entries/238/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/238/quality_class | string | fuzzy |
| ./entries/239 | object | 18 |
| ./entries/239/name | string | EnableInterface |
| ./entries/239/start | integer | 141144 |
| ./entries/239/end | integer | 141188 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.20 |
| ./entries/239/method | string | export-anchor-fuzzy |
| ./entries/239/quality | number | 0.9474 |
| ./entries/239/exact | boolean | false |
| ./entries/239/base_start | integer | 101172 |
| ./entries/239/base_end | integer | 101206 |
| ./entries/239/base_insns | integer | 9 |
| ./entries/239/target_insns | integer | 10 |
| ./entries/239/export_name_of_target | string | EnableInterface |
| ./entries/239/note | string | base export EnableInterface -> target 0x22758; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.20 |
| ./entries/239/match | string | fuzzy |
| ./entries/239/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/239/quality_class | string | fuzzy |
| ./entries/240 | object | 13 |
| ./entries/240/name | string | IsInterfaceEnabled |
| ./entries/240/start | integer | 141192 |
| ./entries/240/end | integer | 141213 |
| ./entries/240/kind | string | export-boundary |
| ./entries/240/source_version | string | 2.31 |
| ./entries/240/method | string | export-boundary |
| ./entries/240/quality | null |  |
| ./entries/240/exact | null |  |
| ./entries/240/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/240/origin_version | string | 2.31 |
| ./entries/240/match | string | export |
| ./entries/240/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/240/quality_class | string | boundary-only |
| ./entries/241 | object | 18 |
| ./entries/241/name | string | NewRoom |
| ./entries/241/start | integer | 141324 |
| ./entries/241/end | integer | 141533 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.20 |
| ./entries/241/method | string | export-anchor-fuzzy |
| ./entries/241/quality | number | 0.887 |
| ./entries/241/exact | boolean | false |
| ./entries/241/base_start | integer | 101332 |
| ./entries/241/base_end | integer | 101510 |
| ./entries/241/base_insns | integer | 53 |
| ./entries/241/target_insns | integer | 62 |
| ./entries/241/export_name_of_target | string | NewRoom |
| ./entries/241/note | string | base export NewRoom -> target 0x2280c; end by next-prologue+last-ret |
| ./entries/241/origin_version | string | 2.20 |
| ./entries/241/match | string | fuzzy |
| ./entries/241/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/241/quality_class | string | fuzzy |
| ./entries/242 | object | 18 |
| ./entries/242/name | string | NewRoomEx |
| ./entries/242/start | integer | 141536 |
| ./entries/242/end | integer | 141584 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.20 |
| ./entries/242/method | string | export-anchor-exact |
| ./entries/242/quality | integer | 1 |
| ./entries/242/exact | boolean | true |
| ./entries/242/base_start | integer | 101512 |
| ./entries/242/base_end | integer | 101560 |
| ./entries/242/base_insns | integer | 15 |
| ./entries/242/target_insns | integer | 15 |
| ./entries/242/export_name_of_target | string | NewRoomEx |
| ./entries/242/note | string | base export NewRoomEx -> target 0x228e0; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.20 |
| ./entries/242/match | string | exact |
| ./entries/242/boundary_source | string | matched instruction window |
| ./entries/242/quality_class | string | exact |
| ./entries/243 | object | 18 |
| ./entries/243/name | string | ResetRoom |
| ./entries/243/start | integer | 141656 |
| ./entries/243/end | integer | 141997 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.20 |
| ./entries/243/method | string | export-anchor-fuzzy |
| ./entries/243/quality | number | 0.9849 |
| ./entries/243/exact | boolean | false |
| ./entries/243/base_start | integer | 101632 |
| ./entries/243/base_end | integer | 101973 |
| ./entries/243/base_insns | integer | 98 |
| ./entries/243/target_insns | integer | 101 |
| ./entries/243/export_name_of_target | string | ResetRoom |
| ./entries/243/note | string | base export ResetRoom -> target 0x22958; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.20 |
| ./entries/243/match | string | fuzzy |
| ./entries/243/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/243/quality_class | string | fuzzy |
| ./entries/244 | object | 13 |
| ./entries/244/name | string | SetRestartPoint |
| ./entries/244/start | integer | 142020 |
| ./entries/244/end | integer | 142042 |
| ./entries/244/kind | string | export-boundary |
| ./entries/244/source_version | string | 2.31 |
| ./entries/244/method | string | export-boundary |
| ./entries/244/quality | null |  |
| ./entries/244/exact | null |  |
| ./entries/244/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/244/origin_version | string | 2.31 |
| ./entries/244/match | string | export |
| ./entries/244/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/244/quality_class | string | boundary-only |
| ./entries/245 | object | 18 |
| ./entries/245/name | string | CallGlobalScript |
| ./entries/245/start | integer | 142116 |
| ./entries/245/end | integer | 142133 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.20 |
| ./entries/245/method | string | export-anchor-fuzzy |
| ./entries/245/quality | number | 0.3871 |
| ./entries/245/exact | boolean | false |
| ./entries/245/base_start | integer | 101996 |
| ./entries/245/base_end | integer | 102072 |
| ./entries/245/base_insns | integer | 24 |
| ./entries/245/target_insns | integer | 7 |
| ./entries/245/export_name_of_target | string | CallGlobalScript |
| ./entries/245/note | string | base export CallGlobalScript -> target 0x22b24; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.20 |
| ./entries/245/match | string | fuzzy |
| ./entries/245/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/245/quality_class | string | fuzzy |
| ./entries/246 | object | 18 |
| ./entries/246/name | string | SetGameSpeed |
| ./entries/246/start | integer | 142136 |
| ./entries/246/end | integer | 142178 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.20 |
| ./entries/246/method | string | export-anchor-exact |
| ./entries/246/quality | integer | 1 |
| ./entries/246/exact | boolean | true |
| ./entries/246/base_start | integer | 102076 |
| ./entries/246/base_end | integer | 102118 |
| ./entries/246/base_insns | integer | 14 |
| ./entries/246/target_insns | integer | 14 |
| ./entries/246/export_name_of_target | string | SetGameSpeed |
| ./entries/246/note | string | base export SetGameSpeed -> target 0x22b38; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.20 |
| ./entries/246/match | string | exact |
| ./entries/246/boundary_source | string | matched instruction window |
| ./entries/246/quality_class | string | exact |
| ./entries/247 | object | 18 |
| ./entries/247/name | string | GetGameSpeed |
| ./entries/247/start | integer | 142180 |
| ./entries/247/end | integer | 142197 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.20 |
| ./entries/247/method | string | export-anchor-exact |
| ./entries/247/quality | integer | 1 |
| ./entries/247/exact | boolean | true |
| ./entries/247/base_start | integer | 102120 |
| ./entries/247/base_end | integer | 102137 |
| ./entries/247/base_insns | integer | 8 |
| ./entries/247/target_insns | integer | 8 |
| ./entries/247/export_name_of_target | string | GetGameSpeed |
| ./entries/247/note | string | base export GetGameSpeed -> target 0x22b64; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.20 |
| ./entries/247/match | string | exact |
| ./entries/247/boundary_source | string | matched instruction window |
| ./entries/247/quality_class | string | exact |
| ./entries/248 | object | 18 |
| ./entries/248/name | string | StopDialog |
| ./entries/248/start | integer | 142236 |
| ./entries/248/end | integer | 142272 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.20 |
| ./entries/248/method | string | export-anchor-fuzzy |
| ./entries/248/quality | number | 0.8 |
| ./entries/248/exact | boolean | false |
| ./entries/248/base_start | integer | 102176 |
| ./entries/248/base_end | integer | 102209 |
| ./entries/248/base_insns | integer | 10 |
| ./entries/248/target_insns | integer | 10 |
| ./entries/248/export_name_of_target | string | StopDialog |
| ./entries/248/note | string | base export StopDialog -> target 0x22b9c; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.20 |
| ./entries/248/match | string | fuzzy |
| ./entries/248/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/248/quality_class | string | fuzzy |
| ./entries/249 | object | 18 |
| ./entries/249/name | string | SetDialogOption |
| ./entries/249/start | integer | 142372 |
| ./entries/249/end | integer | 142922 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.20 |
| ./entries/249/method | string | export-anchor-fuzzy |
| ./entries/249/quality | number | 0.988 |
| ./entries/249/exact | boolean | false |
| ./entries/249/base_start | integer | 102312 |
| ./entries/249/base_end | integer | 102862 |
| ./entries/249/base_insns | integer | 166 |
| ./entries/249/target_insns | integer | 166 |
| ./entries/249/export_name_of_target | string | SetDialogOption |
| ./entries/249/note | string | base export SetDialogOption -> target 0x22c24; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.20 |
| ./entries/249/match | string | fuzzy |
| ./entries/249/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/249/quality_class | string | fuzzy |
| ./entries/250 | object | 18 |
| ./entries/250/name | string | ShakeScreen |
| ./entries/250/start | integer | 142924 |
| ./entries/250/end | integer | 143123 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.20 |
| ./entries/250/method | string | export-anchor-fuzzy |
| ./entries/250/quality | number | 0.9787 |
| ./entries/250/exact | boolean | false |
| ./entries/250/base_start | integer | 102864 |
| ./entries/250/base_end | integer | 103059 |
| ./entries/250/base_insns | integer | 70 |
| ./entries/250/target_insns | integer | 71 |
| ./entries/250/export_name_of_target | string | ShakeScreen |
| ./entries/250/note | string | base export ShakeScreen -> target 0x22e4c; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.20 |
| ./entries/250/match | string | fuzzy |
| ./entries/250/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/250/quality_class | string | fuzzy |
| ./entries/251 | object | 18 |
| ./entries/251/name | string | CyclePalette |
| ./entries/251/start | integer | 143124 |
| ./entries/251/end | integer | 143176 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.20 |
| ./entries/251/method | string | export-anchor-exact |
| ./entries/251/quality | integer | 1 |
| ./entries/251/exact | boolean | true |
| ./entries/251/base_start | integer | 103060 |
| ./entries/251/base_end | integer | 103112 |
| ./entries/251/base_insns | integer | 20 |
| ./entries/251/target_insns | integer | 20 |
| ./entries/251/export_name_of_target | string | CyclePalette |
| ./entries/251/note | string | base export CyclePalette -> target 0x22f14; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.20 |
| ./entries/251/match | string | exact |
| ./entries/251/boundary_source | string | matched instruction window |
| ./entries/251/quality_class | string | exact |
| ./entries/252 | object | 18 |
| ./entries/252/name | string | SetPalRGB |
| ./entries/252/start | integer | 143180 |
| ./entries/252/end | integer | 143236 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.20 |
| ./entries/252/method | string | export-anchor-exact |
| ./entries/252/quality | integer | 1 |
| ./entries/252/exact | boolean | true |
| ./entries/252/base_start | integer | 103116 |
| ./entries/252/base_end | integer | 103172 |
| ./entries/252/base_insns | integer | 23 |
| ./entries/252/target_insns | integer | 23 |
| ./entries/252/export_name_of_target | string | SetPalRGB |
| ./entries/252/note | string | base export SetPalRGB -> target 0x22f4c; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.20 |
| ./entries/252/match | string | exact |
| ./entries/252/boundary_source | string | matched instruction window |
| ./entries/252/quality_class | string | exact |
| ./entries/253 | object | 18 |
| ./entries/253/name | string | FadeIn |
| ./entries/253/start | integer | 143240 |
| ./entries/253/end | integer | 143261 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.20 |
| ./entries/253/method | string | export-anchor-exact |
| ./entries/253/quality | integer | 1 |
| ./entries/253/exact | boolean | true |
| ./entries/253/base_start | integer | 103176 |
| ./entries/253/base_end | integer | 103197 |
| ./entries/253/base_insns | integer | 9 |
| ./entries/253/target_insns | integer | 9 |
| ./entries/253/export_name_of_target | string | FadeIn |
| ./entries/253/note | string | base export FadeIn -> target 0x22f88; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.20 |
| ./entries/253/match | string | exact |
| ./entries/253/boundary_source | string | matched instruction window |
| ./entries/253/quality_class | string | exact |
| ./entries/254 | object | 18 |
| ./entries/254/name | string | Random |
| ./entries/254/start | integer | 143264 |
| ./entries/254/end | integer | 143297 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.20 |
| ./entries/254/method | string | export-anchor-exact |
| ./entries/254/quality | integer | 1 |
| ./entries/254/exact | boolean | true |
| ./entries/254/base_start | integer | 103200 |
| ./entries/254/base_end | integer | 103233 |
| ./entries/254/base_insns | integer | 15 |
| ./entries/254/target_insns | integer | 15 |
| ./entries/254/export_name_of_target | string | Random |
| ./entries/254/note | string | base export Random -> target 0x22fa0; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.20 |
| ./entries/254/match | string | exact |
| ./entries/254/boundary_source | string | matched instruction window |
| ./entries/254/quality_class | string | exact |
| ./entries/255 | object | 18 |
| ./entries/255/name | string | __Rand |
| ./entries/255/start | integer | 143264 |
| ./entries/255/end | integer | 143297 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.20 |
| ./entries/255/method | string | export-anchor-exact |
| ./entries/255/quality | integer | 1 |
| ./entries/255/exact | boolean | true |
| ./entries/255/base_start | integer | 103200 |
| ./entries/255/base_end | integer | 103233 |
| ./entries/255/base_insns | integer | 15 |
| ./entries/255/target_insns | integer | 15 |
| ./entries/255/export_name_of_target | string | Random |
| ./entries/255/note | string | base export Random -> target 0x22fa0; end by next-prologue+last-ret |
| ./entries/255/origin_version | string | 2.20 |
| ./entries/255/match | string | exact |
| ./entries/255/boundary_source | string | matched instruction window |
| ./entries/255/quality_class | string | exact |
| ./entries/256 | object | 18 |
| ./entries/256/name | string | RefreshMouse |
| ./entries/256/start | integer | 143300 |
| ./entries/256/end | integer | 143349 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.20 |
| ./entries/256/method | string | export-anchor-exact |
| ./entries/256/quality | integer | 1 |
| ./entries/256/exact | boolean | true |
| ./entries/256/base_start | integer | 103236 |
| ./entries/256/base_end | integer | 103285 |
| ./entries/256/base_insns | integer | 15 |
| ./entries/256/target_insns | integer | 15 |
| ./entries/256/export_name_of_target | string | RefreshMouse |
| ./entries/256/note | string | base export RefreshMouse -> target 0x22fc4; end by next-prologue+last-ret |
| ./entries/256/origin_version | string | 2.20 |
| ./entries/256/match | string | exact |
| ./entries/256/boundary_source | string | matched instruction window |
| ./entries/256/quality_class | string | exact |
| ./entries/257 | object | 18 |
| ./entries/257/name | string | GetCursorMode |
| ./entries/257/start | integer | 143352 |
| ./entries/257/end | integer | 143369 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.20 |
| ./entries/257/method | string | export-anchor-exact |
| ./entries/257/quality | integer | 1 |
| ./entries/257/exact | boolean | true |
| ./entries/257/base_start | integer | 103288 |
| ./entries/257/base_end | integer | 103305 |
| ./entries/257/base_insns | integer | 8 |
| ./entries/257/target_insns | integer | 8 |
| ./entries/257/export_name_of_target | string | GetCursorMode |
| ./entries/257/note | string | base export GetCursorMode -> target 0x22ff8; end by next-prologue+last-ret |
| ./entries/257/origin_version | string | 2.20 |
| ./entries/257/match | string | exact |
| ./entries/257/boundary_source | string | matched instruction window |
| ./entries/257/quality_class | string | exact |
| ./entries/258 | object | 18 |
| ./entries/258/name | string | GiveScore |
| ./entries/258/start | integer | 143372 |
| ./entries/258/end | integer | 143440 |
| ./entries/258/kind | string | transferred |
| ./entries/258/source_version | string | 2.20 |
| ./entries/258/method | string | export-anchor-fuzzy |
| ./entries/258/quality | number | 0.8235 |
| ./entries/258/exact | boolean | false |
| ./entries/258/base_start | integer | 103308 |
| ./entries/258/base_end | integer | 103352 |
| ./entries/258/base_insns | integer | 14 |
| ./entries/258/target_insns | integer | 20 |
| ./entries/258/export_name_of_target | string | GiveScore |
| ./entries/258/note | string | base export GiveScore -> target 0x2300c; end by next-prologue+last-ret |
| ./entries/258/origin_version | string | 2.20 |
| ./entries/258/match | string | fuzzy |
| ./entries/258/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/258/quality_class | string | fuzzy |
| ./entries/259 | object | 18 |
| ./entries/259/name | string | GetHotspotAt |
| ./entries/259/start | integer | 143444 |
| ./entries/259/end | integer | 143569 |
| ./entries/259/kind | string | transferred |
| ./entries/259/source_version | string | 2.20 |
| ./entries/259/method | string | export-anchor-exact |
| ./entries/259/quality | integer | 1 |
| ./entries/259/exact | boolean | true |
| ./entries/259/base_start | integer | 103356 |
| ./entries/259/base_end | integer | 103481 |
| ./entries/259/base_insns | integer | 44 |
| ./entries/259/target_insns | integer | 44 |
| ./entries/259/export_name_of_target | string | GetHotspotAt |
| ./entries/259/note | string | base export GetHotspotAt -> target 0x23054; end by next-prologue+last-ret |
| ./entries/259/origin_version | string | 2.20 |
| ./entries/259/match | string | exact |
| ./entries/259/boundary_source | string | matched instruction window |
| ./entries/259/quality_class | string | exact |
| ./entries/260 | object | 18 |
| ./entries/260/name | string | GetLocationType |
| ./entries/260/start | integer | 143572 |
| ./entries/260/end | integer | 143825 |
| ./entries/260/kind | string | transferred |
| ./entries/260/source_version | string | 2.20 |
| ./entries/260/method | string | export-anchor-exact |
| ./entries/260/quality | integer | 1 |
| ./entries/260/exact | boolean | true |
| ./entries/260/base_start | integer | 103484 |
| ./entries/260/base_end | integer | 103737 |
| ./entries/260/base_insns | integer | 87 |
| ./entries/260/target_insns | integer | 87 |
| ./entries/260/export_name_of_target | string | GetLocationType |
| ./entries/260/note | string | base export GetLocationType -> target 0x230d4; end by next-prologue+last-ret |
| ./entries/260/origin_version | string | 2.20 |
| ./entries/260/match | string | exact |
| ./entries/260/boundary_source | string | matched instruction window |
| ./entries/260/quality_class | string | exact |
| ./entries/261 | object | 18 |
| ./entries/261/name | string | GetLocationName |
| ./entries/261/start | integer | 143828 |
| ./entries/261/end | integer | 144992 |
| ./entries/261/kind | string | transferred |
| ./entries/261/source_version | string | 2.20 |
| ./entries/261/method | string | export-anchor-fuzzy |
| ./entries/261/quality | number | 0.9149 |
| ./entries/261/exact | boolean | false |
| ./entries/261/base_start | integer | 103740 |
| ./entries/261/base_end | integer | 104681 |
| ./entries/261/base_insns | integer | 286 |
| ./entries/261/target_insns | integer | 337 |
| ./entries/261/export_name_of_target | string | GetLocationName |
| ./entries/261/note | string | base export GetLocationName -> target 0x231d4; end by next-prologue+last-ret |
| ./entries/261/origin_version | string | 2.20 |
| ./entries/261/match | string | fuzzy |
| ./entries/261/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/261/quality_class | string | fuzzy |
| ./entries/262 | object | 18 |
| ./entries/262/name | string | GetInvName |
| ./entries/262/start | integer | 145040 |
| ./entries/262/end | integer | 145155 |
| ./entries/262/kind | string | transferred |
| ./entries/262/source_version | string | 2.20 |
| ./entries/262/method | string | export-anchor-fuzzy |
| ./entries/262/quality | number | 0.8286 |
| ./entries/262/exact | boolean | false |
| ./entries/262/base_start | integer | 104728 |
| ./entries/262/base_end | integer | 104813 |
| ./entries/262/base_insns | integer | 29 |
| ./entries/262/target_insns | integer | 41 |
| ./entries/262/export_name_of_target | string | GetInvName |
| ./entries/262/note | string | base export GetInvName -> target 0x23690; end by next-prologue+last-ret |
| ./entries/262/origin_version | string | 2.20 |
| ./entries/262/match | string | fuzzy |
| ./entries/262/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/262/quality_class | string | fuzzy |
| ./entries/263 | object | 18 |
| ./entries/263/name | string | MoveCharacter |
| ./entries/263/start | integer | 145156 |
| ./entries/263/end | integer | 145184 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.20 |
| ./entries/263/method | string | export-anchor-exact |
| ./entries/263/quality | integer | 1 |
| ./entries/263/exact | boolean | true |
| ./entries/263/base_start | integer | 104816 |
| ./entries/263/base_end | integer | 104844 |
| ./entries/263/base_insns | integer | 14 |
| ./entries/263/target_insns | integer | 14 |
| ./entries/263/export_name_of_target | string | MoveCharacter |
| ./entries/263/note | string | base export MoveCharacter -> target 0x23704; end by next-prologue+last-ret |
| ./entries/263/origin_version | string | 2.20 |
| ./entries/263/match | string | exact |
| ./entries/263/boundary_source | string | matched instruction window |
| ./entries/263/quality_class | string | exact |
| ./entries/264 | object | 18 |
| ./entries/264/name | string | MoveCharacterDirect |
| ./entries/264/start | integer | 145188 |
| ./entries/264/end | integer | 145216 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.20 |
| ./entries/264/method | string | export-anchor-exact |
| ./entries/264/quality | integer | 1 |
| ./entries/264/exact | boolean | true |
| ./entries/264/base_start | integer | 104848 |
| ./entries/264/base_end | integer | 104876 |
| ./entries/264/base_insns | integer | 14 |
| ./entries/264/target_insns | integer | 14 |
| ./entries/264/export_name_of_target | string | MoveCharacterDirect |
| ./entries/264/note | string | base export MoveCharacterDirect -> target 0x23724; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.20 |
| ./entries/264/match | string | exact |
| ./entries/264/boundary_source | string | matched instruction window |
| ./entries/264/quality_class | string | exact |
| ./entries/265 | object | 18 |
| ./entries/265/name | string | MoveCharacterStraight |
| ./entries/265/start | integer | 145336 |
| ./entries/265/end | integer | 145565 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.20 |
| ./entries/265/method | string | export-anchor-fuzzy |
| ./entries/265/quality | number | 0.9434 |
| ./entries/265/exact | boolean | false |
| ./entries/265/base_start | integer | 104996 |
| ./entries/265/base_end | integer | 105213 |
| ./entries/265/base_insns | integer | 75 |
| ./entries/265/target_insns | integer | 84 |
| ./entries/265/export_name_of_target | string | MoveCharacterStraight |
| ./entries/265/note | string | base export MoveCharacterStraight -> target 0x237b8; end by next-prologue+last-ret |
| ./entries/265/origin_version | string | 2.20 |
| ./entries/265/match | string | fuzzy |
| ./entries/265/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/265/quality_class | string | fuzzy |
| ./entries/266 | object | 18 |
| ./entries/266/name | string | MoveObject |
| ./entries/266/start | integer | 145568 |
| ./entries/266/end | integer | 145598 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.20 |
| ./entries/266/method | string | export-anchor-exact |
| ./entries/266/quality | integer | 1 |
| ./entries/266/exact | boolean | true |
| ./entries/266/base_start | integer | 105216 |
| ./entries/266/base_end | integer | 105246 |
| ./entries/266/base_insns | integer | 15 |
| ./entries/266/target_insns | integer | 15 |
| ./entries/266/export_name_of_target | string | MoveObject |
| ./entries/266/note | string | base export MoveObject -> target 0x238a0; end by next-prologue+last-ret |
| ./entries/266/origin_version | string | 2.20 |
| ./entries/266/match | string | exact |
| ./entries/266/boundary_source | string | matched instruction window |
| ./entries/266/quality_class | string | exact |
| ./entries/267 | object | 18 |
| ./entries/267/name | string | MoveObjectDirect |
| ./entries/267/start | integer | 145600 |
| ./entries/267/end | integer | 145630 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.20 |
| ./entries/267/method | string | export-anchor-exact |
| ./entries/267/quality | integer | 1 |
| ./entries/267/exact | boolean | true |
| ./entries/267/base_start | integer | 105248 |
| ./entries/267/base_end | integer | 105278 |
| ./entries/267/base_insns | integer | 15 |
| ./entries/267/target_insns | integer | 15 |
| ./entries/267/export_name_of_target | string | MoveObjectDirect |
| ./entries/267/note | string | base export MoveObjectDirect -> target 0x238c0; end by next-prologue+last-ret |
| ./entries/267/origin_version | string | 2.20 |
| ./entries/267/match | string | exact |
| ./entries/267/boundary_source | string | matched instruction window |
| ./entries/267/quality_class | string | exact |
| ./entries/268 | object | 18 |
| ./entries/268/name | string | GetPlayerCharacter |
| ./entries/268/start | integer | 145632 |
| ./entries/268/end | integer | 145649 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.20 |
| ./entries/268/method | string | export-anchor-exact |
| ./entries/268/quality | integer | 1 |
| ./entries/268/exact | boolean | true |
| ./entries/268/base_start | integer | 105280 |
| ./entries/268/base_end | integer | 105297 |
| ./entries/268/base_insns | integer | 8 |
| ./entries/268/target_insns | integer | 8 |
| ./entries/268/export_name_of_target | string | GetPlayerCharacter |
| ./entries/268/note | string | base export GetPlayerCharacter -> target 0x238e0; end by next-prologue+last-ret |
| ./entries/268/origin_version | string | 2.20 |
| ./entries/268/match | string | exact |
| ./entries/268/boundary_source | string | matched instruction window |
| ./entries/268/quality_class | string | exact |
| ./entries/269 | object | 18 |
| ./entries/269/name | string | SetCharacterSpeed |
| ./entries/269/start | integer | 145784 |
| ./entries/269/end | integer | 145927 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.20 |
| ./entries/269/method | string | export-anchor-exact |
| ./entries/269/quality | integer | 1 |
| ./entries/269/exact | boolean | true |
| ./entries/269/base_start | integer | 105432 |
| ./entries/269/base_end | integer | 105575 |
| ./entries/269/base_insns | integer | 47 |
| ./entries/269/target_insns | integer | 47 |
| ./entries/269/export_name_of_target | string | SetCharacterSpeed |
| ./entries/269/note | string | base export SetCharacterSpeed -> target 0x23978; end by next-prologue+last-ret |
| ./entries/269/origin_version | string | 2.20 |
| ./entries/269/match | string | exact |
| ./entries/269/boundary_source | string | matched instruction window |
| ./entries/269/quality_class | string | exact |
| ./entries/270 | object | 18 |
| ./entries/270/name | string | SetTalkingColor |
| ./entries/270/start | integer | 146008 |
| ./entries/270/end | integer | 146219 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.20 |
| ./entries/270/method | string | export-anchor-fuzzy |
| ./entries/270/quality | number | 0.9796 |
| ./entries/270/exact | boolean | false |
| ./entries/270/base_start | integer | 105656 |
| ./entries/270/base_end | integer | 105867 |
| ./entries/270/base_insns | integer | 72 |
| ./entries/270/target_insns | integer | 75 |
| ./entries/270/export_name_of_target | string | SetTalkingColor |
| ./entries/270/note | string | base export SetTalkingColor -> target 0x23a58; end by next-prologue+last-ret |
| ./entries/270/origin_version | string | 2.20 |
| ./entries/270/match | string | fuzzy |
| ./entries/270/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/270/quality_class | string | fuzzy |
| ./entries/271 | object | 18 |
| ./entries/271/name | string | SetCharacterView |
| ./entries/271/start | integer | 146308 |
| ./entries/271/end | integer | 146578 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.20 |
| ./entries/271/method | string | export-anchor-fuzzy |
| ./entries/271/quality | number | 0.8571 |
| ./entries/271/exact | boolean | false |
| ./entries/271/base_start | integer | 105916 |
| ./entries/271/base_end | integer | 106116 |
| ./entries/271/base_insns | integer | 63 |
| ./entries/271/target_insns | integer | 84 |
| ./entries/271/export_name_of_target | string | SetCharacterView |
| ./entries/271/note | string | base export SetCharacterView -> target 0x23b84; end by next-prologue+last-ret |
| ./entries/271/origin_version | string | 2.20 |
| ./entries/271/match | string | fuzzy |
| ./entries/271/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/271/quality_class | string | fuzzy |
| ./entries/272 | object | 18 |
| ./entries/272/name | string | ReleaseCharacterView |
| ./entries/272/start | integer | 146632 |
| ./entries/272/end | integer | 147070 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.20 |
| ./entries/272/method | string | export-anchor-fuzzy |
| ./entries/272/quality | number | 0.5858 |
| ./entries/272/exact | boolean | false |
| ./entries/272/base_start | integer | 106168 |
| ./entries/272/base_end | integer | 106465 |
| ./entries/272/base_insns | integer | 98 |
| ./entries/272/target_insns | integer | 141 |
| ./entries/272/export_name_of_target | string | ReleaseCharacterView |
| ./entries/272/note | string | base export ReleaseCharacterView -> target 0x23cc8; end by next-prologue+last-ret |
| ./entries/272/origin_version | string | 2.20 |
| ./entries/272/match | string | fuzzy |
| ./entries/272/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/272/quality_class | string | fuzzy |
| ./entries/273 | object | 18 |
| ./entries/273/name | string | ChangeCharacterView |
| ./entries/273/start | integer | 147124 |
| ./entries/273/end | integer | 147308 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.20 |
| ./entries/273/method | string | export-anchor-exact |
| ./entries/273/quality | integer | 1 |
| ./entries/273/exact | boolean | true |
| ./entries/273/base_start | integer | 106516 |
| ./entries/273/base_end | integer | 106700 |
| ./entries/273/base_insns | integer | 59 |
| ./entries/273/target_insns | integer | 59 |
| ./entries/273/export_name_of_target | string | ChangeCharacterView |
| ./entries/273/note | string | base export ChangeCharacterView -> target 0x23eb4; end by next-prologue+last-ret |
| ./entries/273/origin_version | string | 2.20 |
| ./entries/273/match | string | exact |
| ./entries/273/boundary_source | string | matched instruction window |
| ./entries/273/quality_class | string | exact |
| ./entries/274 | object | 18 |
| ./entries/274/name | string | SetCharacterClickable |
| ./entries/274/start | integer | 147364 |
| ./entries/274/end | integer | 147518 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.20 |
| ./entries/274/method | string | export-anchor-exact |
| ./entries/274/quality | integer | 1 |
| ./entries/274/exact | boolean | true |
| ./entries/274/base_start | integer | 106756 |
| ./entries/274/base_end | integer | 106910 |
| ./entries/274/base_insns | integer | 55 |
| ./entries/274/target_insns | integer | 55 |
| ./entries/274/export_name_of_target | string | SetCharacterClickable |
| ./entries/274/note | string | base export SetCharacterClickable -> target 0x23fa4; end by next-prologue+last-ret |
| ./entries/274/origin_version | string | 2.20 |
| ./entries/274/match | string | exact |
| ./entries/274/boundary_source | string | matched instruction window |
| ./entries/274/quality_class | string | exact |
| ./entries/275 | object | 13 |
| ./entries/275/name | string | SetCharacterIgnoreWalkbehinds |
| ./entries/275/start | integer | 147580 |
| ./entries/275/end | integer | 147740 |
| ./entries/275/kind | string | export-boundary |
| ./entries/275/source_version | string | 2.31 |
| ./entries/275/method | string | export-boundary |
| ./entries/275/quality | null |  |
| ./entries/275/exact | null |  |
| ./entries/275/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/275/origin_version | string | 2.31 |
| ./entries/275/match | string | export |
| ./entries/275/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/275/quality_class | string | boundary-only |
| ./entries/276 | object | 13 |
| ./entries/276/name | string | SetObjectClickable |
| ./entries/276/start | integer | 147788 |
| ./entries/276/end | integer | 147941 |
| ./entries/276/kind | string | export-boundary |
| ./entries/276/source_version | string | 2.31 |
| ./entries/276/method | string | export-boundary |
| ./entries/276/quality | null |  |
| ./entries/276/exact | null |  |
| ./entries/276/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/276/origin_version | string | 2.31 |
| ./entries/276/match | string | export |
| ./entries/276/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/276/quality_class | string | boundary-only |
| ./entries/277 | object | 13 |
| ./entries/277/name | string | SetObjectIgnoreWalkbehinds |
| ./entries/277/start | integer | 147996 |
| ./entries/277/end | integer | 148149 |
| ./entries/277/kind | string | export-boundary |
| ./entries/277/source_version | string | 2.31 |
| ./entries/277/method | string | export-boundary |
| ./entries/277/quality | null |  |
| ./entries/277/exact | null |  |
| ./entries/277/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/277/origin_version | string | 2.31 |
| ./entries/277/match | string | export |
| ./entries/277/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/277/quality_class | string | boundary-only |
| ./entries/278 | object | 18 |
| ./entries/278/name | string | FaceLocation |
| ./entries/278/start | integer | 148196 |
| ./entries/278/end | integer | 148908 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.20 |
| ./entries/278/method | string | export-anchor-fuzzy |
| ./entries/278/quality | number | 0.4214 |
| ./entries/278/exact | boolean | false |
| ./entries/278/base_start | integer | 106956 |
| ./entries/278/base_end | integer | 107218 |
| ./entries/278/base_insns | integer | 85 |
| ./entries/278/target_insns | integer | 233 |
| ./entries/278/export_name_of_target | string | FaceLocation |
| ./entries/278/note | string | base export FaceLocation -> target 0x242e4; end by next-prologue+last-ret |
| ./entries/278/origin_version | string | 2.20 |
| ./entries/278/match | string | fuzzy |
| ./entries/278/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/278/quality_class | string | fuzzy |
| ./entries/279 | object | 18 |
| ./entries/279/name | string | FaceCharacter |
| ./entries/279/start | integer | 149004 |
| ./entries/279/end | integer | 149180 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.20 |
| ./entries/279/method | string | export-anchor-exact |
| ./entries/279/quality | integer | 1 |
| ./entries/279/exact | boolean | true |
| ./entries/279/base_start | integer | 107316 |
| ./entries/279/base_end | integer | 107492 |
| ./entries/279/base_insns | integer | 66 |
| ./entries/279/target_insns | integer | 66 |
| ./entries/279/export_name_of_target | string | FaceCharacter |
| ./entries/279/note | string | base export FaceCharacter -> target 0x2460c; end by next-prologue+last-ret |
| ./entries/279/origin_version | string | 2.20 |
| ./entries/279/match | string | exact |
| ./entries/279/boundary_source | string | matched instruction window |
| ./entries/279/quality_class | string | exact |
| ./entries/280 | object | 18 |
| ./entries/280/name | string | MoveCharacterToObject |
| ./entries/280/start | integer | 149184 |
| ./entries/280/end | integer | 149288 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.20 |
| ./entries/280/method | string | export-anchor-exact |
| ./entries/280/quality | integer | 1 |
| ./entries/280/exact | boolean | true |
| ./entries/280/base_start | integer | 107496 |
| ./entries/280/base_end | integer | 107600 |
| ./entries/280/base_insns | integer | 39 |
| ./entries/280/target_insns | integer | 39 |
| ./entries/280/export_name_of_target | string | MoveCharacterToObject |
| ./entries/280/note | string | base export MoveCharacterToObject -> target 0x246c0; end by next-prologue+last-ret |
| ./entries/280/origin_version | string | 2.20 |
| ./entries/280/match | string | exact |
| ./entries/280/boundary_source | string | matched instruction window |
| ./entries/280/quality_class | string | exact |
| ./entries/281 | object | 18 |
| ./entries/281/name | string | MoveCharacterToHotspot |
| ./entries/281/start | integer | 149332 |
| ./entries/281/end | integer | 149502 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.20 |
| ./entries/281/method | string | export-anchor-exact |
| ./entries/281/quality | integer | 1 |
| ./entries/281/exact | boolean | true |
| ./entries/281/base_start | integer | 107644 |
| ./entries/281/base_end | integer | 107814 |
| ./entries/281/base_insns | integer | 52 |
| ./entries/281/target_insns | integer | 52 |
| ./entries/281/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/281/note | string | base export MoveCharacterToHotspot -> target 0x24754; end by next-prologue+last-ret |
| ./entries/281/origin_version | string | 2.20 |
| ./entries/281/match | string | exact |
| ./entries/281/boundary_source | string | matched instruction window |
| ./entries/281/quality_class | string | exact |
| ./entries/282 | object | 18 |
| ./entries/282/name | string | MoveCharacterBlocking |
| ./entries/282/start | integer | 149504 |
| ./entries/282/end | integer | 149594 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.20 |
| ./entries/282/method | string | export-anchor-exact |
| ./entries/282/quality | integer | 1 |
| ./entries/282/exact | boolean | true |
| ./entries/282/base_start | integer | 107816 |
| ./entries/282/base_end | integer | 107906 |
| ./entries/282/base_insns | integer | 37 |
| ./entries/282/target_insns | integer | 37 |
| ./entries/282/export_name_of_target | string | MoveCharacterBlocking |
| ./entries/282/note | string | base export MoveCharacterBlocking -> target 0x24800; end by next-prologue+last-ret |
| ./entries/282/origin_version | string | 2.20 |
| ./entries/282/match | string | exact |
| ./entries/282/boundary_source | string | matched instruction window |
| ./entries/282/quality_class | string | exact |
| ./entries/283 | object | 18 |
| ./entries/283/name | string | StopMoving |
| ./entries/283/start | integer | 149596 |
| ./entries/283/end | integer | 149654 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.20 |
| ./entries/283/method | string | export-anchor-exact |
| ./entries/283/quality | integer | 1 |
| ./entries/283/exact | boolean | true |
| ./entries/283/base_start | integer | 107908 |
| ./entries/283/base_end | integer | 107966 |
| ./entries/283/base_insns | integer | 20 |
| ./entries/283/target_insns | integer | 20 |
| ./entries/283/export_name_of_target | string | StopMoving |
| ./entries/283/note | string | base export StopMoving -> target 0x2485c; end by next-prologue+last-ret |
| ./entries/283/origin_version | string | 2.20 |
| ./entries/283/match | string | exact |
| ./entries/283/boundary_source | string | matched instruction window |
| ./entries/283/quality_class | string | exact |
| ./entries/284 | object | 18 |
| ./entries/284/name | string | GetLanguageString |
| ./entries/284/start | integer | 149680 |
| ./entries/284/end | integer | 149781 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.20 |
| ./entries/284/method | string | export-anchor-fuzzy |
| ./entries/284/quality | number | 0.8529 |
| ./entries/284/exact | boolean | false |
| ./entries/284/base_start | integer | 107992 |
| ./entries/284/base_end | integer | 108073 |
| ./entries/284/base_insns | integer | 29 |
| ./entries/284/target_insns | integer | 39 |
| ./entries/284/export_name_of_target | string | GetLanguageString |
| ./entries/284/note | string | base export GetLanguageString -> target 0x248b0; end by next-prologue+last-ret |
| ./entries/284/origin_version | string | 2.20 |
| ./entries/284/match | string | fuzzy |
| ./entries/284/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/284/quality_class | string | fuzzy |
| ./entries/285 | object | 18 |
| ./entries/285/name | string | SetViewport |
| ./entries/285/start | integer | 149784 |
| ./entries/285/end | integer | 149827 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.20 |
| ./entries/285/method | string | export-anchor-exact |
| ./entries/285/quality | integer | 1 |
| ./entries/285/exact | boolean | true |
| ./entries/285/base_start | integer | 108076 |
| ./entries/285/base_end | integer | 108119 |
| ./entries/285/base_insns | integer | 11 |
| ./entries/285/target_insns | integer | 11 |
| ./entries/285/export_name_of_target | string | SetViewport |
| ./entries/285/note | string | base export SetViewport -> target 0x24918; end by next-prologue+last-ret |
| ./entries/285/origin_version | string | 2.20 |
| ./entries/285/match | string | exact |
| ./entries/285/boundary_source | string | matched instruction window |
| ./entries/285/quality_class | string | exact |
| ./entries/286 | object | 18 |
| ./entries/286/name | string | ReleaseViewport |
| ./entries/286/start | integer | 149828 |
| ./entries/286/end | integer | 149841 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.20 |
| ./entries/286/method | string | export-anchor-exact |
| ./entries/286/quality | integer | 1 |
| ./entries/286/exact | boolean | true |
| ./entries/286/base_start | integer | 108120 |
| ./entries/286/base_end | integer | 108133 |
| ./entries/286/base_insns | integer | 5 |
| ./entries/286/target_insns | integer | 5 |
| ./entries/286/export_name_of_target | string | ReleaseViewport |
| ./entries/286/note | string | base export ReleaseViewport -> target 0x24944; end by next-prologue+last-ret |
| ./entries/286/origin_version | string | 2.20 |
| ./entries/286/match | string | exact |
| ./entries/286/boundary_source | string | matched instruction window |
| ./entries/286/quality_class | string | exact |
| ./entries/287 | object | 18 |
| ./entries/287/name | string | GetViewportX |
| ./entries/287/start | integer | 149844 |
| ./entries/287/end | integer | 149877 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.20 |
| ./entries/287/method | string | export-anchor-exact |
| ./entries/287/quality | integer | 1 |
| ./entries/287/exact | boolean | true |
| ./entries/287/base_start | integer | 108136 |
| ./entries/287/base_end | integer | 108169 |
| ./entries/287/base_insns | integer | 14 |
| ./entries/287/target_insns | integer | 14 |
| ./entries/287/export_name_of_target | string | GetViewportX |
| ./entries/287/note | string | base export GetViewportX -> target 0x24954; end by next-prologue+last-ret |
| ./entries/287/origin_version | string | 2.20 |
| ./entries/287/match | string | exact |
| ./entries/287/boundary_source | string | matched instruction window |
| ./entries/287/quality_class | string | exact |
| ./entries/288 | object | 18 |
| ./entries/288/name | string | GetViewportY |
| ./entries/288/start | integer | 149880 |
| ./entries/288/end | integer | 149913 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.20 |
| ./entries/288/method | string | export-anchor-exact |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 108172 |
| ./entries/288/base_end | integer | 108205 |
| ./entries/288/base_insns | integer | 14 |
| ./entries/288/target_insns | integer | 14 |
| ./entries/288/export_name_of_target | string | GetViewportY |
| ./entries/288/note | string | base export GetViewportY -> target 0x24978; end by next-prologue+last-ret |
| ./entries/288/origin_version | string | 2.20 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/288/quality_class | string | exact |
| ./entries/289 | object | 18 |
| ./entries/289/name | string | SetBackgroundFrame |
| ./entries/289/start | integer | 149968 |
| ./entries/289/end | integer | 150055 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.20 |
| ./entries/289/method | string | export-anchor-exact |
| ./entries/289/quality | integer | 1 |
| ./entries/289/exact | boolean | true |
| ./entries/289/base_start | integer | 108260 |
| ./entries/289/base_end | integer | 108347 |
| ./entries/289/base_insns | integer | 25 |
| ./entries/289/target_insns | integer | 25 |
| ./entries/289/export_name_of_target | string | SetBackgroundFrame |
| ./entries/289/note | string | base export SetBackgroundFrame -> target 0x249d0; end by next-prologue+last-ret |
| ./entries/289/origin_version | string | 2.20 |
| ./entries/289/match | string | exact |
| ./entries/289/boundary_source | string | matched instruction window |
| ./entries/289/quality_class | string | exact |
| ./entries/290 | object | 18 |
| ./entries/290/name | string | GetBackgroundFrame |
| ./entries/290/start | integer | 150056 |
| ./entries/290/end | integer | 150073 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.20 |
| ./entries/290/method | string | export-anchor-exact |
| ./entries/290/quality | integer | 1 |
| ./entries/290/exact | boolean | true |
| ./entries/290/base_start | integer | 108348 |
| ./entries/290/base_end | integer | 108365 |
| ./entries/290/base_insns | integer | 8 |
| ./entries/290/target_insns | integer | 8 |
| ./entries/290/export_name_of_target | string | GetBackgroundFrame |
| ./entries/290/note | string | base export GetBackgroundFrame -> target 0x24a28; end by next-prologue+last-ret |
| ./entries/290/origin_version | string | 2.20 |
| ./entries/290/match | string | exact |
| ./entries/290/boundary_source | string | matched instruction window |
| ./entries/290/quality_class | string | exact |
| ./entries/291 | object | 18 |
| ./entries/291/name | string | Debug |
| ./entries/291/start | integer | 150332 |
| ./entries/291/end | integer | 152402 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.20 |
| ./entries/291/method | string | export-anchor-fuzzy |
| ./entries/291/quality | number | 0.2448 |
| ./entries/291/exact | boolean | false |
| ./entries/291/base_start | integer | 108520 |
| ./entries/291/base_end | integer | 109074 |
| ./entries/291/base_insns | integer | 184 |
| ./entries/291/target_insns | integer | 445 |
| ./entries/291/export_name_of_target | string | Debug |
| ./entries/291/note | string | base export Debug -> target 0x24b3c; end by next-prologue+last-ret |
| ./entries/291/origin_version | string | 2.20 |
| ./entries/291/match | string | fuzzy |
| ./entries/291/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/291/quality_class | string | fuzzy |
| ./entries/292 | object | 18 |
| ./entries/292/name | string | CDAudio |
| ./entries/292/start | integer | 152436 |
| ./entries/292/end | integer | 152857 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.20 |
| ./entries/292/method | string | export-anchor-fuzzy |
| ./entries/292/quality | number | 0.9843 |
| ./entries/292/exact | boolean | false |
| ./entries/292/base_start | integer | 109108 |
| ./entries/292/base_end | integer | 109529 |
| ./entries/292/base_insns | integer | 127 |
| ./entries/292/target_insns | integer | 127 |
| ./entries/292/export_name_of_target | string | CDAudio |
| ./entries/292/note | string | base export CDAudio -> target 0x25374; end by next-prologue+last-ret |
| ./entries/292/origin_version | string | 2.20 |
| ./entries/292/match | string | fuzzy |
| ./entries/292/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/292/quality_class | string | fuzzy |
| ./entries/293 | object | 13 |
| ./entries/293/name | string | SetTimer |
| ./entries/293/start | integer | 152892 |
| ./entries/293/end | integer | 152953 |
| ./entries/293/kind | string | export-boundary |
| ./entries/293/source_version | string | 2.31 |
| ./entries/293/method | string | export-boundary |
| ./entries/293/quality | null |  |
| ./entries/293/exact | null |  |
| ./entries/293/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/293/origin_version | string | 2.31 |
| ./entries/293/match | string | export |
| ./entries/293/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/293/quality_class | string | boundary-only |
| ./entries/294 | object | 13 |
| ./entries/294/name | string | IsTimerExpired |
| ./entries/294/start | integer | 152992 |
| ./entries/294/end | integer | 153093 |
| ./entries/294/kind | string | export-boundary |
| ./entries/294/source_version | string | 2.31 |
| ./entries/294/method | string | export-boundary |
| ./entries/294/quality | null |  |
| ./entries/294/exact | null |  |
| ./entries/294/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/294/origin_version | string | 2.31 |
| ./entries/294/match | string | export |
| ./entries/294/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/294/quality_class | string | boundary-only |
| ./entries/295 | object | 18 |
| ./entries/295/name | string | StrCat |
| ./entries/295/start | integer | 153176 |
| ./entries/295/end | integer | 153275 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.20 |
| ./entries/295/method | string | export-anchor-fuzzy |
| ./entries/295/quality | number | 0.7353 |
| ./entries/295/exact | boolean | false |
| ./entries/295/base_start | integer | 109532 |
| ./entries/295/base_end | integer | 109612 |
| ./entries/295/base_insns | integer | 31 |
| ./entries/295/target_insns | integer | 37 |
| ./entries/295/export_name_of_target | string | StrCat |
| ./entries/295/note | string | base export StrCat -> target 0x25658; end by next-prologue+last-ret |
| ./entries/295/origin_version | string | 2.20 |
| ./entries/295/match | string | fuzzy |
| ./entries/295/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/295/quality_class | string | fuzzy |
| ./entries/296 | object | 18 |
| ./entries/296/name | string | _sc_strcat |
| ./entries/296/start | integer | 153176 |
| ./entries/296/end | integer | 153275 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.20 |
| ./entries/296/method | string | export-anchor-fuzzy |
| ./entries/296/quality | number | 0.7353 |
| ./entries/296/exact | boolean | false |
| ./entries/296/base_start | integer | 109532 |
| ./entries/296/base_end | integer | 109612 |
| ./entries/296/base_insns | integer | 31 |
| ./entries/296/target_insns | integer | 37 |
| ./entries/296/export_name_of_target | string | StrCat |
| ./entries/296/note | string | base export StrCat -> target 0x25658; end by next-prologue+last-ret |
| ./entries/296/origin_version | string | 2.20 |
| ./entries/296/match | string | fuzzy |
| ./entries/296/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/296/quality_class | string | fuzzy |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | StrCopy |
| ./entries/297/start | integer | 153276 |
| ./entries/297/end | integer | 153331 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.20 |
| ./entries/297/method | string | export-anchor-fuzzy |
| ./entries/297/quality | number | 0.5556 |
| ./entries/297/exact | boolean | false |
| ./entries/297/base_start | integer | 109616 |
| ./entries/297/base_end | integer | 109652 |
| ./entries/297/base_insns | integer | 14 |
| ./entries/297/target_insns | integer | 22 |
| ./entries/297/export_name_of_target | string | StrCopy |
| ./entries/297/note | string | base export StrCopy -> target 0x256bc; end by next-prologue+last-ret |
| ./entries/297/origin_version | string | 2.20 |
| ./entries/297/match | string | fuzzy |
| ./entries/297/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/297/quality_class | string | fuzzy |
| ./entries/298 | object | 18 |
| ./entries/298/name | string | strcpy |
| ./entries/298/start | integer | 153276 |
| ./entries/298/end | integer | 153331 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.20 |
| ./entries/298/method | string | export-anchor-fuzzy |
| ./entries/298/quality | number | 0.5556 |
| ./entries/298/exact | boolean | false |
| ./entries/298/base_start | integer | 109616 |
| ./entries/298/base_end | integer | 109652 |
| ./entries/298/base_insns | integer | 14 |
| ./entries/298/target_insns | integer | 22 |
| ./entries/298/export_name_of_target | string | StrCopy |
| ./entries/298/note | string | base export StrCopy -> target 0x256bc; end by next-prologue+last-ret |
| ./entries/298/origin_version | string | 2.20 |
| ./entries/298/match | string | fuzzy |
| ./entries/298/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/298/quality_class | string | fuzzy |
| ./entries/299 | object | 18 |
| ./entries/299/name | string | StrFormat |
| ./entries/299/start | integer | 153332 |
| ./entries/299/end | integer | 153460 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.20 |
| ./entries/299/method | string | export-anchor-fuzzy |
| ./entries/299/quality | number | 0.6364 |
| ./entries/299/exact | boolean | false |
| ./entries/299/base_start | integer | 109656 |
| ./entries/299/base_end | integer | 109736 |
| ./entries/299/base_insns | integer | 25 |
| ./entries/299/target_insns | integer | 41 |
| ./entries/299/export_name_of_target | string | StrFormat |
| ./entries/299/note | string | base export StrFormat -> target 0x256f4; end by next-prologue+last-ret |
| ./entries/299/origin_version | string | 2.20 |
| ./entries/299/match | string | fuzzy |
| ./entries/299/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/299/quality_class | string | fuzzy |
| ./entries/300 | object | 18 |
| ./entries/300/name | string | get_graph_variable |
| ./entries/300/start | integer | 153464 |
| ./entries/300/end | integer | 153536 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.20 |
| ./entries/300/method | string | exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 109740 |
| ./entries/300/base_end | integer | 109812 |
| ./entries/300/base_insns | integer | 23 |
| ./entries/300/target_insns | integer | 23 |
| ./entries/300/export_name_of_target | null |  |
| ./entries/300/note | string |  |
| ./entries/300/origin_version | string | 2.20 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/300/quality_class | string | exact |
| ./entries/301 | object | 18 |
| ./entries/301/name | string | set_graph_variable |
| ./entries/301/start | integer | 153540 |
| ./entries/301/end | integer | 153605 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.20 |
| ./entries/301/method | string | exact |
| ./entries/301/quality | integer | 1 |
| ./entries/301/exact | boolean | true |
| ./entries/301/base_start | integer | 109816 |
| ./entries/301/base_end | integer | 109881 |
| ./entries/301/base_insns | integer | 19 |
| ./entries/301/target_insns | integer | 19 |
| ./entries/301/export_name_of_target | null |  |
| ./entries/301/note | string |  |
| ./entries/301/origin_version | string | 2.20 |
| ./entries/301/match | string | exact |
| ./entries/301/boundary_source | string | matched instruction window |
| ./entries/301/quality_class | string | exact |
| ./entries/302 | object | 18 |
| ./entries/302/name | string | fget_long |
| ./entries/302/start | integer | 156328 |
| ./entries/302/end | integer | 156365 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.20 |
| ./entries/302/method | string | exact-monotonic |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 112588 |
| ./entries/302/base_end | integer | 112625 |
| ./entries/302/base_insns | integer | 17 |
| ./entries/302/target_insns | integer | 17 |
| ./entries/302/export_name_of_target | null |  |
| ./entries/302/note | string | unique inside neighbour bounds |
| ./entries/302/origin_version | string | 2.20 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/302/quality_class | string | exact |
| ./entries/303 | object | 18 |
| ./entries/303/name | string | run_graph_script |
| ./entries/303/start | integer | 156492 |
| ./entries/303/end | integer | 156842 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.20 |
| ./entries/303/method | string | exact |
| ./entries/303/quality | integer | 1 |
| ./entries/303/exact | boolean | true |
| ./entries/303/base_start | integer | 112752 |
| ./entries/303/base_end | integer | 113102 |
| ./entries/303/base_insns | integer | 104 |
| ./entries/303/target_insns | integer | 104 |
| ./entries/303/export_name_of_target | null |  |
| ./entries/303/note | string |  |
| ./entries/303/origin_version | string | 2.20 |
| ./entries/303/match | string | exact |
| ./entries/303/boundary_source | string | matched instruction window |
| ./entries/303/quality_class | string | exact |
| ./entries/304 | object | 18 |
| ./entries/304/name | string | SaveGameSlot |
| ./entries/304/start | integer | 160892 |
| ./entries/304/end | integer | 162128 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.20 |
| ./entries/304/method | string | export-anchor-fuzzy |
| ./entries/304/quality | number | 0.7441 |
| ./entries/304/exact | boolean | false |
| ./entries/304/base_start | integer | 115796 |
| ./entries/304/base_end | integer | 117272 |
| ./entries/304/base_insns | integer | 459 |
| ./entries/304/target_insns | integer | 385 |
| ./entries/304/export_name_of_target | string | SaveGameSlot |
| ./entries/304/note | string | base export SaveGameSlot -> target 0x2747c; end by next-prologue+last-ret |
| ./entries/304/origin_version | string | 2.20 |
| ./entries/304/match | string | fuzzy |
| ./entries/304/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/304/quality_class | string | fuzzy |
| ./entries/305 | object | 18 |
| ./entries/305/name | string | RestartGame_body_1cb60 |
| ./entries/305/start | integer | 162640 |
| ./entries/305/end | integer | 165705 |
| ./entries/305/kind | string | transferred |
| ./entries/305/source_version | string | 2.20 |
| ./entries/305/method | string | fuzzy |
| ./entries/305/quality | number | 0.9018 |
| ./entries/305/exact | boolean | false |
| ./entries/305/base_start | integer | 117600 |
| ./entries/305/base_end | integer | 120665 |
| ./entries/305/base_insns | integer | 835 |
| ./entries/305/target_insns | integer | 835 |
| ./entries/305/export_name_of_target | null |  |
| ./entries/305/note | string | best similarity over ret-bounded windows at function starts (margin 0.8527) |
| ./entries/305/origin_version | string | 2.20 |
| ./entries/305/match | string | fuzzy |
| ./entries/305/boundary_source | string | matched instruction window |
| ./entries/305/quality_class | string | fuzzy |
| ./entries/306 | object | 18 |
| ./entries/306/name | string | invscreen |
| ./entries/306/start | integer | 172204 |
| ./entries/306/end | integer | 172277 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.20 |
| ./entries/306/method | string | fuzzy |
| ./entries/306/quality | number | 0.9565 |
| ./entries/306/exact | boolean | false |
| ./entries/306/base_start | integer | 125504 |
| ./entries/306/base_end | integer | 125565 |
| ./entries/306/base_insns | integer | 22 |
| ./entries/306/target_insns | integer | 24 |
| ./entries/306/export_name_of_target | null |  |
| ./entries/306/note | string | best similarity over ret-bounded windows at function starts (margin 0.7747) |
| ./entries/306/origin_version | string | 2.20 |
| ./entries/306/match | string | fuzzy |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/306/quality_class | string | fuzzy |
| ./entries/307 | object | 18 |
| ./entries/307/name | string | InventoryScreen |
| ./entries/307/start | integer | 172280 |
| ./entries/307/end | integer | 172296 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.20 |
| ./entries/307/method | string | export-anchor-exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 125568 |
| ./entries/307/base_end | integer | 125584 |
| ./entries/307/base_insns | integer | 6 |
| ./entries/307/target_insns | integer | 6 |
| ./entries/307/export_name_of_target | string | InventoryScreen |
| ./entries/307/note | string | base export InventoryScreen -> target 0x2a0f8; end by next-prologue+last-ret |
| ./entries/307/origin_version | string | 2.20 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/307/quality_class | string | exact |
| ./entries/308 | object | 18 |
| ./entries/308/name | string | sc_invscreen |
| ./entries/308/start | integer | 172280 |
| ./entries/308/end | integer | 172296 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.20 |
| ./entries/308/method | string | export-anchor-exact |
| ./entries/308/quality | integer | 1 |
| ./entries/308/exact | boolean | true |
| ./entries/308/base_start | integer | 125568 |
| ./entries/308/base_end | integer | 125584 |
| ./entries/308/base_insns | integer | 6 |
| ./entries/308/target_insns | integer | 6 |
| ./entries/308/export_name_of_target | string | InventoryScreen |
| ./entries/308/note | string | base export InventoryScreen -> target 0x2a0f8; end by next-prologue+last-ret |
| ./entries/308/origin_version | string | 2.20 |
| ./entries/308/match | string | exact |
| ./entries/308/boundary_source | string | matched instruction window |
| ./entries/308/quality_class | string | exact |
| ./entries/309 | object | 13 |
| ./entries/309/name | string | SetInvDimensions |
| ./entries/309/start | integer | 172300 |
| ./entries/309/end | integer | 172330 |
| ./entries/309/kind | string | export-boundary |
| ./entries/309/source_version | string | 2.31 |
| ./entries/309/method | string | export-boundary |
| ./entries/309/quality | null |  |
| ./entries/309/exact | null |  |
| ./entries/309/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/309/origin_version | string | 2.31 |
| ./entries/309/match | string | export |
| ./entries/309/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/309/quality_class | string | boundary-only |
| ./entries/310 | object | 18 |
| ./entries/310/name | string | check_write_access |
| ./entries/310/start | integer | 180484 |
| ./entries/310/end | integer | 180653 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.20 |
| ./entries/310/method | string | exact |
| ./entries/310/quality | integer | 1 |
| ./entries/310/exact | boolean | true |
| ./entries/310/base_start | integer | 131604 |
| ./entries/310/base_end | integer | 131773 |
| ./entries/310/base_insns | integer | 58 |
| ./entries/310/target_insns | integer | 58 |
| ./entries/310/export_name_of_target | null |  |
| ./entries/310/note | string |  |
| ./entries/310/origin_version | string | 2.20 |
| ./entries/310/match | string | exact |
| ./entries/310/boundary_source | string | matched instruction window |
| ./entries/310/quality_class | string | exact |
| ./entries/311 | object | 18 |
| ./entries/311/name | string | do_main_cycle |
| ./entries/311/start | integer | 181200 |
| ./entries/311/end | integer | 181249 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.20 |
| ./entries/311/method | string | exact |
| ./entries/311/quality | integer | 1 |
| ./entries/311/exact | boolean | true |
| ./entries/311/base_start | integer | 132224 |
| ./entries/311/base_end | integer | 132273 |
| ./entries/311/base_insns | integer | 19 |
| ./entries/311/target_insns | integer | 19 |
| ./entries/311/export_name_of_target | null |  |
| ./entries/311/note | string |  |
| ./entries/311/origin_version | string | 2.20 |
| ./entries/311/match | string | exact |
| ./entries/311/boundary_source | string | matched instruction window |
| ./entries/311/quality_class | string | exact |
| ./entries/312 | object | 18 |
| ./entries/312/name | string | init_cd_player |
| ./entries/312/start | integer | 181252 |
| ./entries/312/end | integer | 181361 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.20 |
| ./entries/312/method | string | fuzzy |
| ./entries/312/quality | number | 0.8966 |
| ./entries/312/exact | boolean | false |
| ./entries/312/base_start | integer | 132276 |
| ./entries/312/base_end | integer | 132385 |
| ./entries/312/base_insns | integer | 29 |
| ./entries/312/target_insns | integer | 29 |
| ./entries/312/export_name_of_target | null |  |
| ./entries/312/note | string | best similarity over ret-bounded windows at function starts (margin 0.4591) |
| ./entries/312/origin_version | string | 2.20 |
| ./entries/312/match | string | fuzzy |
| ./entries/312/boundary_source | string | matched instruction window |
| ./entries/312/quality_class | string | fuzzy |
| ./entries/313 | object | 18 |
| ./entries/313/name | string | GameStruct |
| ./entries/313/start | integer | 199452 |
| ./entries/313/end | integer | 199587 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.20 |
| ./entries/313/method | string | exact |
| ./entries/313/quality | integer | 1 |
| ./entries/313/exact | boolean | true |
| ./entries/313/base_start | integer | 146880 |
| ./entries/313/base_end | integer | 147015 |
| ./entries/313/base_insns | integer | 50 |
| ./entries/313/target_insns | integer | 50 |
| ./entries/313/export_name_of_target | null |  |
| ./entries/313/note | string |  |
| ./entries/313/origin_version | string | 2.20 |
| ./entries/313/match | string | exact |
| ./entries/313/boundary_source | string | matched instruction window |
| ./entries/313/quality_class | string | exact |
| ./entries/314 | object | 18 |
| ./entries/314/name | string | GameStruct |
| ./entries/314/start | integer | 199588 |
| ./entries/314/end | integer | 199612 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.20 |
| ./entries/314/method | string | exact-order |
| ./entries/314/quality | integer | 1 |
| ./entries/314/exact | boolean | true |
| ./entries/314/base_start | integer | 147016 |
| ./entries/314/base_end | integer | 147040 |
| ./entries/314/base_insns | integer | 12 |
| ./entries/314/target_insns | integer | 12 |
| ./entries/314/export_name_of_target | null |  |
| ./entries/314/note | string | order-preserving within anchored interval |
| ./entries/314/origin_version | string | 2.20 |
| ./entries/314/match | string | exact |
| ./entries/314/boundary_source | string | matched instruction window |
| ./entries/314/quality_class | string | exact |
| ./entries/315 | object | 18 |
| ./entries/315/name | string | is_valid_object |
| ./entries/315/start | integer | 200528 |
| ./entries/315/end | integer | 200580 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.20 |
| ./entries/315/method | string | exact |
| ./entries/315/quality | integer | 1 |
| ./entries/315/exact | boolean | true |
| ./entries/315/base_start | integer | 147460 |
| ./entries/315/base_end | integer | 147512 |
| ./entries/315/base_insns | integer | 22 |
| ./entries/315/target_insns | integer | 22 |
| ./entries/315/export_name_of_target | null |  |
| ./entries/315/note | string |  |
| ./entries/315/origin_version | string | 2.20 |
| ./entries/315/match | string | exact |
| ./entries/315/boundary_source | string | matched instruction window |
| ./entries/315/quality_class | string | exact |
| ./entries/316 | object | 18 |
| ./entries/316/name | string | is_valid_character |
| ./entries/316/start | integer | 200584 |
| ./entries/316/end | integer | 200632 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.20 |
| ./entries/316/method | string | exact |
| ./entries/316/quality | integer | 1 |
| ./entries/316/exact | boolean | true |
| ./entries/316/base_start | integer | 147516 |
| ./entries/316/base_end | integer | 147564 |
| ./entries/316/base_insns | integer | 21 |
| ./entries/316/target_insns | integer | 21 |
| ./entries/316/export_name_of_target | null |  |
| ./entries/316/note | string |  |
| ./entries/316/origin_version | string | 2.20 |
| ./entries/316/match | string | exact |
| ./entries/316/boundary_source | string | matched instruction window |
| ./entries/316/quality_class | string | exact |
| ./entries/317 | object | 18 |
| ./entries/317/name | string | GameSetup |
| ./entries/317/start | integer | 201696 |
| ./entries/317/end | integer | 201765 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.20 |
| ./entries/317/method | string | fuzzy |
| ./entries/317/quality | number | 0.8667 |
| ./entries/317/exact | boolean | false |
| ./entries/317/base_start | integer | 147668 |
| ./entries/317/base_end | integer | 147721 |
| ./entries/317/base_insns | integer | 14 |
| ./entries/317/target_insns | integer | 16 |
| ./entries/317/export_name_of_target | null |  |
| ./entries/317/note | string | best similarity over ret-bounded windows at function starts (margin 0.2513) |
| ./entries/317/origin_version | string | 2.20 |
| ./entries/317/match | string | fuzzy |
| ./entries/317/boundary_source | string | matched instruction window |
| ./entries/317/quality_class | string | fuzzy |
| ./entries/318 | object | 18 |
| ./entries/318/name | string | RoomStatus |
| ./entries/318/start | integer | 201768 |
| ./entries/318/end | integer | 201813 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.20 |
| ./entries/318/method | string | exact |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 147724 |
| ./entries/318/base_end | integer | 147769 |
| ./entries/318/base_insns | integer | 12 |
| ./entries/318/target_insns | integer | 12 |
| ./entries/318/export_name_of_target | null |  |
| ./entries/318/note | string |  |
| ./entries/318/origin_version | string | 2.20 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/318/quality_class | string | exact |
| ./entries/319 | object | 18 |
| ./entries/319/name | string | MouseCursor |
| ./entries/319/start | integer | 203324 |
| ./entries/319/end | integer | 203369 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.20 |
| ./entries/319/method | string | exact |
| ./entries/319/quality | integer | 1 |
| ./entries/319/exact | boolean | true |
| ./entries/319/base_start | integer | 150728 |
| ./entries/319/base_end | integer | 150773 |
| ./entries/319/base_insns | integer | 14 |
| ./entries/319/target_insns | integer | 14 |
| ./entries/319/export_name_of_target | null |  |
| ./entries/319/note | string |  |
| ./entries/319/origin_version | string | 2.20 |
| ./entries/319/match | string | exact |
| ./entries/319/boundary_source | string | matched instruction window |
| ./entries/319/quality_class | string | exact |
| ./entries/320 | object | 18 |
| ./entries/320/name | string | roomstruct |
| ./entries/320/start | integer | 203372 |
| ./entries/320/end | integer | 203863 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.20 |
| ./entries/320/method | string | exact |
| ./entries/320/quality | integer | 1 |
| ./entries/320/exact | boolean | true |
| ./entries/320/base_start | integer | 150776 |
| ./entries/320/base_end | integer | 151267 |
| ./entries/320/base_insns | integer | 113 |
| ./entries/320/target_insns | integer | 113 |
| ./entries/320/export_name_of_target | null |  |
| ./entries/320/note | string |  |
| ./entries/320/origin_version | string | 2.20 |
| ./entries/320/match | string | exact |
| ./entries/320/boundary_source | string | matched instruction window |
| ./entries/320/quality_class | string | exact |
| ./entries/321 | object | 18 |
| ./entries/321/name | string | InterfaceElement |
| ./entries/321/start | integer | 203980 |
| ./entries/321/end | integer | 204072 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.20 |
| ./entries/321/method | string | exact |
| ./entries/321/quality | integer | 1 |
| ./entries/321/exact | boolean | true |
| ./entries/321/base_start | integer | 151268 |
| ./entries/321/base_end | integer | 151360 |
| ./entries/321/base_insns | integer | 23 |
| ./entries/321/target_insns | integer | 23 |
| ./entries/321/export_name_of_target | null |  |
| ./entries/321/note | string |  |
| ./entries/321/origin_version | string | 2.20 |
| ./entries/321/match | string | exact |
| ./entries/321/boundary_source | string | matched instruction window |
| ./entries/321/quality_class | string | exact |
| ./entries/322 | object | 18 |
| ./entries/322/name | string | PolyPoints |
| ./entries/322/start | integer | 204076 |
| ./entries/322/end | integer | 204097 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.20 |
| ./entries/322/method | string | exact |
| ./entries/322/quality | integer | 1 |
| ./entries/322/exact | boolean | true |
| ./entries/322/base_start | integer | 151364 |
| ./entries/322/base_end | integer | 151385 |
| ./entries/322/base_insns | integer | 8 |
| ./entries/322/target_insns | integer | 8 |
| ./entries/322/export_name_of_target | null |  |
| ./entries/322/note | string |  |
| ./entries/322/origin_version | string | 2.20 |
| ./entries/322/match | string | exact |
| ./entries/322/boundary_source | string | matched instruction window |
| ./entries/322/quality_class | string | exact |
| ./entries/323 | object | 18 |
| ./entries/323/name | string | FullAnimation |
| ./entries/323/start | integer | 204100 |
| ./entries/323/end | integer | 204179 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.20 |
| ./entries/323/method | string | exact |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 151388 |
| ./entries/323/base_end | integer | 151467 |
| ./entries/323/base_insns | integer | 34 |
| ./entries/323/target_insns | integer | 34 |
| ./entries/323/export_name_of_target | null |  |
| ./entries/323/note | string |  |
| ./entries/323/origin_version | string | 2.20 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/323/quality_class | string | exact |
| ./entries/324 | object | 18 |
| ./entries/324/name | string | AnimationStruct |
| ./entries/324/start | integer | 204180 |
| ./entries/324/end | integer | 204213 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.20 |
| ./entries/324/method | string | exact |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 151468 |
| ./entries/324/base_end | integer | 151501 |
| ./entries/324/base_insns | integer | 11 |
| ./entries/324/target_insns | integer | 11 |
| ./entries/324/export_name_of_target | null |  |
| ./entries/324/note | string |  |
| ./entries/324/origin_version | string | 2.20 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/324/quality_class | string | exact |
| ./entries/325 | object | 18 |
| ./entries/325/name | string | sprstruc |
| ./entries/325/start | integer | 204216 |
| ./entries/325/end | integer | 204233 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.20 |
| ./entries/325/method | string | exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 151504 |
| ./entries/325/base_end | integer | 151521 |
| ./entries/325/base_insns | integer | 8 |
| ./entries/325/target_insns | integer | 8 |
| ./entries/325/export_name_of_target | null |  |
| ./entries/325/note | string |  |
| ./entries/325/origin_version | string | 2.20 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/325/quality_class | string | exact |
| ./entries/326 | object | 18 |
| ./entries/326/name | string | fixtof |
| ./entries/326/start | integer | 204500 |
| ./entries/326/end | integer | 204533 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.20 |
| ./entries/326/method | string | exact |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | boolean | true |
| ./entries/326/base_start | integer | 151532 |
| ./entries/326/base_end | integer | 151565 |
| ./entries/326/base_insns | integer | 14 |
| ./entries/326/target_insns | integer | 14 |
| ./entries/326/export_name_of_target | null |  |
| ./entries/326/note | string |  |
| ./entries/326/origin_version | string | 2.20 |
| ./entries/326/match | string | exact |
| ./entries/326/boundary_source | string | matched instruction window |
| ./entries/326/quality_class | string | exact |
| ./entries/327 | object | 18 |
| ./entries/327/name | string | bmp_read_line |
| ./entries/327/start | integer | 206332 |
| ./entries/327/end | integer | 206370 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.20 |
| ./entries/327/method | string | exact-monotonic |
| ./entries/327/quality | integer | 1 |
| ./entries/327/exact | boolean | true |
| ./entries/327/base_start | integer | 151724 |
| ./entries/327/base_end | integer | 151762 |
| ./entries/327/base_insns | integer | 20 |
| ./entries/327/target_insns | integer | 20 |
| ./entries/327/export_name_of_target | null |  |
| ./entries/327/note | string | unique inside neighbour bounds |
| ./entries/327/origin_version | string | 2.20 |
| ./entries/327/match | string | exact |
| ./entries/327/boundary_source | string | matched instruction window |
| ./entries/327/quality_class | string | exact |
| ./entries/328 | object | 18 |
| ./entries/328/name | string | bmp_write_line |
| ./entries/328/start | integer | 206372 |
| ./entries/328/end | integer | 206410 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.20 |
| ./entries/328/method | string | exact |
| ./entries/328/quality | integer | 1 |
| ./entries/328/exact | boolean | true |
| ./entries/328/base_start | integer | 151764 |
| ./entries/328/base_end | integer | 151802 |
| ./entries/328/base_insns | integer | 20 |
| ./entries/328/target_insns | integer | 20 |
| ./entries/328/export_name_of_target | null |  |
| ./entries/328/note | string |  |
| ./entries/328/origin_version | string | 2.20 |
| ./entries/328/match | string | exact |
| ./entries/328/boundary_source | string | matched instruction window |
| ./entries/328/quality_class | string | exact |
| ./entries/329 | object | 18 |
| ./entries/329/name | string | __my_wbutt |
| ./entries/329/start | integer | 206848 |
| ./entries/329/end | integer | 206944 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.20 |
| ./entries/329/method | string | exact |
| ./entries/329/quality | integer | 1 |
| ./entries/329/exact | boolean | true |
| ./entries/329/base_start | integer | 157536 |
| ./entries/329/base_end | integer | 157632 |
| ./entries/329/base_insns | integer | 38 |
| ./entries/329/target_insns | integer | 38 |
| ./entries/329/export_name_of_target | null |  |
| ./entries/329/note | string |  |
| ./entries/329/origin_version | string | 2.20 |
| ./entries/329/match | string | exact |
| ./entries/329/boundary_source | string | matched instruction window |
| ./entries/329/quality_class | string | exact |
| ./entries/330 | object | 18 |
| ./entries/330/name | string | multiply_up |
| ./entries/330/start | integer | 207008 |
| ./entries/330/end | integer | 207080 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.20 |
| ./entries/330/method | string | exact |
| ./entries/330/quality | integer | 1 |
| ./entries/330/exact | boolean | true |
| ./entries/330/base_start | integer | 157696 |
| ./entries/330/base_end | integer | 157768 |
| ./entries/330/base_insns | integer | 24 |
| ./entries/330/target_insns | integer | 24 |
| ./entries/330/export_name_of_target | null |  |
| ./entries/330/note | string |  |
| ./entries/330/origin_version | string | 2.20 |
| ./entries/330/match | string | exact |
| ./entries/330/boundary_source | string | matched instruction window |
| ./entries/330/quality_class | string | exact |
| ./entries/331 | object | 18 |
| ./entries/331/name | string | CSCIEraseWindow |
| ./entries/331/start | integer | 207456 |
| ./entries/331/end | integer | 207628 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.20 |
| ./entries/331/method | string | exact |
| ./entries/331/quality | integer | 1 |
| ./entries/331/exact | boolean | true |
| ./entries/331/base_start | integer | 158144 |
| ./entries/331/base_end | integer | 158316 |
| ./entries/331/base_insns | integer | 57 |
| ./entries/331/target_insns | integer | 57 |
| ./entries/331/export_name_of_target | null |  |
| ./entries/331/note | string |  |
| ./entries/331/origin_version | string | 2.20 |
| ./entries/331/match | string | exact |
| ./entries/331/boundary_source | string | matched instruction window |
| ./entries/331/quality_class | string | exact |
| ./entries/332 | object | 18 |
| ./entries/332/name | string | checkcontrols |
| ./entries/332/start | integer | 207632 |
| ./entries/332/end | integer | 207827 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.20 |
| ./entries/332/method | string | exact |
| ./entries/332/quality | integer | 1 |
| ./entries/332/exact | boolean | true |
| ./entries/332/base_start | integer | 158320 |
| ./entries/332/base_end | integer | 158515 |
| ./entries/332/base_insns | integer | 63 |
| ./entries/332/target_insns | integer | 63 |
| ./entries/332/export_name_of_target | null |  |
| ./entries/332/note | string |  |
| ./entries/332/origin_version | string | 2.20 |
| ./entries/332/match | string | exact |
| ./entries/332/boundary_source | string | matched instruction window |
| ./entries/332/quality_class | string | exact |
| ./entries/333 | object | 18 |
| ./entries/333/name | string | finddefaultcontrol |
| ./entries/333/start | integer | 207828 |
| ./entries/333/end | integer | 207973 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.20 |
| ./entries/333/method | string | exact |
| ./entries/333/quality | integer | 1 |
| ./entries/333/exact | boolean | true |
| ./entries/333/base_start | integer | 158516 |
| ./entries/333/base_end | integer | 158661 |
| ./entries/333/base_insns | integer | 47 |
| ./entries/333/target_insns | integer | 47 |
| ./entries/333/export_name_of_target | null |  |
| ./entries/333/note | string |  |
| ./entries/333/origin_version | string | 2.20 |
| ./entries/333/match | string | exact |
| ./entries/333/boundary_source | string | matched instruction window |
| ./entries/333/quality_class | string | exact |
| ./entries/334 | object | 18 |
| ./entries/334/name | string | CSCIWaitMessage |
| ./entries/334/start | integer | 207976 |
| ./entries/334/end | integer | 208651 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.20 |
| ./entries/334/method | string | fuzzy |
| ./entries/334/quality | number | 0.9856 |
| ./entries/334/exact | boolean | false |
| ./entries/334/base_start | integer | 158664 |
| ./entries/334/base_end | integer | 159319 |
| ./entries/334/base_insns | integer | 205 |
| ./entries/334/target_insns | integer | 211 |
| ./entries/334/export_name_of_target | null |  |
| ./entries/334/note | string | best similarity over ret-bounded windows at function starts (margin 0.8734) |
| ./entries/334/origin_version | string | 2.20 |
| ./entries/334/match | string | fuzzy |
| ./entries/334/boundary_source | string | matched instruction window |
| ./entries/334/quality_class | string | fuzzy |
| ./entries/335 | object | 18 |
| ./entries/335/name | string | CSCIDeleteControl |
| ./entries/335/start | integer | 209588 |
| ./entries/335/end | integer | 209645 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.20 |
| ./entries/335/method | string | exact |
| ./entries/335/quality | integer | 1 |
| ./entries/335/exact | boolean | true |
| ./entries/335/base_start | integer | 160256 |
| ./entries/335/base_end | integer | 160313 |
| ./entries/335/base_insns | integer | 17 |
| ./entries/335/target_insns | integer | 17 |
| ./entries/335/export_name_of_target | null |  |
| ./entries/335/note | string |  |
| ./entries/335/origin_version | string | 2.20 |
| ./entries/335/match | string | exact |
| ./entries/335/boundary_source | string | matched instruction window |
| ./entries/335/quality_class | string | exact |
| ./entries/336 | object | 18 |
| ./entries/336/name | string | CSCISendControlMessage |
| ./entries/336/start | integer | 209648 |
| ./entries/336/end | integer | 209771 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.20 |
| ./entries/336/method | string | exact |
| ./entries/336/quality | integer | 1 |
| ./entries/336/exact | boolean | true |
| ./entries/336/base_start | integer | 160316 |
| ./entries/336/base_end | integer | 160439 |
| ./entries/336/base_insns | integer | 47 |
| ./entries/336/target_insns | integer | 47 |
| ./entries/336/export_name_of_target | null |  |
| ./entries/336/note | string |  |
| ./entries/336/origin_version | string | 2.20 |
| ./entries/336/match | string | exact |
| ./entries/336/boundary_source | string | matched instruction window |
| ./entries/336/quality_class | string | exact |
| ./entries/337 | object | 18 |
| ./entries/337/name | string | loadgamedialog |
| ./entries/337/start | integer | 210728 |
| ./entries/337/end | integer | 211328 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.20 |
| ./entries/337/method | string | fuzzy |
| ./entries/337/quality | number | 0.9877 |
| ./entries/337/exact | boolean | false |
| ./entries/337/base_start | integer | 161400 |
| ./entries/337/base_end | integer | 162004 |
| ./entries/337/base_insns | integer | 203 |
| ./entries/337/target_insns | integer | 202 |
| ./entries/337/export_name_of_target | null |  |
| ./entries/337/note | string | best similarity over ret-bounded windows at function starts (margin 0.6133) |
| ./entries/337/origin_version | string | 2.20 |
| ./entries/337/match | string | fuzzy |
| ./entries/337/boundary_source | string | matched instruction window |
| ./entries/337/quality_class | string | fuzzy |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | InputBox_body |
| ./entries/338/start | integer | 211332 |
| ./entries/338/end | integer | 211615 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.20 |
| ./entries/338/method | string | fuzzy |
| ./entries/338/quality | number | 0.9665 |
| ./entries/338/exact | boolean | false |
| ./entries/338/base_start | integer | 162008 |
| ./entries/338/base_end | integer | 162291 |
| ./entries/338/base_insns | integer | 101 |
| ./entries/338/target_insns | integer | 108 |
| ./entries/338/export_name_of_target | null |  |
| ./entries/338/note | string | best similarity over ret-bounded windows at function starts (margin 0.6794) |
| ./entries/338/origin_version | string | 2.20 |
| ./entries/338/match | string | fuzzy |
| ./entries/338/boundary_source | string | matched instruction window |
| ./entries/338/quality_class | string | fuzzy |
| ./entries/339 | object | 18 |
| ./entries/339/name | string | savegamedialog |
| ./entries/339/start | integer | 211716 |
| ./entries/339/end | integer | 213527 |
| ./entries/339/kind | string | transferred |
| ./entries/339/source_version | string | 2.20 |
| ./entries/339/method | string | fuzzy |
| ./entries/339/quality | number | 0.9945 |
| ./entries/339/exact | boolean | false |
| ./entries/339/base_start | integer | 162392 |
| ./entries/339/base_end | integer | 164207 |
| ./entries/339/base_insns | integer | 545 |
| ./entries/339/target_insns | integer | 545 |
| ./entries/339/export_name_of_target | null |  |
| ./entries/339/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/339/origin_version | string | 2.20 |
| ./entries/339/match | string | fuzzy |
| ./entries/339/boundary_source | string | matched instruction window |
| ./entries/339/quality_class | string | fuzzy |
| ./entries/340 | object | 18 |
| ./entries/340/name | string | myscimessagebox |
| ./entries/340/start | integer | 213528 |
| ./entries/340/end | integer | 213805 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.20 |
| ./entries/340/method | string | exact |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | boolean | true |
| ./entries/340/base_start | integer | 164208 |
| ./entries/340/base_end | integer | 164485 |
| ./entries/340/base_insns | integer | 93 |
| ./entries/340/target_insns | integer | 93 |
| ./entries/340/export_name_of_target | null |  |
| ./entries/340/note | string |  |
| ./entries/340/origin_version | string | 2.20 |
| ./entries/340/match | string | exact |
| ./entries/340/boundary_source | string | matched instruction window |
| ./entries/340/quality_class | string | exact |
| ./entries/341 | object | 18 |
| ./entries/341/name | string | introdialog |
| ./entries/341/start | integer | 213808 |
| ./entries/341/end | integer | 214157 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.20 |
| ./entries/341/method | string | exact |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | boolean | true |
| ./entries/341/base_start | integer | 164488 |
| ./entries/341/base_end | integer | 164837 |
| ./entries/341/base_insns | integer | 118 |
| ./entries/341/target_insns | integer | 118 |
| ./entries/341/export_name_of_target | null |  |
| ./entries/341/note | string |  |
| ./entries/341/origin_version | string | 2.20 |
| ./entries/341/match | string | exact |
| ./entries/341/boundary_source | string | matched instruction window |
| ./entries/341/quality_class | string | exact |
| ./entries/342 | object | 18 |
| ./entries/342/name | string | quitdialog |
| ./entries/342/start | integer | 214160 |
| ./entries/342/end | integer | 214253 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.20 |
| ./entries/342/method | string | exact |
| ./entries/342/quality | integer | 1 |
| ./entries/342/exact | boolean | true |
| ./entries/342/base_start | integer | 164840 |
| ./entries/342/base_end | integer | 164933 |
| ./entries/342/base_insns | integer | 38 |
| ./entries/342/target_insns | integer | 38 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string |  |
| ./entries/342/origin_version | string | 2.20 |
| ./entries/342/match | string | exact |
| ./entries/342/boundary_source | string | matched instruction window |
| ./entries/342/quality_class | string | exact |
| ./entries/343 | object | 18 |
| ./entries/343/name | string | MyTextBox |
| ./entries/343/start | integer | 214256 |
| ./entries/343/end | integer | 214371 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.20 |
| ./entries/343/method | string | exact |
| ./entries/343/quality | integer | 1 |
| ./entries/343/exact | boolean | true |
| ./entries/343/base_start | integer | 164936 |
| ./entries/343/base_end | integer | 165051 |
| ./entries/343/base_insns | integer | 44 |
| ./entries/343/target_insns | integer | 44 |
| ./entries/343/export_name_of_target | null |  |
| ./entries/343/note | string |  |
| ./entries/343/origin_version | string | 2.20 |
| ./entries/343/match | string | exact |
| ./entries/343/boundary_source | string | matched instruction window |
| ./entries/343/quality_class | string | exact |
| ./entries/344 | object | 18 |
| ./entries/344/name | string | MyLabel |
| ./entries/344/start | integer | 214372 |
| ./entries/344/end | integer | 214467 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.20 |
| ./entries/344/method | string | exact |
| ./entries/344/quality | integer | 1 |
| ./entries/344/exact | boolean | true |
| ./entries/344/base_start | integer | 165052 |
| ./entries/344/base_end | integer | 165147 |
| ./entries/344/base_insns | integer | 37 |
| ./entries/344/target_insns | integer | 37 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string |  |
| ./entries/344/origin_version | string | 2.20 |
| ./entries/344/match | string | exact |
| ./entries/344/boundary_source | string | matched instruction window |
| ./entries/344/quality_class | string | exact |
| ./entries/345 | object | 18 |
| ./entries/345/name | string | MyListBox |
| ./entries/345/start | integer | 214468 |
| ./entries/345/end | integer | 214631 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.20 |
| ./entries/345/method | string | exact |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | boolean | true |
| ./entries/345/base_start | integer | 165148 |
| ./entries/345/base_end | integer | 165311 |
| ./entries/345/base_insns | integer | 56 |
| ./entries/345/target_insns | integer | 56 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string |  |
| ./entries/345/origin_version | string | 2.20 |
| ./entries/345/match | string | exact |
| ./entries/345/boundary_source | string | matched instruction window |
| ./entries/345/quality_class | string | exact |
| ./entries/346 | object | 18 |
| ./entries/346/name | string | PushButton |
| ./entries/346/start | integer | 214632 |
| ./entries/346/end | integer | 214735 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.20 |
| ./entries/346/method | string | exact |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 165312 |
| ./entries/346/base_end | integer | 165415 |
| ./entries/346/base_insns | integer | 39 |
| ./entries/346/target_insns | integer | 39 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string |  |
| ./entries/346/origin_version | string | 2.20 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/346/quality_class | string | exact |
| ./entries/347 | object | 18 |
| ./entries/347/name | string | drawifneeded |
| ./entries/347/start | integer | 214736 |
| ./entries/347/end | integer | 214798 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.20 |
| ./entries/347/method | string | exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 165416 |
| ./entries/347/base_end | integer | 165478 |
| ./entries/347/base_insns | integer | 28 |
| ./entries/347/target_insns | integer | 28 |
| ./entries/347/export_name_of_target | null |  |
| ./entries/347/note | string |  |
| ./entries/347/origin_version | string | 2.20 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/347/quality_class | string | exact |
| ./entries/348 | object | 18 |
| ./entries/348/name | string | mouseisinarea |
| ./entries/348/start | integer | 214800 |
| ./entries/348/end | integer | 214916 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.20 |
| ./entries/348/method | string | exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 165480 |
| ./entries/348/base_end | integer | 165596 |
| ./entries/348/base_insns | integer | 42 |
| ./entries/348/target_insns | integer | 42 |
| ./entries/348/export_name_of_target | null |  |
| ./entries/348/note | string |  |
| ./entries/348/origin_version | string | 2.20 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/348/quality_class | string | exact |
| ./entries/349 | object | 18 |
| ./entries/349/name | string | NewControl |
| ./entries/349/start | integer | 214920 |
| ./entries/349/end | integer | 214949 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.20 |
| ./entries/349/method | string | exact |
| ./entries/349/quality | integer | 1 |
| ./entries/349/exact | boolean | true |
| ./entries/349/base_start | integer | 165600 |
| ./entries/349/base_end | integer | 165629 |
| ./entries/349/base_insns | integer | 11 |
| ./entries/349/target_insns | integer | 11 |
| ./entries/349/export_name_of_target | null |  |
| ./entries/349/note | string |  |
| ./entries/349/origin_version | string | 2.20 |
| ./entries/349/match | string | exact |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/349/quality_class | string | exact |
| ./entries/350 | object | 18 |
| ./entries/350/name | string | rectfill |
| ./entries/350/start | integer | 214952 |
| ./entries/350/end | integer | 215009 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.20 |
| ./entries/350/method | string | fuzzy |
| ./entries/350/quality | number | 0.9643 |
| ./entries/350/exact | boolean | false |
| ./entries/350/base_start | integer | 165632 |
| ./entries/350/base_end | integer | 165689 |
| ./entries/350/base_insns | integer | 28 |
| ./entries/350/target_insns | integer | 28 |
| ./entries/350/export_name_of_target | null |  |
| ./entries/350/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/350/origin_version | string | 2.20 |
| ./entries/350/match | string | fuzzy |
| ./entries/350/boundary_source | string | matched instruction window |
| ./entries/350/quality_class | string | fuzzy |
| ./entries/351 | object | 18 |
| ./entries/351/name | string | pressedon |
| ./entries/351/start | integer | 215492 |
| ./entries/351/end | integer | 215505 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.20 |
| ./entries/351/method | string | exact-monotonic |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 166172 |
| ./entries/351/base_end | integer | 166185 |
| ./entries/351/base_insns | integer | 8 |
| ./entries/351/target_insns | integer | 8 |
| ./entries/351/export_name_of_target | null |  |
| ./entries/351/note | string | unique inside neighbour bounds |
| ./entries/351/origin_version | string | 2.20 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/351/quality_class | string | exact |
| ./entries/352 | object | 18 |
| ./entries/352/name | string | processmessage |
| ./entries/352/start | integer | 215804 |
| ./entries/352/end | integer | 215834 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.20 |
| ./entries/352/method | string | exact-monotonic |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 166484 |
| ./entries/352/base_end | integer | 166514 |
| ./entries/352/base_insns | integer | 15 |
| ./entries/352/target_insns | integer | 15 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string | unique inside neighbour bounds |
| ./entries/352/origin_version | string | 2.20 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/352/quality_class | string | exact |
| ./entries/353 | object | 18 |
| ./entries/353/name | string | draw |
| ./entries/353/start | integer | 215852 |
| ./entries/353/end | integer | 216167 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.20 |
| ./entries/353/method | string | exact |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 166532 |
| ./entries/353/base_end | integer | 166847 |
| ./entries/353/base_insns | integer | 114 |
| ./entries/353/target_insns | integer | 114 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string |  |
| ./entries/353/origin_version | string | 2.20 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/353/quality_class | string | exact |
| ./entries/354 | object | 18 |
| ./entries/354/name | string | processmessage |
| ./entries/354/start | integer | 216236 |
| ./entries/354/end | integer | 216831 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.20 |
| ./entries/354/method | string | exact |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 166916 |
| ./entries/354/base_end | integer | 167511 |
| ./entries/354/base_insns | integer | 199 |
| ./entries/354/target_insns | integer | 199 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string |  |
| ./entries/354/origin_version | string | 2.20 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/354/quality_class | string | exact |
| ./entries/355 | object | 18 |
| ./entries/355/name | string | additem |
| ./entries/355/start | integer | 216832 |
| ./entries/355/end | integer | 216942 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.20 |
| ./entries/355/method | string | exact |
| ./entries/355/quality | integer | 1 |
| ./entries/355/exact | boolean | true |
| ./entries/355/base_start | integer | 167512 |
| ./entries/355/base_end | integer | 167622 |
| ./entries/355/base_insns | integer | 39 |
| ./entries/355/target_insns | integer | 39 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string |  |
| ./entries/355/origin_version | string | 2.20 |
| ./entries/355/match | string | exact |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/355/quality_class | string | exact |
| ./entries/356 | object | 18 |
| ./entries/356/name | string | clearlist |
| ./entries/356/start | integer | 218124 |
| ./entries/356/end | integer | 218195 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.20 |
| ./entries/356/method | string | exact |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 168808 |
| ./entries/356/base_end | integer | 168879 |
| ./entries/356/base_insns | integer | 25 |
| ./entries/356/target_insns | integer | 25 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string |  |
| ./entries/356/origin_version | string | 2.20 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/356/quality_class | string | exact |
| ./entries/357 | object | 18 |
| ./entries/357/name | string | drawandmouse |
| ./entries/357/start | integer | 219028 |
| ./entries/357/end | integer | 219085 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.20 |
| ./entries/357/method | string | exact |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 169712 |
| ./entries/357/base_end | integer | 169769 |
| ./entries/357/base_insns | integer | 26 |
| ./entries/357/target_insns | integer | 26 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string |  |
| ./entries/357/origin_version | string | 2.20 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/357/quality_class | string | exact |
| ./entries/358 | object | 18 |
| ./entries/358/name | string | line |
| ./entries/358/start | integer | 219144 |
| ./entries/358/end | integer | 219201 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.20 |
| ./entries/358/method | string | fuzzy |
| ./entries/358/quality | number | 0.9643 |
| ./entries/358/exact | boolean | false |
| ./entries/358/base_start | integer | 169828 |
| ./entries/358/base_end | integer | 169885 |
| ./entries/358/base_insns | integer | 28 |
| ./entries/358/target_insns | integer | 28 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string | best similarity over ret-bounded windows at function starts (margin 0.8571) |
| ./entries/358/origin_version | string | 2.20 |
| ./entries/358/match | string | fuzzy |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/358/quality_class | string | fuzzy |
| ./entries/359 | object | 18 |
| ./entries/359/name | string | GetLanguageString_body_29818 |
| ./entries/359/start | integer | 219324 |
| ./entries/359/end | integer | 219835 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.20 |
| ./entries/359/method | string | fuzzy |
| ./entries/359/quality | number | 0.9873 |
| ./entries/359/exact | boolean | false |
| ./entries/359/base_start | integer | 170008 |
| ./entries/359/base_end | integer | 170519 |
| ./entries/359/base_insns | integer | 155 |
| ./entries/359/target_insns | integer | 159 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/359/origin_version | string | 2.20 |
| ./entries/359/match | string | fuzzy |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/359/quality_class | string | fuzzy |
| ./entries/360 | object | 18 |
| ./entries/360/name | string | init_language_text |
| ./entries/360/start | integer | 220096 |
| ./entries/360/end | integer | 220325 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.20 |
| ./entries/360/method | string | exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 170780 |
| ./entries/360/base_end | integer | 171009 |
| ./entries/360/base_insns | integer | 70 |
| ./entries/360/target_insns | integer | 70 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string |  |
| ./entries/360/origin_version | string | 2.20 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/360/quality_class | string | exact |
| ./entries/361 | object | 18 |
| ./entries/361/name | string | draw_box |
| ./entries/361/start | integer | 222444 |
| ./entries/361/end | integer | 223177 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.20 |
| ./entries/361/method | string | exact |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 171040 |
| ./entries/361/base_end | integer | 171773 |
| ./entries/361/base_insns | integer | 211 |
| ./entries/361/target_insns | integer | 211 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string |  |
| ./entries/361/origin_version | string | 2.20 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/361/quality_class | string | exact |
| ./entries/362 | object | 18 |
| ./entries/362/name | string | restore_backup_line |
| ./entries/362/start | integer | 223180 |
| ./entries/362/end | integer | 223353 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.20 |
| ./entries/362/method | string | exact |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 171776 |
| ./entries/362/base_end | integer | 171949 |
| ./entries/362/base_insns | integer | 52 |
| ./entries/362/target_insns | integer | 52 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string |  |
| ./entries/362/origin_version | string | 2.20 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/362/quality_class | string | exact |
| ./entries/363 | object | 18 |
| ./entries/363/name | string | set_text_color |
| ./entries/363/start | integer | 223356 |
| ./entries/363/end | integer | 223400 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.20 |
| ./entries/363/method | string | fuzzy |
| ./entries/363/quality | number | 0.875 |
| ./entries/363/exact | boolean | false |
| ./entries/363/base_start | integer | 171952 |
| ./entries/363/base_end | integer | 171998 |
| ./entries/363/base_insns | integer | 16 |
| ./entries/363/target_insns | integer | 16 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string | best similarity over ret-bounded windows at function starts (margin 0.3109) |
| ./entries/363/origin_version | string | 2.20 |
| ./entries/363/match | string | fuzzy |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/363/quality_class | string | fuzzy |
| ./entries/364 | object | 18 |
| ./entries/364/name | string | draw_text_centre |
| ./entries/364/start | integer | 223404 |
| ./entries/364/end | integer | 223460 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.20 |
| ./entries/364/method | string | fuzzy |
| ./entries/364/quality | number | 0.9565 |
| ./entries/364/exact | boolean | false |
| ./entries/364/base_start | integer | 172000 |
| ./entries/364/base_end | integer | 172057 |
| ./entries/364/base_insns | integer | 23 |
| ./entries/364/target_insns | integer | 23 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/364/origin_version | string | 2.20 |
| ./entries/364/match | string | fuzzy |
| ./entries/364/boundary_source | string | matched instruction window |
| ./entries/364/quality_class | string | fuzzy |
| ./entries/365 | object | 18 |
| ./entries/365/name | string | cgetch |
| ./entries/365/start | integer | 223464 |
| ./entries/365/end | integer | 223513 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.20 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 172060 |
| ./entries/365/base_end | integer | 172109 |
| ./entries/365/base_insns | integer | 18 |
| ./entries/365/target_insns | integer | 18 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.20 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/365/quality_class | string | exact |
| ./entries/366 | object | 18 |
| ./entries/366/name | string | domessagebox |
| ./entries/366/start | integer | 225196 |
| ./entries/366/end | integer | 225426 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.20 |
| ./entries/366/method | string | fuzzy |
| ./entries/366/quality | number | 0.9686 |
| ./entries/366/exact | boolean | false |
| ./entries/366/base_start | integer | 173792 |
| ./entries/366/base_end | integer | 174022 |
| ./entries/366/base_insns | integer | 79 |
| ./entries/366/target_insns | integer | 80 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string | best similarity over ret-bounded windows at function starts (margin 0.7027) |
| ./entries/366/origin_version | string | 2.20 |
| ./entries/366/match | string | fuzzy |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/366/quality_class | string | fuzzy |
| ./entries/367 | object | 18 |
| ./entries/367/name | string | setupmain |
| ./entries/367/start | integer | 226284 |
| ./entries/367/end | integer | 228022 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.20 |
| ./entries/367/method | string | fuzzy |
| ./entries/367/quality | number | 0.991 |
| ./entries/367/exact | boolean | false |
| ./entries/367/base_start | integer | 174880 |
| ./entries/367/base_end | integer | 176606 |
| ./entries/367/base_insns | integer | 500 |
| ./entries/367/target_insns | integer | 503 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/367/origin_version | string | 2.20 |
| ./entries/367/match | string | fuzzy |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/367/quality_class | string | fuzzy |
| ./entries/368 | object | 18 |
| ./entries/368/name | string | cd_installed |
| ./entries/368/start | integer | 228032 |
| ./entries/368/end | integer | 228113 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.20 |
| ./entries/368/method | string | exact |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | boolean | true |
| ./entries/368/base_start | integer | 181640 |
| ./entries/368/base_end | integer | 181721 |
| ./entries/368/base_insns | integer | 24 |
| ./entries/368/target_insns | integer | 24 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string |  |
| ./entries/368/origin_version | string | 2.20 |
| ./entries/368/match | string | exact |
| ./entries/368/boundary_source | string | matched instruction window |
| ./entries/368/quality_class | string | exact |
| ./entries/369 | object | 18 |
| ./entries/369/name | string | cd_getversion |
| ./entries/369/start | integer | 228116 |
| ./entries/369/end | integer | 228185 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.20 |
| ./entries/369/method | string | exact |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 181724 |
| ./entries/369/base_end | integer | 181793 |
| ./entries/369/base_insns | integer | 19 |
| ./entries/369/target_insns | integer | 19 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string |  |
| ./entries/369/origin_version | string | 2.20 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/369/quality_class | string | exact |
| ./entries/370 | object | 18 |
| ./entries/370/name | string | cd_getdriveletters |
| ./entries/370/start | integer | 228188 |
| ./entries/370/end | integer | 228281 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.20 |
| ./entries/370/method | string | exact |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/base_start | integer | 181796 |
| ./entries/370/base_end | integer | 181889 |
| ./entries/370/base_insns | integer | 28 |
| ./entries/370/target_insns | integer | 28 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string |  |
| ./entries/370/origin_version | string | 2.20 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/370/quality_class | string | exact |
| ./entries/371 | object | 18 |
| ./entries/371/name | string | cd_sendrequest |
| ./entries/371/start | integer | 228284 |
| ./entries/371/end | integer | 228418 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.20 |
| ./entries/371/method | string | exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 181892 |
| ./entries/371/base_end | integer | 182026 |
| ./entries/371/base_insns | integer | 40 |
| ./entries/371/target_insns | integer | 40 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string |  |
| ./entries/371/origin_version | string | 2.20 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/371/quality_class | string | exact |
| ./entries/372 | object | 18 |
| ./entries/372/name | string | cd_ioctl |
| ./entries/372/start | integer | 228420 |
| ./entries/372/end | integer | 228569 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.20 |
| ./entries/372/method | string | fuzzy |
| ./entries/372/quality | number | 0.9773 |
| ./entries/372/exact | boolean | false |
| ./entries/372/base_start | integer | 182028 |
| ./entries/372/base_end | integer | 182178 |
| ./entries/372/base_insns | integer | 44 |
| ./entries/372/target_insns | integer | 44 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/372/origin_version | string | 2.20 |
| ./entries/372/match | string | fuzzy |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/372/quality_class | string | fuzzy |
| ./entries/373 | object | 18 |
| ./entries/373/name | string | cd_ioctloutput |
| ./entries/373/start | integer | 228572 |
| ./entries/373/end | integer | 228594 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.20 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 182180 |
| ./entries/373/base_end | integer | 182202 |
| ./entries/373/base_insns | integer | 11 |
| ./entries/373/target_insns | integer | 11 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.20 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/373/quality_class | string | exact |
| ./entries/374 | object | 18 |
| ./entries/374/name | string | cd_ioctlinput |
| ./entries/374/start | integer | 228596 |
| ./entries/374/end | integer | 228618 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.20 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 182204 |
| ./entries/374/base_end | integer | 182226 |
| ./entries/374/base_insns | integer | 11 |
| ./entries/374/target_insns | integer | 11 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.20 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/374/quality_class | string | exact |
| ./entries/375 | object | 18 |
| ./entries/375/name | string | cd_driverinit |
| ./entries/375/start | integer | 228620 |
| ./entries/375/end | integer | 228648 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.20 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 182228 |
| ./entries/375/base_end | integer | 182256 |
| ./entries/375/base_insns | integer | 10 |
| ./entries/375/target_insns | integer | 10 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.20 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/375/quality_class | string | exact |
| ./entries/376 | object | 18 |
| ./entries/376/name | string | cd_driverclose |
| ./entries/376/start | integer | 228652 |
| ./entries/376/end | integer | 228680 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.20 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 182260 |
| ./entries/376/base_end | integer | 182288 |
| ./entries/376/base_insns | integer | 10 |
| ./entries/376/target_insns | integer | 10 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.20 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/376/quality_class | string | exact |
| ./entries/377 | object | 18 |
| ./entries/377/name | string | cd_getstatus |
| ./entries/377/start | integer | 228684 |
| ./entries/377/end | integer | 228748 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.20 |
| ./entries/377/method | string | exact |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/base_start | integer | 182292 |
| ./entries/377/base_end | integer | 182356 |
| ./entries/377/base_insns | integer | 27 |
| ./entries/377/target_insns | integer | 27 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string |  |
| ./entries/377/origin_version | string | 2.20 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/377/quality_class | string | exact |
| ./entries/378 | object | 18 |
| ./entries/378/name | string | cd_stopmusic |
| ./entries/378/start | integer | 228752 |
| ./entries/378/end | integer | 228780 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.20 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 182360 |
| ./entries/378/base_end | integer | 182388 |
| ./entries/378/base_insns | integer | 10 |
| ./entries/378/target_insns | integer | 10 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.20 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/378/quality_class | string | exact |
| ./entries/379 | object | 18 |
| ./entries/379/name | string | cd_resumemusic |
| ./entries/379/start | integer | 228784 |
| ./entries/379/end | integer | 228812 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.20 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 182392 |
| ./entries/379/base_end | integer | 182420 |
| ./entries/379/base_insns | integer | 10 |
| ./entries/379/target_insns | integer | 10 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.20 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/379/quality_class | string | exact |
| ./entries/380 | object | 18 |
| ./entries/380/name | string | cd_eject |
| ./entries/380/start | integer | 228816 |
| ./entries/380/end | integer | 228854 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.20 |
| ./entries/380/method | string | exact |
| ./entries/380/quality | integer | 1 |
| ./entries/380/exact | boolean | true |
| ./entries/380/base_start | integer | 182424 |
| ./entries/380/base_end | integer | 182462 |
| ./entries/380/base_insns | integer | 14 |
| ./entries/380/target_insns | integer | 14 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string |  |
| ./entries/380/origin_version | string | 2.20 |
| ./entries/380/match | string | exact |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/380/quality_class | string | exact |
| ./entries/381 | object | 18 |
| ./entries/381/name | string | cd_uneject |
| ./entries/381/start | integer | 228856 |
| ./entries/381/end | integer | 228901 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.20 |
| ./entries/381/method | string | exact |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 182464 |
| ./entries/381/base_end | integer | 182509 |
| ./entries/381/base_insns | integer | 15 |
| ./entries/381/target_insns | integer | 15 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string |  |
| ./entries/381/origin_version | string | 2.20 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/381/quality_class | string | exact |
| ./entries/382 | object | 18 |
| ./entries/382/name | string | cd_getlastsector |
| ./entries/382/start | integer | 228904 |
| ./entries/382/end | integer | 228969 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.20 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 182512 |
| ./entries/382/base_end | integer | 182577 |
| ./entries/382/base_insns | integer | 22 |
| ./entries/382/target_insns | integer | 22 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.20 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/382/quality_class | string | exact |
| ./entries/383 | object | 18 |
| ./entries/383/name | string | cd_getlasttrack |
| ./entries/383/start | integer | 228972 |
| ./entries/383/end | integer | 229001 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.20 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 182580 |
| ./entries/383/base_end | integer | 182609 |
| ./entries/383/base_insns | integer | 12 |
| ./entries/383/target_insns | integer | 12 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.20 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/383/quality_class | string | exact |
| ./entries/384 | object | 18 |
| ./entries/384/name | string | cd_gettrackaddr |
| ./entries/384/start | integer | 229004 |
| ./entries/384/end | integer | 229077 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.20 |
| ./entries/384/method | string | fuzzy |
| ./entries/384/quality | number | 0.9362 |
| ./entries/384/exact | boolean | false |
| ./entries/384/base_start | integer | 182612 |
| ./entries/384/base_end | integer | 182685 |
| ./entries/384/base_insns | integer | 23 |
| ./entries/384/target_insns | integer | 24 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/384/origin_version | string | 2.20 |
| ./entries/384/match | string | fuzzy |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/384/quality_class | string | fuzzy |
| ./entries/385 | object | 18 |
| ./entries/385/name | string | cd_isplayingaudio |
| ./entries/385/start | integer | 229080 |
| ./entries/385/end | integer | 229121 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.20 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 182688 |
| ./entries/385/base_end | integer | 182729 |
| ./entries/385/base_insns | integer | 16 |
| ./entries/385/target_insns | integer | 16 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.20 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/385/quality_class | string | exact |
| ./entries/386 | object | 18 |
| ./entries/386/name | string | cd_playtrack |
| ./entries/386/start | integer | 229124 |
| ./entries/386/end | integer | 229245 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.20 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 182732 |
| ./entries/386/base_end | integer | 182853 |
| ./entries/386/base_insns | integer | 38 |
| ./entries/386/target_insns | integer | 38 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.20 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/386/quality_class | string | exact |
| ./entries/387 | object | 18 |
| ./entries/387/name | string | CD_IOCTL |
| ./entries/387/start | integer | 229280 |
| ./entries/387/end | integer | 229313 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.20 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 182888 |
| ./entries/387/base_end | integer | 182921 |
| ./entries/387/base_insns | integer | 12 |
| ./entries/387/target_insns | integer | 12 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.20 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/387/quality_class | string | exact |
| ./entries/388 | object | 18 |
| ./entries/388/name | string | CD_DEVINFO |
| ./entries/388/start | integer | 229316 |
| ./entries/388/end | integer | 229337 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.20 |
| ./entries/388/method | string | exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 182924 |
| ./entries/388/base_end | integer | 182945 |
| ./entries/388/base_insns | integer | 10 |
| ./entries/388/target_insns | integer | 10 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string |  |
| ./entries/388/origin_version | string | 2.20 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/388/quality_class | string | exact |
| ./entries/389 | object | 18 |
| ./entries/389/name | string | insert |
| ./entries/389/start | integer | 267280 |
| ./entries/389/end | integer | 268004 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.20 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 229132 |
| ./entries/389/base_end | integer | 229856 |
| ./entries/389/base_insns | integer | 198 |
| ./entries/389/target_insns | integer | 198 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.20 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/389/quality_class | string | exact |
| ./entries/390 | object | 18 |
| ./entries/390/name | string | _delete |
| ./entries/390/start | integer | 268008 |
| ./entries/390/end | integer | 268831 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.20 |
| ./entries/390/method | string | exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 229860 |
| ./entries/390/base_end | integer | 230683 |
| ./entries/390/base_insns | integer | 205 |
| ./entries/390/target_insns | integer | 205 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string |  |
| ./entries/390/origin_version | string | 2.20 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/390/quality_class | string | exact |
| ./entries/391 | object | 18 |
| ./entries/391/name | string | myputc |
| ./entries/391/start | integer | 269588 |
| ./entries/391/end | integer | 269677 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.20 |
| ./entries/391/method | string | exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 231440 |
| ./entries/391/base_end | integer | 231529 |
| ./entries/391/base_insns | integer | 27 |
| ./entries/391/target_insns | integer | 27 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string |  |
| ./entries/391/origin_version | string | 2.20 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/391/quality_class | string | exact |
| ./entries/392 | object | 18 |
| ./entries/392/name | string | lzwexpand_to_mem_body |
| ./entries/392/start | integer | 269700 |
| ./entries/392/end | integer | 270102 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.20 |
| ./entries/392/method | string | fuzzy |
| ./entries/392/quality | number | 0.9847 |
| ./entries/392/exact | boolean | false |
| ./entries/392/base_start | integer | 231552 |
| ./entries/392/base_end | integer | 231954 |
| ./entries/392/base_insns | integer | 131 |
| ./entries/392/target_insns | integer | 131 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/392/origin_version | string | 2.20 |
| ./entries/392/match | string | fuzzy |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/392/quality_class | string | fuzzy |
| ./entries/393 | object | 18 |
| ./entries/393/name | string | lzwexpand_to_mem |
| ./entries/393/start | integer | 270104 |
| ./entries/393/end | integer | 270173 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.20 |
| ./entries/393/method | string | exact |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 231956 |
| ./entries/393/base_end | integer | 232025 |
| ./entries/393/base_insns | integer | 23 |
| ./entries/393/target_insns | integer | 23 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string |  |
| ./entries/393/origin_version | string | 2.20 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/393/quality_class | string | exact |
| ./entries/394 | object | 18 |
| ./entries/394/name | string | intr |
| ./entries/394/start | integer | 270176 |
| ./entries/394/end | integer | 270312 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.20 |
| ./entries/394/method | string | exact |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 254944 |
| ./entries/394/base_end | integer | 255080 |
| ./entries/394/base_insns | integer | 34 |
| ./entries/394/target_insns | integer | 34 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string |  |
| ./entries/394/origin_version | string | 2.20 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/394/quality_class | string | exact |
| ./entries/395 | object | 18 |
| ./entries/395/name | string | mgetgraphpos |
| ./entries/395/start | integer | 270352 |
| ./entries/395/end | integer | 270778 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.20 |
| ./entries/395/method | string | fuzzy |
| ./entries/395/quality | number | 0.9741 |
| ./entries/395/exact | boolean | false |
| ./entries/395/base_start | integer | 255120 |
| ./entries/395/base_end | integer | 255549 |
| ./entries/395/base_insns | integer | 116 |
| ./entries/395/target_insns | integer | 116 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/395/origin_version | string | 2.20 |
| ./entries/395/match | string | fuzzy |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/395/quality_class | string | fuzzy |
| ./entries/396 | object | 18 |
| ./entries/396/name | string | domouse |
| ./entries/396/start | integer | 270780 |
| ./entries/396/end | integer | 271472 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.20 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 255552 |
| ./entries/396/base_end | integer | 256244 |
| ./entries/396/base_insns | integer | 199 |
| ./entries/396/target_insns | integer | 199 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.20 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/396/quality_class | string | exact |
| ./entries/397 | object | 18 |
| ./entries/397/name | string | ismouseinbox |
| ./entries/397/start | integer | 271476 |
| ./entries/397/end | integer | 271565 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.20 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 256248 |
| ./entries/397/base_end | integer | 256337 |
| ./entries/397/base_insns | integer | 32 |
| ./entries/397/target_insns | integer | 32 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.20 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/397/quality_class | string | exact |
| ./entries/398 | object | 18 |
| ./entries/398/name | string | mfreemem |
| ./entries/398/start | integer | 271568 |
| ./entries/398/end | integer | 271657 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.20 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 256340 |
| ./entries/398/base_end | integer | 256429 |
| ./entries/398/base_insns | integer | 28 |
| ./entries/398/target_insns | integer | 28 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.20 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/398/quality_class | string | exact |
| ./entries/399 | object | 18 |
| ./entries/399/name | string | mgetbutton |
| ./entries/399/start | integer | 271824 |
| ./entries/399/end | integer | 272017 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.20 |
| ./entries/399/method | string | exact |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 256596 |
| ./entries/399/base_end | integer | 256789 |
| ./entries/399/base_insns | integer | 40 |
| ./entries/399/target_insns | integer | 40 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string |  |
| ./entries/399/origin_version | string | 2.20 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/399/quality_class | string | exact |
| ./entries/400 | object | 18 |
| ./entries/400/name | string | mbutrelease |
| ./entries/400/start | integer | 272020 |
| ./entries/400/end | integer | 272109 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.20 |
| ./entries/400/method | string | exact |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 256792 |
| ./entries/400/base_end | integer | 256881 |
| ./entries/400/base_insns | integer | 20 |
| ./entries/400/target_insns | integer | 20 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string |  |
| ./entries/400/origin_version | string | 2.20 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/400/quality_class | string | exact |
| ./entries/401 | object | 18 |
| ./entries/401/name | string | misbuttondown |
| ./entries/401/start | integer | 272112 |
| ./entries/401/end | integer | 272193 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.20 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 256884 |
| ./entries/401/base_end | integer | 256965 |
| ./entries/401/base_insns | integer | 25 |
| ./entries/401/target_insns | integer | 25 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.20 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/401/quality_class | string | exact |
| ./entries/402 | object | 18 |
| ./entries/402/name | string | mgetbuttonmask |
| ./entries/402/start | integer | 272196 |
| ./entries/402/end | integer | 272237 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.20 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 256968 |
| ./entries/402/base_end | integer | 257009 |
| ./entries/402/base_insns | integer | 13 |
| ./entries/402/target_insns | integer | 13 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.20 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/402/quality_class | string | exact |
| ./entries/403 | object | 18 |
| ./entries/403/name | string | mconfine |
| ./entries/403/start | integer | 272240 |
| ./entries/403/end | integer | 272364 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.20 |
| ./entries/403/method | string | exact |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 257012 |
| ./entries/403/base_end | integer | 257136 |
| ./entries/403/base_insns | integer | 30 |
| ./entries/403/target_insns | integer | 30 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string |  |
| ./entries/403/origin_version | string | 2.20 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/403/quality_class | string | exact |
| ./entries/404 | object | 18 |
| ./entries/404/name | string | mgraphconfine |
| ./entries/404/start | integer | 272368 |
| ./entries/404/end | integer | 272474 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.20 |
| ./entries/404/method | string | exact |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 257140 |
| ./entries/404/base_end | integer | 257246 |
| ./entries/404/base_insns | integer | 26 |
| ./entries/404/target_insns | integer | 26 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string |  |
| ./entries/404/origin_version | string | 2.20 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/404/quality_class | string | exact |
| ./entries/405 | object | 18 |
| ./entries/405/name | string | mgetpos |
| ./entries/405/start | integer | 272476 |
| ./entries/405/end | integer | 272554 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.20 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 257248 |
| ./entries/405/base_end | integer | 257326 |
| ./entries/405/base_insns | integer | 21 |
| ./entries/405/target_insns | integer | 21 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.20 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/405/quality_class | string | exact |
| ./entries/406 | object | 18 |
| ./entries/406/name | string | msetpos |
| ./entries/406/start | integer | 272556 |
| ./entries/406/end | integer | 272620 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.20 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 257328 |
| ./entries/406/base_end | integer | 257392 |
| ./entries/406/base_insns | integer | 17 |
| ./entries/406/target_insns | integer | 17 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.20 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/406/quality_class | string | exact |
| ./entries/407 | object | 18 |
| ./entries/407/name | string | msetgraphpos |
| ./entries/407/start | integer | 272624 |
| ./entries/407/end | integer | 273072 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.20 |
| ./entries/407/method | string | fuzzy |
| ./entries/407/quality | number | 0.9672 |
| ./entries/407/exact | boolean | false |
| ./entries/407/base_start | integer | 257396 |
| ./entries/407/base_end | integer | 257848 |
| ./entries/407/base_insns | integer | 122 |
| ./entries/407/target_insns | integer | 122 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/407/origin_version | string | 2.20 |
| ./entries/407/match | string | fuzzy |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/407/quality_class | string | fuzzy |
| ./entries/408 | object | 18 |
| ./entries/408/name | string | mchangestyle |
| ./entries/408/start | integer | 273076 |
| ./entries/408/end | integer | 273131 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.20 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 257852 |
| ./entries/408/base_end | integer | 257907 |
| ./entries/408/base_insns | integer | 14 |
| ./entries/408/target_insns | integer | 14 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.20 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/408/quality_class | string | exact |
| ./entries/409 | object | 18 |
| ./entries/409/name | string | mshow |
| ./entries/409/start | integer | 273132 |
| ./entries/409/end | integer | 273160 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.20 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 257908 |
| ./entries/409/base_end | integer | 257936 |
| ./entries/409/base_insns | integer | 9 |
| ./entries/409/target_insns | integer | 9 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.20 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/409/quality_class | string | exact |
| ./entries/410 | object | 18 |
| ./entries/410/name | string | mhide |
| ./entries/410/start | integer | 273164 |
| ./entries/410/end | integer | 273192 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.20 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 257940 |
| ./entries/410/base_end | integer | 257968 |
| ./entries/410/base_insns | integer | 9 |
| ./entries/410/target_insns | integer | 9 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.20 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/410/quality_class | string | exact |
| ./entries/411 | object | 18 |
| ./entries/411/name | string | msethotspot |
| ./entries/411/start | integer | 273196 |
| ./entries/411/end | integer | 273216 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.20 |
| ./entries/411/method | string | exact |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 257972 |
| ./entries/411/base_end | integer | 257992 |
| ./entries/411/base_insns | integer | 8 |
| ./entries/411/target_insns | integer | 8 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string |  |
| ./entries/411/origin_version | string | 2.20 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/411/quality_class | string | exact |
| ./entries/412 | object | 18 |
| ./entries/412/name | string | minstalled |
| ./entries/412/start | integer | 273220 |
| ./entries/412/end | integer | 273277 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.20 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 257996 |
| ./entries/412/base_end | integer | 258053 |
| ./entries/412/base_insns | integer | 18 |
| ./entries/412/target_insns | integer | 18 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.20 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/412/quality_class | string | exact |
| ./entries/413 | object | 18 |
| ./entries/413/name | string | getpixel |
| ./entries/413/start | integer | 289764 |
| ./entries/413/end | integer | 289815 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.20 |
| ./entries/413/method | string | fuzzy |
| ./entries/413/quality | number | 0.963 |
| ./entries/413/exact | boolean | false |
| ./entries/413/base_start | integer | 264824 |
| ./entries/413/base_end | integer | 264875 |
| ./entries/413/base_insns | integer | 27 |
| ./entries/413/target_insns | integer | 27 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string | best similarity over ret-bounded windows at function starts (margin 0.323) |
| ./entries/413/origin_version | string | 2.20 |
| ./entries/413/match | string | fuzzy |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/413/quality_class | string | fuzzy |
| ./entries/414 | object | 18 |
| ./entries/414/name | string | fget_long |
| ./entries/414/start | integer | 290368 |
| ./entries/414/end | integer | 290405 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.20 |
| ./entries/414/method | string | exact-monotonic |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 265296 |
| ./entries/414/base_end | integer | 265333 |
| ./entries/414/base_insns | integer | 17 |
| ./entries/414/target_insns | integer | 17 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string | unique inside neighbour bounds |
| ./entries/414/origin_version | string | 2.20 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/414/quality_class | string | exact |
| ./entries/415 | object | 18 |
| ./entries/415/name | string | load_script_configuration |
| ./entries/415/start | integer | 290504 |
| ./entries/415/end | integer | 290617 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.20 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 265432 |
| ./entries/415/base_end | integer | 265545 |
| ./entries/415/base_insns | integer | 41 |
| ./entries/415/target_insns | integer | 41 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.20 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/415/quality_class | string | exact |
| ./entries/416 | object | 18 |
| ./entries/416/name | string | save_script_configuration |
| ./entries/416/start | integer | 290620 |
| ./entries/416/end | integer | 290637 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.20 |
| ./entries/416/method | string | exact-monotonic |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 265548 |
| ./entries/416/base_end | integer | 265565 |
| ./entries/416/base_insns | integer | 7 |
| ./entries/416/target_insns | integer | 7 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string | unique inside neighbour bounds |
| ./entries/416/origin_version | string | 2.20 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/416/quality_class | string | exact |
| ./entries/417 | object | 18 |
| ./entries/417/name | string | SetSoundVolume_body |
| ./entries/417/start | integer | 397552 |
| ./entries/417/end | integer | 397732 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.20 |
| ./entries/417/method | string | fuzzy |
| ./entries/417/quality | number | 0.9344 |
| ./entries/417/exact | boolean | false |
| ./entries/417/base_start | integer | 345960 |
| ./entries/417/base_end | integer | 346140 |
| ./entries/417/base_insns | integer | 61 |
| ./entries/417/target_insns | integer | 61 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string | best similarity over ret-bounded windows at function starts (margin 0.6279) |
| ./entries/417/origin_version | string | 2.20 |
| ./entries/417/match | string | fuzzy |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/417/quality_class | string | fuzzy |
| ./entries/418 | object | 18 |
| ./entries/418/name | string | play_sound_body_5494c |
| ./entries/418/start | integer | 400760 |
| ./entries/418/end | integer | 400840 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.20 |
| ./entries/418/method | string | fuzzy |
| ./entries/418/quality | number | 0.9524 |
| ./entries/418/exact | boolean | false |
| ./entries/418/base_start | integer | 346444 |
| ./entries/418/base_end | integer | 346523 |
| ./entries/418/base_insns | integer | 31 |
| ./entries/418/target_insns | integer | 32 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string | best similarity over ret-bounded windows at function starts (margin 0.6943) |
| ./entries/418/origin_version | string | 2.20 |
| ./entries/418/match | string | fuzzy |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/418/quality_class | string | fuzzy |
| ./entries/419 | object | 18 |
| ./entries/419/name | string | play_sound_body_5499c |
| ./entries/419/start | integer | 400844 |
| ./entries/419/end | integer | 400992 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.20 |
| ./entries/419/method | string | fuzzy |
| ./entries/419/quality | number | 0.8909 |
| ./entries/419/exact | boolean | false |
| ./entries/419/base_start | integer | 346524 |
| ./entries/419/base_end | integer | 346672 |
| ./entries/419/base_insns | integer | 54 |
| ./entries/419/target_insns | integer | 56 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string | best similarity over ret-bounded windows at function starts (margin 0.6974) |
| ./entries/419/origin_version | string | 2.20 |
| ./entries/419/match | string | fuzzy |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/419/quality_class | string | fuzzy |
| ./entries/420 | object | 18 |
| ./entries/420/name | string | IsSoundPlaying_body |
| ./entries/420/start | integer | 403492 |
| ./entries/420/end | integer | 403533 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.20 |
| ./entries/420/method | string | fuzzy |
| ./entries/420/quality | number | 0.9286 |
| ./entries/420/exact | boolean | false |
| ./entries/420/base_start | integer | 347276 |
| ./entries/420/base_end | integer | 347317 |
| ./entries/420/base_insns | integer | 14 |
| ./entries/420/target_insns | integer | 14 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string | best similarity over ret-bounded windows at function starts (margin 0.0397) |
| ./entries/420/origin_version | string | 2.20 |
| ./entries/420/match | string | fuzzy |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/420/quality_class | string | fuzzy |
| ./entries/421 | object | 18 |
| ./entries/421/name | string | stopmusic_body_5e0b8 |
| ./entries/421/start | integer | 422884 |
| ./entries/421/end | integer | 422896 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.20 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 385208 |
| ./entries/421/base_end | integer | 385220 |
| ./entries/421/base_insns | integer | 5 |
| ./entries/421/target_insns | integer | 5 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.20 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/421/quality_class | string | exact |
| ./entries/422 | object | 18 |
| ./entries/422/name | string | stopmusic_body_88a34 |
| ./entries/422/start | integer | 888436 |
| ./entries/422/end | integer | 888886 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.20 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 559668 |
| ./entries/422/base_end | integer | 560118 |
| ./entries/422/base_insns | integer | 142 |
| ./entries/422/target_insns | integer | 142 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.20 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/422/quality_class | string | exact |
| ./entries/423 | object | 18 |
| ./entries/423/name | string | SeekMODPattern_body |
| ./entries/423/start | integer | 889928 |
| ./entries/423/end | integer | 889987 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.20 |
| ./entries/423/method | string | exact |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 561160 |
| ./entries/423/base_end | integer | 561219 |
| ./entries/423/base_insns | integer | 11 |
| ./entries/423/target_insns | integer | 11 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string |  |
| ./entries/423/origin_version | string | 2.20 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/423/quality_class | string | exact |
| ./entries/424 | object | 18 |
| ./entries/424/name | string | stopmusic_body_89044 |
| ./entries/424/start | integer | 889988 |
| ./entries/424/end | integer | 890111 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.20 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 561220 |
| ./entries/424/base_end | integer | 561343 |
| ./entries/424/base_insns | integer | 33 |
| ./entries/424/target_insns | integer | 33 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.20 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/424/quality_class | string | exact |
| ./entries/425 | object | 18 |
| ./entries/425/name | string | stopmusic_body_890c0 |
| ./entries/425/start | integer | 890112 |
| ./entries/425/end | integer | 890117 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.20 |
| ./entries/425/method | string | exact-order |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 561344 |
| ./entries/425/base_end | integer | 561349 |
| ./entries/425/base_insns | integer | 2 |
| ./entries/425/target_insns | integer | 2 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string | order-preserving within anchored interval |
| ./entries/425/origin_version | string | 2.20 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/425/quality_class | string | exact |
| ./entries/426 | object | 18 |
| ./entries/426/name | string | xfree |
| ./entries/426/start | integer | 923232 |
| ./entries/426/end | integer | 923249 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.20 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 595504 |
| ./entries/426/base_end | integer | 595521 |
| ./entries/426/base_insns | integer | 9 |
| ./entries/426/target_insns | integer | 9 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.20 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/426/quality_class | string | exact |
| ./entries/427 | object | 18 |
| ./entries/427/name | string | _npxsetup |
| ./entries/427/start | integer | 932448 |
| ./entries/427/end | integer | 932789 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.20 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 604328 |
| ./entries/427/base_end | integer | 604669 |
| ./entries/427/base_insns | integer | 105 |
| ./entries/427/target_insns | integer | 105 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.20 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/427/quality_class | string | exact |
| ./entries/428 | object | 18 |
| ./entries/428/name | string | setup_core_selector |
| ./entries/428/start | integer | 932848 |
| ./entries/428/end | integer | 932900 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.20 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 604724 |
| ./entries/428/base_end | integer | 604776 |
| ./entries/428/base_insns | integer | 18 |
| ./entries/428/target_insns | integer | 18 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.20 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/428/quality_class | string | exact |
| ./entries/429 | object | 18 |
| ./entries/429/name | string | setup_screens |
| ./entries/429/start | integer | 932904 |
| ./entries/429/end | integer | 933017 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.20 |
| ./entries/429/method | string | fuzzy |
| ./entries/429/quality | number | 0.8519 |
| ./entries/429/exact | boolean | false |
| ./entries/429/base_start | integer | 604780 |
| ./entries/429/base_end | integer | 604893 |
| ./entries/429/base_insns | integer | 27 |
| ./entries/429/target_insns | integer | 27 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/429/origin_version | string | 2.20 |
| ./entries/429/match | string | fuzzy |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/429/quality_class | string | fuzzy |
| ./entries/430 | object | 18 |
| ./entries/430/name | string | setup_go32_info_block |
| ./entries/430/start | integer | 933020 |
| ./entries/430/end | integer | 933158 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.20 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 604896 |
| ./entries/430/base_end | integer | 605034 |
| ./entries/430/base_insns | integer | 32 |
| ./entries/430/target_insns | integer | 32 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.20 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/430/quality_class | string | exact |
| ./entries/431 | object | 18 |
| ./entries/431/name | string | setup_environment |
| ./entries/431/start | integer | 933160 |
| ./entries/431/end | integer | 933498 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.20 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 605036 |
| ./entries/431/base_end | integer | 605374 |
| ./entries/431/base_insns | integer | 123 |
| ./entries/431/target_insns | integer | 123 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.20 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/431/quality_class | string | exact |
| ./entries/432 | object | 18 |
| ./entries/432/name | string | __djgpp_hw_exception |
| ./entries/432/start | integer | 934488 |
| ./entries/432/end | integer | 934547 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.20 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 606360 |
| ./entries/432/base_end | integer | 606419 |
| ./entries/432/base_insns | integer | 20 |
| ./entries/432/target_insns | integer | 20 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.20 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/432/quality_class | string | exact |
| ./entries/433 | object | 18 |
| ./entries/433/name | string | atexit |
| ./entries/433/start | integer | 934560 |
| ./entries/433/end | integer | 934613 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.20 |
| ./entries/433/method | string | exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 615944 |
| ./entries/433/base_end | integer | 615997 |
| ./entries/433/base_insns | integer | 21 |
| ./entries/433/target_insns | integer | 21 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string |  |
| ./entries/433/origin_version | string | 2.20 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/433/quality_class | string | exact |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | fread |
| ./entries/434/start | integer | 935568 |
| ./entries/434/end | integer | 935865 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.20 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 607356 |
| ./entries/434/base_end | integer | 607653 |
| ./entries/434/base_insns | integer | 125 |
| ./entries/434/target_insns | integer | 125 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.20 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/434/quality_class | string | exact |
| ./entries/435 | object | 18 |
| ./entries/435/name | string | fclose |
| ./entries/435/start | integer | 935872 |
| ./entries/435/end | integer | 936043 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.20 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 607656 |
| ./entries/435/base_end | integer | 607827 |
| ./entries/435/base_insns | integer | 52 |
| ./entries/435/target_insns | integer | 52 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.20 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/435/quality_class | string | exact |
| ./entries/436 | object | 18 |
| ./entries/436/name | string | feof |
| ./entries/436/start | integer | 936048 |
| ./entries/436/end | integer | 936061 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.20 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 607828 |
| ./entries/436/base_end | integer | 607841 |
| ./entries/436/base_insns | integer | 7 |
| ./entries/436/target_insns | integer | 7 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.20 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/436/quality_class | string | exact |
| ./entries/437 | object | 18 |
| ./entries/437/name | string | fseek |
| ./entries/437/start | integer | 936064 |
| ./entries/437/end | integer | 936303 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.20 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 607844 |
| ./entries/437/base_end | integer | 608083 |
| ./entries/437/base_insns | integer | 90 |
| ./entries/437/target_insns | integer | 90 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.20 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/437/quality_class | string | exact |
| ./entries/438 | object | 18 |
| ./entries/438/name | string | fwrite |
| ./entries/438/start | integer | 936304 |
| ./entries/438/end | integer | 936833 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.20 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 608084 |
| ./entries/438/base_end | integer | 608613 |
| ./entries/438/base_insns | integer | 210 |
| ./entries/438/target_insns | integer | 210 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.20 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/438/quality_class | string | exact |
| ./entries/439 | object | 18 |
| ./entries/439/name | string | StrComp |
| ./entries/439/start | integer | 936848 |
| ./entries/439/end | integer | 936887 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.20 |
| ./entries/439/method | string | export-anchor-exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 608616 |
| ./entries/439/base_end | integer | 608655 |
| ./entries/439/base_insns | integer | 22 |
| ./entries/439/target_insns | integer | 22 |
| ./entries/439/export_name_of_target | string | StrComp |
| ./entries/439/note | string | base export StrComp -> target 0xe4b90; end by next-prologue+last-ret |
| ./entries/439/origin_version | string | 2.20 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/439/quality_class | string | exact |
| ./entries/440 | object | 18 |
| ./entries/440/name | string | strcmp |
| ./entries/440/start | integer | 936848 |
| ./entries/440/end | integer | 936887 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.20 |
| ./entries/440/method | string | export-anchor-exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 608616 |
| ./entries/440/base_end | integer | 608655 |
| ./entries/440/base_insns | integer | 22 |
| ./entries/440/target_insns | integer | 22 |
| ./entries/440/export_name_of_target | string | StrComp |
| ./entries/440/note | string | base export StrComp -> target 0xe4b90; end by next-prologue+last-ret |
| ./entries/440/origin_version | string | 2.20 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/440/quality_class | string | exact |
| ./entries/441 | object | 18 |
| ./entries/441/name | string | fileno |
| ./entries/441/start | integer | 936896 |
| ./entries/441/end | integer | 936915 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.20 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 608656 |
| ./entries/441/base_end | integer | 608675 |
| ./entries/441/base_insns | integer | 9 |
| ./entries/441/target_insns | integer | 9 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.20 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/441/quality_class | string | exact |
| ./entries/442 | object | 18 |
| ./entries/442/name | string | malloc |
| ./entries/442/start | integer | 936944 |
| ./entries/442/end | integer | 937160 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.20 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 608684 |
| ./entries/442/base_end | integer | 608900 |
| ./entries/442/base_insns | integer | 74 |
| ./entries/442/target_insns | integer | 74 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.20 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/442/quality_class | string | exact |
| ./entries/443 | object | 18 |
| ./entries/443/name | string | morecore |
| ./entries/443/start | integer | 937164 |
| ./entries/443/end | integer | 937265 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.20 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 608904 |
| ./entries/443/base_end | integer | 609005 |
| ./entries/443/base_insns | integer | 43 |
| ./entries/443/target_insns | integer | 43 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.20 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/443/quality_class | string | exact |
| ./entries/444 | object | 18 |
| ./entries/444/name | string | free |
| ./entries/444/start | integer | 937268 |
| ./entries/444/end | integer | 937313 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.20 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 609008 |
| ./entries/444/base_end | integer | 609053 |
| ./entries/444/base_insns | integer | 16 |
| ./entries/444/target_insns | integer | 16 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.20 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/444/quality_class | string | exact |
| ./entries/445 | object | 18 |
| ./entries/445/name | string | realloc |
| ./entries/445/start | integer | 937316 |
| ./entries/445/end | integer | 937506 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.20 |
| ./entries/445/method | string | exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 609056 |
| ./entries/445/base_end | integer | 609246 |
| ./entries/445/base_insns | integer | 75 |
| ./entries/445/target_insns | integer | 75 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string |  |
| ./entries/445/origin_version | string | 2.20 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/445/quality_class | string | exact |
| ./entries/446 | object | 18 |
| ./entries/446/name | string | StrLen |
| ./entries/446/start | integer | 937520 |
| ./entries/446/end | integer | 937553 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.20 |
| ./entries/446/method | string | export-anchor-exact |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | boolean | true |
| ./entries/446/base_start | integer | 609248 |
| ./entries/446/base_end | integer | 609281 |
| ./entries/446/base_insns | integer | 20 |
| ./entries/446/target_insns | integer | 20 |
| ./entries/446/export_name_of_target | string | StrLen |
| ./entries/446/note | string | base export StrLen -> target 0xe4e30; end by next-prologue+last-ret |
| ./entries/446/origin_version | string | 2.20 |
| ./entries/446/match | string | exact |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/446/quality_class | string | exact |
| ./entries/447 | object | 18 |
| ./entries/447/name | string | strlen |
| ./entries/447/start | integer | 937520 |
| ./entries/447/end | integer | 937553 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.20 |
| ./entries/447/method | string | export-anchor-exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 609248 |
| ./entries/447/base_end | integer | 609281 |
| ./entries/447/base_insns | integer | 20 |
| ./entries/447/target_insns | integer | 20 |
| ./entries/447/export_name_of_target | string | StrLen |
| ./entries/447/note | string | base export StrLen -> target 0xe4e30; end by next-prologue+last-ret |
| ./entries/447/origin_version | string | 2.20 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/447/quality_class | string | exact |
| ./entries/448 | object | 18 |
| ./entries/448/name | string | vsprintf |
| ./entries/448/start | integer | 937568 |
| ./entries/448/end | integer | 937622 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.20 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 609284 |
| ./entries/448/base_end | integer | 609338 |
| ./entries/448/base_insns | integer | 20 |
| ./entries/448/target_insns | integer | 20 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.20 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/448/quality_class | string | exact |
| ./entries/449 | object | 18 |
| ./entries/449/name | string | fputstring_body |
| ./entries/449/start | integer | 937632 |
| ./entries/449/end | integer | 937758 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.20 |
| ./entries/449/method | string | exact-monotonic |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 609340 |
| ./entries/449/base_end | integer | 609466 |
| ./entries/449/base_insns | integer | 55 |
| ./entries/449/target_insns | integer | 55 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string | unique inside neighbour bounds |
| ./entries/449/origin_version | string | 2.20 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/449/quality_class | string | exact |
| ./entries/450 | object | 18 |
| ./entries/450/name | string | fopen |
| ./entries/450/start | integer | 937760 |
| ./entries/450/end | integer | 938070 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.20 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 609468 |
| ./entries/450/base_end | integer | 609778 |
| ./entries/450/base_insns | integer | 111 |
| ./entries/450/target_insns | integer | 111 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.20 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/450/quality_class | string | exact |
| ./entries/451 | object | 18 |
| ./entries/451/name | string | ftell |
| ./entries/451/start | integer | 938080 |
| ./entries/451/end | integer | 938174 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.20 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 609780 |
| ./entries/451/base_end | integer | 609874 |
| ./entries/451/base_insns | integer | 39 |
| ./entries/451/target_insns | integer | 39 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.20 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/451/quality_class | string | exact |
| ./entries/452 | object | 18 |
| ./entries/452/name | string | fgetstring_body |
| ./entries/452/start | integer | 938176 |
| ./entries/452/end | integer | 938292 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.20 |
| ./entries/452/method | string | exact-monotonic |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 609876 |
| ./entries/452/base_end | integer | 609992 |
| ./entries/452/base_insns | integer | 50 |
| ./entries/452/target_insns | integer | 50 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string | unique inside neighbour bounds |
| ./entries/452/origin_version | string | 2.20 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/452/quality_class | string | exact |
| ./entries/453 | object | 18 |
| ./entries/453/name | string | ferror |
| ./entries/453/start | integer | 938304 |
| ./entries/453/end | integer | 938319 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.20 |
| ./entries/453/method | string | exact |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | boolean | true |
| ./entries/453/base_start | integer | 609996 |
| ./entries/453/base_end | integer | 610011 |
| ./entries/453/base_insns | integer | 7 |
| ./entries/453/target_insns | integer | 7 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string |  |
| ./entries/453/origin_version | string | 2.20 |
| ./entries/453/match | string | exact |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/453/quality_class | string | exact |
| ./entries/454 | object | 13 |
| ./entries/454/name | string | StrCaseComp |
| ./entries/454/start | integer | 938320 |
| ./entries/454/end | integer | 938320 |
| ./entries/454/kind | string | export-boundary |
| ./entries/454/source_version | string | 2.31 |
| ./entries/454/method | string | export-boundary |
| ./entries/454/quality | null |  |
| ./entries/454/exact | null |  |
| ./entries/454/note | string | registered export address; end by next-prologue+last-insn(no-ret) |
| ./entries/454/origin_version | string | 2.31 |
| ./entries/454/match | string | export |
| ./entries/454/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/454/quality_class | string | boundary-only |
| ./entries/455 | object | 18 |
| ./entries/455/name | string | GetSaveSlotDescription_body |
| ./entries/455/start | integer | 938336 |
| ./entries/455/end | integer | 938372 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.20 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 610288 |
| ./entries/455/base_end | integer | 610324 |
| ./entries/455/base_insns | integer | 20 |
| ./entries/455/target_insns | integer | 20 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.20 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/455/quality_class | string | exact |
| ./entries/456 | object | 18 |
| ./entries/456/name | string | putw |
| ./entries/456/start | integer | 938384 |
| ./entries/456/end | integer | 938437 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.20 |
| ./entries/456/method | string | exact |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | boolean | true |
| ./entries/456/base_start | integer | 610012 |
| ./entries/456/base_end | integer | 610065 |
| ./entries/456/base_insns | integer | 26 |
| ./entries/456/target_insns | integer | 26 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string |  |
| ./entries/456/origin_version | string | 2.20 |
| ./entries/456/match | string | exact |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/456/quality_class | string | exact |
| ./entries/457 | object | 18 |
| ./entries/457/name | string | memcpy |
| ./entries/457/start | integer | 938464 |
| ./entries/457/end | integer | 938489 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.20 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 610076 |
| ./entries/457/base_end | integer | 610101 |
| ./entries/457/base_insns | integer | 13 |
| ./entries/457/target_insns | integer | 13 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.20 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/457/quality_class | string | exact |
| ./entries/458 | object | 18 |
| ./entries/458/name | string | getw |
| ./entries/458/start | integer | 938496 |
| ./entries/458/end | integer | 938556 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.20 |
| ./entries/458/method | string | exact |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | boolean | true |
| ./entries/458/base_start | integer | 610104 |
| ./entries/458/base_end | integer | 610164 |
| ./entries/458/base_insns | integer | 28 |
| ./entries/458/target_insns | integer | 28 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string |  |
| ./entries/458/origin_version | string | 2.20 |
| ./entries/458/match | string | exact |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/458/quality_class | string | exact |
| ./entries/459 | object | 18 |
| ./entries/459/name | string | memset |
| ./entries/459/start | integer | 938560 |
| ./entries/459/end | integer | 938620 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.20 |
| ./entries/459/method | string | exact |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | boolean | true |
| ./entries/459/base_start | integer | 610168 |
| ./entries/459/base_end | integer | 610228 |
| ./entries/459/base_insns | integer | 28 |
| ./entries/459/target_insns | integer | 28 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string |  |
| ./entries/459/origin_version | string | 2.20 |
| ./entries/459/match | string | exact |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/459/quality_class | string | exact |
| ./entries/460 | object | 18 |
| ./entries/460/name | string | sprintf |
| ./entries/460/start | integer | 938624 |
| ./entries/460/end | integer | 938677 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.20 |
| ./entries/460/method | string | exact |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | boolean | true |
| ./entries/460/base_start | integer | 610232 |
| ./entries/460/base_end | integer | 610285 |
| ./entries/460/base_insns | integer | 19 |
| ./entries/460/target_insns | integer | 19 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string |  |
| ./entries/460/origin_version | string | 2.20 |
| ./entries/460/match | string | exact |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/460/quality_class | string | exact |
| ./entries/461 | object | 18 |
| ./entries/461/name | string | puttext |
| ./entries/461/start | integer | 938688 |
| ./entries/461/end | integer | 938802 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.20 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 610672 |
| ./entries/461/base_end | integer | 610786 |
| ./entries/461/base_insns | integer | 46 |
| ./entries/461/target_insns | integer | 46 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.20 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/461/quality_class | string | exact |
| ./entries/462 | object | 18 |
| ./entries/462/name | string | gettext |
| ./entries/462/start | integer | 938804 |
| ./entries/462/end | integer | 938918 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.20 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 610788 |
| ./entries/462/base_end | integer | 610902 |
| ./entries/462/base_insns | integer | 46 |
| ./entries/462/target_insns | integer | 46 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.20 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/462/quality_class | string | exact |
| ./entries/463 | object | 18 |
| ./entries/463/name | string | gotoxy |
| ./entries/463/start | integer | 938920 |
| ./entries/463/end | integer | 938980 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.20 |
| ./entries/463/method | string | exact |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 610904 |
| ./entries/463/base_end | integer | 610964 |
| ./entries/463/base_insns | integer | 21 |
| ./entries/463/target_insns | integer | 21 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string |  |
| ./entries/463/origin_version | string | 2.20 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/463/quality_class | string | exact |
| ./entries/464 | object | 18 |
| ./entries/464/name | string | wherex |
| ./entries/464/start | integer | 938984 |
| ./entries/464/end | integer | 939021 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.20 |
| ./entries/464/method | string | exact |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 610968 |
| ./entries/464/base_end | integer | 611005 |
| ./entries/464/base_insns | integer | 15 |
| ./entries/464/target_insns | integer | 15 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string |  |
| ./entries/464/origin_version | string | 2.20 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/464/quality_class | string | exact |
| ./entries/465 | object | 18 |
| ./entries/465/name | string | textcolor |
| ./entries/465/start | integer | 939248 |
| ./entries/465/end | integer | 939280 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.20 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 611232 |
| ./entries/465/base_end | integer | 611264 |
| ./entries/465/base_insns | integer | 11 |
| ./entries/465/target_insns | integer | 11 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.20 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/465/quality_class | string | exact |
| ./entries/466 | object | 18 |
| ./entries/466/name | string | textbackground |
| ./entries/466/start | integer | 939284 |
| ./entries/466/end | integer | 939319 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.20 |
| ./entries/466/method | string | exact |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | boolean | true |
| ./entries/466/base_start | integer | 611268 |
| ./entries/466/base_end | integer | 611303 |
| ./entries/466/base_insns | integer | 12 |
| ./entries/466/target_insns | integer | 12 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string |  |
| ./entries/466/origin_version | string | 2.20 |
| ./entries/466/match | string | exact |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/466/quality_class | string | exact |
| ./entries/467 | object | 18 |
| ./entries/467/name | string | _setcursortype |
| ./entries/467/start | integer | 939400 |
| ./entries/467/end | integer | 939448 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.20 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 611384 |
| ./entries/467/base_end | integer | 611432 |
| ./entries/467/base_insns | integer | 20 |
| ./entries/467/target_insns | integer | 20 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.20 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/467/quality_class | string | exact |
| ./entries/468 | object | 18 |
| ./entries/468/name | string | setcursor |
| ./entries/468/start | integer | 939452 |
| ./entries/468/end | integer | 939481 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.20 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 611436 |
| ./entries/468/base_end | integer | 611465 |
| ./entries/468/base_insns | integer | 12 |
| ./entries/468/target_insns | integer | 12 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.20 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/468/quality_class | string | exact |
| ./entries/469 | object | 18 |
| ./entries/469/name | string | fillrow |
| ./entries/469/start | integer | 939628 |
| ./entries/469/end | integer | 939729 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.20 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 611612 |
| ./entries/469/base_end | integer | 611713 |
| ./entries/469/base_insns | integer | 42 |
| ./entries/469/target_insns | integer | 42 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.20 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/469/quality_class | string | exact |
| ./entries/470 | object | 18 |
| ./entries/470/name | string | clrscr |
| ./entries/470/start | integer | 939732 |
| ./entries/470/end | integer | 939916 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.20 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 611716 |
| ./entries/470/base_end | integer | 611900 |
| ./entries/470/base_insns | integer | 58 |
| ./entries/470/target_insns | integer | 58 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.20 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/470/quality_class | string | exact |
| ./entries/471 | object | 18 |
| ./entries/471/name | string | putch |
| ./entries/471/start | integer | 939920 |
| ./entries/471/end | integer | 940195 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.20 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 611904 |
| ./entries/471/base_end | integer | 612179 |
| ./entries/471/base_insns | integer | 89 |
| ./entries/471/target_insns | integer | 89 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.20 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/471/quality_class | string | exact |
| ./entries/472 | object | 18 |
| ./entries/472/name | string | getche |
| ./entries/472/start | integer | 940196 |
| ./entries/472/end | integer | 940230 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.20 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 612180 |
| ./entries/472/base_end | integer | 612214 |
| ./entries/472/base_insns | integer | 13 |
| ./entries/472/target_insns | integer | 13 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.20 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/472/quality_class | string | exact |
| ./entries/473 | object | 18 |
| ./entries/473/name | string | getch |
| ./entries/473/start | integer | 940232 |
| ./entries/473/end | integer | 940286 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.20 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 612216 |
| ./entries/473/base_end | integer | 612270 |
| ./entries/473/base_insns | integer | 17 |
| ./entries/473/target_insns | integer | 17 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.20 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/473/quality_class | string | exact |
| ./entries/474 | object | 18 |
| ./entries/474/name | string | ungetch |
| ./entries/474/start | integer | 940288 |
| ./entries/474/end | integer | 940326 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.20 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 612272 |
| ./entries/474/base_end | integer | 612310 |
| ./entries/474/base_insns | integer | 12 |
| ./entries/474/target_insns | integer | 12 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.20 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/474/quality_class | string | exact |
| ./entries/475 | object | 18 |
| ./entries/475/name | string | _conio_kbhit |
| ./entries/475/start | integer | 940328 |
| ./entries/475/end | integer | 940354 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.20 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 612312 |
| ./entries/475/base_end | integer | 612338 |
| ./entries/475/base_insns | integer | 11 |
| ./entries/475/target_insns | integer | 11 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.20 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/475/quality_class | string | exact |
| ./entries/476 | object | 18 |
| ./entries/476/name | string | run_setup |
| ./entries/476/start | integer | 940356 |
| ./entries/476/end | integer | 940365 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.20 |
| ./entries/476/method | string | exact-monotonic |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 612340 |
| ./entries/476/base_end | integer | 612349 |
| ./entries/476/base_insns | integer | 5 |
| ./entries/476/target_insns | integer | 5 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string | unique inside neighbour bounds |
| ./entries/476/origin_version | string | 2.20 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/476/quality_class | string | exact |
| ./entries/477 | object | 18 |
| ./entries/477/name | string | delline |
| ./entries/477/start | integer | 940556 |
| ./entries/477/end | integer | 940743 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.20 |
| ./entries/477/method | string | exact |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 612540 |
| ./entries/477/base_end | integer | 612727 |
| ./entries/477/base_insns | integer | 66 |
| ./entries/477/target_insns | integer | 66 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string |  |
| ./entries/477/origin_version | string | 2.20 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/477/quality_class | string | exact |
| ./entries/478 | object | 18 |
| ./entries/478/name | string | cputs |
| ./entries/478/start | integer | 940840 |
| ./entries/478/end | integer | 941297 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.20 |
| ./entries/478/method | string | exact |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 612824 |
| ./entries/478/base_end | integer | 613281 |
| ./entries/478/base_insns | integer | 141 |
| ./entries/478/target_insns | integer | 141 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string |  |
| ./entries/478/origin_version | string | 2.20 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/478/quality_class | string | exact |
| ./entries/479 | object | 18 |
| ./entries/479/name | string | cprintf |
| ./entries/479/start | integer | 941300 |
| ./entries/479/end | integer | 941349 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.20 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 613284 |
| ./entries/479/base_end | integer | 613333 |
| ./entries/479/base_insns | integer | 20 |
| ./entries/479/target_insns | integer | 20 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.20 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/479/quality_class | string | exact |
| ./entries/480 | object | 18 |
| ./entries/480/name | string | _gettextinfo |
| ./entries/480/start | integer | 941628 |
| ./entries/480/end | integer | 941730 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.20 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 613612 |
| ./entries/480/base_end | integer | 613714 |
| ./entries/480/base_insns | integer | 34 |
| ./entries/480/target_insns | integer | 34 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.20 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/480/quality_class | string | exact |
| ./entries/481 | object | 18 |
| ./entries/481/name | string | gettextinfo |
| ./entries/481/start | integer | 941732 |
| ./entries/481/end | integer | 941773 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.20 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 613716 |
| ./entries/481/base_end | integer | 613757 |
| ./entries/481/base_insns | integer | 13 |
| ./entries/481/target_insns | integer | 13 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.20 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/481/quality_class | string | exact |
| ./entries/482 | object | 18 |
| ./entries/482/name | string | getvideomode |
| ./entries/482/start | integer | 941776 |
| ./entries/482/end | integer | 941813 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.20 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 613760 |
| ./entries/482/base_end | integer | 613797 |
| ./entries/482/base_insns | integer | 15 |
| ./entries/482/target_insns | integer | 15 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.20 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/482/quality_class | string | exact |
| ./entries/483 | object | 18 |
| ./entries/483/name | string | bell |
| ./entries/483/start | integer | 941816 |
| ./entries/483/end | integer | 941842 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.20 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 613800 |
| ./entries/483/base_end | integer | 613826 |
| ./entries/483/base_insns | integer | 11 |
| ./entries/483/target_insns | integer | 11 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.20 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/483/quality_class | string | exact |
| ./entries/484 | object | 18 |
| ./entries/484/name | string | get_screenattrib |
| ./entries/484/start | integer | 941844 |
| ./entries/484/end | integer | 941876 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.20 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 613828 |
| ./entries/484/base_end | integer | 613860 |
| ./entries/484/base_insns | integer | 13 |
| ./entries/484/target_insns | integer | 13 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.20 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/484/quality_class | string | exact |
| ./entries/485 | object | 18 |
| ./entries/485/name | string | set_scan_lines_and_font |
| ./entries/485/start | integer | 942068 |
| ./entries/485/end | integer | 942160 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.20 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 614052 |
| ./entries/485/base_end | integer | 614144 |
| ./entries/485/base_insns | integer | 31 |
| ./entries/485/target_insns | integer | 31 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.20 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/485/quality_class | string | exact |
| ./entries/486 | object | 18 |
| ./entries/486/name | string | maybe_create_8x10_font |
| ./entries/486/start | integer | 942164 |
| ./entries/486/end | integer | 942373 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.20 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 614148 |
| ./entries/486/base_end | integer | 614357 |
| ./entries/486/base_insns | integer | 67 |
| ./entries/486/target_insns | integer | 67 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.20 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/486/quality_class | string | exact |
| ./entries/487 | object | 18 |
| ./entries/487/name | string | load_8x10_font |
| ./entries/487/start | integer | 942376 |
| ./entries/487/end | integer | 942445 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.20 |
| ./entries/487/method | string | fuzzy |
| ./entries/487/quality | number | 0.95 |
| ./entries/487/exact | boolean | false |
| ./entries/487/base_start | integer | 614360 |
| ./entries/487/base_end | integer | 614429 |
| ./entries/487/base_insns | integer | 20 |
| ./entries/487/target_insns | integer | 20 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/487/origin_version | string | 2.20 |
| ./entries/487/match | string | fuzzy |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/487/quality_class | string | fuzzy |
| ./entries/488 | object | 18 |
| ./entries/488/name | string | set_scan_lines_and_8x10_font |
| ./entries/488/start | integer | 942448 |
| ./entries/488/end | integer | 942523 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.20 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 614432 |
| ./entries/488/base_end | integer | 614507 |
| ./entries/488/base_insns | integer | 25 |
| ./entries/488/target_insns | integer | 25 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.20 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/488/quality_class | string | exact |
| ./entries/489 | object | 18 |
| ./entries/489/name | string | gppconio_init |
| ./entries/489/start | integer | 942948 |
| ./entries/489/end | integer | 943079 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.20 |
| ./entries/489/method | string | fuzzy |
| ./entries/489/quality | number | 0.9286 |
| ./entries/489/exact | boolean | false |
| ./entries/489/base_start | integer | 614932 |
| ./entries/489/base_end | integer | 615063 |
| ./entries/489/base_insns | integer | 28 |
| ./entries/489/target_insns | integer | 28 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string | best similarity over ret-bounded windows at function starts (margin 0.8571) |
| ./entries/489/origin_version | string | 2.20 |
| ./entries/489/match | string | fuzzy |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/489/quality_class | string | fuzzy |
| ./entries/490 | object | 18 |
| ./entries/490/name | string | printf |
| ./entries/490/start | integer | 943088 |
| ./entries/490/end | integer | 943127 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.20 |
| ./entries/490/method | string | exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 610328 |
| ./entries/490/base_end | integer | 610367 |
| ./entries/490/base_insns | integer | 14 |
| ./entries/490/target_insns | integer | 14 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string |  |
| ./entries/490/origin_version | string | 2.20 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/490/quality_class | string | exact |
| ./entries/491 | object | 18 |
| ./entries/491/name | string | exit |
| ./entries/491/start | integer | 943136 |
| ./entries/491/end | integer | 943234 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.20 |
| ./entries/491/method | string | fuzzy |
| ./entries/491/quality | number | 0.9722 |
| ./entries/491/exact | boolean | false |
| ./entries/491/base_start | integer | 610368 |
| ./entries/491/base_end | integer | 610466 |
| ./entries/491/base_insns | integer | 36 |
| ./entries/491/target_insns | integer | 36 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/491/origin_version | string | 2.20 |
| ./entries/491/match | string | fuzzy |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/491/quality_class | string | fuzzy |
| ./entries/492 | object | 18 |
| ./entries/492/name | string | INIreadint_body |
| ./entries/492/start | integer | 943296 |
| ./entries/492/end | integer | 943312 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.20 |
| ./entries/492/method | string | exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 610520 |
| ./entries/492/base_end | integer | 610536 |
| ./entries/492/base_insns | integer | 8 |
| ./entries/492/target_insns | integer | 8 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string |  |
| ./entries/492/origin_version | string | 2.20 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/492/quality_class | string | exact |
| ./entries/493 | object | 18 |
| ./entries/493/name | string | fprintf |
| ./entries/493/start | integer | 943328 |
| ./entries/493/end | integer | 943457 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.20 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 610540 |
| ./entries/493/base_end | integer | 610669 |
| ./entries/493/base_insns | integer | 43 |
| ./entries/493/target_insns | integer | 43 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.20 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/493/quality_class | string | exact |
| ./entries/494 | object | 18 |
| ./entries/494/name | string | strnicmp |
| ./entries/494/start | integer | 943472 |
| ./entries/494/end | integer | 943558 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.20 |
| ./entries/494/method | string | exact |
| ./entries/494/quality | integer | 1 |
| ./entries/494/exact | boolean | true |
| ./entries/494/base_start | integer | 615652 |
| ./entries/494/base_end | integer | 615738 |
| ./entries/494/base_insns | integer | 35 |
| ./entries/494/target_insns | integer | 35 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string |  |
| ./entries/494/origin_version | string | 2.20 |
| ./entries/494/match | string | exact |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/494/quality_class | string | exact |
| ./entries/495 | object | 18 |
| ./entries/495/name | string | rand |
| ./entries/495/start | integer | 943584 |
| ./entries/495/end | integer | 943699 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.20 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 615080 |
| ./entries/495/base_end | integer | 615195 |
| ./entries/495/base_insns | integer | 38 |
| ./entries/495/target_insns | integer | 38 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.20 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/495/quality_class | string | exact |
| ./entries/496 | object | 18 |
| ./entries/496/name | string | srand |
| ./entries/496/start | integer | 943700 |
| ./entries/496/end | integer | 943721 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.20 |
| ./entries/496/method | string | exact |
| ./entries/496/quality | integer | 1 |
| ./entries/496/exact | boolean | true |
| ./entries/496/base_start | integer | 615196 |
| ./entries/496/base_end | integer | 615217 |
| ./entries/496/base_insns | integer | 8 |
| ./entries/496/target_insns | integer | 8 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string |  |
| ./entries/496/origin_version | string | 2.20 |
| ./entries/496/match | string | exact |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/496/quality_class | string | exact |
| ./entries/497 | object | 18 |
| ./entries/497/name | string | strcat |
| ./entries/497/start | integer | 943728 |
| ./entries/497/end | integer | 943772 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.20 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 615220 |
| ./entries/497/base_end | integer | 615264 |
| ./entries/497/base_insns | integer | 26 |
| ./entries/497/target_insns | integer | 26 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.20 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/497/quality_class | string | exact |
| ./entries/498 | object | 18 |
| ./entries/498/name | string | calloc |
| ./entries/498/start | integer | 943872 |
| ./entries/498/end | integer | 943916 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.20 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 615284 |
| ./entries/498/base_end | integer | 615328 |
| ./entries/498/base_insns | integer | 22 |
| ./entries/498/target_insns | integer | 22 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.20 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/498/quality_class | string | exact |
| ./entries/499 | object | 18 |
| ./entries/499/name | string | strncpy |
| ./entries/499/start | integer | 943920 |
| ./entries/499/end | integer | 943979 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.20 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 615332 |
| ./entries/499/base_end | integer | 615391 |
| ./entries/499/base_insns | integer | 37 |
| ./entries/499/target_insns | integer | 37 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.20 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/499/quality_class | string | exact |
| ./entries/500 | object | 18 |
| ./entries/500/name | string | strncmp |
| ./entries/500/start | integer | 943984 |
| ./entries/500/end | integer | 944043 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.20 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 615392 |
| ./entries/500/base_end | integer | 615451 |
| ./entries/500/base_insns | integer | 33 |
| ./entries/500/target_insns | integer | 33 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.20 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/500/quality_class | string | exact |
| ./entries/501 | object | 18 |
| ./entries/501/name | string | strchr |
| ./entries/501/start | integer | 944048 |
| ./entries/501/end | integer | 944089 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.20 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 617760 |
| ./entries/501/base_end | integer | 617801 |
| ./entries/501/base_insns | integer | 26 |
| ./entries/501/target_insns | integer | 26 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.20 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/501/quality_class | string | exact |
| ./entries/502 | object | 18 |
| ./entries/502/name | string | gettime |
| ./entries/502/start | integer | 944096 |
| ./entries/502/end | integer | 944148 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.20 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 615452 |
| ./entries/502/base_end | integer | 615504 |
| ./entries/502/base_insns | integer | 21 |
| ./entries/502/target_insns | integer | 21 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.20 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/502/quality_class | string | exact |
| ./entries/503 | object | 18 |
| ./entries/503/name | string | strstr |
| ./entries/503/start | integer | 944224 |
| ./entries/503/end | integer | 944315 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.20 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 615560 |
| ./entries/503/base_end | integer | 615651 |
| ./entries/503/base_insns | integer | 49 |
| ./entries/503/target_insns | integer | 49 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.20 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/503/quality_class | string | exact |
| ./entries/504 | object | 18 |
| ./entries/504/name | string | delay |
| ./entries/504/start | integer | 944368 |
| ./entries/504/end | integer | 944454 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.20 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 615740 |
| ./entries/504/base_end | integer | 615826 |
| ./entries/504/base_insns | integer | 35 |
| ./entries/504/target_insns | integer | 35 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.20 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/504/quality_class | string | exact |
| ./entries/505 | object | 18 |
| ./entries/505/name | string | time |
| ./entries/505/start | integer | 944464 |
| ./entries/505/end | integer | 944512 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.20 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 616000 |
| ./entries/505/base_end | integer | 616048 |
| ./entries/505/base_insns | integer | 21 |
| ./entries/505/target_insns | integer | 21 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.20 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/505/quality_class | string | exact |
| ./entries/506 | object | 18 |
| ./entries/506/name | string | _dos_getdiskfree |
| ./entries/506/start | integer | 944528 |
| ./entries/506/end | integer | 944642 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.20 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 615828 |
| ./entries/506/base_end | integer | 615942 |
| ./entries/506/base_insns | integer | 33 |
| ./entries/506/target_insns | integer | 33 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.20 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/506/quality_class | string | exact |
| ./entries/507 | object | 18 |
| ./entries/507/name | string | strrchr |
| ./entries/507/start | integer | 944656 |
| ./entries/507/end | integer | 944693 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.20 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 664004 |
| ./entries/507/base_end | integer | 664041 |
| ./entries/507/base_insns | integer | 19 |
| ./entries/507/target_insns | integer | 19 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.20 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/507/quality_class | string | exact |
| ./entries/508 | object | 18 |
| ./entries/508/name | string | itox |
| ./entries/508/start | integer | 944704 |
| ./entries/508/end | integer | 944778 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.20 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 620760 |
| ./entries/508/base_end | integer | 620834 |
| ./entries/508/base_insns | integer | 34 |
| ./entries/508/target_insns | integer | 34 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.20 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/508/quality_class | string | exact |
| ./entries/509 | object | 18 |
| ./entries/509/name | string | show_call_frame |
| ./entries/509/start | integer | 944988 |
| ./entries/509/end | integer | 945138 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.20 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 621044 |
| ./entries/509/base_end | integer | 621194 |
| ./entries/509/base_insns | integer | 55 |
| ./entries/509/target_insns | integer | 55 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.20 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/509/quality_class | string | exact |
| ./entries/510 | object | 18 |
| ./entries/510/name | string | dump_selector |
| ./entries/510/start | integer | 945424 |
| ./entries/510/end | integer | 945590 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.20 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 621480 |
| ./entries/510/base_end | integer | 621646 |
| ./entries/510/base_insns | integer | 59 |
| ./entries/510/target_insns | integer | 59 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.20 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/510/quality_class | string | exact |
| ./entries/511 | object | 18 |
| ./entries/511/name | string | do_faulting_finish_message |
| ./entries/511/start | integer | 945764 |
| ./entries/511/end | integer | 946554 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.20 |
| ./entries/511/method | string | fuzzy |
| ./entries/511/quality | number | 0.9958 |
| ./entries/511/exact | boolean | false |
| ./entries/511/base_start | integer | 621820 |
| ./entries/511/base_end | integer | 622610 |
| ./entries/511/base_insns | integer | 236 |
| ./entries/511/target_insns | integer | 236 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/511/origin_version | string | 2.20 |
| ./entries/511/match | string | fuzzy |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/511/quality_class | string | fuzzy |
| ./entries/512 | object | 18 |
| ./entries/512/name | string | signal |
| ./entries/512/start | integer | 946560 |
| ./entries/512/end | integer | 946619 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.20 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 622616 |
| ./entries/512/base_end | integer | 622675 |
| ./entries/512/base_insns | integer | 17 |
| ./entries/512/target_insns | integer | 17 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.20 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/512/quality_class | string | exact |
| ./entries/513 | object | 18 |
| ./entries/513/name | string | raise |
| ./entries/513/start | integer | 946756 |
| ./entries/513/end | integer | 946967 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.20 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 622812 |
| ./entries/513/base_end | integer | 623023 |
| ./entries/513/base_insns | integer | 69 |
| ./entries/513/target_insns | integer | 69 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.20 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/513/quality_class | string | exact |
| ./entries/514 | object | 18 |
| ./entries/514/name | string | __djgpp_exception_toggle |
| ./entries/514/start | integer | 947124 |
| ./entries/514/end | integer | 947389 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.20 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 623180 |
| ./entries/514/base_end | integer | 623445 |
| ./entries/514/base_insns | integer | 77 |
| ./entries/514/target_insns | integer | 77 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.20 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/514/quality_class | string | exact |
| ./entries/515 | object | 18 |
| ./entries/515/name | string | __djgpp_exception_setup |
| ./entries/515/start | integer | 947392 |
| ./entries/515/end | integer | 947689 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.20 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 623448 |
| ./entries/515/base_end | integer | 623745 |
| ./entries/515/base_insns | integer | 69 |
| ./entries/515/target_insns | integer | 69 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.20 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/515/quality_class | string | exact |
| ./entries/516 | object | 18 |
| ./entries/516/name | string | __djgpp_set_ctrl_c |
| ./entries/516/start | integer | 947692 |
| ./entries/516/end | integer | 947739 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.20 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 623748 |
| ./entries/516/base_end | integer | 623795 |
| ./entries/516/base_insns | integer | 17 |
| ./entries/516/target_insns | integer | 17 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.20 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/516/quality_class | string | exact |
| ./entries/517 | object | 18 |
| ./entries/517/name | string | _exit |
| ./entries/517/start | integer | 947740 |
| ./entries/517/end | integer | 947779 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.20 |
| ./entries/517/method | string | fuzzy |
| ./entries/517/quality | number | 0.9091 |
| ./entries/517/exact | boolean | false |
| ./entries/517/base_start | integer | 623796 |
| ./entries/517/base_end | integer | 623835 |
| ./entries/517/base_insns | integer | 11 |
| ./entries/517/target_insns | integer | 11 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string | best similarity over ret-bounded windows at function starts (margin 0.5455) |
| ./entries/517/origin_version | string | 2.20 |
| ./entries/517/match | string | fuzzy |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/517/quality_class | string | fuzzy |
| ./entries/518 | object | 18 |
| ./entries/518/name | string | _go32_dpmi_lock_data |
| ./entries/518/start | integer | 947792 |
| ./entries/518/end | integer | 947879 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.20 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 616052 |
| ./entries/518/base_end | integer | 616139 |
| ./entries/518/base_insns | integer | 37 |
| ./entries/518/target_insns | integer | 37 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.20 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/518/quality_class | string | exact |
| ./entries/519 | object | 18 |
| ./entries/519/name | string | _go32_dpmi_lock_code |
| ./entries/519/start | integer | 947880 |
| ./entries/519/end | integer | 947967 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.20 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 616140 |
| ./entries/519/base_end | integer | 616227 |
| ./entries/519/base_insns | integer | 37 |
| ./entries/519/target_insns | integer | 37 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.20 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/519/quality_class | string | exact |
| ./entries/520 | object | 18 |
| ./entries/520/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/520/start | integer | 947968 |
| ./entries/520/end | integer | 948464 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.20 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 616228 |
| ./entries/520/base_end | integer | 616724 |
| ./entries/520/base_insns | integer | 154 |
| ./entries/520/target_insns | integer | 154 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.20 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/520/quality_class | string | exact |
| ./entries/521 | object | 18 |
| ./entries/521/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/521/start | integer | 948488 |
| ./entries/521/end | integer | 948908 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.20 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 616748 |
| ./entries/521/base_end | integer | 617168 |
| ./entries/521/base_insns | integer | 135 |
| ./entries/521/target_insns | integer | 135 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.20 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/521/quality_class | string | exact |
| ./entries/522 | object | 18 |
| ./entries/522/name | string | fgets |
| ./entries/522/start | integer | 948976 |
| ./entries/522/end | integer | 949192 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.20 |
| ./entries/522/method | string | exact |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | boolean | true |
| ./entries/522/base_start | integer | 617236 |
| ./entries/522/base_end | integer | 617452 |
| ./entries/522/base_insns | integer | 85 |
| ./entries/522/target_insns | integer | 85 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string |  |
| ./entries/522/origin_version | string | 2.20 |
| ./entries/522/match | string | exact |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/522/quality_class | string | exact |
| ./entries/523 | object | 18 |
| ./entries/523/name | string | sscanf |
| ./entries/523/start | integer | 949200 |
| ./entries/523/end | integer | 949266 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.20 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 617456 |
| ./entries/523/base_end | integer | 617522 |
| ./entries/523/base_insns | integer | 25 |
| ./entries/523/target_insns | integer | 25 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.20 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/523/quality_class | string | exact |
| ./entries/524 | object | 18 |
| ./entries/524/name | string | getenv |
| ./entries/524/start | integer | 949280 |
| ./entries/524/end | integer | 949370 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.20 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 617524 |
| ./entries/524/base_end | integer | 617614 |
| ./entries/524/base_insns | integer | 47 |
| ./entries/524/target_insns | integer | 47 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.20 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/524/quality_class | string | exact |
| ./entries/525 | object | 18 |
| ./entries/525/name | string | __dpmi_int |
| ./entries/525/start | integer | 949376 |
| ./entries/525/end | integer | 949502 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.20 |
| ./entries/525/method | string | exact |
| ./entries/525/quality | integer | 1 |
| ./entries/525/exact | boolean | true |
| ./entries/525/base_start | integer | 617616 |
| ./entries/525/base_end | integer | 617742 |
| ./entries/525/base_insns | integer | 37 |
| ./entries/525/target_insns | integer | 37 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string |  |
| ./entries/525/origin_version | string | 2.20 |
| ./entries/525/match | string | exact |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/525/quality_class | string | exact |
| ./entries/526 | object | 18 |
| ./entries/526/name | string | _get_volume_info |
| ./entries/526/start | integer | 949536 |
| ./entries/526/end | integer | 949963 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.20 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 617804 |
| ./entries/526/base_end | integer | 618231 |
| ./entries/526/base_insns | integer | 145 |
| ./entries/526/target_insns | integer | 145 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.20 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/526/quality_class | string | exact |
| ./entries/527 | object | 18 |
| ./entries/527/name | string | _use_lfn |
| ./entries/527/start | integer | 949968 |
| ./entries/527/end | integer | 950242 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.20 |
| ./entries/527/method | string | fuzzy |
| ./entries/527/quality | number | 0.9822 |
| ./entries/527/exact | boolean | false |
| ./entries/527/base_start | integer | 618236 |
| ./entries/527/base_end | integer | 618510 |
| ./entries/527/base_insns | integer | 83 |
| ./entries/527/target_insns | integer | 86 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string | best similarity over ret-bounded windows at function starts (margin 0.7413) |
| ./entries/527/origin_version | string | 2.20 |
| ./entries/527/match | string | fuzzy |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/527/quality_class | string | fuzzy |
| ./entries/528 | object | 18 |
| ./entries/528/name | string | memmove |
| ./entries/528/start | integer | 950256 |
| ./entries/528/end | integer | 950293 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.20 |
| ./entries/528/method | string | exact |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | boolean | true |
| ./entries/528/base_start | integer | 619488 |
| ./entries/528/base_end | integer | 619525 |
| ./entries/528/base_insns | integer | 23 |
| ./entries/528/target_insns | integer | 23 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string |  |
| ./entries/528/origin_version | string | 2.20 |
| ./entries/528/match | string | exact |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/528/quality_class | string | exact |
| ./entries/529 | object | 18 |
| ./entries/529/name | string | strpbrk |
| ./entries/529/start | integer | 950336 |
| ./entries/529/end | integer | 950401 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.20 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 624492 |
| ./entries/529/base_end | integer | 624557 |
| ./entries/529/base_insns | integer | 38 |
| ./entries/529/target_insns | integer | 38 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.20 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/529/quality_class | string | exact |
| ./entries/530 | object | 18 |
| ./entries/530/name | string | try |
| ./entries/530/start | integer | 950448 |
| ./entries/530/end | integer | 950580 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.20 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 619552 |
| ./entries/530/base_end | integer | 619684 |
| ./entries/530/base_insns | integer | 41 |
| ./entries/530/target_insns | integer | 41 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.20 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/530/quality_class | string | exact |
| ./entries/531 | object | 18 |
| ./entries/531/name | string | tmpnam |
| ./entries/531/start | integer | 950600 |
| ./entries/531/end | integer | 950833 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.20 |
| ./entries/531/method | string | fuzzy |
| ./entries/531/quality | number | 0.9924 |
| ./entries/531/exact | boolean | false |
| ./entries/531/base_start | integer | 619704 |
| ./entries/531/base_end | integer | 619937 |
| ./entries/531/base_insns | integer | 65 |
| ./entries/531/target_insns | integer | 66 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/531/origin_version | string | 2.20 |
| ./entries/531/match | string | fuzzy |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/531/quality_class | string | fuzzy |
| ./entries/532 | object | 18 |
| ./entries/532/name | string | getw_body |
| ./entries/532/start | integer | 950880 |
| ./entries/532/end | integer | 950996 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.20 |
| ./entries/532/method | string | exact-monotonic |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 619956 |
| ./entries/532/base_end | integer | 620072 |
| ./entries/532/base_insns | integer | 50 |
| ./entries/532/target_insns | integer | 50 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string | unique inside neighbour bounds |
| ./entries/532/origin_version | string | 2.20 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/532/quality_class | string | exact |
| ./entries/533 | object | 18 |
| ./entries/533/name | string | fflush |
| ./entries/533/start | integer | 951344 |
| ./entries/533/end | integer | 951471 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.20 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 633080 |
| ./entries/533/base_end | integer | 633207 |
| ./entries/533/base_insns | integer | 53 |
| ./entries/533/target_insns | integer | 53 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.20 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/533/quality_class | string | exact |
| ./entries/534 | object | 18 |
| ./entries/534/name | string | qst |
| ./entries/534/start | integer | 951488 |
| ./entries/534/end | integer | 951922 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.20 |
| ./entries/534/method | string | fuzzy |
| ./entries/534/quality | number | 0.9909 |
| ./entries/534/exact | boolean | false |
| ./entries/534/base_start | integer | 677524 |
| ./entries/534/base_end | integer | 677958 |
| ./entries/534/base_insns | integer | 163 |
| ./entries/534/target_insns | integer | 166 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string | bounds inverted (0xf68e4 > 0xe8674); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.8427) |
| ./entries/534/origin_version | string | 2.20 |
| ./entries/534/match | string | fuzzy |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/534/quality_class | string | fuzzy |
| ./entries/535 | object | 18 |
| ./entries/535/name | string | qsort |
| ./entries/535/start | integer | 951924 |
| ./entries/535/end | integer | 952215 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.20 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 677960 |
| ./entries/535/base_end | integer | 678251 |
| ./entries/535/base_insns | integer | 110 |
| ./entries/535/target_insns | integer | 110 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.20 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/535/quality_class | string | exact |
| ./entries/536 | object | 18 |
| ./entries/536/name | string | fmod |
| ./entries/536/start | integer | 952224 |
| ./entries/536/end | integer | 952254 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.20 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 624076 |
| ./entries/536/base_end | integer | 624106 |
| ./entries/536/base_insns | integer | 15 |
| ./entries/536/target_insns | integer | 15 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.20 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/536/quality_class | string | exact |
| ./entries/537 | object | 18 |
| ./entries/537/name | string | strtol |
| ./entries/537/start | integer | 952480 |
| ./entries/537/end | integer | 952861 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.20 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 624108 |
| ./entries/537/base_end | integer | 624489 |
| ./entries/537/base_insns | integer | 132 |
| ./entries/537/target_insns | integer | 132 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.20 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/537/quality_class | string | exact |
| ./entries/538 | object | 18 |
| ./entries/538/name | string | strtod |
| ./entries/538/start | integer | 952888 |
| ./entries/538/end | integer | 953275 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.20 |
| ./entries/538/method | string | exact |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 653712 |
| ./entries/538/base_end | integer | 654099 |
| ./entries/538/base_insns | integer | 162 |
| ./entries/538/target_insns | integer | 162 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string |  |
| ./entries/538/origin_version | string | 2.20 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/538/quality_class | string | exact |
| ./entries/539 | object | 18 |
| ./entries/539/name | string | detzcode |
| ./entries/539/start | integer | 956356 |
| ./entries/539/end | integer | 956389 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.20 |
| ./entries/539/method | string | fuzzy |
| ./entries/539/quality | number | 0.9714 |
| ./entries/539/exact | boolean | false |
| ./entries/539/base_start | integer | 665868 |
| ./entries/539/base_end | integer | 665901 |
| ./entries/539/base_insns | integer | 17 |
| ./entries/539/target_insns | integer | 18 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string | bounds inverted (0xf5a00 > 0xe97e8); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.4529) |
| ./entries/539/origin_version | string | 2.20 |
| ./entries/539/match | string | fuzzy |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/539/quality_class | string | fuzzy |
| ./entries/540 | object | 18 |
| ./entries/540/name | string | settzname |
| ./entries/540/start | integer | 956392 |
| ./entries/540/end | integer | 956533 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.20 |
| ./entries/540/method | string | exact |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | boolean | true |
| ./entries/540/base_start | integer | 665904 |
| ./entries/540/base_end | integer | 666045 |
| ./entries/540/base_insns | integer | 38 |
| ./entries/540/target_insns | integer | 38 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string |  |
| ./entries/540/origin_version | string | 2.20 |
| ./entries/540/match | string | exact |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/540/quality_class | string | exact |
| ./entries/541 | object | 18 |
| ./entries/541/name | string | tzdir |
| ./entries/541/start | integer | 956560 |
| ./entries/541/end | integer | 956690 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.20 |
| ./entries/541/method | string | fuzzy |
| ./entries/541/quality | number | 0.973 |
| ./entries/541/exact | boolean | false |
| ./entries/541/base_start | integer | 666072 |
| ./entries/541/base_end | integer | 666202 |
| ./entries/541/base_insns | integer | 36 |
| ./entries/541/target_insns | integer | 38 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/541/origin_version | string | 2.20 |
| ./entries/541/match | string | fuzzy |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/541/quality_class | string | fuzzy |
| ./entries/542 | object | 18 |
| ./entries/542/name | string | tzload |
| ./entries/542/start | integer | 956720 |
| ./entries/542/end | integer | 957691 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.20 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 666232 |
| ./entries/542/base_end | integer | 667203 |
| ./entries/542/base_insns | integer | 289 |
| ./entries/542/target_insns | integer | 289 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.20 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/542/quality_class | string | exact |
| ./entries/543 | object | 18 |
| ./entries/543/name | string | getzname |
| ./entries/543/start | integer | 957796 |
| ./entries/543/end | integer | 957840 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.20 |
| ./entries/543/method | string | fuzzy |
| ./entries/543/quality | number | 0.9091 |
| ./entries/543/exact | boolean | false |
| ./entries/543/base_start | integer | 667308 |
| ./entries/543/base_end | integer | 667352 |
| ./entries/543/base_insns | integer | 20 |
| ./entries/543/target_insns | integer | 24 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/543/origin_version | string | 2.20 |
| ./entries/543/match | string | fuzzy |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/543/quality_class | string | fuzzy |
| ./entries/544 | object | 18 |
| ./entries/544/name | string | getnum |
| ./entries/544/start | integer | 957844 |
| ./entries/544/end | integer | 957945 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.20 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 667356 |
| ./entries/544/base_end | integer | 667457 |
| ./entries/544/base_insns | integer | 44 |
| ./entries/544/target_insns | integer | 44 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.20 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/544/quality_class | string | exact |
| ./entries/545 | object | 18 |
| ./entries/545/name | string | getsecs |
| ./entries/545/start | integer | 957948 |
| ./entries/545/end | integer | 958086 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.20 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 667460 |
| ./entries/545/base_end | integer | 667598 |
| ./entries/545/base_insns | integer | 64 |
| ./entries/545/target_insns | integer | 64 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.20 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/545/quality_class | string | exact |
| ./entries/546 | object | 18 |
| ./entries/546/name | string | getoffset |
| ./entries/546/start | integer | 958088 |
| ./entries/546/end | integer | 958170 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.20 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 667600 |
| ./entries/546/base_end | integer | 667682 |
| ./entries/546/base_insns | integer | 38 |
| ./entries/546/target_insns | integer | 38 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.20 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/546/quality_class | string | exact |
| ./entries/547 | object | 18 |
| ./entries/547/name | string | getrule |
| ./entries/547/start | integer | 958172 |
| ./entries/547/end | integer | 958365 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.20 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 667684 |
| ./entries/547/base_end | integer | 667877 |
| ./entries/547/base_insns | integer | 79 |
| ./entries/547/target_insns | integer | 79 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.20 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/547/quality_class | string | exact |
| ./entries/548 | object | 18 |
| ./entries/548/name | string | transtime |
| ./entries/548/start | integer | 958368 |
| ./entries/548/end | integer | 958883 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.20 |
| ./entries/548/method | string | exact |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 667880 |
| ./entries/548/base_end | integer | 668395 |
| ./entries/548/base_insns | integer | 188 |
| ./entries/548/target_insns | integer | 188 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string |  |
| ./entries/548/origin_version | string | 2.20 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/548/quality_class | string | exact |
| ./entries/549 | object | 18 |
| ./entries/549/name | string | tzparse |
| ./entries/549/start | integer | 958884 |
| ./entries/549/end | integer | 960033 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.20 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 668396 |
| ./entries/549/base_end | integer | 669545 |
| ./entries/549/base_insns | integer | 347 |
| ./entries/549/target_insns | integer | 347 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.20 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/549/quality_class | string | exact |
| ./entries/550 | object | 18 |
| ./entries/550/name | string | gmtload |
| ./entries/550/start | integer | 960036 |
| ./entries/550/end | integer | 960078 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.20 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 669548 |
| ./entries/550/base_end | integer | 669590 |
| ./entries/550/base_insns | integer | 17 |
| ./entries/550/target_insns | integer | 17 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.20 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/550/quality_class | string | exact |
| ./entries/551 | object | 18 |
| ./entries/551/name | string | __tzset |
| ./entries/551/start | integer | 960084 |
| ./entries/551/end | integer | 960261 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.20 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 669596 |
| ./entries/551/base_end | integer | 669773 |
| ./entries/551/base_insns | integer | 47 |
| ./entries/551/target_insns | integer | 47 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.20 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/551/quality_class | string | exact |
| ./entries/552 | object | 18 |
| ./entries/552/name | string | tzsetwall |
| ./entries/552/start | integer | 960264 |
| ./entries/552/end | integer | 960315 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.20 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 669776 |
| ./entries/552/base_end | integer | 669827 |
| ./entries/552/base_insns | integer | 15 |
| ./entries/552/target_insns | integer | 15 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.20 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/552/quality_class | string | exact |
| ./entries/553 | object | 18 |
| ./entries/553/name | string | localsub |
| ./entries/553/start | integer | 960316 |
| ./entries/553/end | integer | 960519 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.20 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 669828 |
| ./entries/553/base_end | integer | 670031 |
| ./entries/553/base_insns | integer | 70 |
| ./entries/553/target_insns | integer | 70 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.20 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/553/quality_class | string | exact |
| ./entries/554 | object | 18 |
| ./entries/554/name | string | gmtsub |
| ./entries/554/start | integer | 960548 |
| ./entries/554/end | integer | 960633 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.20 |
| ./entries/554/method | string | exact |
| ./entries/554/quality | integer | 1 |
| ./entries/554/exact | boolean | true |
| ./entries/554/base_start | integer | 670060 |
| ./entries/554/base_end | integer | 670145 |
| ./entries/554/base_insns | integer | 28 |
| ./entries/554/target_insns | integer | 28 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string |  |
| ./entries/554/origin_version | string | 2.20 |
| ./entries/554/match | string | exact |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/554/quality_class | string | exact |
| ./entries/555 | object | 18 |
| ./entries/555/name | string | timesub |
| ./entries/555/start | integer | 960664 |
| ./entries/555/end | integer | 961160 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.20 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 670176 |
| ./entries/555/base_end | integer | 670672 |
| ./entries/555/base_insns | integer | 170 |
| ./entries/555/target_insns | integer | 170 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.20 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/555/quality_class | string | exact |
| ./entries/556 | object | 18 |
| ./entries/556/name | string | asctime |
| ./entries/556/start | integer | 961252 |
| ./entries/556/end | integer | 961321 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.20 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 670764 |
| ./entries/556/base_end | integer | 670833 |
| ./entries/556/base_insns | integer | 22 |
| ./entries/556/target_insns | integer | 22 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.20 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/556/quality_class | string | exact |
| ./entries/557 | object | 18 |
| ./entries/557/name | string | normalize |
| ./entries/557/start | integer | 961344 |
| ./entries/557/end | integer | 961440 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.20 |
| ./entries/557/method | string | exact |
| ./entries/557/quality | integer | 1 |
| ./entries/557/exact | boolean | true |
| ./entries/557/base_start | integer | 670856 |
| ./entries/557/base_end | integer | 670952 |
| ./entries/557/base_insns | integer | 52 |
| ./entries/557/target_insns | integer | 52 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string |  |
| ./entries/557/origin_version | string | 2.20 |
| ./entries/557/match | string | exact |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/557/quality_class | string | exact |
| ./entries/558 | object | 18 |
| ./entries/558/name | string | tmcomp |
| ./entries/558/start | integer | 961444 |
| ./entries/558/end | integer | 961498 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.20 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 670956 |
| ./entries/558/base_end | integer | 671010 |
| ./entries/558/base_insns | integer | 23 |
| ./entries/558/target_insns | integer | 23 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.20 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/558/quality_class | string | exact |
| ./entries/559 | object | 18 |
| ./entries/559/name | string | time2 |
| ./entries/559/start | integer | 961500 |
| ./entries/559/end | integer | 962211 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.20 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 671012 |
| ./entries/559/base_end | integer | 671723 |
| ./entries/559/base_insns | integer | 245 |
| ./entries/559/target_insns | integer | 245 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.20 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/559/quality_class | string | exact |
| ./entries/560 | object | 18 |
| ./entries/560/name | string | time1 |
| ./entries/560/start | integer | 962212 |
| ./entries/560/end | integer | 962510 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.20 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 671724 |
| ./entries/560/base_end | integer | 672022 |
| ./entries/560/base_insns | integer | 87 |
| ./entries/560/target_insns | integer | 87 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.20 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/560/quality_class | string | exact |
| ./entries/561 | object | 18 |
| ./entries/561/name | string | mktime |
| ./entries/561/start | integer | 962512 |
| ./entries/561/end | integer | 962531 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.20 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 672024 |
| ./entries/561/base_end | integer | 672043 |
| ./entries/561/base_insns | integer | 8 |
| ./entries/561/target_insns | integer | 8 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.20 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/561/quality_class | string | exact |
| ./entries/562 | object | 18 |
| ./entries/562/name | string | _dos_getdrive |
| ./entries/562/start | integer | 962544 |
| ./entries/562/end | integer | 962580 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.20 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 652132 |
| ./entries/562/base_end | integer | 652168 |
| ./entries/562/base_insns | integer | 16 |
| ./entries/562/target_insns | integer | 16 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.20 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/562/quality_class | string | exact |
| ./entries/563 | object | 18 |
| ./entries/563/name | string | _write |
| ./entries/563/start | integer | 962640 |
| ./entries/563/end | integer | 962873 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.20 |
| ./entries/563/method | string | exact |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 623840 |
| ./entries/563/base_end | integer | 624073 |
| ./entries/563/base_insns | integer | 84 |
| ./entries/563/target_insns | integer | 84 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string |  |
| ./entries/563/origin_version | string | 2.20 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/563/quality_class | string | exact |
| ./entries/564 | object | 18 |
| ./entries/564/name | string | _get_dos_version |
| ./entries/564/start | integer | 963060 |
| ./entries/564/end | integer | 963324 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.20 |
| ./entries/564/method | string | fuzzy |
| ./entries/564/quality | number | 0.9814 |
| ./entries/564/exact | boolean | false |
| ./entries/564/base_start | integer | 620492 |
| ./entries/564/base_end | integer | 620756 |
| ./entries/564/base_insns | integer | 79 |
| ./entries/564/target_insns | integer | 82 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string | bounds inverted (0xeb7d2 > 0xe6a40); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.7439) |
| ./entries/564/origin_version | string | 2.20 |
| ./entries/564/match | string | fuzzy |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/564/quality_class | string | fuzzy |
| ./entries/565 | object | 18 |
| ./entries/565/name | string | ScreenRows |
| ./entries/565/start | integer | 963440 |
| ./entries/565/end | integer | 963467 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.20 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 650596 |
| ./entries/565/base_end | integer | 650623 |
| ./entries/565/base_insns | integer | 10 |
| ./entries/565/target_insns | integer | 10 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.20 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/565/quality_class | string | exact |
| ./entries/566 | object | 18 |
| ./entries/566/name | string | __dpmi_physical_address_mapping |
| ./entries/566/start | integer | 963488 |
| ./entries/566/end | integer | 963553 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.20 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 625476 |
| ./entries/566/base_end | integer | 625541 |
| ./entries/566/base_insns | integer | 26 |
| ./entries/566/target_insns | integer | 26 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.20 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/566/quality_class | string | exact |
| ./entries/567 | object | 18 |
| ./entries/567/name | string | __dpmi_lock_linear_region |
| ./entries/567/start | integer | 963568 |
| ./entries/567/end | integer | 963622 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.20 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 625544 |
| ./entries/567/base_end | integer | 625598 |
| ./entries/567/base_insns | integer | 23 |
| ./entries/567/target_insns | integer | 23 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.20 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/567/quality_class | string | exact |
| ./entries/568 | object | 18 |
| ./entries/568/name | string | __dpmi_free_physical_address_mapping |
| ./entries/568/start | integer | 963632 |
| ./entries/568/end | integer | 963674 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.20 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 625600 |
| ./entries/568/base_end | integer | 625642 |
| ./entries/568/base_insns | integer | 17 |
| ./entries/568/target_insns | integer | 17 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.20 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/568/quality_class | string | exact |
| ./entries/569 | object | 18 |
| ./entries/569/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/569/start | integer | 963680 |
| ./entries/569/end | integer | 963713 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.20 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 625644 |
| ./entries/569/base_end | integer | 625677 |
| ./entries/569/base_insns | integer | 13 |
| ./entries/569/target_insns | integer | 13 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.20 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/569/quality_class | string | exact |
| ./entries/570 | object | 18 |
| ./entries/570/name | string | __dpmi_set_segment_base_address |
| ./entries/570/start | integer | 963728 |
| ./entries/570/end | integer | 963770 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.20 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 625680 |
| ./entries/570/base_end | integer | 625722 |
| ./entries/570/base_insns | integer | 17 |
| ./entries/570/target_insns | integer | 17 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.20 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/570/quality_class | string | exact |
| ./entries/571 | object | 18 |
| ./entries/571/name | string | __dpmi_set_segment_limit |
| ./entries/571/start | integer | 963776 |
| ./entries/571/end | integer | 963818 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.20 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 625724 |
| ./entries/571/base_end | integer | 625766 |
| ./entries/571/base_insns | integer | 17 |
| ./entries/571/target_insns | integer | 17 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.20 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/571/quality_class | string | exact |
| ./entries/572 | object | 18 |
| ./entries/572/name | string | __dpmi_free_ldt_descriptor |
| ./entries/572/start | integer | 963824 |
| ./entries/572/end | integer | 963858 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.20 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 625768 |
| ./entries/572/base_end | integer | 625802 |
| ./entries/572/base_insns | integer | 15 |
| ./entries/572/target_insns | integer | 15 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.20 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/572/quality_class | string | exact |
| ./entries/573 | object | 18 |
| ./entries/573/name | string | __dpmi_get_segment_base_address |
| ./entries/573/start | integer | 963872 |
| ./entries/573/end | integer | 963915 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.20 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 625804 |
| ./entries/573/base_end | integer | 625847 |
| ./entries/573/base_insns | integer | 18 |
| ./entries/573/target_insns | integer | 18 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.20 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/573/quality_class | string | exact |
| ./entries/574 | object | 18 |
| ./entries/574/name | string | __dpmi_unlock_linear_region |
| ./entries/574/start | integer | 963920 |
| ./entries/574/end | integer | 963974 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.20 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 625848 |
| ./entries/574/base_end | integer | 625902 |
| ./entries/574/base_insns | integer | 23 |
| ./entries/574/target_insns | integer | 23 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.20 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/574/quality_class | string | exact |
| ./entries/575 | object | 18 |
| ./entries/575/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/575/start | integer | 964016 |
| ./entries/575/end | integer | 964059 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.20 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 625328 |
| ./entries/575/base_end | integer | 625371 |
| ./entries/575/base_insns | integer | 18 |
| ./entries/575/target_insns | integer | 18 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.20 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/575/quality_class | string | exact |
| ./entries/576 | object | 18 |
| ./entries/576/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/576/start | integer | 964064 |
| ./entries/576/end | integer | 964107 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.20 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 625372 |
| ./entries/576/base_end | integer | 625415 |
| ./entries/576/base_insns | integer | 18 |
| ./entries/576/target_insns | integer | 18 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.20 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/576/quality_class | string | exact |
| ./entries/577 | object | 18 |
| ./entries/577/name | string | __djgpp_nearptr_enable |
| ./entries/577/start | integer | 964112 |
| ./entries/577/end | integer | 964206 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.20 |
| ./entries/577/method | string | exact |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | boolean | true |
| ./entries/577/base_start | integer | 625904 |
| ./entries/577/base_end | integer | 625998 |
| ./entries/577/base_insns | integer | 38 |
| ./entries/577/target_insns | integer | 38 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string |  |
| ./entries/577/origin_version | string | 2.20 |
| ./entries/577/match | string | exact |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/577/quality_class | string | exact |
| ./entries/578 | object | 18 |
| ./entries/578/name | string | __djgpp_nearptr_disable |
| ./entries/578/start | integer | 964208 |
| ./entries/578/end | integer | 964288 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.20 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 626000 |
| ./entries/578/base_end | integer | 626080 |
| ./entries/578/base_insns | integer | 25 |
| ./entries/578/target_insns | integer | 25 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.20 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/578/quality_class | string | exact |
| ./entries/579 | object | 18 |
| ./entries/579/name | string | __dpmi_allocate_dos_memory |
| ./entries/579/start | integer | 964304 |
| ./entries/579/end | integer | 964360 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.20 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 625416 |
| ./entries/579/base_end | integer | 625472 |
| ./entries/579/base_insns | integer | 23 |
| ./entries/579/target_insns | integer | 23 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.20 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/579/quality_class | string | exact |
| ./entries/580 | object | 18 |
| ./entries/580/name | string | __dpmi_free_dos_memory |
| ./entries/580/start | integer | 964368 |
| ./entries/580/end | integer | 964400 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.20 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 626084 |
| ./entries/580/base_end | integer | 626116 |
| ./entries/580/base_insns | integer | 13 |
| ./entries/580/target_insns | integer | 13 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.20 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/580/quality_class | string | exact |
| ./entries/581 | object | 18 |
| ./entries/581/name | string | pow |
| ./entries/581/start | integer | 964562 |
| ./entries/581/end | integer | 964661 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.20 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 620158 |
| ./entries/581/base_end | integer | 620257 |
| ./entries/581/base_insns | integer | 42 |
| ./entries/581/target_insns | integer | 42 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.20 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/581/quality_class | string | exact |
| ./entries/582 | object | 18 |
| ./entries/582/name | string | _dos_setfileattr |
| ./entries/582/start | integer | 964672 |
| ./entries/582/end | integer | 964770 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.20 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 632824 |
| ./entries/582/base_end | integer | 632922 |
| ./entries/582/base_insns | integer | 33 |
| ./entries/582/target_insns | integer | 33 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.20 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/582/quality_class | string | exact |
| ./entries/583 | object | 18 |
| ./entries/583/name | string | _shell_command |
| ./entries/583/start | integer | 964872 |
| ./entries/583/end | integer | 965552 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.20 |
| ./entries/583/method | string | fuzzy |
| ./entries/583/quality | number | 0.9934 |
| ./entries/583/exact | boolean | false |
| ./entries/583/base_start | integer | 626208 |
| ./entries/583/base_end | integer | 626888 |
| ./entries/583/base_insns | integer | 227 |
| ./entries/583/target_insns | integer | 230 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/583/origin_version | string | 2.20 |
| ./entries/583/match | string | fuzzy |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/583/quality_class | string | fuzzy |
| ./entries/584 | object | 18 |
| ./entries/584/name | string | plainsystem |
| ./entries/584/start | integer | 965584 |
| ./entries/584/end | integer | 966243 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.20 |
| ./entries/584/method | string | exact |
| ./entries/584/quality | integer | 1 |
| ./entries/584/exact | boolean | true |
| ./entries/584/base_start | integer | 626920 |
| ./entries/584/base_end | integer | 627579 |
| ./entries/584/base_insns | integer | 210 |
| ./entries/584/target_insns | integer | 210 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string |  |
| ./entries/584/origin_version | string | 2.20 |
| ./entries/584/match | string | exact |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/584/quality_class | string | exact |
| ./entries/585 | object | 18 |
| ./entries/585/name | string | check_for |
| ./entries/585/start | integer | 966244 |
| ./entries/585/end | integer | 966308 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.20 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 627580 |
| ./entries/585/base_end | integer | 627644 |
| ./entries/585/base_insns | integer | 30 |
| ./entries/585/target_insns | integer | 30 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.20 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/585/quality_class | string | exact |
| ./entries/586 | object | 18 |
| ./entries/586/name | string | system1 |
| ./entries/586/start | integer | 966416 |
| ./entries/586/end | integer | 966848 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.20 |
| ./entries/586/method | string | fuzzy |
| ./entries/586/quality | number | 0.9856 |
| ./entries/586/exact | boolean | false |
| ./entries/586/base_start | integer | 627752 |
| ./entries/586/base_end | integer | 628184 |
| ./entries/586/base_insns | integer | 137 |
| ./entries/586/target_insns | integer | 141 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/586/origin_version | string | 2.20 |
| ./entries/586/match | string | fuzzy |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/586/quality_class | string | fuzzy |
| ./entries/587 | object | 18 |
| ./entries/587/name | string | __unquote |
| ./entries/587/start | integer | 966852 |
| ./entries/587/end | integer | 966972 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.20 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 628188 |
| ./entries/587/base_end | integer | 628308 |
| ./entries/587/base_insns | integer | 59 |
| ./entries/587/target_insns | integer | 59 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.20 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/587/quality_class | string | exact |
| ./entries/588 | object | 18 |
| ./entries/588/name | string | get_sym |
| ./entries/588/start | integer | 966980 |
| ./entries/588/end | integer | 967323 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.20 |
| ./entries/588/method | string | fuzzy |
| ./entries/588/quality | number | 0.9963 |
| ./entries/588/exact | boolean | false |
| ./entries/588/base_start | integer | 628316 |
| ./entries/588/base_end | integer | 628659 |
| ./entries/588/base_insns | integer | 134 |
| ./entries/588/target_insns | integer | 135 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/588/origin_version | string | 2.20 |
| ./entries/588/match | string | fuzzy |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/588/quality_class | string | fuzzy |
| ./entries/589 | object | 18 |
| ./entries/589/name | string | remove |
| ./entries/589/start | integer | 969568 |
| ./entries/589/end | integer | 969752 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.20 |
| ./entries/589/method | string | exact |
| ./entries/589/quality | integer | 1 |
| ./entries/589/exact | boolean | true |
| ./entries/589/base_start | integer | 630884 |
| ./entries/589/base_end | integer | 631068 |
| ./entries/589/base_insns | integer | 65 |
| ./entries/589/target_insns | integer | 65 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string |  |
| ./entries/589/origin_version | string | 2.20 |
| ./entries/589/match | string | exact |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/589/quality_class | string | exact |
| ./entries/590 | object | 18 |
| ./entries/590/name | string | init_stack |
| ./entries/590/start | integer | 969760 |
| ./entries/590/end | integer | 969919 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.20 |
| ./entries/590/method | string | exact |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 631072 |
| ./entries/590/base_end | integer | 631231 |
| ./entries/590/base_insns | integer | 37 |
| ./entries/590/target_insns | integer | 37 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string |  |
| ./entries/590/origin_version | string | 2.20 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/590/quality_class | string | exact |
| ./entries/591 | object | 18 |
| ./entries/591/name | string | push_dir |
| ./entries/591/start | integer | 969920 |
| ./entries/591/end | integer | 970160 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.20 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 631232 |
| ./entries/591/base_end | integer | 631472 |
| ./entries/591/base_insns | integer | 78 |
| ./entries/591/target_insns | integer | 78 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.20 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/591/quality_class | string | exact |
| ./entries/592 | object | 18 |
| ./entries/592/name | string | pop_dir |
| ./entries/592/start | integer | 970164 |
| ./entries/592/end | integer | 970205 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.20 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 631476 |
| ./entries/592/base_end | integer | 631517 |
| ./entries/592/base_insns | integer | 17 |
| ./entries/592/target_insns | integer | 17 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.20 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/592/quality_class | string | exact |
| ./entries/593 | object | 18 |
| ./entries/593/name | string | is_parent |
| ./entries/593/start | integer | 970208 |
| ./entries/593/end | integer | 970296 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.20 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 631520 |
| ./entries/593/base_end | integer | 631608 |
| ./entries/593/base_insns | integer | 37 |
| ./entries/593/target_insns | integer | 37 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.20 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/593/quality_class | string | exact |
| ./entries/594 | object | 18 |
| ./entries/594/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/594/start | integer | 971520 |
| ./entries/594/end | integer | 971577 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.20 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 632924 |
| ./entries/594/base_end | integer | 632981 |
| ./entries/594/base_insns | integer | 23 |
| ./entries/594/target_insns | integer | 23 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.20 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/594/quality_class | string | exact |
| ./entries/595 | object | 18 |
| ./entries/595/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/595/start | integer | 971584 |
| ./entries/595/end | integer | 971639 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.20 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 632984 |
| ./entries/595/base_end | integer | 633039 |
| ./entries/595/base_insns | integer | 23 |
| ./entries/595/target_insns | integer | 23 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.20 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/595/quality_class | string | exact |
| ./entries/596 | object | 18 |
| ./entries/596/name | string | __dpmi_get_free_memory_information |
| ./entries/596/start | integer | 971648 |
| ./entries/596/end | integer | 971682 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.20 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 633040 |
| ./entries/596/base_end | integer | 633074 |
| ./entries/596/base_insns | integer | 15 |
| ./entries/596/target_insns | integer | 15 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.20 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/596/quality_class | string | exact |
| ./entries/597 | object | 18 |
| ./entries/597/name | string | gethostname |
| ./entries/597/start | integer | 971708 |
| ./entries/597/end | integer | 971877 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.20 |
| ./entries/597/method | string | fuzzy |
| ./entries/597/quality | number | 0.9748 |
| ./entries/597/exact | boolean | false |
| ./entries/597/base_start | integer | 633228 |
| ./entries/597/base_end | integer | 633397 |
| ./entries/597/base_insns | integer | 58 |
| ./entries/597/target_insns | integer | 61 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string | best similarity over ret-bounded windows at function starts (margin 0.6496) |
| ./entries/597/origin_version | string | 2.20 |
| ./entries/597/match | string | fuzzy |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/597/quality_class | string | fuzzy |
| ./entries/598 | object | 18 |
| ./entries/598/name | string | log10 |
| ./entries/598/start | integer | 971888 |
| ./entries/598/end | integer | 971896 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.20 |
| ./entries/598/method | string | exact |
| ./entries/598/quality | integer | 1 |
| ./entries/598/exact | boolean | true |
| ./entries/598/base_start | integer | 633532 |
| ./entries/598/base_end | integer | 633540 |
| ./entries/598/base_insns | integer | 4 |
| ./entries/598/target_insns | integer | 4 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string |  |
| ./entries/598/origin_version | string | 2.20 |
| ./entries/598/match | string | exact |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/598/quality_class | string | exact |
| ./entries/599 | object | 18 |
| ./entries/599/name | string | random |
| ./entries/599/start | integer | 972728 |
| ./entries/599/end | integer | 972864 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.20 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 634352 |
| ./entries/599/base_end | integer | 634488 |
| ./entries/599/base_insns | integer | 36 |
| ./entries/599/target_insns | integer | 36 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.20 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/599/quality_class | string | exact |
| ./entries/600 | object | 18 |
| ./entries/600/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/600/start | integer | 972880 |
| ./entries/600/end | integer | 972918 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.20 |
| ./entries/600/method | string | exact |
| ./entries/600/quality | integer | 1 |
| ./entries/600/exact | boolean | true |
| ./entries/600/base_start | integer | 634492 |
| ./entries/600/base_end | integer | 634530 |
| ./entries/600/base_insns | integer | 19 |
| ./entries/600/target_insns | integer | 19 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string |  |
| ./entries/600/origin_version | string | 2.20 |
| ./entries/600/match | string | exact |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/600/quality_class | string | exact |
| ./entries/601 | object | 18 |
| ./entries/601/name | string | _detect_80387 |
| ./entries/601/start | integer | 972928 |
| ./entries/601/end | integer | 973002 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.20 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 634532 |
| ./entries/601/base_end | integer | 634606 |
| ./entries/601/base_insns | integer | 34 |
| ./entries/601/target_insns | integer | 34 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.20 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/601/quality_class | string | exact |
| ./entries/602 | object | 18 |
| ./entries/602/name | string | _control87 |
| ./entries/602/start | integer | 973008 |
| ./entries/602/end | integer | 973045 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.20 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 634608 |
| ./entries/602/base_end | integer | 634645 |
| ./entries/602/base_insns | integer | 19 |
| ./entries/602/target_insns | integer | 19 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.20 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/602/quality_class | string | exact |
| ./entries/603 | object | 18 |
| ./entries/603/name | string | _dxe_load |
| ./entries/603/start | integer | 973056 |
| ./entries/603/end | integer | 973248 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.20 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 634648 |
| ./entries/603/base_end | integer | 634840 |
| ./entries/603/base_insns | integer | 72 |
| ./entries/603/target_insns | integer | 72 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.20 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/603/quality_class | string | exact |
| ./entries/604 | object | 18 |
| ./entries/604/name | string | longjmp |
| ./entries/604/start | integer | 973264 |
| ./entries/604/end | integer | 973376 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.20 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 634844 |
| ./entries/604/base_end | integer | 634956 |
| ./entries/604/base_insns | integer | 35 |
| ./entries/604/target_insns | integer | 35 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.20 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/604/quality_class | string | exact |
| ./entries/605 | object | 18 |
| ./entries/605/name | string | __dpmi_get_version |
| ./entries/605/start | integer | 973392 |
| ./entries/605/end | integer | 973446 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.20 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 634960 |
| ./entries/605/base_end | integer | 635014 |
| ./entries/605/base_insns | integer | 23 |
| ./entries/605/target_insns | integer | 23 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.20 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/605/quality_class | string | exact |
| ./entries/606 | object | 18 |
| ./entries/606/name | string | __movedata |
| ./entries/606/start | integer | 973456 |
| ./entries/606/end | integer | 973496 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.20 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 635016 |
| ./entries/606/base_end | integer | 635056 |
| ./entries/606/base_insns | integer | 19 |
| ./entries/606/target_insns | integer | 19 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.20 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/606/quality_class | string | exact |
| ./entries/607 | object | 18 |
| ./entries/607/name | string | __putenv |
| ./entries/607/start | integer | 973504 |
| ./entries/607/end | integer | 974115 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.20 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 635060 |
| ./entries/607/base_end | integer | 635671 |
| ./entries/607/base_insns | integer | 177 |
| ./entries/607/target_insns | integer | 177 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.20 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/607/quality_class | string | exact |
| ./entries/608 | object | 18 |
| ./entries/608/name | string | c1xmalloc |
| ./entries/608/start | integer | 974160 |
| ./entries/608/end | integer | 974201 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.20 |
| ./entries/608/method | string | fuzzy |
| ./entries/608/quality | number | 0.9412 |
| ./entries/608/exact | boolean | false |
| ./entries/608/base_start | integer | 635704 |
| ./entries/608/base_end | integer | 635745 |
| ./entries/608/base_insns | integer | 16 |
| ./entries/608/target_insns | integer | 18 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/608/origin_version | string | 2.20 |
| ./entries/608/match | string | fuzzy |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/608/quality_class | string | fuzzy |
| ./entries/609 | object | 18 |
| ./entries/609/name | string | far_strlen |
| ./entries/609/start | integer | 974204 |
| ./entries/609/end | integer | 974233 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.20 |
| ./entries/609/method | string | exact |
| ./entries/609/quality | integer | 1 |
| ./entries/609/exact | boolean | true |
| ./entries/609/base_start | integer | 635748 |
| ./entries/609/base_end | integer | 635777 |
| ./entries/609/base_insns | integer | 15 |
| ./entries/609/target_insns | integer | 15 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string |  |
| ./entries/609/origin_version | string | 2.20 |
| ./entries/609/match | string | exact |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/609/quality_class | string | exact |
| ./entries/610 | object | 18 |
| ./entries/610/name | string | atohex |
| ./entries/610/start | integer | 974236 |
| ./entries/610/end | integer | 974284 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.20 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 635780 |
| ./entries/610/base_end | integer | 635828 |
| ./entries/610/base_insns | integer | 22 |
| ./entries/610/target_insns | integer | 22 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.20 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/610/quality_class | string | exact |
| ./entries/611 | object | 18 |
| ./entries/611/name | string | new_arg |
| ./entries/611/start | integer | 974288 |
| ./entries/611/end | integer | 974317 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.20 |
| ./entries/611/method | string | exact |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 635832 |
| ./entries/611/base_end | integer | 635861 |
| ./entries/611/base_insns | integer | 14 |
| ./entries/611/target_insns | integer | 14 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string |  |
| ./entries/611/origin_version | string | 2.20 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/611/quality_class | string | exact |
| ./entries/612 | object | 18 |
| ./entries/612/name | string | delete_arg |
| ./entries/612/start | integer | 974320 |
| ./entries/612/end | integer | 974420 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.20 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 635864 |
| ./entries/612/base_end | integer | 635964 |
| ./entries/612/base_insns | integer | 41 |
| ./entries/612/target_insns | integer | 41 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.20 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/612/quality_class | string | exact |
| ./entries/613 | object | 18 |
| ./entries/613/name | string | new_arglist |
| ./entries/613/start | integer | 974424 |
| ./entries/613/end | integer | 974476 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.20 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 635968 |
| ./entries/613/base_end | integer | 636020 |
| ./entries/613/base_insns | integer | 23 |
| ./entries/613/target_insns | integer | 23 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.20 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/613/quality_class | string | exact |
| ./entries/614 | object | 18 |
| ./entries/614/name | string | delete_arglist |
| ./entries/614/start | integer | 974480 |
| ./entries/614/end | integer | 974535 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.20 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 636024 |
| ./entries/614/base_end | integer | 636079 |
| ./entries/614/base_insns | integer | 25 |
| ./entries/614/target_insns | integer | 25 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.20 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/614/quality_class | string | exact |
| ./entries/615 | object | 18 |
| ./entries/615/name | string | parse_arg |
| ./entries/615/start | integer | 974548 |
| ./entries/615/end | integer | 974754 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.20 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 636092 |
| ./entries/615/base_end | integer | 636298 |
| ./entries/615/base_insns | integer | 82 |
| ./entries/615/target_insns | integer | 82 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.20 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/615/quality_class | string | exact |
| ./entries/616 | object | 18 |
| ./entries/616/name | string | parse_bytes |
| ./entries/616/start | integer | 974756 |
| ./entries/616/end | integer | 974944 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.20 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 636300 |
| ./entries/616/base_end | integer | 636488 |
| ./entries/616/base_insns | integer | 77 |
| ./entries/616/target_insns | integer | 77 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.20 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/616/quality_class | string | exact |
| ./entries/617 | object | 18 |
| ./entries/617/name | string | count_args |
| ./entries/617/start | integer | 974948 |
| ./entries/617/end | integer | 975035 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.20 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 636492 |
| ./entries/617/base_end | integer | 636579 |
| ./entries/617/base_insns | integer | 44 |
| ./entries/617/target_insns | integer | 44 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.20 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/617/quality_class | string | exact |
| ./entries/618 | object | 18 |
| ./entries/618/name | string | fill_args |
| ./entries/618/start | integer | 975036 |
| ./entries/618/end | integer | 975199 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.20 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 636580 |
| ./entries/618/base_end | integer | 636743 |
| ./entries/618/base_insns | integer | 66 |
| ./entries/618/target_insns | integer | 66 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.20 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/618/quality_class | string | exact |
| ./entries/619 | object | 18 |
| ./entries/619/name | string | expand_response_files |
| ./entries/619/start | integer | 975200 |
| ./entries/619/end | integer | 975382 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.20 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 636744 |
| ./entries/619/base_end | integer | 636926 |
| ./entries/619/base_insns | integer | 72 |
| ./entries/619/target_insns | integer | 72 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.20 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/619/quality_class | string | exact |
| ./entries/620 | object | 18 |
| ./entries/620/name | string | expand_wildcards |
| ./entries/620/start | integer | 975384 |
| ./entries/620/end | integer | 975462 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.20 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 636928 |
| ./entries/620/base_end | integer | 637006 |
| ./entries/620/base_insns | integer | 35 |
| ./entries/620/target_insns | integer | 35 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.20 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/620/quality_class | string | exact |
| ./entries/621 | object | 18 |
| ./entries/621/name | string | __crt0_setup_arguments |
| ./entries/621/start | integer | 975464 |
| ./entries/621/end | integer | 976696 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.20 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 637008 |
| ./entries/621/base_end | integer | 638240 |
| ./entries/621/base_insns | integer | 346 |
| ./entries/621/target_insns | integer | 346 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.20 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/621/quality_class | string | exact |
| ./entries/622 | object | 18 |
| ./entries/622/name | string | __main |
| ./entries/622/start | integer | 978128 |
| ./entries/622/end | integer | 978192 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.20 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 639656 |
| ./entries/622/base_end | integer | 639720 |
| ./entries/622/base_insns | integer | 25 |
| ./entries/622/target_insns | integer | 25 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.20 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/622/quality_class | string | exact |
| ./entries/623 | object | 18 |
| ./entries/623/name | string | cd_sendrequest_body |
| ./entries/623/start | integer | 978208 |
| ./entries/623/end | integer | 978239 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.20 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 639724 |
| ./entries/623/base_end | integer | 639755 |
| ./entries/623/base_insns | integer | 13 |
| ./entries/623/target_insns | integer | 13 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.20 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/623/quality_class | string | exact |
| ./entries/624 | object | 18 |
| ./entries/624/name | string | cd_getdriveletters_body |
| ./entries/624/start | integer | 978240 |
| ./entries/624/end | integer | 978271 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.20 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 639756 |
| ./entries/624/base_end | integer | 639787 |
| ./entries/624/base_insns | integer | 13 |
| ./entries/624/target_insns | integer | 13 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.20 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/624/quality_class | string | exact |
| ./entries/625 | object | 18 |
| ./entries/625/name | string | __file_handle_set |
| ./entries/625/start | integer | 978464 |
| ./entries/625/end | integer | 978648 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.20 |
| ./entries/625/method | string | exact |
| ./entries/625/quality | integer | 1 |
| ./entries/625/exact | boolean | true |
| ./entries/625/base_start | integer | 639980 |
| ./entries/625/base_end | integer | 640164 |
| ./entries/625/base_insns | integer | 54 |
| ./entries/625/target_insns | integer | 54 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string |  |
| ./entries/625/origin_version | string | 2.20 |
| ./entries/625/match | string | exact |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/625/quality_class | string | exact |
| ./entries/626 | object | 18 |
| ./entries/626/name | string | _filbuf |
| ./entries/626/start | integer | 978660 |
| ./entries/626/end | integer | 979036 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.20 |
| ./entries/626/method | string | fuzzy |
| ./entries/626/quality | number | 0.9885 |
| ./entries/626/exact | boolean | false |
| ./entries/626/base_start | integer | 640172 |
| ./entries/626/base_end | integer | 640548 |
| ./entries/626/base_insns | integer | 129 |
| ./entries/626/target_insns | integer | 132 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/626/origin_version | string | 2.20 |
| ./entries/626/match | string | fuzzy |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/626/quality_class | string | fuzzy |
| ./entries/627 | object | 18 |
| ./entries/627/name | string | __lseek |
| ./entries/627/start | integer | 979056 |
| ./entries/627/end | integer | 979153 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.20 |
| ./entries/627/method | string | exact |
| ./entries/627/quality | integer | 1 |
| ./entries/627/exact | boolean | true |
| ./entries/627/base_start | integer | 640568 |
| ./entries/627/base_end | integer | 640665 |
| ./entries/627/base_insns | integer | 34 |
| ./entries/627/target_insns | integer | 34 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string |  |
| ./entries/627/origin_version | string | 2.20 |
| ./entries/627/match | string | exact |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/627/quality_class | string | exact |
| ./entries/628 | object | 18 |
| ./entries/628/name | string | _flsbuf |
| ./entries/628/start | integer | 979168 |
| ./entries/628/end | integer | 979470 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.20 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 640668 |
| ./entries/628/base_end | integer | 640970 |
| ./entries/628/base_insns | integer | 115 |
| ./entries/628/target_insns | integer | 115 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.20 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/628/quality_class | string | exact |
| ./entries/629 | object | 18 |
| ./entries/629/name | string | roundl |
| ./entries/629/start | integer | 984944 |
| ./entries/629/end | integer | 985253 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.20 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 646440 |
| ./entries/629/base_end | integer | 646749 |
| ./entries/629/base_insns | integer | 127 |
| ./entries/629/target_insns | integer | 127 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.20 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/629/quality_class | string | exact |
| ./entries/630 | object | 18 |
| ./entries/630/name | string | exponentl |
| ./entries/630/start | integer | 985256 |
| ./entries/630/end | integer | 985460 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.20 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 646752 |
| ./entries/630/base_end | integer | 646956 |
| ./entries/630/base_insns | integer | 92 |
| ./entries/630/target_insns | integer | 92 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.20 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/630/quality_class | string | exact |
| ./entries/631 | object | 18 |
| ./entries/631/name | string | isspeciall |
| ./entries/631/start | integer | 985472 |
| ./entries/631/end | integer | 985557 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.20 |
| ./entries/631/method | string | fuzzy |
| ./entries/631/quality | number | 0.8966 |
| ./entries/631/exact | boolean | false |
| ./entries/631/base_start | integer | 646968 |
| ./entries/631/base_end | integer | 647053 |
| ./entries/631/base_insns | integer | 26 |
| ./entries/631/target_insns | integer | 32 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string | best similarity over ret-bounded windows at function starts (margin 0.6658) |
| ./entries/631/origin_version | string | 2.20 |
| ./entries/631/match | string | fuzzy |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/631/quality_class | string | fuzzy |
| ./entries/632 | object | 18 |
| ./entries/632/name | string | __alloc_file |
| ./entries/632/start | integer | 985572 |
| ./entries/632/end | integer | 985732 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.20 |
| ./entries/632/method | string | fuzzy |
| ./entries/632/quality | number | 0.9924 |
| ./entries/632/exact | boolean | false |
| ./entries/632/base_start | integer | 647060 |
| ./entries/632/base_end | integer | 647220 |
| ./entries/632/base_insns | integer | 65 |
| ./entries/632/target_insns | integer | 66 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/632/origin_version | string | 2.20 |
| ./entries/632/match | string | fuzzy |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/632/quality_class | string | fuzzy |
| ./entries/633 | object | 18 |
| ./entries/633/name | string | __open |
| ./entries/633/start | integer | 985744 |
| ./entries/633/end | integer | 985957 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.20 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 647224 |
| ./entries/633/base_end | integer | 647437 |
| ./entries/633/base_insns | integer | 78 |
| ./entries/633/target_insns | integer | 78 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.20 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/633/quality_class | string | exact |
| ./entries/634 | object | 18 |
| ./entries/634/name | string | __stricmp |
| ./entries/634/start | integer | 985968 |
| ./entries/634/end | integer | 986046 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.20 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 647892 |
| ./entries/634/base_end | integer | 647970 |
| ./entries/634/base_insns | integer | 31 |
| ./entries/634/target_insns | integer | 31 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.20 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/634/quality_class | string | exact |
| ./entries/635 | object | 18 |
| ./entries/635/name | string | putw_body |
| ./entries/635/start | integer | 986048 |
| ./entries/635/end | integer | 986174 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.20 |
| ./entries/635/method | string | exact-monotonic |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 647440 |
| ./entries/635/base_end | integer | 647566 |
| ./entries/635/base_insns | integer | 55 |
| ./entries/635/target_insns | integer | 55 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string | unique inside neighbour bounds |
| ./entries/635/origin_version | string | 2.20 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/635/quality_class | string | exact |
| ./entries/636 | object | 18 |
| ./entries/636/name | string | __dj_movedata |
| ./entries/636/start | integer | 986176 |
| ./entries/636/end | integer | 986215 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.20 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 647568 |
| ./entries/636/base_end | integer | 647607 |
| ./entries/636/base_insns | integer | 17 |
| ./entries/636/target_insns | integer | 17 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.20 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/636/quality_class | string | exact |
| ./entries/637 | object | 18 |
| ./entries/637/name | string | ScreenSetCursor |
| ./entries/637/start | integer | 986224 |
| ./entries/637/end | integer | 986262 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.20 |
| ./entries/637/method | string | exact |
| ./entries/637/quality | integer | 1 |
| ./entries/637/exact | boolean | true |
| ./entries/637/base_start | integer | 647972 |
| ./entries/637/base_end | integer | 648010 |
| ./entries/637/base_insns | integer | 15 |
| ./entries/637/target_insns | integer | 15 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string |  |
| ./entries/637/origin_version | string | 2.20 |
| ./entries/637/match | string | exact |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/637/quality_class | string | exact |
| ./entries/638 | object | 18 |
| ./entries/638/name | string | ScreenGetCursor |
| ./entries/638/start | integer | 986272 |
| ./entries/638/end | integer | 986323 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.20 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 648012 |
| ./entries/638/base_end | integer | 648063 |
| ./entries/638/base_insns | integer | 22 |
| ./entries/638/target_insns | integer | 22 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.20 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/638/quality_class | string | exact |
| ./entries/639 | object | 18 |
| ./entries/639/name | string | ScreenPutChar |
| ./entries/639/start | integer | 986336 |
| ./entries/639/end | integer | 986437 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.20 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 648064 |
| ./entries/639/base_end | integer | 648165 |
| ./entries/639/base_insns | integer | 37 |
| ./entries/639/target_insns | integer | 37 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.20 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/639/quality_class | string | exact |
| ./entries/640 | object | 18 |
| ./entries/640/name | string | kbhit |
| ./entries/640/start | integer | 986448 |
| ./entries/640/end | integer | 986527 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.20 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 648168 |
| ./entries/640/base_end | integer | 648247 |
| ./entries/640/base_insns | integer | 31 |
| ./entries/640/target_insns | integer | 31 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.20 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/640/quality_class | string | exact |
| ./entries/641 | object | 18 |
| ./entries/641/name | string | _doscan |
| ./entries/641/start | integer | 986528 |
| ./entries/641/end | integer | 986556 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.20 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 648248 |
| ./entries/641/base_end | integer | 648276 |
| ./entries/641/base_insns | integer | 10 |
| ./entries/641/target_insns | integer | 10 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.20 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/641/quality_class | string | exact |
| ./entries/642 | object | 18 |
| ./entries/642/name | string | _instr |
| ./entries/642/start | integer | 988376 |
| ./entries/642/end | integer | 988637 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.20 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 650096 |
| ./entries/642/base_end | integer | 650357 |
| ./entries/642/base_insns | integer | 95 |
| ./entries/642/target_insns | integer | 95 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.20 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/642/quality_class | string | exact |
| ./entries/643 | object | 18 |
| ./entries/643/name | string | _getccl |
| ./entries/643/start | integer | 988640 |
| ./entries/643/end | integer | 988844 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.20 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 650360 |
| ./entries/643/base_end | integer | 650564 |
| ./entries/643/base_insns | integer | 84 |
| ./entries/643/target_insns | integer | 84 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.20 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/643/quality_class | string | exact |
| ./entries/644 | object | 18 |
| ./entries/644/name | string | ScreenCols |
| ./entries/644/start | integer | 988848 |
| ./entries/644/end | integer | 988875 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.20 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 650568 |
| ./entries/644/base_end | integer | 650595 |
| ./entries/644/base_insns | integer | 9 |
| ./entries/644/target_insns | integer | 9 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.20 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/644/quality_class | string | exact |
| ./entries/645 | object | 18 |
| ./entries/645/name | string | ScreenMode |
| ./entries/645/start | integer | 988880 |
| ./entries/645/end | integer | 988906 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.20 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 650624 |
| ./entries/645/base_end | integer | 650650 |
| ./entries/645/base_insns | integer | 9 |
| ./entries/645/target_insns | integer | 9 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.20 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/645/quality_class | string | exact |
| ./entries/646 | object | 18 |
| ./entries/646/name | string | __setmode |
| ./entries/646/start | integer | 988976 |
| ./entries/646/end | integer | 989203 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.20 |
| ./entries/646/method | string | exact |
| ./entries/646/quality | integer | 1 |
| ./entries/646/exact | boolean | true |
| ./entries/646/base_start | integer | 647664 |
| ./entries/646/base_end | integer | 647891 |
| ./entries/646/base_insns | integer | 82 |
| ./entries/646/target_insns | integer | 82 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string |  |
| ./entries/646/origin_version | string | 2.20 |
| ./entries/646/match | string | exact |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/646/quality_class | string | exact |
| ./entries/647 | object | 18 |
| ./entries/647/name | string | __findfirst |
| ./entries/647/start | integer | 989224 |
| ./entries/647/end | integer | 989725 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.20 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 650660 |
| ./entries/647/base_end | integer | 651161 |
| ./entries/647/base_insns | integer | 143 |
| ./entries/647/target_insns | integer | 143 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.20 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/647/quality_class | string | exact |
| ./entries/648 | object | 18 |
| ./entries/648/name | string | __findnext |
| ./entries/648/start | integer | 989728 |
| ./entries/648/end | integer | 990165 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.20 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 651164 |
| ./entries/648/base_end | integer | 651601 |
| ./entries/648/base_insns | integer | 117 |
| ./entries/648/target_insns | integer | 117 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.20 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/648/quality_class | string | exact |
| ./entries/649 | object | 18 |
| ./entries/649/name | string | __chdir |
| ./entries/649/start | integer | 990176 |
| ./entries/649/end | integer | 990384 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.20 |
| ./entries/649/method | string | exact |
| ./entries/649/quality | integer | 1 |
| ./entries/649/exact | boolean | true |
| ./entries/649/base_start | integer | 661448 |
| ./entries/649/base_end | integer | 661656 |
| ./entries/649/base_insns | integer | 65 |
| ./entries/649/target_insns | integer | 65 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string |  |
| ./entries/649/origin_version | string | 2.20 |
| ./entries/649/match | string | exact |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/649/quality_class | string | exact |
| ./entries/650 | object | 18 |
| ./entries/650/name | string | __getcwd |
| ./entries/650/start | integer | 990400 |
| ./entries/650/end | integer | 990926 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.20 |
| ./entries/650/method | string | exact |
| ./entries/650/quality | integer | 1 |
| ./entries/650/exact | boolean | true |
| ./entries/650/base_start | integer | 661660 |
| ./entries/650/base_end | integer | 662186 |
| ./entries/650/base_insns | integer | 169 |
| ./entries/650/target_insns | integer | 169 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string |  |
| ./entries/650/origin_version | string | 2.20 |
| ./entries/650/match | string | exact |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/650/quality_class | string | exact |
| ./entries/651 | object | 18 |
| ./entries/651/name | string | talloc |
| ./entries/651/start | integer | 990928 |
| ./entries/651/end | integer | 990948 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.20 |
| ./entries/651/method | string | exact |
| ./entries/651/quality | integer | 1 |
| ./entries/651/exact | boolean | true |
| ./entries/651/base_start | integer | 654100 |
| ./entries/651/base_end | integer | 654120 |
| ./entries/651/base_insns | integer | 8 |
| ./entries/651/target_insns | integer | 8 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string |  |
| ./entries/651/origin_version | string | 2.20 |
| ./entries/651/match | string | exact |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/651/quality_class | string | exact |
| ./entries/652 | object | 18 |
| ./entries/652/name | string | check_talloc |
| ./entries/652/start | integer | 990952 |
| ./entries/652/end | integer | 990991 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.20 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 654124 |
| ./entries/652/base_end | integer | 654163 |
| ./entries/652/base_insns | integer | 12 |
| ./entries/652/target_insns | integer | 12 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.20 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/652/quality_class | string | exact |
| ./entries/653 | object | 18 |
| ./entries/653/name | string | direct_exec_tail |
| ./entries/653/start | integer | 990992 |
| ./entries/653/end | integer | 992562 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.20 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 654164 |
| ./entries/653/base_end | integer | 655734 |
| ./entries/653/base_insns | integer | 418 |
| ./entries/653/target_insns | integer | 418 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.20 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/653/quality_class | string | exact |
| ./entries/654 | object | 18 |
| ./entries/654/name | string | _dos_exec |
| ./entries/654/start | integer | 992564 |
| ./entries/654/end | integer | 992622 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.20 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 655736 |
| ./entries/654/base_end | integer | 655794 |
| ./entries/654/base_insns | integer | 17 |
| ./entries/654/target_insns | integer | 17 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.20 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/654/quality_class | string | exact |
| ./entries/655 | object | 18 |
| ./entries/655/name | string | list_member |
| ./entries/655/start | integer | 992696 |
| ./entries/655/end | integer | 992788 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.20 |
| ./entries/655/method | string | fuzzy |
| ./entries/655/quality | number | 0.9885 |
| ./entries/655/exact | boolean | false |
| ./entries/655/base_start | integer | 655868 |
| ./entries/655/base_end | integer | 655960 |
| ./entries/655/base_insns | integer | 43 |
| ./entries/655/target_insns | integer | 44 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/655/origin_version | string | 2.20 |
| ./entries/655/match | string | fuzzy |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/655/quality_class | string | fuzzy |
| ./entries/656 | object | 18 |
| ./entries/656/name | string | direct_exec |
| ./entries/656/start | integer | 992836 |
| ./entries/656/end | integer | 993275 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.20 |
| ./entries/656/method | string | fuzzy |
| ./entries/656/quality | number | 0.9905 |
| ./entries/656/exact | boolean | false |
| ./entries/656/base_start | integer | 656008 |
| ./entries/656/base_end | integer | 656447 |
| ./entries/656/base_insns | integer | 157 |
| ./entries/656/target_insns | integer | 160 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/656/origin_version | string | 2.20 |
| ./entries/656/match | string | fuzzy |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/656/quality_class | string | fuzzy |
| ./entries/657 | object | 18 |
| ./entries/657/name | string | go32_exec |
| ./entries/657/start | integer | 993332 |
| ./entries/657/end | integer | 995081 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.20 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 656504 |
| ./entries/657/base_end | integer | 658253 |
| ./entries/657/base_insns | integer | 447 |
| ./entries/657/target_insns | integer | 447 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.20 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/657/quality_class | string | exact |
| ./entries/658 | object | 18 |
| ./entries/658/name | string | __dosexec_command_exec |
| ./entries/658/start | integer | 995124 |
| ./entries/658/end | integer | 995857 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.20 |
| ./entries/658/method | string | fuzzy |
| ./entries/658/quality | number | 0.9942 |
| ./entries/658/exact | boolean | false |
| ./entries/658/base_start | integer | 658296 |
| ./entries/658/base_end | integer | 659029 |
| ./entries/658/base_insns | integer | 257 |
| ./entries/658/target_insns | integer | 260 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/658/origin_version | string | 2.20 |
| ./entries/658/match | string | fuzzy |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/658/quality_class | string | fuzzy |
| ./entries/659 | object | 18 |
| ./entries/659/name | string | script_exec |
| ./entries/659/start | integer | 995876 |
| ./entries/659/end | integer | 996572 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.20 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 659048 |
| ./entries/659/base_end | integer | 659744 |
| ./entries/659/base_insns | integer | 188 |
| ./entries/659/target_insns | integer | 188 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.20 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/659/quality_class | string | exact |
| ./entries/660 | object | 18 |
| ./entries/660/name | string | __dosexec_find_on_path |
| ./entries/660/start | integer | 996620 |
| ./entries/660/end | integer | 997228 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.20 |
| ./entries/660/method | string | exact |
| ./entries/660/quality | integer | 1 |
| ./entries/660/exact | boolean | true |
| ./entries/660/base_start | integer | 659792 |
| ./entries/660/base_end | integer | 660400 |
| ./entries/660/base_insns | integer | 207 |
| ./entries/660/target_insns | integer | 207 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string |  |
| ./entries/660/origin_version | string | 2.20 |
| ./entries/660/match | string | exact |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/660/quality_class | string | exact |
| ./entries/661 | object | 18 |
| ./entries/661/name | string | __spawnve |
| ./entries/661/start | integer | 997232 |
| ./entries/661/end | integer | 997684 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.20 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 660404 |
| ./entries/661/base_end | integer | 660856 |
| ./entries/661/base_insns | integer | 131 |
| ./entries/661/target_insns | integer | 131 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.20 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/661/quality_class | string | exact |
| ./entries/662 | object | 18 |
| ./entries/662/name | string | __gettimeofday |
| ./entries/662/start | integer | 997696 |
| ./entries/662/end | integer | 997911 |
| ./entries/662/kind | string | transferred |
| ./entries/662/source_version | string | 2.20 |
| ./entries/662/method | string | exact |
| ./entries/662/quality | integer | 1 |
| ./entries/662/exact | boolean | true |
| ./entries/662/base_start | integer | 651604 |
| ./entries/662/base_end | integer | 651819 |
| ./entries/662/base_insns | integer | 72 |
| ./entries/662/target_insns | integer | 72 |
| ./entries/662/export_name_of_target | null |  |
| ./entries/662/note | string |  |
| ./entries/662/origin_version | string | 2.20 |
| ./entries/662/match | string | exact |
| ./entries/662/boundary_source | string | matched instruction window |
| ./entries/662/quality_class | string | exact |
| ./entries/663 | object | 18 |
| ./entries/663/name | string | __write |
| ./entries/663/start | integer | 997920 |
| ./entries/663/end | integer | 998252 |
| ./entries/663/kind | string | transferred |
| ./entries/663/source_version | string | 2.20 |
| ./entries/663/method | string | exact |
| ./entries/663/quality | integer | 1 |
| ./entries/663/exact | boolean | true |
| ./entries/663/base_start | integer | 652948 |
| ./entries/663/base_end | integer | 653280 |
| ./entries/663/base_insns | integer | 112 |
| ./entries/663/target_insns | integer | 112 |
| ./entries/663/export_name_of_target | null |  |
| ./entries/663/note | string |  |
| ./entries/663/origin_version | string | 2.20 |
| ./entries/663/match | string | exact |
| ./entries/663/boundary_source | string | matched instruction window |
| ./entries/663/quality_class | string | exact |
| ./entries/664 | object | 18 |
| ./entries/664/name | string | __dpmi_get_segment_limit |
| ./entries/664/start | integer | 998256 |
| ./entries/664/end | integer | 998273 |
| ./entries/664/kind | string | transferred |
| ./entries/664/source_version | string | 2.20 |
| ./entries/664/method | string | exact |
| ./entries/664/quality | integer | 1 |
| ./entries/664/exact | boolean | true |
| ./entries/664/base_start | integer | 652112 |
| ./entries/664/base_end | integer | 652129 |
| ./entries/664/base_insns | integer | 9 |
| ./entries/664/target_insns | integer | 9 |
| ./entries/664/export_name_of_target | null |  |
| ./entries/664/note | string |  |
| ./entries/664/origin_version | string | 2.20 |
| ./entries/664/match | string | exact |
| ./entries/664/boundary_source | string | matched instruction window |
| ./entries/664/quality_class | string | exact |
| ./entries/665 | object | 18 |
| ./entries/665/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/665/start | integer | 998288 |
| ./entries/665/end | integer | 998331 |
| ./entries/665/kind | string | transferred |
| ./entries/665/source_version | string | 2.20 |
| ./entries/665/method | string | exact |
| ./entries/665/quality | integer | 1 |
| ./entries/665/exact | boolean | true |
| ./entries/665/base_start | integer | 651916 |
| ./entries/665/base_end | integer | 651959 |
| ./entries/665/base_insns | integer | 18 |
| ./entries/665/target_insns | integer | 18 |
| ./entries/665/export_name_of_target | null |  |
| ./entries/665/note | string |  |
| ./entries/665/origin_version | string | 2.20 |
| ./entries/665/match | string | exact |
| ./entries/665/boundary_source | string | matched instruction window |
| ./entries/665/quality_class | string | exact |
| ./entries/666 | object | 18 |
| ./entries/666/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/666/start | integer | 998336 |
| ./entries/666/end | integer | 998379 |
| ./entries/666/kind | string | transferred |
| ./entries/666/source_version | string | 2.20 |
| ./entries/666/method | string | exact |
| ./entries/666/quality | integer | 1 |
| ./entries/666/exact | boolean | true |
| ./entries/666/base_start | integer | 651960 |
| ./entries/666/base_end | integer | 652003 |
| ./entries/666/base_insns | integer | 18 |
| ./entries/666/target_insns | integer | 18 |
| ./entries/666/export_name_of_target | null |  |
| ./entries/666/note | string |  |
| ./entries/666/origin_version | string | 2.20 |
| ./entries/666/match | string | exact |
| ./entries/666/boundary_source | string | matched instruction window |
| ./entries/666/quality_class | string | exact |
| ./entries/667 | object | 18 |
| ./entries/667/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/667/start | integer | 998384 |
| ./entries/667/end | integer | 998428 |
| ./entries/667/kind | string | transferred |
| ./entries/667/source_version | string | 2.20 |
| ./entries/667/method | string | exact |
| ./entries/667/quality | integer | 1 |
| ./entries/667/exact | boolean | true |
| ./entries/667/base_start | integer | 651868 |
| ./entries/667/base_end | integer | 651912 |
| ./entries/667/base_insns | integer | 18 |
| ./entries/667/target_insns | integer | 18 |
| ./entries/667/export_name_of_target | null |  |
| ./entries/667/note | string |  |
| ./entries/667/origin_version | string | 2.20 |
| ./entries/667/match | string | exact |
| ./entries/667/boundary_source | string | matched instruction window |
| ./entries/667/quality_class | string | exact |
| ./entries/668 | object | 18 |
| ./entries/668/name | string | __dpmi_free_real_mode_callback |
| ./entries/668/start | integer | 998432 |
| ./entries/668/end | integer | 998471 |
| ./entries/668/kind | string | transferred |
| ./entries/668/source_version | string | 2.20 |
| ./entries/668/method | string | exact |
| ./entries/668/quality | integer | 1 |
| ./entries/668/exact | boolean | true |
| ./entries/668/base_start | integer | 652072 |
| ./entries/668/base_end | integer | 652111 |
| ./entries/668/base_insns | integer | 15 |
| ./entries/668/target_insns | integer | 15 |
| ./entries/668/export_name_of_target | null |  |
| ./entries/668/note | string |  |
| ./entries/668/origin_version | string | 2.20 |
| ./entries/668/match | string | exact |
| ./entries/668/boundary_source | string | matched instruction window |
| ./entries/668/quality_class | string | exact |
| ./entries/669 | object | 18 |
| ./entries/669/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/669/start | integer | 998480 |
| ./entries/669/end | integer | 998524 |
| ./entries/669/kind | string | transferred |
| ./entries/669/source_version | string | 2.20 |
| ./entries/669/method | string | exact |
| ./entries/669/quality | integer | 1 |
| ./entries/669/exact | boolean | true |
| ./entries/669/base_start | integer | 651820 |
| ./entries/669/base_end | integer | 651864 |
| ./entries/669/base_insns | integer | 18 |
| ./entries/669/target_insns | integer | 18 |
| ./entries/669/export_name_of_target | null |  |
| ./entries/669/note | string |  |
| ./entries/669/origin_version | string | 2.20 |
| ./entries/669/match | string | exact |
| ./entries/669/boundary_source | string | matched instruction window |
| ./entries/669/quality_class | string | exact |
| ./entries/670 | object | 18 |
| ./entries/670/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/670/start | integer | 998528 |
| ./entries/670/end | integer | 998592 |
| ./entries/670/kind | string | transferred |
| ./entries/670/source_version | string | 2.20 |
| ./entries/670/method | string | exact |
| ./entries/670/quality | integer | 1 |
| ./entries/670/exact | boolean | true |
| ./entries/670/base_start | integer | 652004 |
| ./entries/670/base_end | integer | 652068 |
| ./entries/670/base_insns | integer | 29 |
| ./entries/670/target_insns | integer | 29 |
| ./entries/670/export_name_of_target | null |  |
| ./entries/670/note | string |  |
| ./entries/670/origin_version | string | 2.20 |
| ./entries/670/match | string | exact |
| ./entries/670/boundary_source | string | matched instruction window |
| ./entries/670/quality_class | string | exact |
| ./entries/671 | object | 18 |
| ./entries/671/name | string | __dup |
| ./entries/671/start | integer | 998608 |
| ./entries/671/end | integer | 998696 |
| ./entries/671/kind | string | transferred |
| ./entries/671/source_version | string | 2.20 |
| ./entries/671/method | string | exact |
| ./entries/671/quality | integer | 1 |
| ./entries/671/exact | boolean | true |
| ./entries/671/base_start | integer | 662188 |
| ./entries/671/base_end | integer | 662276 |
| ./entries/671/base_insns | integer | 30 |
| ./entries/671/target_insns | integer | 30 |
| ./entries/671/export_name_of_target | null |  |
| ./entries/671/note | string |  |
| ./entries/671/origin_version | string | 2.20 |
| ./entries/671/match | string | exact |
| ./entries/671/boundary_source | string | matched instruction window |
| ./entries/671/quality_class | string | exact |
| ./entries/672 | object | 18 |
| ./entries/672/name | string | __access |
| ./entries/672/start | integer | 998704 |
| ./entries/672/end | integer | 998911 |
| ./entries/672/kind | string | transferred |
| ./entries/672/source_version | string | 2.20 |
| ./entries/672/method | string | exact |
| ./entries/672/quality | integer | 1 |
| ./entries/672/exact | boolean | true |
| ./entries/672/base_start | integer | 652572 |
| ./entries/672/base_end | integer | 652779 |
| ./entries/672/base_insns | integer | 64 |
| ./entries/672/target_insns | integer | 64 |
| ./entries/672/export_name_of_target | null |  |
| ./entries/672/note | string |  |
| ./entries/672/origin_version | string | 2.20 |
| ./entries/672/match | string | exact |
| ./entries/672/boundary_source | string | matched instruction window |
| ./entries/672/quality_class | string | exact |
| ./entries/673 | object | 18 |
| ./entries/673/name | string | __read |
| ./entries/673/start | integer | 998912 |
| ./entries/673/end | integer | 999077 |
| ./entries/673/kind | string | transferred |
| ./entries/673/source_version | string | 2.20 |
| ./entries/673/method | string | exact |
| ./entries/673/quality | integer | 1 |
| ./entries/673/exact | boolean | true |
| ./entries/673/base_start | integer | 652780 |
| ./entries/673/base_end | integer | 652945 |
| ./entries/673/base_insns | integer | 75 |
| ./entries/673/target_insns | integer | 75 |
| ./entries/673/export_name_of_target | null |  |
| ./entries/673/note | string |  |
| ./entries/673/origin_version | string | 2.20 |
| ./entries/673/match | string | exact |
| ./entries/673/boundary_source | string | matched instruction window |
| ./entries/673/quality_class | string | exact |
| ./entries/674 | object | 18 |
| ./entries/674/name | string | _file_time_stamp |
| ./entries/674/start | integer | 999088 |
| ./entries/674/end | integer | 999195 |
| ./entries/674/kind | string | transferred |
| ./entries/674/source_version | string | 2.20 |
| ./entries/674/method | string | exact |
| ./entries/674/quality | integer | 1 |
| ./entries/674/exact | boolean | true |
| ./entries/674/base_start | integer | 676180 |
| ./entries/674/base_end | integer | 676287 |
| ./entries/674/base_insns | integer | 43 |
| ./entries/674/target_insns | integer | 43 |
| ./entries/674/export_name_of_target | null |  |
| ./entries/674/note | string |  |
| ./entries/674/origin_version | string | 2.20 |
| ./entries/674/match | string | exact |
| ./entries/674/boundary_source | string | matched instruction window |
| ./entries/674/quality_class | string | exact |
| ./entries/675 | object | 18 |
| ./entries/675/name | string | _invent_inode |
| ./entries/675/start | integer | 999288 |
| ./entries/675/end | integer | 999676 |
| ./entries/675/kind | string | transferred |
| ./entries/675/source_version | string | 2.20 |
| ./entries/675/method | string | exact |
| ./entries/675/quality | integer | 1 |
| ./entries/675/exact | boolean | true |
| ./entries/675/base_start | integer | 676380 |
| ./entries/675/base_end | integer | 676768 |
| ./entries/675/base_insns | integer | 128 |
| ./entries/675/target_insns | integer | 128 |
| ./entries/675/export_name_of_target | null |  |
| ./entries/675/note | string |  |
| ./entries/675/origin_version | string | 2.20 |
| ./entries/675/match | string | exact |
| ./entries/675/boundary_source | string | matched instruction window |
| ./entries/675/quality_class | string | exact |
| ./entries/676 | object | 18 |
| ./entries/676/name | string | _truename |
| ./entries/676/start | integer | 999712 |
| ./entries/676/end | integer | 1000216 |
| ./entries/676/kind | string | transferred |
| ./entries/676/source_version | string | 2.20 |
| ./entries/676/method | string | exact |
| ./entries/676/quality | integer | 1 |
| ./entries/676/exact | boolean | true |
| ./entries/676/base_start | integer | 663496 |
| ./entries/676/base_end | integer | 664000 |
| ./entries/676/base_insns | integer | 149 |
| ./entries/676/target_insns | integer | 149 |
| ./entries/676/export_name_of_target | null |  |
| ./entries/676/note | string |  |
| ./entries/676/origin_version | string | 2.20 |
| ./entries/676/match | string | exact |
| ./entries/676/boundary_source | string | matched instruction window |
| ./entries/676/quality_class | string | exact |
| ./entries/677 | object | 18 |
| ./entries/677/name | string | strncat |
| ./entries/677/start | integer | 1000224 |
| ./entries/677/end | integer | 1000284 |
| ./entries/677/kind | string | transferred |
| ./entries/677/source_version | string | 2.20 |
| ./entries/677/method | string | exact |
| ./entries/677/quality | integer | 1 |
| ./entries/677/exact | boolean | true |
| ./entries/677/base_start | integer | 618512 |
| ./entries/677/base_end | integer | 618572 |
| ./entries/677/base_insns | integer | 34 |
| ./entries/677/target_insns | integer | 34 |
| ./entries/677/export_name_of_target | null |  |
| ./entries/677/note | string |  |
| ./entries/677/origin_version | string | 2.20 |
| ./entries/677/match | string | exact |
| ./entries/677/boundary_source | string | matched instruction window |
| ./entries/677/quality_class | string | exact |
| ./entries/678 | object | 18 |
| ./entries/678/name | string | _get_magic |
| ./entries/678/start | integer | 1000448 |
| ./entries/678/end | integer | 1000904 |
| ./entries/678/kind | string | transferred |
| ./entries/678/source_version | string | 2.20 |
| ./entries/678/method | string | exact |
| ./entries/678/quality | integer | 1 |
| ./entries/678/exact | boolean | true |
| ./entries/678/base_start | integer | 672044 |
| ./entries/678/base_end | integer | 672500 |
| ./entries/678/base_insns | integer | 138 |
| ./entries/678/target_insns | integer | 138 |
| ./entries/678/export_name_of_target | null |  |
| ./entries/678/note | string |  |
| ./entries/678/origin_version | string | 2.20 |
| ./entries/678/match | string | exact |
| ./entries/678/boundary_source | string | matched instruction window |
| ./entries/678/quality_class | string | exact |
| ./entries/679 | object | 18 |
| ./entries/679/name | string | _is_executable |
| ./entries/679/start | integer | 1000908 |
| ./entries/679/end | integer | 1001217 |
| ./entries/679/kind | string | transferred |
| ./entries/679/source_version | string | 2.20 |
| ./entries/679/method | string | exact |
| ./entries/679/quality | integer | 1 |
| ./entries/679/exact | boolean | true |
| ./entries/679/base_start | integer | 672504 |
| ./entries/679/base_end | integer | 672813 |
| ./entries/679/base_insns | integer | 117 |
| ./entries/679/target_insns | integer | 117 |
| ./entries/679/export_name_of_target | null |  |
| ./entries/679/note | string |  |
| ./entries/679/origin_version | string | 2.20 |
| ./entries/679/match | string | exact |
| ./entries/679/boundary_source | string | matched instruction window |
| ./entries/679/quality_class | string | exact |
| ./entries/680 | object | 18 |
| ./entries/680/name | string | msdos_toupper_fname |
| ./entries/680/start | integer | 1001232 |
| ./entries/680/end | integer | 1001263 |
| ./entries/680/kind | string | transferred |
| ./entries/680/source_version | string | 2.20 |
| ./entries/680/method | string | exact |
| ./entries/680/quality | integer | 1 |
| ./entries/680/exact | boolean | true |
| ./entries/680/base_start | integer | 652236 |
| ./entries/680/base_end | integer | 652267 |
| ./entries/680/base_insns | integer | 14 |
| ./entries/680/target_insns | integer | 14 |
| ./entries/680/export_name_of_target | null |  |
| ./entries/680/note | string |  |
| ./entries/680/origin_version | string | 2.20 |
| ./entries/680/match | string | exact |
| ./entries/680/boundary_source | string | matched instruction window |
| ./entries/680/quality_class | string | exact |
| ./entries/681 | object | 18 |
| ./entries/681/name | string | _lfn_gen_short_fname |
| ./entries/681/start | integer | 1001264 |
| ./entries/681/end | integer | 1001567 |
| ./entries/681/kind | string | transferred |
| ./entries/681/source_version | string | 2.20 |
| ./entries/681/method | string | exact |
| ./entries/681/quality | integer | 1 |
| ./entries/681/exact | boolean | true |
| ./entries/681/base_start | integer | 652268 |
| ./entries/681/base_end | integer | 652571 |
| ./entries/681/base_insns | integer | 116 |
| ./entries/681/target_insns | integer | 116 |
| ./entries/681/export_name_of_target | null |  |
| ./entries/681/note | string |  |
| ./entries/681/origin_version | string | 2.20 |
| ./entries/681/match | string | exact |
| ./entries/681/boundary_source | string | matched instruction window |
| ./entries/681/quality_class | string | exact |
| ./entries/682 | object | 18 |
| ./entries/682/name | string | memchr |
| ./entries/682/start | integer | 1001568 |
| ./entries/682/end | integer | 1001613 |
| ./entries/682/kind | string | transferred |
| ./entries/682/source_version | string | 2.20 |
| ./entries/682/method | string | exact |
| ./entries/682/quality | integer | 1 |
| ./entries/682/exact | boolean | true |
| ./entries/682/base_start | integer | 665316 |
| ./entries/682/base_end | integer | 665361 |
| ./entries/682/base_insns | integer | 26 |
| ./entries/682/target_insns | integer | 26 |
| ./entries/682/export_name_of_target | null |  |
| ./entries/682/note | string |  |
| ./entries/682/origin_version | string | 2.20 |
| ./entries/682/match | string | exact |
| ./entries/682/boundary_source | string | matched instruction window |
| ./entries/682/quality_class | string | exact |
| ./entries/683 | object | 18 |
| ./entries/683/name | string | __get_current_directory |
| ./entries/683/start | integer | 1001616 |
| ./entries/683/end | integer | 1001805 |
| ./entries/683/kind | string | transferred |
| ./entries/683/source_version | string | 2.20 |
| ./entries/683/method | string | exact |
| ./entries/683/quality | integer | 1 |
| ./entries/683/exact | boolean | true |
| ./entries/683/base_start | integer | 618576 |
| ./entries/683/base_end | integer | 618765 |
| ./entries/683/base_insns | integer | 64 |
| ./entries/683/target_insns | integer | 64 |
| ./entries/683/export_name_of_target | null |  |
| ./entries/683/note | string |  |
| ./entries/683/origin_version | string | 2.20 |
| ./entries/683/match | string | exact |
| ./entries/683/boundary_source | string | matched instruction window |
| ./entries/683/quality_class | string | exact |
| ./entries/684 | object | 18 |
| ./entries/684/name | string | _fixpath |
| ./entries/684/start | integer | 1001808 |
| ./entries/684/end | integer | 1002527 |
| ./entries/684/kind | string | transferred |
| ./entries/684/source_version | string | 2.20 |
| ./entries/684/method | string | exact |
| ./entries/684/quality | integer | 1 |
| ./entries/684/exact | boolean | true |
| ./entries/684/base_start | integer | 618768 |
| ./entries/684/base_end | integer | 619487 |
| ./entries/684/base_insns | integer | 246 |
| ./entries/684/target_insns | integer | 246 |
| ./entries/684/export_name_of_target | null |  |
| ./entries/684/note | string |  |
| ./entries/684/origin_version | string | 2.20 |
| ./entries/684/match | string | exact |
| ./entries/684/boundary_source | string | matched instruction window |
| ./entries/684/quality_class | string | exact |
| ./entries/685 | object | 18 |
| ./entries/685/name | string | __FSEXT_set_function |
| ./entries/685/start | integer | 1002676 |
| ./entries/685/end | integer | 1002825 |
| ./entries/685/kind | string | transferred |
| ./entries/685/source_version | string | 2.20 |
| ./entries/685/method | string | exact |
| ./entries/685/quality | integer | 1 |
| ./entries/685/exact | boolean | true |
| ./entries/685/base_start | integer | 653432 |
| ./entries/685/base_end | integer | 653581 |
| ./entries/685/base_insns | integer | 47 |
| ./entries/685/target_insns | integer | 47 |
| ./entries/685/export_name_of_target | null |  |
| ./entries/685/note | string |  |
| ./entries/685/origin_version | string | 2.20 |
| ./entries/685/match | string | exact |
| ./entries/685/boundary_source | string | matched instruction window |
| ./entries/685/quality_class | string | exact |
| ./entries/686 | object | 18 |
| ./entries/686/name | string | __FSEXT_get_function |
| ./entries/686/start | integer | 1002828 |
| ./entries/686/end | integer | 1002897 |
| ./entries/686/kind | string | transferred |
| ./entries/686/source_version | string | 2.20 |
| ./entries/686/method | string | exact |
| ./entries/686/quality | integer | 1 |
| ./entries/686/exact | boolean | true |
| ./entries/686/base_start | integer | 653584 |
| ./entries/686/base_end | integer | 653653 |
| ./entries/686/base_insns | integer | 20 |
| ./entries/686/target_insns | integer | 20 |
| ./entries/686/export_name_of_target | null |  |
| ./entries/686/note | string |  |
| ./entries/686/origin_version | string | 2.20 |
| ./entries/686/match | string | exact |
| ./entries/686/boundary_source | string | matched instruction window |
| ./entries/686/quality_class | string | exact |
| ./entries/687 | object | 18 |
| ./entries/687/name | string | __doserr_to_errno |
| ./entries/687/start | integer | 1002912 |
| ./entries/687/end | integer | 1002942 |
| ./entries/687/kind | string | transferred |
| ./entries/687/source_version | string | 2.20 |
| ./entries/687/method | string | exact |
| ./entries/687/quality | integer | 1 |
| ./entries/687/exact | boolean | true |
| ./entries/687/base_start | integer | 653656 |
| ./entries/687/base_end | integer | 653686 |
| ./entries/687/base_insns | integer | 13 |
| ./entries/687/target_insns | integer | 13 |
| ./entries/687/export_name_of_target | null |  |
| ./entries/687/note | string |  |
| ./entries/687/origin_version | string | 2.20 |
| ./entries/687/match | string | exact |
| ./entries/687/boundary_source | string | matched instruction window |
| ./entries/687/quality_class | string | exact |
| ./entries/688 | object | 18 |
| ./entries/688/name | string | __isatty |
| ./entries/688/start | integer | 1002944 |
| ./entries/688/end | integer | 1002998 |
| ./entries/688/kind | string | transferred |
| ./entries/688/source_version | string | 2.20 |
| ./entries/688/method | string | exact |
| ./entries/688/quality | integer | 1 |
| ./entries/688/exact | boolean | true |
| ./entries/688/base_start | integer | 662404 |
| ./entries/688/base_end | integer | 662458 |
| ./entries/688/base_insns | integer | 20 |
| ./entries/688/target_insns | integer | 20 |
| ./entries/688/export_name_of_target | null |  |
| ./entries/688/note | string |  |
| ./entries/688/origin_version | string | 2.20 |
| ./entries/688/match | string | exact |
| ./entries/688/boundary_source | string | matched instruction window |
| ./entries/688/quality_class | string | exact |
| ./entries/689 | object | 18 |
| ./entries/689/name | string | _put_path2 |
| ./entries/689/start | integer | 1003052 |
| ./entries/689/end | integer | 1003246 |
| ./entries/689/kind | string | transferred |
| ./entries/689/source_version | string | 2.20 |
| ./entries/689/method | string | exact |
| ./entries/689/quality | integer | 1 |
| ./entries/689/exact | boolean | true |
| ./entries/689/base_start | integer | 664536 |
| ./entries/689/base_end | integer | 664730 |
| ./entries/689/base_insns | integer | 68 |
| ./entries/689/target_insns | integer | 68 |
| ./entries/689/export_name_of_target | null |  |
| ./entries/689/note | string |  |
| ./entries/689/origin_version | string | 2.20 |
| ./entries/689/match | string | exact |
| ./entries/689/boundary_source | string | matched instruction window |
| ./entries/689/quality_class | string | exact |
| ./entries/690 | object | 18 |
| ./entries/690/name | string | __fsync |
| ./entries/690/start | integer | 1003248 |
| ./entries/690/end | integer | 1003344 |
| ./entries/690/kind | string | transferred |
| ./entries/690/source_version | string | 2.20 |
| ./entries/690/method | string | exact |
| ./entries/690/quality | integer | 1 |
| ./entries/690/exact | boolean | true |
| ./entries/690/base_start | integer | 661348 |
| ./entries/690/base_end | integer | 661444 |
| ./entries/690/base_insns | integer | 32 |
| ./entries/690/target_insns | integer | 32 |
| ./entries/690/export_name_of_target | null |  |
| ./entries/690/note | string |  |
| ./entries/690/origin_version | string | 2.20 |
| ./entries/690/match | string | exact |
| ./entries/690/boundary_source | string | matched instruction window |
| ./entries/690/quality_class | string | exact |
| ./entries/691 | object | 18 |
| ./entries/691/name | string | __dup2 |
| ./entries/691/start | integer | 1003360 |
| ./entries/691/end | integer | 1003482 |
| ./entries/691/kind | string | transferred |
| ./entries/691/source_version | string | 2.20 |
| ./entries/691/method | string | exact |
| ./entries/691/quality | integer | 1 |
| ./entries/691/exact | boolean | true |
| ./entries/691/base_start | integer | 662280 |
| ./entries/691/base_end | integer | 662402 |
| ./entries/691/base_insns | integer | 46 |
| ./entries/691/target_insns | integer | 46 |
| ./entries/691/export_name_of_target | null |  |
| ./entries/691/note | string |  |
| ./entries/691/origin_version | string | 2.20 |
| ./entries/691/match | string | exact |
| ./entries/691/boundary_source | string | matched instruction window |
| ./entries/691/quality_class | string | exact |
| ./entries/692 | object | 18 |
| ./entries/692/name | string | _chmod |
| ./entries/692/start | integer | 1003488 |
| ./entries/692/end | integer | 1003625 |
| ./entries/692/kind | string | transferred |
| ./entries/692/source_version | string | 2.20 |
| ./entries/692/method | string | exact |
| ./entries/692/quality | integer | 1 |
| ./entries/692/exact | boolean | true |
| ./entries/692/base_start | integer | 662460 |
| ./entries/692/base_end | integer | 662597 |
| ./entries/692/base_insns | integer | 45 |
| ./entries/692/target_insns | integer | 45 |
| ./entries/692/export_name_of_target | null |  |
| ./entries/692/note | string |  |
| ./entries/692/origin_version | string | 2.20 |
| ./entries/692/match | string | exact |
| ./entries/692/boundary_source | string | matched instruction window |
| ./entries/692/quality_class | string | exact |
| ./entries/693 | object | 18 |
| ./entries/693/name | string | __mkdir |
| ./entries/693/start | integer | 1003632 |
| ./entries/693/end | integer | 1003780 |
| ./entries/693/kind | string | transferred |
| ./entries/693/source_version | string | 2.20 |
| ./entries/693/method | string | exact |
| ./entries/693/quality | integer | 1 |
| ./entries/693/exact | boolean | true |
| ./entries/693/base_start | integer | 662600 |
| ./entries/693/base_end | integer | 662748 |
| ./entries/693/base_insns | integer | 51 |
| ./entries/693/target_insns | integer | 51 |
| ./entries/693/export_name_of_target | null |  |
| ./entries/693/note | string |  |
| ./entries/693/origin_version | string | 2.20 |
| ./entries/693/match | string | exact |
| ./entries/693/boundary_source | string | matched instruction window |
| ./entries/693/quality_class | string | exact |
| ./entries/694 | object | 18 |
| ./entries/694/name | string | _rename |
| ./entries/694/start | integer | 1003812 |
| ./entries/694/end | integer | 1004504 |
| ./entries/694/kind | string | transferred |
| ./entries/694/source_version | string | 2.20 |
| ./entries/694/method | string | exact |
| ./entries/694/quality | integer | 1 |
| ./entries/694/exact | boolean | true |
| ./entries/694/base_start | integer | 662772 |
| ./entries/694/base_end | integer | 663464 |
| ./entries/694/base_insns | integer | 190 |
| ./entries/694/target_insns | integer | 190 |
| ./entries/694/export_name_of_target | null |  |
| ./entries/694/note | string |  |
| ./entries/694/origin_version | string | 2.20 |
| ./entries/694/match | string | exact |
| ./entries/694/boundary_source | string | matched instruction window |
| ./entries/694/quality_class | string | exact |
| ./entries/695 | object | 18 |
| ./entries/695/name | string | __getdisk |
| ./entries/695/start | integer | 1004512 |
| ./entries/695/end | integer | 1004538 |
| ./entries/695/kind | string | transferred |
| ./entries/695/source_version | string | 2.20 |
| ./entries/695/method | string | exact |
| ./entries/695/quality | integer | 1 |
| ./entries/695/exact | boolean | true |
| ./entries/695/base_start | integer | 663468 |
| ./entries/695/base_end | integer | 663494 |
| ./entries/695/base_insns | integer | 11 |
| ./entries/695/target_insns | integer | 11 |
| ./entries/695/export_name_of_target | null |  |
| ./entries/695/note | string |  |
| ./entries/695/origin_version | string | 2.20 |
| ./entries/695/match | string | exact |
| ./entries/695/boundary_source | string | matched instruction window |
| ./entries/695/quality_class | string | exact |
| ./entries/696 | object | 18 |
| ./entries/696/name | string | __file_tree_walk |
| ./entries/696/start | integer | 1004552 |
| ./entries/696/end | integer | 1004989 |
| ./entries/696/kind | string | transferred |
| ./entries/696/source_version | string | 2.20 |
| ./entries/696/method | string | exact |
| ./entries/696/quality | integer | 1 |
| ./entries/696/exact | boolean | true |
| ./entries/696/base_start | integer | 664052 |
| ./entries/696/base_end | integer | 664489 |
| ./entries/696/base_insns | integer | 150 |
| ./entries/696/target_insns | integer | 150 |
| ./entries/696/export_name_of_target | null |  |
| ./entries/696/note | string |  |
| ./entries/696/origin_version | string | 2.20 |
| ./entries/696/match | string | exact |
| ./entries/696/boundary_source | string | matched instruction window |
| ./entries/696/quality_class | string | exact |
| ./entries/697 | object | 18 |
| ./entries/697/name | string | _open |
| ./entries/697/start | integer | 1004992 |
| ./entries/697/end | integer | 1005208 |
| ./entries/697/kind | string | transferred |
| ./entries/697/source_version | string | 2.20 |
| ./entries/697/method | string | exact |
| ./entries/697/quality | integer | 1 |
| ./entries/697/exact | boolean | true |
| ./entries/697/base_start | integer | 664732 |
| ./entries/697/base_end | integer | 664948 |
| ./entries/697/base_insns | integer | 65 |
| ./entries/697/target_insns | integer | 65 |
| ./entries/697/export_name_of_target | null |  |
| ./entries/697/note | string |  |
| ./entries/697/origin_version | string | 2.20 |
| ./entries/697/match | string | exact |
| ./entries/697/boundary_source | string | matched instruction window |
| ./entries/697/quality_class | string | exact |
| ./entries/698 | object | 18 |
| ./entries/698/name | string | _read |
| ./entries/698/start | integer | 1005216 |
| ./entries/698/end | integer | 1005437 |
| ./entries/698/kind | string | transferred |
| ./entries/698/source_version | string | 2.20 |
| ./entries/698/method | string | exact |
| ./entries/698/quality | integer | 1 |
| ./entries/698/exact | boolean | true |
| ./entries/698/base_start | integer | 664952 |
| ./entries/698/base_end | integer | 665173 |
| ./entries/698/base_insns | integer | 77 |
| ./entries/698/target_insns | integer | 77 |
| ./entries/698/export_name_of_target | null |  |
| ./entries/698/note | string |  |
| ./entries/698/origin_version | string | 2.20 |
| ./entries/698/match | string | exact |
| ./entries/698/boundary_source | string | matched instruction window |
| ./entries/698/quality_class | string | exact |
| ./entries/699 | object | 18 |
| ./entries/699/name | string | _close |
| ./entries/699/start | integer | 1005440 |
| ./entries/699/end | integer | 1005536 |
| ./entries/699/kind | string | transferred |
| ./entries/699/source_version | string | 2.20 |
| ./entries/699/method | string | exact |
| ./entries/699/quality | integer | 1 |
| ./entries/699/exact | boolean | true |
| ./entries/699/base_start | integer | 665176 |
| ./entries/699/base_end | integer | 665272 |
| ./entries/699/base_insns | integer | 38 |
| ./entries/699/target_insns | integer | 38 |
| ./entries/699/export_name_of_target | null |  |
| ./entries/699/note | string |  |
| ./entries/699/origin_version | string | 2.20 |
| ./entries/699/match | string | exact |
| ./entries/699/boundary_source | string | matched instruction window |
| ./entries/699/quality_class | string | exact |
| ./entries/700 | object | 18 |
| ./entries/700/name | string | __crt0_glob_function |
| ./entries/700/start | integer | 1005552 |
| ./entries/700/end | integer | 1005587 |
| ./entries/700/kind | string | transferred |
| ./entries/700/source_version | string | 2.20 |
| ./entries/700/method | string | exact |
| ./entries/700/quality | integer | 1 |
| ./entries/700/exact | boolean | true |
| ./entries/700/base_start | integer | 665276 |
| ./entries/700/base_end | integer | 665311 |
| ./entries/700/base_insns | integer | 18 |
| ./entries/700/target_insns | integer | 18 |
| ./entries/700/export_name_of_target | null |  |
| ./entries/700/note | string |  |
| ./entries/700/origin_version | string | 2.20 |
| ./entries/700/match | string | exact |
| ./entries/700/boundary_source | string | matched instruction window |
| ./entries/700/quality_class | string | exact |
| ./entries/701 | object | 18 |
| ./entries/701/name | string | __modfl |
| ./entries/701/start | integer | 1005632 |
| ./entries/701/end | integer | 1005675 |
| ./entries/701/kind | string | transferred |
| ./entries/701/source_version | string | 2.20 |
| ./entries/701/method | string | exact |
| ./entries/701/quality | integer | 1 |
| ./entries/701/exact | boolean | true |
| ./entries/701/base_start | integer | 665376 |
| ./entries/701/base_end | integer | 665419 |
| ./entries/701/base_insns | integer | 18 |
| ./entries/701/target_insns | integer | 18 |
| ./entries/701/export_name_of_target | null |  |
| ./entries/701/note | string |  |
| ./entries/701/origin_version | string | 2.20 |
| ./entries/701/match | string | exact |
| ./entries/701/boundary_source | string | matched instruction window |
| ./entries/701/quality_class | string | exact |
| ./entries/702 | object | 18 |
| ./entries/702/name | string | __file_exists |
| ./entries/702/start | integer | 1005680 |
| ./entries/702/end | integer | 1005726 |
| ./entries/702/kind | string | transferred |
| ./entries/702/source_version | string | 2.20 |
| ./entries/702/method | string | exact |
| ./entries/702/quality | integer | 1 |
| ./entries/702/exact | boolean | true |
| ./entries/702/base_start | integer | 665420 |
| ./entries/702/base_end | integer | 665466 |
| ./entries/702/base_insns | integer | 17 |
| ./entries/702/target_insns | integer | 17 |
| ./entries/702/export_name_of_target | null |  |
| ./entries/702/note | string |  |
| ./entries/702/origin_version | string | 2.20 |
| ./entries/702/match | string | exact |
| ./entries/702/boundary_source | string | matched instruction window |
| ./entries/702/quality_class | string | exact |
| ./entries/703 | object | 18 |
| ./entries/703/name | string | _creat |
| ./entries/703/start | integer | 1005728 |
| ./entries/703/end | integer | 1005942 |
| ./entries/703/kind | string | transferred |
| ./entries/703/source_version | string | 2.20 |
| ./entries/703/method | string | exact |
| ./entries/703/quality | integer | 1 |
| ./entries/703/exact | boolean | true |
| ./entries/703/base_start | integer | 665468 |
| ./entries/703/base_end | integer | 665682 |
| ./entries/703/base_insns | integer | 67 |
| ./entries/703/target_insns | integer | 67 |
| ./entries/703/export_name_of_target | null |  |
| ./entries/703/note | string |  |
| ./entries/703/origin_version | string | 2.20 |
| ./entries/703/match | string | exact |
| ./entries/703/boundary_source | string | matched instruction window |
| ./entries/703/quality_class | string | exact |
| ./entries/704 | object | 18 |
| ./entries/704/name | string | _fwalk |
| ./entries/704/start | integer | 1006080 |
| ./entries/704/end | integer | 1006143 |
| ./entries/704/kind | string | transferred |
| ./entries/704/source_version | string | 2.20 |
| ./entries/704/method | string | exact |
| ./entries/704/quality | integer | 1 |
| ./entries/704/exact | boolean | true |
| ./entries/704/base_start | integer | 665684 |
| ./entries/704/base_end | integer | 665747 |
| ./entries/704/base_insns | integer | 32 |
| ./entries/704/target_insns | integer | 32 |
| ./entries/704/export_name_of_target | null |  |
| ./entries/704/note | string |  |
| ./entries/704/origin_version | string | 2.20 |
| ./entries/704/match | string | exact |
| ./entries/704/boundary_source | string | matched instruction window |
| ./entries/704/quality_class | string | exact |
| ./entries/705 | object | 18 |
| ./entries/705/name | string | _preserve_fncase |
| ./entries/705/start | integer | 1006152 |
| ./entries/705/end | integer | 1006204 |
| ./entries/705/kind | string | transferred |
| ./entries/705/source_version | string | 2.20 |
| ./entries/705/method | string | exact |
| ./entries/705/quality | integer | 1 |
| ./entries/705/exact | boolean | true |
| ./entries/705/base_start | integer | 652180 |
| ./entries/705/base_end | integer | 652232 |
| ./entries/705/base_insns | integer | 18 |
| ./entries/705/target_insns | integer | 18 |
| ./entries/705/export_name_of_target | null |  |
| ./entries/705/note | string |  |
| ./entries/705/origin_version | string | 2.20 |
| ./entries/705/match | string | exact |
| ./entries/705/boundary_source | string | matched instruction window |
| ./entries/705/quality_class | string | exact |
| ./entries/706 | object | 18 |
| ./entries/706/name | string | __sync |
| ./entries/706/start | integer | 1006208 |
| ./entries/706/end | integer | 1006240 |
| ./entries/706/kind | string | transferred |
| ./entries/706/source_version | string | 2.20 |
| ./entries/706/method | string | exact |
| ./entries/706/quality | integer | 1 |
| ./entries/706/exact | boolean | true |
| ./entries/706/base_start | integer | 672864 |
| ./entries/706/base_end | integer | 672896 |
| ./entries/706/base_insns | integer | 15 |
| ./entries/706/target_insns | integer | 15 |
| ./entries/706/export_name_of_target | null |  |
| ./entries/706/note | string |  |
| ./entries/706/origin_version | string | 2.20 |
| ./entries/706/match | string | exact |
| ./entries/706/boundary_source | string | matched instruction window |
| ./entries/706/quality_class | string | exact |
| ./entries/707 | object | 18 |
| ./entries/707/name | string | __crlf2nl |
| ./entries/707/start | integer | 1006336 |
| ./entries/707/end | integer | 1006382 |
| ./entries/707/kind | string | transferred |
| ./entries/707/source_version | string | 2.20 |
| ./entries/707/method | string | exact |
| ./entries/707/quality | integer | 1 |
| ./entries/707/exact | boolean | true |
| ./entries/707/base_start | integer | 672816 |
| ./entries/707/base_end | integer | 672862 |
| ./entries/707/base_insns | integer | 27 |
| ./entries/707/target_insns | integer | 27 |
| ./entries/707/export_name_of_target | null |  |
| ./entries/707/note | string |  |
| ./entries/707/origin_version | string | 2.20 |
| ./entries/707/match | string | exact |
| ./entries/707/boundary_source | string | matched instruction window |
| ./entries/707/quality_class | string | exact |
| ./entries/708 | object | 18 |
| ./entries/708/name | string | __FSEXT_call_open_handlers |
| ./entries/708/start | integer | 1006436 |
| ./entries/708/end | integer | 1006499 |
| ./entries/708/kind | string | transferred |
| ./entries/708/source_version | string | 2.20 |
| ./entries/708/method | string | exact |
| ./entries/708/quality | integer | 1 |
| ./entries/708/exact | boolean | true |
| ./entries/708/base_start | integer | 673032 |
| ./entries/708/base_end | integer | 673095 |
| ./entries/708/base_insns | integer | 31 |
| ./entries/708/target_insns | integer | 31 |
| ./entries/708/export_name_of_target | null |  |
| ./entries/708/note | string |  |
| ./entries/708/origin_version | string | 2.20 |
| ./entries/708/match | string | exact |
| ./entries/708/boundary_source | string | matched instruction window |
| ./entries/708/quality_class | string | exact |
| ./entries/709 | object | 18 |
| ./entries/709/name | string | msdos_tolower_fname |
| ./entries/709/start | integer | 1006512 |
| ./entries/709/end | integer | 1006532 |
| ./entries/709/kind | string | transferred |
| ./entries/709/source_version | string | 2.20 |
| ./entries/709/method | string | exact |
| ./entries/709/quality | integer | 1 |
| ./entries/709/exact | boolean | true |
| ./entries/709/base_start | integer | 673096 |
| ./entries/709/base_end | integer | 673116 |
| ./entries/709/base_insns | integer | 10 |
| ./entries/709/target_insns | integer | 10 |
| ./entries/709/export_name_of_target | null |  |
| ./entries/709/note | string |  |
| ./entries/709/origin_version | string | 2.20 |
| ./entries/709/match | string | exact |
| ./entries/709/boundary_source | string | matched instruction window |
| ./entries/709/quality_class | string | exact |
| ./entries/710 | object | 18 |
| ./entries/710/name | string | add |
| ./entries/710/start | integer | 1006536 |
| ./entries/710/end | integer | 1006674 |
| ./entries/710/kind | string | transferred |
| ./entries/710/source_version | string | 2.20 |
| ./entries/710/method | string | exact |
| ./entries/710/quality | integer | 1 |
| ./entries/710/exact | boolean | true |
| ./entries/710/base_start | integer | 673120 |
| ./entries/710/base_end | integer | 673258 |
| ./entries/710/base_insns | integer | 56 |
| ./entries/710/target_insns | integer | 56 |
| ./entries/710/export_name_of_target | null |  |
| ./entries/710/note | string |  |
| ./entries/710/origin_version | string | 2.20 |
| ./entries/710/match | string | exact |
| ./entries/710/boundary_source | string | matched instruction window |
| ./entries/710/quality_class | string | exact |
| ./entries/711 | object | 18 |
| ./entries/711/name | string | glob_dirs |
| ./entries/711/start | integer | 1006680 |
| ./entries/711/end | integer | 1007185 |
| ./entries/711/kind | string | transferred |
| ./entries/711/source_version | string | 2.20 |
| ./entries/711/method | string | exact |
| ./entries/711/quality | integer | 1 |
| ./entries/711/exact | boolean | true |
| ./entries/711/base_start | integer | 673264 |
| ./entries/711/base_end | integer | 673769 |
| ./entries/711/base_insns | integer | 148 |
| ./entries/711/target_insns | integer | 148 |
| ./entries/711/export_name_of_target | null |  |
| ./entries/711/note | string |  |
| ./entries/711/origin_version | string | 2.20 |
| ./entries/711/match | string | exact |
| ./entries/711/boundary_source | string | matched instruction window |
| ./entries/711/quality_class | string | exact |
| ./entries/712 | object | 18 |
| ./entries/712/name | string | glob2 |
| ./entries/712/start | integer | 1007192 |
| ./entries/712/end | integer | 1008687 |
| ./entries/712/kind | string | transferred |
| ./entries/712/source_version | string | 2.20 |
| ./entries/712/method | string | exact |
| ./entries/712/quality | integer | 1 |
| ./entries/712/exact | boolean | true |
| ./entries/712/base_start | integer | 673776 |
| ./entries/712/base_end | integer | 675271 |
| ./entries/712/base_insns | integer | 422 |
| ./entries/712/target_insns | integer | 422 |
| ./entries/712/export_name_of_target | null |  |
| ./entries/712/note | string |  |
| ./entries/712/origin_version | string | 2.20 |
| ./entries/712/match | string | exact |
| ./entries/712/boundary_source | string | matched instruction window |
| ./entries/712/quality_class | string | exact |
| ./entries/713 | object | 18 |
| ./entries/713/name | string | __glob |
| ./entries/713/start | integer | 1008708 |
| ./entries/713/end | integer | 1009155 |
| ./entries/713/kind | string | transferred |
| ./entries/713/source_version | string | 2.20 |
| ./entries/713/method | string | exact |
| ./entries/713/quality | integer | 1 |
| ./entries/713/exact | boolean | true |
| ./entries/713/base_start | integer | 675292 |
| ./entries/713/base_end | integer | 675739 |
| ./entries/713/base_insns | integer | 128 |
| ./entries/713/target_insns | integer | 128 |
| ./entries/713/export_name_of_target | null |  |
| ./entries/713/note | string |  |
| ./entries/713/origin_version | string | 2.20 |
| ./entries/713/match | string | exact |
| ./entries/713/boundary_source | string | matched instruction window |
| ./entries/713/quality_class | string | exact |
| ./entries/714 | object | 18 |
| ./entries/714/name | string | _strtold |
| ./entries/714/start | integer | 1009224 |
| ./entries/714/end | integer | 1009631 |
| ./entries/714/kind | string | transferred |
| ./entries/714/source_version | string | 2.20 |
| ./entries/714/method | string | exact |
| ./entries/714/quality | integer | 1 |
| ./entries/714/exact | boolean | true |
| ./entries/714/base_start | integer | 675772 |
| ./entries/714/base_end | integer | 676179 |
| ./entries/714/base_insns | integer | 162 |
| ./entries/714/target_insns | integer | 162 |
| ./entries/714/export_name_of_target | null |  |
| ./entries/714/note | string |  |
| ./entries/714/origin_version | string | 2.20 |
| ./entries/714/match | string | exact |
| ./entries/714/boundary_source | string | matched instruction window |
| ./entries/714/quality_class | string | exact |
| ./entries/715 | object | 18 |
| ./entries/715/name | string | find_slash |
| ./entries/715/start | integer | 1009632 |
| ./entries/715/end | integer | 1009669 |
| ./entries/715/kind | string | transferred |
| ./entries/715/source_version | string | 2.20 |
| ./entries/715/method | string | exact |
| ./entries/715/quality | integer | 1 |
| ./entries/715/exact | boolean | true |
| ./entries/715/base_start | integer | 676772 |
| ./entries/715/base_end | integer | 676809 |
| ./entries/715/base_insns | integer | 20 |
| ./entries/715/target_insns | integer | 20 |
| ./entries/715/export_name_of_target | null |  |
| ./entries/715/note | string |  |
| ./entries/715/origin_version | string | 2.20 |
| ./entries/715/match | string | exact |
| ./entries/715/boundary_source | string | matched instruction window |
| ./entries/715/quality_class | string | exact |
| ./entries/716 | object | 18 |
| ./entries/716/name | string | rangematch |
| ./entries/716/start | integer | 1009672 |
| ./entries/716/end | integer | 1009884 |
| ./entries/716/kind | string | transferred |
| ./entries/716/source_version | string | 2.20 |
| ./entries/716/method | string | exact |
| ./entries/716/quality | integer | 1 |
| ./entries/716/exact | boolean | true |
| ./entries/716/base_start | integer | 676812 |
| ./entries/716/base_end | integer | 677024 |
| ./entries/716/base_insns | integer | 77 |
| ./entries/716/target_insns | integer | 77 |
| ./entries/716/export_name_of_target | null |  |
| ./entries/716/note | string |  |
| ./entries/716/origin_version | string | 2.20 |
| ./entries/716/match | string | exact |
| ./entries/716/boundary_source | string | matched instruction window |
| ./entries/716/quality_class | string | exact |
| ./entries/717 | object | 18 |
| ./entries/717/name | string | __fnmatch |
| ./entries/717/start | integer | 1009892 |
| ./entries/717/end | integer | 1010381 |
| ./entries/717/kind | string | transferred |
| ./entries/717/source_version | string | 2.20 |
| ./entries/717/method | string | exact |
| ./entries/717/quality | integer | 1 |
| ./entries/717/exact | boolean | true |
| ./entries/717/base_start | integer | 677032 |
| ./entries/717/base_end | integer | 677521 |
| ./entries/717/base_insns | integer | 179 |
| ./entries/717/target_insns | integer | 179 |
| ./entries/717/export_name_of_target | null |  |
| ./entries/717/note | string |  |
| ./entries/717/origin_version | string | 2.20 |
| ./entries/717/match | string | exact |
| ./entries/717/boundary_source | string | matched instruction window |
| ./entries/717/quality_class | string | exact |
