# AGS symbol transfer report — 2.12

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 18 |
| ./version | string | 2.12 |
| ./image | string | unpacked/ags-212/ac.coff |
| ./image_md5 | string | dbb1a64211f81c9cb340fe0fa778df72 |
| ./symbols_file | string | ags2_decomp/ags212/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.07 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags207/orig/ac_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_new/stream_212.json |
| ./provenance/method | string | anchored transfer from the nearest anchored neighbour (2.07): export anchors measured from the registration cluster in research/export_chain.json (extended for this version); exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 0 |
| ./counts | object | 19 |
| ./counts/before | object | 6 |
| ./counts/before/entries | integer | 0 |
| ./counts/before/distinct_starts | integer | 0 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 0 |
| ./counts/before/export_functions_total | integer | 112 |
| ./counts/before/note | string | no previous table for this version |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 662 |
| ./counts/after/distinct_starts | integer | 644 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 112 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 112 |
| ./counts/after/export_functions_total | integer | 112 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 559 |
| ./counts/entries_by_match/fuzzy | integer | 86 |
| ./counts/entries_by_match/export | integer | 17 |
| ./counts/entries_by_quality_class | object | 3 |
| ./counts/entries_by_quality_class/exact | integer | 559 |
| ./counts/entries_by_quality_class/fuzzy | integer | 86 |
| ./counts/entries_by_quality_class/boundary-only | integer | 17 |
| ./counts/entries_by_kind | object | 2 |
| ./counts/entries_by_kind/transferred | integer | 645 |
| ./counts/entries_by_kind/export-boundary | integer | 17 |
| ./counts/entries_by_method | object | 7 |
| ./counts/entries_by_method/exact | integer | 454 |
| ./counts/entries_by_method/fuzzy | integer | 59 |
| ./counts/entries_by_method/exact-monotonic | integer | 18 |
| ./counts/entries_by_method/exact-order | integer | 1 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 27 |
| ./counts/entries_by_method/export-anchor-exact | integer | 86 |
| ./counts/entries_by_method/export-boundary | integer | 17 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.07 | integer | 645 |
| ./counts/entries_by_source_version/2.12 | integer | 17 |
| ./counts/transferred_exact | integer | 559 |
| ./counts/transferred_fuzzy | integer | 86 |
| ./counts/export_aliases | integer | 0 |
| ./counts/export_boundary_only | integer | 17 |
| ./counts/boundary_corrections | integer | 0 |
| ./counts/unresolved_base_groups | integer | 15 |
| ./counts/unresolved_base_entries | integer | 15 |
| ./counts/not_reestablished_base_entries | integer | 15 |
| ./counts/not_reestablished_names | array | 15 |
| ./counts/not_reestablished_names/0 | string | _getpixel |
| ./counts/not_reestablished_names/1 | string | _putpixel |
| ./counts/not_reestablished_names/2 | string | add_screen_overlay |
| ./counts/not_reestablished_names/3 | string | bmp_read_line |
| ./counts/not_reestablished_names/4 | string | bmp_write_line |
| ./counts/not_reestablished_names/5 | string | draw |
| ./counts/not_reestablished_names/6 | string | draw |
| ./counts/not_reestablished_names/7 | string | draw |
| ./counts/not_reestablished_names/8 | string | draw_screen_background |
| ./counts/not_reestablished_names/9 | string | find_highest_room_entered |
| ./counts/not_reestablished_names/10 | string | my_fade_in |
| ./counts/not_reestablished_names/11 | string | quit |
| ./counts/not_reestablished_names/12 | string | save_room |
| ./counts/not_reestablished_names/13 | string | sort_out_walk_behinds |
| ./counts/not_reestablished_names/14 | string | wtextcolor |
| ./counts/mislabels_dropped | integer | 0 |
| ./counts/homonym_names | integer | 3 |
| ./counts/duplicate_names | integer | 11 |
| ./validation | object | 8 |
| ./validation/format_ok | boolean | true |
| ./validation/sorted_by_start | boolean | true |
| ./validation/duplicate_name_start | integer | 0 |
| ./validation/range_valid | boolean | true |
| ./validation/overlapping_starts | integer | 0 |
| ./validation/overlaps | array | 0 |
| ./validation/all_export_function_addresses_have_their_export_name | boolean | true |
| ./validation/end_boundary_bad | integer | 0 |
| ./exports | array | 112 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x1229c |
| ./exports/0/symbol_start | string | 0x1229c |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateObject |
| ./exports/1/address | string | 0x10ef8 |
| ./exports/1/symbol_start | string | 0x10ef8 |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AreCharactersColliding |
| ./exports/2/address | string | 0x11a88 |
| ./exports/2/symbol_start | string | 0x11a88 |
| ./exports/2/status | string | export-boundary |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreCharObjColliding |
| ./exports/3/address | string | 0x11640 |
| ./exports/3/symbol_start | string | 0x11640 |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AreObjectsColliding |
| ./exports/4/address | string | 0x11258 |
| ./exports/4/symbol_start | string | 0x11258 |
| ./exports/4/status | string | transferred |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | CallGlobalScript |
| ./exports/5/address | string | 0x152d8 |
| ./exports/5/symbol_start | string | 0x152d8 |
| ./exports/5/status | string | export-boundary |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CapturedPrint |
| ./exports/6/address | string | 0x108ac |
| ./exports/6/symbol_start | string | 0x108ac |
| ./exports/6/status | string | transferred |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | CaptureScreen |
| ./exports/7/address | string | 0x107c0 |
| ./exports/7/symbol_start | string | 0x107c0 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | CDAudio |
| ./exports/8/address | string | 0x16b70 |
| ./exports/8/symbol_start | string | 0x16b70 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | ChangeCharacterView |
| ./exports/9/address | string | 0x1634c |
| ./exports/9/symbol_start | string | 0x1634c |
| ./exports/9/status | string | transferred |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | CreateTextOverlay |
| ./exports/10/address | string | 0xf778 |
| ./exports/10/symbol_start | string | 0xf778 |
| ./exports/10/status | string | export-boundary |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CyclePalette |
| ./exports/11/address | string | 0x156a0 |
| ./exports/11/symbol_start | string | 0x156a0 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | Debug |
| ./exports/12/address | string | 0x16924 |
| ./exports/12/symbol_start | string | 0x16924 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | DisableCursorMode |
| ./exports/13/address | string | 0xa4c8 |
| ./exports/13/symbol_start | string | 0xa4c8 |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | DisableHotspot |
| ./exports/14/address | string | 0x141a8 |
| ./exports/14/symbol_start | string | 0x141a8 |
| ./exports/14/status | string | export-boundary |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisableInterface |
| ./exports/15/address | string | 0x15174 |
| ./exports/15/symbol_start | string | 0x15174 |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | Display |
| ./exports/16/address | string | 0x10258 |
| ./exports/16/symbol_start | string | 0x10258 |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | DisplayAt |
| ./exports/17/address | string | 0xf96c |
| ./exports/17/symbol_start | string | 0xf96c |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | DisplayMessage |
| ./exports/18/address | string | 0x10624 |
| ./exports/18/symbol_start | string | 0x10624 |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisplaySpeech |
| ./exports/19/address | string | 0x1031c |
| ./exports/19/symbol_start | string | 0x1031c |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | EnableCursorMode |
| ./exports/20/address | string | 0xa370 |
| ./exports/20/symbol_start | string | 0xa370 |
| ./exports/20/status | string | transferred |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | EnableHotspot |
| ./exports/21/address | string | 0x14210 |
| ./exports/21/symbol_start | string | 0x14210 |
| ./exports/21/status | string | export-boundary |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | EnableInterface |
| ./exports/22/address | string | 0x1518c |
| ./exports/22/symbol_start | string | 0x1518c |
| ./exports/22/status | string | transferred |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | EndCapture |
| ./exports/23/address | string | 0x10850 |
| ./exports/23/symbol_start | string | 0x10850 |
| ./exports/23/status | string | transferred |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | FaceCharacter |
| ./exports/24/address | string | 0x16550 |
| ./exports/24/symbol_start | string | 0x16550 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | FaceLocation |
| ./exports/25/address | string | 0x163e8 |
| ./exports/25/symbol_start | string | 0x163e8 |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | FadeIn |
| ./exports/26/address | string | 0x15744 |
| ./exports/26/symbol_start | string | 0x15744 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | FadeOut |
| ./exports/27/address | string | 0x8050 |
| ./exports/27/symbol_start | string | 0x8050 |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | FileClose |
| ./exports/28/address | string | 0x149f0 |
| ./exports/28/symbol_start | string | 0x149f0 |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | FileOpen |
| ./exports/29/address | string | 0x149d0 |
| ./exports/29/symbol_start | string | 0x149d0 |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | FileRead |
| ./exports/30/address | string | 0x14a78 |
| ./exports/30/symbol_start | string | 0x14a78 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | FileReadInt |
| ./exports/31/address | string | 0x14b24 |
| ./exports/31/symbol_start | string | 0x14b24 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | FileWrite |
| ./exports/32/address | string | 0x14a04 |
| ./exports/32/symbol_start | string | 0x14a04 |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | FileWriteInt |
| ./exports/33/address | string | 0x14ad4 |
| ./exports/33/symbol_start | string | 0x14ad4 |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FlipScreen |
| ./exports/34/address | string | 0x14270 |
| ./exports/34/symbol_start | string | 0x14270 |
| ./exports/34/status | string | export-boundary |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | GetCurrentMusic |
| ./exports/35/address | string | 0x1458c |
| ./exports/35/symbol_start | string | 0x1458c |
| ./exports/35/status | string | transferred |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | GetCursorMode |
| ./exports/36/address | string | 0x157b4 |
| ./exports/36/symbol_start | string | 0x157b4 |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | GetGlobalInt |
| ./exports/37/address | string | 0x10210 |
| ./exports/37/symbol_start | string | 0x10210 |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | GetInvName |
| ./exports/38/address | string | 0x15ec8 |
| ./exports/38/symbol_start | string | 0x15ec8 |
| ./exports/38/status | string | transferred |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | GetLanguageString |
| ./exports/39/address | string | 0x167ac |
| ./exports/39/symbol_start | string | 0x167ac |
| ./exports/39/status | string | transferred |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | GetLocationName |
| ./exports/40/address | string | 0x159f8 |
| ./exports/40/symbol_start | string | 0x159f8 |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | GetLocationType |
| ./exports/41/address | string | 0x157f8 |
| ./exports/41/symbol_start | string | 0x157f8 |
| ./exports/41/status | string | export-boundary |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | GetPalette |
| ./exports/42/address | string | 0x15730 |
| ./exports/42/symbol_start | string | 0x15730 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | GetPlayerCharacter |
| ./exports/43/address | string | 0x15f80 |
| ./exports/43/symbol_start | string | 0x15f80 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | GetTime |
| ./exports/44/address | string | 0x11dcc |
| ./exports/44/symbol_start | string | 0x11dcc |
| ./exports/44/status | string | export-boundary |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | GiveScore |
| ./exports/45/address | string | 0x157c8 |
| ./exports/45/symbol_start | string | 0x157c8 |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | InputBox |
| ./exports/46/address | string | 0x149b0 |
| ./exports/46/symbol_start | string | 0x149b0 |
| ./exports/46/status | string | export-boundary |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | InterfaceOff |
| ./exports/47/address | string | 0x14ca4 |
| ./exports/47/symbol_start | string | 0x14ca4 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | InterfaceOn |
| ./exports/48/address | string | 0x14b84 |
| ./exports/48/symbol_start | string | 0x14b84 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | InventoryScreen |
| ./exports/49/address | string | 0x1a7a4 |
| ./exports/49/symbol_start | string | 0x1a7a4 |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | IsGamePaused |
| ./exports/50/address | string | 0x14da0 |
| ./exports/50/symbol_start | string | 0x14da0 |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | LoseInventory |
| ./exports/51/address | string | 0x12308 |
| ./exports/51/symbol_start | string | 0x12308 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | MoveCharacter |
| ./exports/52/address | string | 0x15f20 |
| ./exports/52/symbol_start | string | 0x15f20 |
| ./exports/52/status | string | transferred |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | MoveCharacterDirect |
| ./exports/53/address | string | 0x15f40 |
| ./exports/53/symbol_start | string | 0x15f40 |
| ./exports/53/status | string | transferred |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | MoveCharacterToHotspot |
| ./exports/54/address | string | 0x166ac |
| ./exports/54/symbol_start | string | 0x166ac |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | MoveCharacterToObject |
| ./exports/55/address | string | 0x16604 |
| ./exports/55/symbol_start | string | 0x16604 |
| ./exports/55/status | string | transferred |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | MoveObject |
| ./exports/56/address | string | 0x15f60 |
| ./exports/56/symbol_start | string | 0x15f60 |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | MoveOverlay |
| ./exports/57/address | string | 0xf8ec |
| ./exports/57/symbol_start | string | 0xf8ec |
| ./exports/57/status | string | export-boundary |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | NewRoom |
| ./exports/58/address | string | 0x151e4 |
| ./exports/58/symbol_start | string | 0x151e4 |
| ./exports/58/status | string | transferred |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | NewRoomEx |
| ./exports/59/address | string | 0x15274 |
| ./exports/59/symbol_start | string | 0x15274 |
| ./exports/59/status | string | transferred |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | ObjectOff |
| ./exports/60/address | string | 0x110e8 |
| ./exports/60/symbol_start | string | 0x110e8 |
| ./exports/60/status | string | transferred |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | ObjectOn |
| ./exports/61/address | string | 0x11150 |
| ./exports/61/symbol_start | string | 0x11150 |
| ./exports/61/status | string | transferred |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | PauseGame |
| ./exports/62/address | string | 0x14dbc |
| ./exports/62/symbol_start | string | 0x14dbc |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | PlayFlic |
| ./exports/63/address | string | 0x11f74 |
| ./exports/63/symbol_start | string | 0x11f74 |
| ./exports/63/status | string | transferred |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | PlayMusic |
| ./exports/64/address | string | 0x14610 |
| ./exports/64/symbol_start | string | 0x14610 |
| ./exports/64/status | string | transferred |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | PlaySound |
| ./exports/65/address | string | 0x121c0 |
| ./exports/65/symbol_start | string | 0x121c0 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | ProcessClick |
| ./exports/66/address | string | 0x1395c |
| ./exports/66/symbol_start | string | 0x1395c |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | QuitGame |
| ./exports/67/address | string | 0x14978 |
| ./exports/67/symbol_start | string | 0x14978 |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | Random |
| ./exports/68/address | string | 0x1575c |
| ./exports/68/symbol_start | string | 0x1575c |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | RefreshMouse |
| ./exports/69/address | string | 0x15780 |
| ./exports/69/symbol_start | string | 0x15780 |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | ReleaseCharacterView |
| ./exports/70/address | string | 0x162b8 |
| ./exports/70/symbol_start | string | 0x162b8 |
| ./exports/70/status | string | transferred |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | RemoveOverlay |
| ./exports/71/address | string | 0xf890 |
| ./exports/71/symbol_start | string | 0xf890 |
| ./exports/71/status | string | export-boundary |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | RemoveWalkableArea |
| ./exports/72/address | string | 0x140bc |
| ./exports/72/symbol_start | string | 0x140bc |
| ./exports/72/status | string | transferred |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | RestartGame |
| ./exports/73/address | string | 0x7600 |
| ./exports/73/symbol_start | string | 0x7600 |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | RestoreGameDialog |
| ./exports/74/address | string | 0x77f0 |
| ./exports/74/symbol_start | string | 0x77f0 |
| ./exports/74/status | string | transferred |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | RestoreWalkableArea |
| ./exports/75/address | string | 0x1413c |
| ./exports/75/symbol_start | string | 0x1413c |
| ./exports/75/status | string | transferred |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | RunDialog |
| ./exports/76/address | string | 0x123ec |
| ./exports/76/symbol_start | string | 0x123ec |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | SaveGameDialog |
| ./exports/77/address | string | 0x784c |
| ./exports/77/symbol_start | string | 0x784c |
| ./exports/77/status | string | transferred |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | SaveScreenShot |
| ./exports/78/address | string | 0x109b8 |
| ./exports/78/symbol_start | string | 0x109b8 |
| ./exports/78/status | string | transferred |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | SeekMODPattern |
| ./exports/79/address | string | 0x1434c |
| ./exports/79/symbol_start | string | 0x1434c |
| ./exports/79/status | string | export-boundary |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | SetBackgroundFrame |
| ./exports/80/address | string | 0x16834 |
| ./exports/80/symbol_start | string | 0x16834 |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | SetButtonPic |
| ./exports/81/address | string | 0x15028 |
| ./exports/81/symbol_start | string | 0x15028 |
| ./exports/81/status | string | export-boundary |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | SetCharacterSpeed |
| ./exports/82/address | string | 0x16018 |
| ./exports/82/symbol_start | string | 0x16018 |
| ./exports/82/status | string | export-boundary |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | SetCharacterView |
| ./exports/83/address | string | 0x161fc |
| ./exports/83/symbol_start | string | 0x161fc |
| ./exports/83/status | string | transferred |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | SetCursorMode |
| ./exports/84/address | string | 0xa32c |
| ./exports/84/symbol_start | string | 0xa32c |
| ./exports/84/status | string | transferred |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | SetDefaultCursor |
| ./exports/85/address | string | 0xa284 |
| ./exports/85/symbol_start | string | 0xa284 |
| ./exports/85/status | string | transferred |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | SetDialogOption |
| ./exports/86/address | string | 0x153b4 |
| ./exports/86/symbol_start | string | 0x153b4 |
| ./exports/86/status | string | transferred |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | SetGameSpeed |
| ./exports/87/address | string | 0x15324 |
| ./exports/87/symbol_start | string | 0x15324 |
| ./exports/87/status | string | transferred |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | SetGlobalInt |
| ./exports/88/address | string | 0x101b0 |
| ./exports/88/symbol_start | string | 0x101b0 |
| ./exports/88/status | string | transferred |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | SetLabelText |
| ./exports/89/address | string | 0x14e68 |
| ./exports/89/symbol_start | string | 0x14e68 |
| ./exports/89/status | string | transferred |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | SetMouseCursor |
| ./exports/90/address | string | 0xa1ec |
| ./exports/90/symbol_start | string | 0xa1ec |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | SetMusicMasterVolume |
| ./exports/91/address | string | 0x144dc |
| ./exports/91/symbol_start | string | 0x144dc |
| ./exports/91/status | string | transferred |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | SetMusicRepeat |
| ./exports/92/address | string | 0x145a0 |
| ./exports/92/symbol_start | string | 0x145a0 |
| ./exports/92/status | string | transferred |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | SetMusicVolume |
| ./exports/93/address | string | 0x14474 |
| ./exports/93/symbol_start | string | 0x14474 |
| ./exports/93/status | string | transferred |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | SetObjectFrame |
| ./exports/94/address | string | 0x10be4 |
| ./exports/94/symbol_start | string | 0x10be4 |
| ./exports/94/status | string | transferred |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | SetObjectGraphic |
| ./exports/95/address | string | 0x111c0 |
| ./exports/95/symbol_start | string | 0x111c0 |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | SetObjectView |
| ./exports/96/address | string | 0x10a40 |
| ./exports/96/symbol_start | string | 0x10a40 |
| ./exports/96/status | string | transferred |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | SetPalette |
| ./exports/97/address | string | 0x15714 |
| ./exports/97/symbol_start | string | 0x15714 |
| ./exports/97/status | string | transferred |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | SetPalRGB |
| ./exports/98/address | string | 0x156d8 |
| ./exports/98/symbol_start | string | 0x156d8 |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | SetPlayerCharacter |
| ./exports/99/address | string | 0x148f8 |
| ./exports/99/symbol_start | string | 0x148f8 |
| ./exports/99/status | string | transferred |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | SetSoundVolume |
| ./exports/100/address | string | 0x14550 |
| ./exports/100/symbol_start | string | 0x14550 |
| ./exports/100/status | string | transferred |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | SetTalkingColor |
| ./exports/101/address | string | 0x160f8 |
| ./exports/101/symbol_start | string | 0x160f8 |
| ./exports/101/status | string | export-boundary |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | ShakeScreen |
| ./exports/102/address | string | 0x155dc |
| ./exports/102/symbol_start | string | 0x155dc |
| ./exports/102/status | string | transferred |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | StopMoving |
| ./exports/103/address | string | 0x16758 |
| ./exports/103/symbol_start | string | 0x16758 |
| ./exports/103/status | string | transferred |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | StrCat |
| ./exports/104/address | string | 0x16d08 |
| ./exports/104/symbol_start | string | 0x16d08 |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | StrComp |
| ./exports/105/address | string | 0xa6c7c |
| ./exports/105/symbol_start | string | 0xa6c7c |
| ./exports/105/status | string | transferred |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | StrCopy |
| ./exports/106/address | string | 0xa7304 |
| ./exports/106/symbol_start | string | 0xa7304 |
| ./exports/106/status | string | transferred |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | StrFormat |
| ./exports/107/address | string | 0x16d7c |
| ./exports/107/symbol_start | string | 0x16d7c |
| ./exports/107/status | string | export-boundary |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | StringToInt |
| ./exports/108/address | string | 0x11d8c |
| ./exports/108/symbol_start | string | 0x11d8c |
| ./exports/108/status | string | export-boundary |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | StrLen |
| ./exports/109/address | string | 0xa6ef4 |
| ./exports/109/symbol_start | string | 0xa6ef4 |
| ./exports/109/status | string | transferred |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | UnPauseGame |
| ./exports/110/address | string | 0x14dc8 |
| ./exports/110/symbol_start | string | 0x14dc8 |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | Wait |
| ./exports/111/address | string | 0x11d70 |
| ./exports/111/symbol_start | string | 0x11d70 |
| ./exports/111/status | string | transferred |
| ./exports_without_body_evidence | array | 17 |
| ./exports_without_body_evidence/0 | string | AreCharactersColliding |
| ./exports_without_body_evidence/1 | string | CallGlobalScript |
| ./exports_without_body_evidence/2 | string | CreateTextOverlay |
| ./exports_without_body_evidence/3 | string | DisableHotspot |
| ./exports_without_body_evidence/4 | string | EnableHotspot |
| ./exports_without_body_evidence/5 | string | FlipScreen |
| ./exports_without_body_evidence/6 | string | GetLocationType |
| ./exports_without_body_evidence/7 | string | GetTime |
| ./exports_without_body_evidence/8 | string | InputBox |
| ./exports_without_body_evidence/9 | string | MoveOverlay |
| ./exports_without_body_evidence/10 | string | RemoveOverlay |
| ./exports_without_body_evidence/11 | string | SeekMODPattern |
| ./exports_without_body_evidence/12 | string | SetButtonPic |
| ./exports_without_body_evidence/13 | string | SetCharacterSpeed |
| ./exports_without_body_evidence/14 | string | SetTalkingColor |
| ./exports_without_body_evidence/15 | string | StrFormat |
| ./exports_without_body_evidence/16 | string | StringToInt |
| ./object_exports | array | 5 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | interface |
| ./object_exports/0/address | string | 0x0c1c68 |
| ./object_exports/0/site | string | 0x01b5a3 |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | game |
| ./object_exports/1/address | string | 0x0cf8a4 |
| ./object_exports/1/site | string | 0x01b5b5 |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | gs_globals |
| ./object_exports/2/address | string | 0x0cf8b8 |
| ./object_exports/2/site | string | 0x01b5c7 |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | mouse |
| ./object_exports/3/address | string | 0x0d42b0 |
| ./object_exports/3/site | string | 0x01b5d9 |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | system |
| ./object_exports/4/address | string | 0x0d42b8 |
| ./object_exports/4/site | string | 0x01b5eb |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./boundary_corrections | array | 0 |
| ./export_aliases | array | 0 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 3 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0xe0d0 |
| ./homonyms/0/export_address | string | 0x149f0 |
| ./homonyms/1 | object | 3 |
| ./homonyms/1/name | string | DisplaySpeech |
| ./homonyms/1/start | string | 0xfa90 |
| ./homonyms/1/export_address | string | 0x1031c |
| ./homonyms/2 | object | 3 |
| ./homonyms/2/name | string | GetLanguageString |
| ./homonyms/2/start | string | 0x25ec8 |
| ./homonyms/2/export_address | string | 0x167ac |
| ./unresolved | array | 15 |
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
| ./unresolved/1/names/0 | string | save_room |
| ./unresolved/1/base_start | integer | 13408 |
| ./unresolved/1/base_end | integer | 17447 |
| ./unresolved/1/base_insns | integer | 1237 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | null |  |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | add_screen_overlay |
| ./unresolved/2/base_start | integer | 31392 |
| ./unresolved/2/base_end | integer | 31621 |
| ./unresolved/2/base_insns | integer | 60 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.7919 |
| ./unresolved/2/fuzzy_best/second | null |  |
| ./unresolved/2/fuzzy_best/margin | null |  |
| ./unresolved/2/fuzzy_best/addr | string | 0x7dd0 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 89 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | my_fade_in |
| ./unresolved/3/base_start | integer | 31992 |
| ./unresolved/3/base_end | integer | 32024 |
| ./unresolved/3/base_insns | integer | 13 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.7647 |
| ./unresolved/3/fuzzy_best/second | number | 0.2308 |
| ./unresolved/3/fuzzy_best/margin | number | 0.5339 |
| ./unresolved/3/fuzzy_best/addr | string | 0x8244 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 21 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | sort_out_walk_behinds |
| ./unresolved/4/base_start | integer | 48328 |
| ./unresolved/4/base_end | integer | 48537 |
| ./unresolved/4/base_insns | integer | 72 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | object | 5 |
| ./unresolved/4/fuzzy_best/ratio | number | 0.7361 |
| ./unresolved/4/fuzzy_best/second | null |  |
| ./unresolved/4/fuzzy_best/margin | null |  |
| ./unresolved/4/fuzzy_best/addr | string | 0xc22c |
| ./unresolved/4/fuzzy_best/ninsn_target | integer | 72 |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | draw_screen_background |
| ./unresolved/5/base_start | integer | 49276 |
| ./unresolved/5/base_end | integer | 53315 |
| ./unresolved/5/base_insns | integer | 1098 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | object | 5 |
| ./unresolved/5/fuzzy_best/ratio | number | 0.4171 |
| ./unresolved/5/fuzzy_best/second | null |  |
| ./unresolved/5/fuzzy_best/margin | null |  |
| ./unresolved/5/fuzzy_best/addr | string | 0xc710 |
| ./unresolved/5/fuzzy_best/ninsn_target | integer | 1098 |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | quit |
| ./unresolved/6/base_start | integer | 54896 |
| ./unresolved/6/base_end | integer | 55177 |
| ./unresolved/6/base_insns | integer | 83 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.6378 |
| ./unresolved/6/fuzzy_best/second | null |  |
| ./unresolved/6/fuzzy_best/margin | null |  |
| ./unresolved/6/fuzzy_best/addr | string | 0xdf68 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 102 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | find_highest_room_entered |
| ./unresolved/7/base_start | integer | 92188 |
| ./unresolved/7/base_end | integer | 92305 |
| ./unresolved/7/base_insns | integer | 40 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.7609 |
| ./unresolved/7/fuzzy_best/second | number | 0.15 |
| ./unresolved/7/fuzzy_best/margin | number | 0.6109 |
| ./unresolved/7/fuzzy_best/addr | string | 0x18394 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 52 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | draw |
| ./unresolved/8/base_start | integer | 133536 |
| ./unresolved/8/base_end | integer | 133761 |
| ./unresolved/8/base_insns | integer | 84 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | null |  |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | draw |
| ./unresolved/9/base_start | integer | 135256 |
| ./unresolved/9/base_end | integer | 136149 |
| ./unresolved/9/base_insns | integer | 322 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | null |  |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | draw |
| ./unresolved/10/base_start | integer | 136520 |
| ./unresolved/10/base_end | integer | 136976 |
| ./unresolved/10/base_insns | integer | 165 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | null |  |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | _getpixel |
| ./unresolved/11/base_start | integer | 218260 |
| ./unresolved/11/base_end | integer | 218319 |
| ./unresolved/11/base_insns | integer | 27 |
| ./unresolved/11/exact_candidates | integer | 1 |
| ./unresolved/11/fuzzy_best | object | 5 |
| ./unresolved/11/fuzzy_best/ratio | number | 0.566 |
| ./unresolved/11/fuzzy_best/second | null |  |
| ./unresolved/11/fuzzy_best/margin | null |  |
| ./unresolved/11/fuzzy_best/addr | string | 0x37910 |
| ./unresolved/11/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/11/notes | array | 0 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | _putpixel |
| ./unresolved/12/base_start | integer | 218320 |
| ./unresolved/12/base_end | integer | 218374 |
| ./unresolved/12/base_insns | integer | 25 |
| ./unresolved/12/exact_candidates | integer | 1 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.5882 |
| ./unresolved/12/fuzzy_best/second | null |  |
| ./unresolved/12/fuzzy_best/margin | null |  |
| ./unresolved/12/fuzzy_best/addr | string | 0x37910 |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/12/notes | array | 0 |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | bmp_read_line |
| ./unresolved/13/base_start | integer | 218376 |
| ./unresolved/13/base_end | integer | 218414 |
| ./unresolved/13/base_insns | integer | 20 |
| ./unresolved/13/exact_candidates | integer | 1 |
| ./unresolved/13/fuzzy_best | object | 5 |
| ./unresolved/13/fuzzy_best/ratio | number | 0.3913 |
| ./unresolved/13/fuzzy_best/second | null |  |
| ./unresolved/13/fuzzy_best/margin | null |  |
| ./unresolved/13/fuzzy_best/addr | string | 0x37910 |
| ./unresolved/13/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/13/notes | array | 0 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | bmp_write_line |
| ./unresolved/14/base_start | integer | 218416 |
| ./unresolved/14/base_end | integer | 218454 |
| ./unresolved/14/base_insns | integer | 20 |
| ./unresolved/14/exact_candidates | integer | 1 |
| ./unresolved/14/fuzzy_best | object | 5 |
| ./unresolved/14/fuzzy_best/ratio | number | 0.3913 |
| ./unresolved/14/fuzzy_best/second | null |  |
| ./unresolved/14/fuzzy_best/margin | null |  |
| ./unresolved/14/fuzzy_best/addr | string | 0x37910 |
| ./unresolved/14/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/14/notes | array | 0 |
| ./not_reestablished | array | 15 |
| ./not_reestablished/0 | object | 5 |
| ./not_reestablished/0/name | string | wtextcolor |
| ./not_reestablished/0/base_start | integer | 5736 |
| ./not_reestablished/0/base_end | integer | 5749 |
| ./not_reestablished/0/base_insns | integer | 6 |
| ./not_reestablished/0/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/1 | object | 5 |
| ./not_reestablished/1/name | string | save_room |
| ./not_reestablished/1/base_start | integer | 13408 |
| ./not_reestablished/1/base_end | integer | 17447 |
| ./not_reestablished/1/base_insns | integer | 1237 |
| ./not_reestablished/1/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/2 | object | 5 |
| ./not_reestablished/2/name | string | add_screen_overlay |
| ./not_reestablished/2/base_start | integer | 31392 |
| ./not_reestablished/2/base_end | integer | 31621 |
| ./not_reestablished/2/base_insns | integer | 60 |
| ./not_reestablished/2/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/3 | object | 5 |
| ./not_reestablished/3/name | string | my_fade_in |
| ./not_reestablished/3/base_start | integer | 31992 |
| ./not_reestablished/3/base_end | integer | 32024 |
| ./not_reestablished/3/base_insns | integer | 13 |
| ./not_reestablished/3/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/4 | object | 5 |
| ./not_reestablished/4/name | string | sort_out_walk_behinds |
| ./not_reestablished/4/base_start | integer | 48328 |
| ./not_reestablished/4/base_end | integer | 48537 |
| ./not_reestablished/4/base_insns | integer | 72 |
| ./not_reestablished/4/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/5 | object | 5 |
| ./not_reestablished/5/name | string | draw_screen_background |
| ./not_reestablished/5/base_start | integer | 49276 |
| ./not_reestablished/5/base_end | integer | 53315 |
| ./not_reestablished/5/base_insns | integer | 1098 |
| ./not_reestablished/5/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/6 | object | 5 |
| ./not_reestablished/6/name | string | quit |
| ./not_reestablished/6/base_start | integer | 54896 |
| ./not_reestablished/6/base_end | integer | 55177 |
| ./not_reestablished/6/base_insns | integer | 83 |
| ./not_reestablished/6/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/7 | object | 5 |
| ./not_reestablished/7/name | string | find_highest_room_entered |
| ./not_reestablished/7/base_start | integer | 92188 |
| ./not_reestablished/7/base_end | integer | 92305 |
| ./not_reestablished/7/base_insns | integer | 40 |
| ./not_reestablished/7/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/8 | object | 5 |
| ./not_reestablished/8/name | string | draw |
| ./not_reestablished/8/base_start | integer | 133536 |
| ./not_reestablished/8/base_end | integer | 133761 |
| ./not_reestablished/8/base_insns | integer | 84 |
| ./not_reestablished/8/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/9 | object | 5 |
| ./not_reestablished/9/name | string | draw |
| ./not_reestablished/9/base_start | integer | 135256 |
| ./not_reestablished/9/base_end | integer | 136149 |
| ./not_reestablished/9/base_insns | integer | 322 |
| ./not_reestablished/9/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/10 | object | 5 |
| ./not_reestablished/10/name | string | draw |
| ./not_reestablished/10/base_start | integer | 136520 |
| ./not_reestablished/10/base_end | integer | 136976 |
| ./not_reestablished/10/base_insns | integer | 165 |
| ./not_reestablished/10/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/11 | object | 5 |
| ./not_reestablished/11/name | string | _getpixel |
| ./not_reestablished/11/base_start | integer | 218260 |
| ./not_reestablished/11/base_end | integer | 218319 |
| ./not_reestablished/11/base_insns | integer | 27 |
| ./not_reestablished/11/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/12 | object | 5 |
| ./not_reestablished/12/name | string | _putpixel |
| ./not_reestablished/12/base_start | integer | 218320 |
| ./not_reestablished/12/base_end | integer | 218374 |
| ./not_reestablished/12/base_insns | integer | 25 |
| ./not_reestablished/12/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/13 | object | 5 |
| ./not_reestablished/13/name | string | bmp_read_line |
| ./not_reestablished/13/base_start | integer | 218376 |
| ./not_reestablished/13/base_end | integer | 218414 |
| ./not_reestablished/13/base_insns | integer | 20 |
| ./not_reestablished/13/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/14 | object | 5 |
| ./not_reestablished/14/name | string | bmp_write_line |
| ./not_reestablished/14/base_start | integer | 218416 |
| ./not_reestablished/14/base_end | integer | 218454 |
| ./not_reestablished/14/base_insns | integer | 20 |
| ./not_reestablished/14/reason | string | no exact or accepted fuzzy match; left out |
| ./entries | array | 662 |
| ./entries/0 | object | 18 |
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
| ./entries/0/origin_version | string | 2.07 |
| ./entries/0/match | string | exact |
| ./entries/0/boundary_source | string | matched instruction window |
| ./entries/0/quality_class | string | exact |
| ./entries/1 | object | 18 |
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
| ./entries/1/origin_version | string | 2.07 |
| ./entries/1/match | string | exact |
| ./entries/1/boundary_source | string | matched instruction window |
| ./entries/1/quality_class | string | exact |
| ./entries/2 | object | 18 |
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
| ./entries/2/origin_version | string | 2.07 |
| ./entries/2/match | string | exact |
| ./entries/2/boundary_source | string | matched instruction window |
| ./entries/2/quality_class | string | exact |
| ./entries/3 | object | 18 |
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
| ./entries/3/origin_version | string | 2.07 |
| ./entries/3/match | string | exact |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/3/quality_class | string | exact |
| ./entries/4 | object | 18 |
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
| ./entries/4/origin_version | string | 2.07 |
| ./entries/4/match | string | exact |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/4/quality_class | string | exact |
| ./entries/5 | object | 18 |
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
| ./entries/5/origin_version | string | 2.07 |
| ./entries/5/match | string | exact |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/5/quality_class | string | exact |
| ./entries/6 | object | 18 |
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
| ./entries/6/origin_version | string | 2.07 |
| ./entries/6/match | string | exact |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/6/quality_class | string | exact |
| ./entries/7 | object | 18 |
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
| ./entries/7/origin_version | string | 2.07 |
| ./entries/7/match | string | exact |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/7/quality_class | string | exact |
| ./entries/8 | object | 18 |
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
| ./entries/8/origin_version | string | 2.07 |
| ./entries/8/match | string | exact |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/8/quality_class | string | exact |
| ./entries/9 | object | 18 |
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
| ./entries/9/origin_version | string | 2.07 |
| ./entries/9/match | string | fuzzy |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/9/quality_class | string | fuzzy |
| ./entries/10 | object | 18 |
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
| ./entries/10/origin_version | string | 2.07 |
| ./entries/10/match | string | exact |
| ./entries/10/boundary_source | string | matched instruction window |
| ./entries/10/quality_class | string | exact |
| ./entries/11 | object | 18 |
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
| ./entries/11/origin_version | string | 2.07 |
| ./entries/11/match | string | fuzzy |
| ./entries/11/boundary_source | string | matched instruction window |
| ./entries/11/quality_class | string | fuzzy |
| ./entries/12 | object | 18 |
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
| ./entries/12/origin_version | string | 2.07 |
| ./entries/12/match | string | exact |
| ./entries/12/boundary_source | string | matched instruction window |
| ./entries/12/quality_class | string | exact |
| ./entries/13 | object | 18 |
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
| ./entries/13/origin_version | string | 2.07 |
| ./entries/13/match | string | exact |
| ./entries/13/boundary_source | string | matched instruction window |
| ./entries/13/quality_class | string | exact |
| ./entries/14 | object | 18 |
| ./entries/14/name | string | printchar |
| ./entries/14/start | integer | 8152 |
| ./entries/14/end | integer | 8694 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.07 |
| ./entries/14/method | string | fuzzy |
| ./entries/14/quality | number | 0.9812 |
| ./entries/14/exact | boolean | false |
| ./entries/14/base_start | integer | 8080 |
| ./entries/14/base_end | integer | 8626 |
| ./entries/14/base_insns | integer | 187 |
| ./entries/14/target_insns | integer | 186 |
| ./entries/14/export_name_of_target | null |  |
| ./entries/14/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/14/origin_version | string | 2.07 |
| ./entries/14/match | string | fuzzy |
| ./entries/14/boundary_source | string | matched instruction window |
| ./entries/14/quality_class | string | fuzzy |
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
| ./entries/15/base_end | integer | 8761 |
| ./entries/15/base_insns | integer | 45 |
| ./entries/15/target_insns | integer | 45 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string |  |
| ./entries/15/origin_version | string | 2.07 |
| ./entries/15/match | string | exact |
| ./entries/15/boundary_source | string | matched instruction window |
| ./entries/15/quality_class | string | exact |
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
| ./entries/16/base_end | integer | 8913 |
| ./entries/16/base_insns | integer | 51 |
| ./entries/16/target_insns | integer | 51 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string |  |
| ./entries/16/origin_version | string | 2.07 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | matched instruction window |
| ./entries/16/quality_class | string | exact |
| ./entries/17 | object | 18 |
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
| ./entries/17/origin_version | string | 2.07 |
| ./entries/17/match | string | exact |
| ./entries/17/boundary_source | string | matched instruction window |
| ./entries/17/quality_class | string | exact |
| ./entries/18 | object | 18 |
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
| ./entries/18/origin_version | string | 2.07 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/18/quality_class | string | exact |
| ./entries/19 | object | 18 |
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
| ./entries/19/origin_version | string | 2.07 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/19/quality_class | string | exact |
| ./entries/20 | object | 18 |
| ./entries/20/name | string | wremap |
| ./entries/20/start | integer | 9504 |
| ./entries/20/end | integer | 10055 |
| ./entries/20/kind | string | transferred |
| ./entries/20/source_version | string | 2.07 |
| ./entries/20/method | string | exact |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | boolean | true |
| ./entries/20/base_start | integer | 9180 |
| ./entries/20/base_end | integer | 9731 |
| ./entries/20/base_insns | integer | 121 |
| ./entries/20/target_insns | integer | 121 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string |  |
| ./entries/20/origin_version | string | 2.07 |
| ./entries/20/match | string | exact |
| ./entries/20/boundary_source | string | matched instruction window |
| ./entries/20/quality_class | string | exact |
| ./entries/21 | object | 18 |
| ./entries/21/name | string | wremapall |
| ./entries/21/start | integer | 10056 |
| ./entries/21/end | integer | 10092 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.07 |
| ./entries/21/method | string | exact |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 9732 |
| ./entries/21/base_end | integer | 9768 |
| ./entries/21/base_insns | integer | 14 |
| ./entries/21/target_insns | integer | 14 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string |  |
| ./entries/21/origin_version | string | 2.07 |
| ./entries/21/match | string | exact |
| ./entries/21/boundary_source | string | matched instruction window |
| ./entries/21/quality_class | string | exact |
| ./entries/22 | object | 18 |
| ./entries/22/name | string | readheader |
| ./entries/22/start | integer | 10096 |
| ./entries/22/end | integer | 10100 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.07 |
| ./entries/22/method | string | exact-order |
| ./entries/22/quality | integer | 1 |
| ./entries/22/exact | boolean | true |
| ./entries/22/base_start | integer | 9772 |
| ./entries/22/base_end | integer | 9776 |
| ./entries/22/base_insns | integer | 4 |
| ./entries/22/target_insns | integer | 4 |
| ./entries/22/export_name_of_target | null |  |
| ./entries/22/note | string | order-preserving within anchored interval |
| ./entries/22/origin_version | string | 2.07 |
| ./entries/22/match | string | exact |
| ./entries/22/boundary_source | string | matched instruction window |
| ./entries/22/quality_class | string | exact |
| ./entries/23 | object | 18 |
| ./entries/23/name | string | checkpassword |
| ./entries/23/start | integer | 10112 |
| ./entries/23/end | integer | 10121 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.07 |
| ./entries/23/method | string | exact |
| ./entries/23/quality | integer | 1 |
| ./entries/23/exact | boolean | true |
| ./entries/23/base_start | integer | 9788 |
| ./entries/23/base_end | integer | 9797 |
| ./entries/23/base_insns | integer | 7 |
| ./entries/23/target_insns | integer | 7 |
| ./entries/23/export_name_of_target | null |  |
| ./entries/23/note | string |  |
| ./entries/23/origin_version | string | 2.07 |
| ./entries/23/match | string | exact |
| ./entries/23/boundary_source | string | matched instruction window |
| ./entries/23/quality_class | string | exact |
| ./entries/24 | object | 18 |
| ./entries/24/name | string | wtimer |
| ./entries/24/start | integer | 10124 |
| ./entries/24/end | integer | 10362 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.07 |
| ./entries/24/method | string | exact |
| ./entries/24/quality | integer | 1 |
| ./entries/24/exact | boolean | true |
| ./entries/24/base_start | integer | 9800 |
| ./entries/24/base_end | integer | 10038 |
| ./entries/24/base_insns | integer | 88 |
| ./entries/24/target_insns | integer | 88 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string |  |
| ./entries/24/origin_version | string | 2.07 |
| ./entries/24/match | string | exact |
| ./entries/24/boundary_source | string | matched instruction window |
| ./entries/24/quality_class | string | exact |
| ./entries/25 | object | 18 |
| ./entries/25/name | string | wcopyscreen |
| ./entries/25/start | integer | 10364 |
| ./entries/25/end | integer | 10452 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.07 |
| ./entries/25/method | string | exact |
| ./entries/25/quality | integer | 1 |
| ./entries/25/exact | boolean | true |
| ./entries/25/base_start | integer | 10040 |
| ./entries/25/base_end | integer | 10128 |
| ./entries/25/base_insns | integer | 36 |
| ./entries/25/target_insns | integer | 36 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string |  |
| ./entries/25/origin_version | string | 2.07 |
| ./entries/25/match | string | exact |
| ./entries/25/boundary_source | string | matched instruction window |
| ./entries/25/quality_class | string | exact |
| ./entries/26 | object | 18 |
| ./entries/26/name | string | wbutt |
| ./entries/26/start | integer | 10456 |
| ./entries/26/end | integer | 10685 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.07 |
| ./entries/26/method | string | fuzzy |
| ./entries/26/quality | number | 0.8778 |
| ./entries/26/exact | boolean | false |
| ./entries/26/base_start | integer | 10132 |
| ./entries/26/base_end | integer | 10353 |
| ./entries/26/base_insns | integer | 87 |
| ./entries/26/target_insns | integer | 93 |
| ./entries/26/export_name_of_target | null |  |
| ./entries/26/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/26/origin_version | string | 2.07 |
| ./entries/26/match | string | fuzzy |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/26/quality_class | string | fuzzy |
| ./entries/27 | object | 18 |
| ./entries/27/name | string | cpackbitl |
| ./entries/27/start | integer | 10688 |
| ./entries/27/end | integer | 11080 |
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
| ./entries/27/origin_version | string | 2.07 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/27/quality_class | string | exact |
| ./entries/28 | object | 18 |
| ./entries/28/name | string | csavecompressed |
| ./entries/28/start | integer | 11088 |
| ./entries/28/end | integer | 11563 |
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
| ./entries/28/origin_version | string | 2.07 |
| ./entries/28/match | string | exact |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/28/quality_class | string | exact |
| ./entries/29 | object | 18 |
| ./entries/29/name | string | cunpackbitl |
| ./entries/29/start | integer | 11564 |
| ./entries/29/end | integer | 11842 |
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
| ./entries/29/origin_version | string | 2.07 |
| ./entries/29/match | string | exact |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/29/quality_class | string | exact |
| ./entries/30 | object | 18 |
| ./entries/30/name | string | fputstring |
| ./entries/30/start | integer | 11960 |
| ./entries/30/end | integer | 12035 |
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
| ./entries/30/origin_version | string | 2.07 |
| ./entries/30/match | string | fuzzy |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/30/quality_class | string | fuzzy |
| ./entries/31 | object | 18 |
| ./entries/31/name | string | fgetstring |
| ./entries/31/start | integer | 12036 |
| ./entries/31/end | integer | 12117 |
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
| ./entries/31/origin_version | string | 2.07 |
| ./entries/31/match | string | exact |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/31/quality_class | string | exact |
| ./entries/32 | object | 18 |
| ./entries/32/name | string | allocall |
| ./entries/32/start | integer | 12208 |
| ./entries/32/end | integer | 12352 |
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
| ./entries/32/origin_version | string | 2.07 |
| ./entries/32/match | string | fuzzy |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/32/quality_class | string | fuzzy |
| ./entries/33 | object | 18 |
| ./entries/33/name | string | freemessage |
| ./entries/33/start | integer | 12356 |
| ./entries/33/end | integer | 12448 |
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
| ./entries/33/origin_version | string | 2.07 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/33/quality_class | string | exact |
| ./entries/34 | object | 18 |
| ./entries/34/name | string | freeall |
| ./entries/34/start | integer | 12452 |
| ./entries/34/end | integer | 12537 |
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
| ./entries/34/origin_version | string | 2.07 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/34/quality_class | string | exact |
| ./entries/35 | object | 18 |
| ./entries/35/name | string | save_lzw |
| ./entries/35/start | integer | 12596 |
| ./entries/35/end | integer | 13041 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.07 |
| ./entries/35/method | string | fuzzy |
| ./entries/35/quality | number | 0.9363 |
| ./entries/35/exact | boolean | false |
| ./entries/35/base_start | integer | 12224 |
| ./entries/35/base_end | integer | 12641 |
| ./entries/35/base_insns | integer | 152 |
| ./entries/35/target_insns | integer | 162 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/35/origin_version | string | 2.07 |
| ./entries/35/match | string | fuzzy |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/35/quality_class | string | fuzzy |
| ./entries/36 | object | 18 |
| ./entries/36/name | string | load_lzw |
| ./entries/36/start | integer | 13044 |
| ./entries/36/end | integer | 13405 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.07 |
| ./entries/36/method | string | fuzzy |
| ./entries/36/quality | number | 0.9456 |
| ./entries/36/exact | boolean | false |
| ./entries/36/base_start | integer | 12644 |
| ./entries/36/base_end | integer | 12981 |
| ./entries/36/base_insns | integer | 116 |
| ./entries/36/target_insns | integer | 123 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/36/origin_version | string | 2.07 |
| ./entries/36/match | string | fuzzy |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/36/quality_class | string | fuzzy |
| ./entries/37 | object | 18 |
| ./entries/37/name | string | savecompressed_allegro |
| ./entries/37/start | integer | 13408 |
| ./entries/37/end | integer | 13561 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.07 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 12984 |
| ./entries/37/base_end | integer | 13137 |
| ./entries/37/base_insns | integer | 58 |
| ./entries/37/target_insns | integer | 58 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.07 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/37/quality_class | string | exact |
| ./entries/38 | object | 18 |
| ./entries/38/name | string | loadcompressed_allegro |
| ./entries/38/start | integer | 13564 |
| ./entries/38/end | integer | 13773 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.07 |
| ./entries/38/method | string | fuzzy |
| ./entries/38/quality | number | 0.9673 |
| ./entries/38/exact | boolean | false |
| ./entries/38/base_start | integer | 13140 |
| ./entries/38/base_end | integer | 13345 |
| ./entries/38/base_insns | integer | 76 |
| ./entries/38/target_insns | integer | 77 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/38/origin_version | string | 2.07 |
| ./entries/38/match | string | fuzzy |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/38/quality_class | string | fuzzy |
| ./entries/39 | object | 18 |
| ./entries/39/name | string | encrypt_text |
| ./entries/39/start | integer | 17912 |
| ./entries/39/end | integer | 18016 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.07 |
| ./entries/39/method | string | exact |
| ./entries/39/quality | integer | 1 |
| ./entries/39/exact | boolean | true |
| ./entries/39/base_start | integer | 17448 |
| ./entries/39/base_end | integer | 17552 |
| ./entries/39/base_insns | integer | 35 |
| ./entries/39/target_insns | integer | 35 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string |  |
| ./entries/39/origin_version | string | 2.07 |
| ./entries/39/match | string | exact |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/39/quality_class | string | exact |
| ./entries/40 | object | 18 |
| ./entries/40/name | string | decrypt_text |
| ./entries/40/start | integer | 18020 |
| ./entries/40/end | integer | 18112 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.07 |
| ./entries/40/method | string | exact |
| ./entries/40/quality | integer | 1 |
| ./entries/40/exact | boolean | true |
| ./entries/40/base_start | integer | 17556 |
| ./entries/40/base_end | integer | 17648 |
| ./entries/40/base_insns | integer | 34 |
| ./entries/40/target_insns | integer | 34 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string |  |
| ./entries/40/origin_version | string | 2.07 |
| ./entries/40/match | string | exact |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/40/quality_class | string | exact |
| ./entries/41 | object | 18 |
| ./entries/41/name | string | freadmissout |
| ./entries/41/start | integer | 18188 |
| ./entries/41/end | integer | 18257 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.07 |
| ./entries/41/method | string | exact |
| ./entries/41/quality | integer | 1 |
| ./entries/41/exact | boolean | true |
| ./entries/41/base_start | integer | 17652 |
| ./entries/41/base_end | integer | 17721 |
| ./entries/41/base_insns | integer | 27 |
| ./entries/41/target_insns | integer | 27 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string |  |
| ./entries/41/origin_version | string | 2.07 |
| ./entries/41/match | string | exact |
| ./entries/41/boundary_source | string | matched instruction window |
| ./entries/41/quality_class | string | exact |
| ./entries/42 | object | 18 |
| ./entries/42/name | string | add_to_eventblock |
| ./entries/42/start | integer | 18260 |
| ./entries/42/end | integer | 18427 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.07 |
| ./entries/42/method | string | exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 17724 |
| ./entries/42/base_end | integer | 17891 |
| ./entries/42/base_insns | integer | 44 |
| ./entries/42/target_insns | integer | 44 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string |  |
| ./entries/42/origin_version | string | 2.07 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/42/quality_class | string | exact |
| ./entries/43 | object | 18 |
| ./entries/43/name | string | load_main_block |
| ./entries/43/start | integer | 18452 |
| ./entries/43/end | integer | 24710 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.07 |
| ./entries/43/method | string | fuzzy |
| ./entries/43/quality | number | 0.9916 |
| ./entries/43/exact | boolean | false |
| ./entries/43/base_start | integer | 17916 |
| ./entries/43/base_end | integer | 24066 |
| ./entries/43/base_insns | integer | 1353 |
| ./entries/43/target_insns | integer | 1374 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/43/origin_version | string | 2.07 |
| ./entries/43/match | string | fuzzy |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/43/quality_class | string | fuzzy |
| ./entries/44 | object | 18 |
| ./entries/44/name | string | load_room |
| ./entries/44/start | integer | 24992 |
| ./entries/44/end | integer | 26927 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.07 |
| ./entries/44/method | string | fuzzy |
| ./entries/44/quality | number | 0.9982 |
| ./entries/44/exact | boolean | false |
| ./entries/44/base_start | integer | 24348 |
| ./entries/44/base_end | integer | 26283 |
| ./entries/44/base_insns | integer | 565 |
| ./entries/44/target_insns | integer | 565 |
| ./entries/44/export_name_of_target | null |  |
| ./entries/44/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/44/origin_version | string | 2.07 |
| ./entries/44/match | string | fuzzy |
| ./entries/44/boundary_source | string | matched instruction window |
| ./entries/44/quality_class | string | fuzzy |
| ./entries/45 | object | 18 |
| ./entries/45/name | string | INIerror |
| ./entries/45/start | integer | 27148 |
| ./entries/45/end | integer | 27230 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.07 |
| ./entries/45/method | string | exact |
| ./entries/45/quality | integer | 1 |
| ./entries/45/exact | boolean | true |
| ./entries/45/base_start | integer | 26504 |
| ./entries/45/base_end | integer | 26586 |
| ./entries/45/base_insns | integer | 31 |
| ./entries/45/target_insns | integer | 31 |
| ./entries/45/export_name_of_target | null |  |
| ./entries/45/note | string |  |
| ./entries/45/origin_version | string | 2.07 |
| ./entries/45/match | string | exact |
| ./entries/45/boundary_source | string | matched instruction window |
| ./entries/45/quality_class | string | exact |
| ./entries/46 | object | 18 |
| ./entries/46/name | string | INIeof |
| ./entries/46/start | integer | 27232 |
| ./entries/46/end | integer | 27261 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.07 |
| ./entries/46/method | string | exact |
| ./entries/46/quality | integer | 1 |
| ./entries/46/exact | boolean | true |
| ./entries/46/base_start | integer | 26588 |
| ./entries/46/base_end | integer | 26617 |
| ./entries/46/base_insns | integer | 12 |
| ./entries/46/target_insns | integer | 12 |
| ./entries/46/export_name_of_target | null |  |
| ./entries/46/note | string |  |
| ./entries/46/origin_version | string | 2.07 |
| ./entries/46/match | string | exact |
| ./entries/46/boundary_source | string | matched instruction window |
| ./entries/46/quality_class | string | exact |
| ./entries/47 | object | 18 |
| ./entries/47/name | string | INIreadchar |
| ./entries/47/start | integer | 27264 |
| ./entries/47/end | integer | 27293 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.07 |
| ./entries/47/method | string | exact |
| ./entries/47/quality | integer | 1 |
| ./entries/47/exact | boolean | true |
| ./entries/47/base_start | integer | 26620 |
| ./entries/47/base_end | integer | 26649 |
| ./entries/47/base_insns | integer | 13 |
| ./entries/47/target_insns | integer | 13 |
| ./entries/47/export_name_of_target | null |  |
| ./entries/47/note | string |  |
| ./entries/47/origin_version | string | 2.07 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/47/quality_class | string | exact |
| ./entries/48 | object | 18 |
| ./entries/48/name | string | INIreaditem |
| ./entries/48/start | integer | 27296 |
| ./entries/48/end | integer | 28452 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.07 |
| ./entries/48/method | string | fuzzy |
| ./entries/48/quality | number | 0.9726 |
| ./entries/48/exact | boolean | false |
| ./entries/48/base_start | integer | 26652 |
| ./entries/48/base_end | integer | 27792 |
| ./entries/48/base_insns | integer | 399 |
| ./entries/48/target_insns | integer | 405 |
| ./entries/48/export_name_of_target | null |  |
| ./entries/48/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/48/origin_version | string | 2.07 |
| ./entries/48/match | string | fuzzy |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/48/quality_class | string | fuzzy |
| ./entries/49 | object | 18 |
| ./entries/49/name | string | INIreadint |
| ./entries/49/start | integer | 28456 |
| ./entries/49/end | integer | 28541 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.07 |
| ./entries/49/method | string | exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 27796 |
| ./entries/49/base_end | integer | 27881 |
| ./entries/49/base_insns | integer | 34 |
| ./entries/49/target_insns | integer | 34 |
| ./entries/49/export_name_of_target | null |  |
| ./entries/49/note | string |  |
| ./entries/49/origin_version | string | 2.07 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/49/quality_class | string | exact |
| ./entries/50 | object | 18 |
| ./entries/50/name | string | INIgetdirec |
| ./entries/50/start | integer | 28544 |
| ./entries/50/end | integer | 28681 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.07 |
| ./entries/50/method | string | exact |
| ./entries/50/quality | integer | 1 |
| ./entries/50/exact | boolean | true |
| ./entries/50/base_start | integer | 27884 |
| ./entries/50/base_end | integer | 28021 |
| ./entries/50/base_insns | integer | 54 |
| ./entries/50/target_insns | integer | 54 |
| ./entries/50/export_name_of_target | null |  |
| ./entries/50/note | string |  |
| ./entries/50/origin_version | string | 2.07 |
| ./entries/50/match | string | exact |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/50/quality_class | string | exact |
| ./entries/51 | object | 18 |
| ./entries/51/name | string | RestartGame |
| ./entries/51/start | integer | 30208 |
| ./entries/51/end | integer | 30244 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.07 |
| ./entries/51/method | string | export-anchor-fuzzy |
| ./entries/51/quality | number | 0.8966 |
| ./entries/51/exact | boolean | false |
| ./entries/51/base_start | integer | 29548 |
| ./entries/51/base_end | integer | 29584 |
| ./entries/51/base_insns | integer | 13 |
| ./entries/51/target_insns | integer | 16 |
| ./entries/51/export_name_of_target | string | RestartGame |
| ./entries/51/note | string | base export RestartGame -> target 0x7600; end by next-prologue+last-ret |
| ./entries/51/origin_version | string | 2.07 |
| ./entries/51/match | string | fuzzy |
| ./entries/51/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/51/quality_class | string | fuzzy |
| ./entries/52 | object | 18 |
| ./entries/52/name | string | setpal |
| ./entries/52/start | integer | 30248 |
| ./entries/52/end | integer | 30274 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.07 |
| ./entries/52/method | string | exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 29588 |
| ./entries/52/base_end | integer | 29614 |
| ./entries/52/base_insns | integer | 10 |
| ./entries/52/target_insns | integer | 10 |
| ./entries/52/export_name_of_target | null |  |
| ./entries/52/note | string |  |
| ./entries/52/origin_version | string | 2.07 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/52/quality_class | string | exact |
| ./entries/53 | object | 18 |
| ./entries/53/name | string | pack_fopen |
| ./entries/53/start | integer | 30276 |
| ./entries/53/end | integer | 30413 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.07 |
| ./entries/53/method | string | exact |
| ./entries/53/quality | integer | 1 |
| ./entries/53/exact | boolean | true |
| ./entries/53/base_start | integer | 29616 |
| ./entries/53/base_end | integer | 29753 |
| ./entries/53/base_insns | integer | 51 |
| ./entries/53/target_insns | integer | 51 |
| ./entries/53/export_name_of_target | null |  |
| ./entries/53/note | string |  |
| ./entries/53/origin_version | string | 2.07 |
| ./entries/53/match | string | exact |
| ./entries/53/boundary_source | string | matched instruction window |
| ./entries/53/quality_class | string | exact |
| ./entries/54 | object | 18 |
| ./entries/54/name | string | dj_timer_handler |
| ./entries/54/start | integer | 30416 |
| ./entries/54/end | integer | 30434 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.07 |
| ./entries/54/method | string | exact |
| ./entries/54/quality | integer | 1 |
| ./entries/54/exact | boolean | true |
| ./entries/54/base_start | integer | 29756 |
| ./entries/54/base_end | integer | 29774 |
| ./entries/54/base_insns | integer | 7 |
| ./entries/54/target_insns | integer | 7 |
| ./entries/54/export_name_of_target | null |  |
| ./entries/54/note | string |  |
| ./entries/54/origin_version | string | 2.07 |
| ./entries/54/match | string | exact |
| ./entries/54/boundary_source | string | matched instruction window |
| ./entries/54/quality_class | string | exact |
| ./entries/55 | object | 18 |
| ./entries/55/name | string | set_game_speed |
| ./entries/55/start | integer | 30444 |
| ./entries/55/end | integer | 30514 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.07 |
| ./entries/55/method | string | exact |
| ./entries/55/quality | integer | 1 |
| ./entries/55/exact | boolean | true |
| ./entries/55/base_start | integer | 29784 |
| ./entries/55/base_end | integer | 29854 |
| ./entries/55/base_insns | integer | 25 |
| ./entries/55/target_insns | integer | 25 |
| ./entries/55/export_name_of_target | null |  |
| ./entries/55/note | string |  |
| ./entries/55/origin_version | string | 2.07 |
| ./entries/55/match | string | exact |
| ./entries/55/boundary_source | string | matched instruction window |
| ./entries/55/quality_class | string | exact |
| ./entries/56 | object | 18 |
| ./entries/56/name | string | write_screen |
| ./entries/56/start | integer | 30516 |
| ./entries/56/end | integer | 30550 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.07 |
| ./entries/56/method | string | exact |
| ./entries/56/quality | integer | 1 |
| ./entries/56/exact | boolean | true |
| ./entries/56/base_start | integer | 29856 |
| ./entries/56/base_end | integer | 29890 |
| ./entries/56/base_insns | integer | 13 |
| ./entries/56/target_insns | integer | 13 |
| ./entries/56/export_name_of_target | null |  |
| ./entries/56/note | string |  |
| ./entries/56/origin_version | string | 2.07 |
| ./entries/56/match | string | exact |
| ./entries/56/boundary_source | string | matched instruction window |
| ./entries/56/quality_class | string | exact |
| ./entries/57 | object | 18 |
| ./entries/57/name | string | cremovemenu |
| ./entries/57/start | integer | 30552 |
| ./entries/57/end | integer | 30590 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.07 |
| ./entries/57/method | string | exact |
| ./entries/57/quality | integer | 1 |
| ./entries/57/exact | boolean | true |
| ./entries/57/base_start | integer | 29892 |
| ./entries/57/base_end | integer | 29930 |
| ./entries/57/base_insns | integer | 15 |
| ./entries/57/target_insns | integer | 15 |
| ./entries/57/export_name_of_target | null |  |
| ./entries/57/note | string |  |
| ./entries/57/origin_version | string | 2.07 |
| ./entries/57/match | string | exact |
| ./entries/57/boundary_source | string | matched instruction window |
| ./entries/57/quality_class | string | exact |
| ./entries/58 | object | 18 |
| ./entries/58/name | string | setup_for_dialog |
| ./entries/58/start | integer | 30592 |
| ./entries/58/end | integer | 30631 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.07 |
| ./entries/58/method | string | exact |
| ./entries/58/quality | integer | 1 |
| ./entries/58/exact | boolean | true |
| ./entries/58/base_start | integer | 29932 |
| ./entries/58/base_end | integer | 29971 |
| ./entries/58/base_insns | integer | 13 |
| ./entries/58/target_insns | integer | 13 |
| ./entries/58/export_name_of_target | null |  |
| ./entries/58/note | string |  |
| ./entries/58/origin_version | string | 2.07 |
| ./entries/58/match | string | exact |
| ./entries/58/boundary_source | string | matched instruction window |
| ./entries/58/quality_class | string | exact |
| ./entries/59 | object | 18 |
| ./entries/59/name | string | restore_after_dialog |
| ./entries/59/start | integer | 30632 |
| ./entries/59/end | integer | 30665 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.07 |
| ./entries/59/method | string | exact |
| ./entries/59/quality | integer | 1 |
| ./entries/59/exact | boolean | true |
| ./entries/59/base_start | integer | 29972 |
| ./entries/59/base_end | integer | 30005 |
| ./entries/59/base_insns | integer | 12 |
| ./entries/59/target_insns | integer | 12 |
| ./entries/59/export_name_of_target | null |  |
| ./entries/59/note | string |  |
| ./entries/59/origin_version | string | 2.07 |
| ./entries/59/match | string | exact |
| ./entries/59/boundary_source | string | matched instruction window |
| ./entries/59/quality_class | string | exact |
| ./entries/60 | object | 18 |
| ./entries/60/name | string | RestoreGameDialog |
| ./entries/60/start | integer | 30704 |
| ./entries/60/end | integer | 30795 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.07 |
| ./entries/60/method | string | export-anchor-exact |
| ./entries/60/quality | integer | 1 |
| ./entries/60/exact | boolean | true |
| ./entries/60/base_start | integer | 30044 |
| ./entries/60/base_end | integer | 30135 |
| ./entries/60/base_insns | integer | 30 |
| ./entries/60/target_insns | integer | 30 |
| ./entries/60/export_name_of_target | string | RestoreGameDialog |
| ./entries/60/note | string | base export RestoreGameDialog -> target 0x77f0; end by next-prologue+last-ret |
| ./entries/60/origin_version | string | 2.07 |
| ./entries/60/match | string | exact |
| ./entries/60/boundary_source | string | matched instruction window |
| ./entries/60/quality_class | string | exact |
| ./entries/61 | object | 18 |
| ./entries/61/name | string | restore_game_dialog |
| ./entries/61/start | integer | 30704 |
| ./entries/61/end | integer | 30795 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.07 |
| ./entries/61/method | string | export-anchor-exact |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | boolean | true |
| ./entries/61/base_start | integer | 30044 |
| ./entries/61/base_end | integer | 30135 |
| ./entries/61/base_insns | integer | 30 |
| ./entries/61/target_insns | integer | 30 |
| ./entries/61/export_name_of_target | string | RestoreGameDialog |
| ./entries/61/note | string | base export RestoreGameDialog -> target 0x77f0; end by next-prologue+last-ret |
| ./entries/61/origin_version | string | 2.07 |
| ./entries/61/match | string | exact |
| ./entries/61/boundary_source | string | matched instruction window |
| ./entries/61/quality_class | string | exact |
| ./entries/62 | object | 18 |
| ./entries/62/name | string | SaveGameDialog |
| ./entries/62/start | integer | 30796 |
| ./entries/62/end | integer | 30846 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.07 |
| ./entries/62/method | string | export-anchor-exact |
| ./entries/62/quality | integer | 1 |
| ./entries/62/exact | boolean | true |
| ./entries/62/base_start | integer | 30136 |
| ./entries/62/base_end | integer | 30186 |
| ./entries/62/base_insns | integer | 17 |
| ./entries/62/target_insns | integer | 17 |
| ./entries/62/export_name_of_target | string | SaveGameDialog |
| ./entries/62/note | string | base export SaveGameDialog -> target 0x784c; end by next-prologue+last-ret |
| ./entries/62/origin_version | string | 2.07 |
| ./entries/62/match | string | exact |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/62/quality_class | string | exact |
| ./entries/63 | object | 18 |
| ./entries/63/name | string | save_game_dialog |
| ./entries/63/start | integer | 30796 |
| ./entries/63/end | integer | 30846 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.07 |
| ./entries/63/method | string | export-anchor-exact |
| ./entries/63/quality | integer | 1 |
| ./entries/63/exact | boolean | true |
| ./entries/63/base_start | integer | 30136 |
| ./entries/63/base_end | integer | 30186 |
| ./entries/63/base_insns | integer | 17 |
| ./entries/63/target_insns | integer | 17 |
| ./entries/63/export_name_of_target | string | SaveGameDialog |
| ./entries/63/note | string | base export SaveGameDialog -> target 0x784c; end by next-prologue+last-ret |
| ./entries/63/origin_version | string | 2.07 |
| ./entries/63/match | string | exact |
| ./entries/63/boundary_source | string | matched instruction window |
| ./entries/63/quality_class | string | exact |
| ./entries/64 | object | 18 |
| ./entries/64/name | string | prepare_text_script |
| ./entries/64/start | integer | 30848 |
| ./entries/64/end | integer | 31045 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.07 |
| ./entries/64/method | string | exact |
| ./entries/64/quality | integer | 1 |
| ./entries/64/exact | boolean | true |
| ./entries/64/base_start | integer | 30188 |
| ./entries/64/base_end | integer | 30385 |
| ./entries/64/base_insns | integer | 49 |
| ./entries/64/target_insns | integer | 49 |
| ./entries/64/export_name_of_target | null |  |
| ./entries/64/note | string |  |
| ./entries/64/origin_version | string | 2.07 |
| ./entries/64/match | string | exact |
| ./entries/64/boundary_source | string | matched instruction window |
| ./entries/64/quality_class | string | exact |
| ./entries/65 | object | 18 |
| ./entries/65/name | string | post_script_cleanup |
| ./entries/65/start | integer | 31048 |
| ./entries/65/end | integer | 31347 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.07 |
| ./entries/65/method | string | fuzzy |
| ./entries/65/quality | number | 0.855 |
| ./entries/65/exact | boolean | false |
| ./entries/65/base_start | integer | 30388 |
| ./entries/65/base_end | integer | 30615 |
| ./entries/65/base_insns | integer | 56 |
| ./entries/65/target_insns | integer | 75 |
| ./entries/65/export_name_of_target | null |  |
| ./entries/65/note | string | best similarity over ret-bounded windows at function starts (margin 0.5883) |
| ./entries/65/origin_version | string | 2.07 |
| ./entries/65/match | string | fuzzy |
| ./entries/65/boundary_source | string | matched instruction window |
| ./entries/65/quality_class | string | fuzzy |
| ./entries/66 | object | 18 |
| ./entries/66/name | string | run_text_script |
| ./entries/66/start | integer | 31388 |
| ./entries/66/end | integer | 31545 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.07 |
| ./entries/66/method | string | fuzzy |
| ./entries/66/quality | number | 0.9153 |
| ./entries/66/exact | boolean | false |
| ./entries/66/base_start | integer | 30656 |
| ./entries/66/base_end | integer | 30813 |
| ./entries/66/base_insns | integer | 54 |
| ./entries/66/target_insns | integer | 64 |
| ./entries/66/export_name_of_target | null |  |
| ./entries/66/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/66/origin_version | string | 2.07 |
| ./entries/66/match | string | fuzzy |
| ./entries/66/boundary_source | string | matched instruction window |
| ./entries/66/quality_class | string | fuzzy |
| ./entries/67 | object | 18 |
| ./entries/67/name | string | run_text_script_iparam |
| ./entries/67/start | integer | 31548 |
| ./entries/67/end | integer | 31629 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.07 |
| ./entries/67/method | string | exact |
| ./entries/67/quality | integer | 1 |
| ./entries/67/exact | boolean | true |
| ./entries/67/base_start | integer | 30816 |
| ./entries/67/base_end | integer | 30897 |
| ./entries/67/base_insns | integer | 33 |
| ./entries/67/target_insns | integer | 33 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string |  |
| ./entries/67/origin_version | string | 2.07 |
| ./entries/67/match | string | exact |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/67/quality_class | string | exact |
| ./entries/68 | object | 18 |
| ./entries/68/name | string | run_text_script_2iparam |
| ./entries/68/start | integer | 31632 |
| ./entries/68/end | integer | 31717 |
| ./entries/68/kind | string | transferred |
| ./entries/68/source_version | string | 2.07 |
| ./entries/68/method | string | exact |
| ./entries/68/quality | integer | 1 |
| ./entries/68/exact | boolean | true |
| ./entries/68/base_start | integer | 30900 |
| ./entries/68/base_end | integer | 30985 |
| ./entries/68/base_insns | integer | 35 |
| ./entries/68/target_insns | integer | 35 |
| ./entries/68/export_name_of_target | null |  |
| ./entries/68/note | string |  |
| ./entries/68/origin_version | string | 2.07 |
| ./entries/68/match | string | exact |
| ./entries/68/boundary_source | string | matched instruction window |
| ./entries/68/quality_class | string | exact |
| ./entries/69 | object | 18 |
| ./entries/69/name | string | remove_screen_overlay |
| ./entries/69/start | integer | 31720 |
| ./entries/69/end | integer | 32087 |
| ./entries/69/kind | string | transferred |
| ./entries/69/source_version | string | 2.07 |
| ./entries/69/method | string | exact |
| ./entries/69/quality | integer | 1 |
| ./entries/69/exact | boolean | true |
| ./entries/69/base_start | integer | 30988 |
| ./entries/69/base_end | integer | 31355 |
| ./entries/69/base_insns | integer | 111 |
| ./entries/69/target_insns | integer | 111 |
| ./entries/69/export_name_of_target | null |  |
| ./entries/69/note | string |  |
| ./entries/69/origin_version | string | 2.07 |
| ./entries/69/match | string | exact |
| ./entries/69/boundary_source | string | matched instruction window |
| ./entries/69/quality_class | string | exact |
| ./entries/70 | object | 18 |
| ./entries/70/name | string | my_fade_from_range |
| ./entries/70/start | integer | 32504 |
| ./entries/70/end | integer | 32785 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.07 |
| ./entries/70/method | string | exact |
| ./entries/70/quality | integer | 1 |
| ./entries/70/exact | boolean | true |
| ./entries/70/base_start | integer | 31624 |
| ./entries/70/base_end | integer | 31905 |
| ./entries/70/base_insns | integer | 81 |
| ./entries/70/target_insns | integer | 81 |
| ./entries/70/export_name_of_target | null |  |
| ./entries/70/note | string |  |
| ./entries/70/origin_version | string | 2.07 |
| ./entries/70/match | string | exact |
| ./entries/70/boundary_source | string | matched instruction window |
| ./entries/70/quality_class | string | exact |
| ./entries/71 | object | 18 |
| ./entries/71/name | string | my_fade_out |
| ./entries/71/start | integer | 32788 |
| ./entries/71/end | integer | 32845 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.07 |
| ./entries/71/method | string | exact |
| ./entries/71/quality | integer | 1 |
| ./entries/71/exact | boolean | true |
| ./entries/71/base_start | integer | 31908 |
| ./entries/71/base_end | integer | 31965 |
| ./entries/71/base_insns | integer | 20 |
| ./entries/71/target_insns | integer | 20 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string |  |
| ./entries/71/origin_version | string | 2.07 |
| ./entries/71/match | string | exact |
| ./entries/71/boundary_source | string | matched instruction window |
| ./entries/71/quality_class | string | exact |
| ./entries/72 | object | 18 |
| ./entries/72/name | string | FadeOut |
| ./entries/72/start | integer | 32848 |
| ./entries/72/end | integer | 33347 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.07 |
| ./entries/72/method | string | export-anchor-fuzzy |
| ./entries/72/quality | number | 0.1156 |
| ./entries/72/exact | boolean | false |
| ./entries/72/base_start | integer | 31968 |
| ./entries/72/base_end | integer | 31991 |
| ./entries/72/base_insns | integer | 10 |
| ./entries/72/target_insns | integer | 163 |
| ./entries/72/export_name_of_target | string | FadeOut |
| ./entries/72/note | string | base export FadeOut -> target 0x8050; end by next-prologue+last-ret |
| ./entries/72/origin_version | string | 2.07 |
| ./entries/72/match | string | fuzzy |
| ./entries/72/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/72/quality_class | string | fuzzy |
| ./entries/73 | object | 18 |
| ./entries/73/name | string | fix_bitmap_size |
| ./entries/73/start | integer | 33408 |
| ./entries/73/end | integer | 33633 |
| ./entries/73/kind | string | transferred |
| ./entries/73/source_version | string | 2.07 |
| ./entries/73/method | string | fuzzy |
| ./entries/73/quality | number | 0.8852 |
| ./entries/73/exact | boolean | false |
| ./entries/73/base_start | integer | 32028 |
| ./entries/73/base_end | integer | 32277 |
| ./entries/73/base_insns | integer | 95 |
| ./entries/73/target_insns | integer | 88 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string | best similarity over ret-bounded windows at function starts (margin 0.6968) |
| ./entries/73/origin_version | string | 2.07 |
| ./entries/73/match | string | fuzzy |
| ./entries/73/boundary_source | string | matched instruction window |
| ./entries/73/quality_class | string | fuzzy |
| ./entries/74 | object | 18 |
| ./entries/74/name | string | new_room |
| ./entries/74/start | integer | 39228 |
| ./entries/74/end | integer | 39253 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.07 |
| ./entries/74/method | string | exact |
| ./entries/74/quality | integer | 1 |
| ./entries/74/exact | boolean | true |
| ./entries/74/base_start | integer | 37780 |
| ./entries/74/base_end | integer | 37805 |
| ./entries/74/base_insns | integer | 11 |
| ./entries/74/target_insns | integer | 11 |
| ./entries/74/export_name_of_target | null |  |
| ./entries/74/note | string |  |
| ./entries/74/origin_version | string | 2.07 |
| ./entries/74/match | string | exact |
| ./entries/74/boundary_source | string | matched instruction window |
| ./entries/74/quality_class | string | exact |
| ./entries/75 | object | 18 |
| ./entries/75/name | string | main_loop_until |
| ./entries/75/start | integer | 39256 |
| ./entries/75/end | integer | 39297 |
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
| ./entries/75/origin_version | string | 2.07 |
| ./entries/75/match | string | exact |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/75/quality_class | string | exact |
| ./entries/76 | object | 18 |
| ./entries/76/name | string | run_animation |
| ./entries/76/start | integer | 40432 |
| ./entries/76/end | integer | 40569 |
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
| ./entries/76/origin_version | string | 2.07 |
| ./entries/76/match | string | exact |
| ./entries/76/boundary_source | string | matched instruction window |
| ./entries/76/quality_class | string | exact |
| ./entries/77 | object | 18 |
| ./entries/77/name | string | setevent |
| ./entries/77/start | integer | 40596 |
| ./entries/77/end | integer | 40790 |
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
| ./entries/77/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/77/origin_version | string | 2.07 |
| ./entries/77/match | string | fuzzy |
| ./entries/77/boundary_source | string | matched instruction window |
| ./entries/77/quality_class | string | fuzzy |
| ./entries/78 | object | 18 |
| ./entries/78/name | string | process_event |
| ./entries/78/start | integer | 40892 |
| ./entries/78/end | integer | 41346 |
| ./entries/78/kind | string | transferred |
| ./entries/78/source_version | string | 2.07 |
| ./entries/78/method | string | exact |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | boolean | true |
| ./entries/78/base_start | integer | 39444 |
| ./entries/78/base_end | integer | 39898 |
| ./entries/78/base_insns | integer | 130 |
| ./entries/78/target_insns | integer | 130 |
| ./entries/78/export_name_of_target | null |  |
| ./entries/78/note | string |  |
| ./entries/78/origin_version | string | 2.07 |
| ./entries/78/match | string | exact |
| ./entries/78/boundary_source | string | matched instruction window |
| ./entries/78/quality_class | string | exact |
| ./entries/79 | object | 18 |
| ./entries/79/name | string | processallevents |
| ./entries/79/start | integer | 41348 |
| ./entries/79/end | integer | 41451 |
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
| ./entries/79/origin_version | string | 2.07 |
| ./entries/79/match | string | exact |
| ./entries/79/boundary_source | string | matched instruction window |
| ./entries/79/quality_class | string | exact |
| ./entries/80 | object | 18 |
| ./entries/80/name | string | SetMouseCursor |
| ./entries/80/start | integer | 41452 |
| ./entries/80/end | integer | 41603 |
| ./entries/80/kind | string | transferred |
| ./entries/80/source_version | string | 2.07 |
| ./entries/80/method | string | export-anchor-exact |
| ./entries/80/quality | integer | 1 |
| ./entries/80/exact | boolean | true |
| ./entries/80/base_start | integer | 40004 |
| ./entries/80/base_end | integer | 40155 |
| ./entries/80/base_insns | integer | 38 |
| ./entries/80/target_insns | integer | 38 |
| ./entries/80/export_name_of_target | string | SetMouseCursor |
| ./entries/80/note | string | base export SetMouseCursor -> target 0xa1ec; end by next-prologue+last-ret |
| ./entries/80/origin_version | string | 2.07 |
| ./entries/80/match | string | exact |
| ./entries/80/boundary_source | string | matched instruction window |
| ./entries/80/quality_class | string | exact |
| ./entries/81 | object | 18 |
| ./entries/81/name | string | set_mouse_cursor |
| ./entries/81/start | integer | 41452 |
| ./entries/81/end | integer | 41603 |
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
| ./entries/81/note | string | base export SetMouseCursor -> target 0xa1ec; end by next-prologue+last-ret |
| ./entries/81/origin_version | string | 2.07 |
| ./entries/81/match | string | exact |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/81/quality_class | string | exact |
| ./entries/82 | object | 18 |
| ./entries/82/name | string | SetDefaultCursor |
| ./entries/82/start | integer | 41604 |
| ./entries/82/end | integer | 41622 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.07 |
| ./entries/82/method | string | export-anchor-exact |
| ./entries/82/quality | integer | 1 |
| ./entries/82/exact | boolean | true |
| ./entries/82/base_start | integer | 40156 |
| ./entries/82/base_end | integer | 40174 |
| ./entries/82/base_insns | integer | 8 |
| ./entries/82/target_insns | integer | 8 |
| ./entries/82/export_name_of_target | string | SetDefaultCursor |
| ./entries/82/note | string | base export SetDefaultCursor -> target 0xa284; end by next-prologue+last-ret |
| ./entries/82/origin_version | string | 2.07 |
| ./entries/82/match | string | exact |
| ./entries/82/boundary_source | string | matched instruction window |
| ./entries/82/quality_class | string | exact |
| ./entries/83 | object | 18 |
| ./entries/83/name | string | set_default_cursor |
| ./entries/83/start | integer | 41604 |
| ./entries/83/end | integer | 41622 |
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
| ./entries/83/note | string | base export SetDefaultCursor -> target 0xa284; end by next-prologue+last-ret |
| ./entries/83/origin_version | string | 2.07 |
| ./entries/83/match | string | exact |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/83/quality_class | string | exact |
| ./entries/84 | object | 18 |
| ./entries/84/name | string | find_next_enabled_cursor |
| ./entries/84/start | integer | 41624 |
| ./entries/84/end | integer | 41769 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.07 |
| ./entries/84/method | string | exact |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/base_start | integer | 40176 |
| ./entries/84/base_end | integer | 40321 |
| ./entries/84/base_insns | integer | 49 |
| ./entries/84/target_insns | integer | 49 |
| ./entries/84/export_name_of_target | null |  |
| ./entries/84/note | string |  |
| ./entries/84/origin_version | string | 2.07 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/84/quality_class | string | exact |
| ./entries/85 | object | 18 |
| ./entries/85/name | string | SetCursorMode |
| ./entries/85/start | integer | 41772 |
| ./entries/85/end | integer | 41838 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.07 |
| ./entries/85/method | string | export-anchor-exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 40324 |
| ./entries/85/base_end | integer | 40390 |
| ./entries/85/base_insns | integer | 22 |
| ./entries/85/target_insns | integer | 22 |
| ./entries/85/export_name_of_target | string | SetCursorMode |
| ./entries/85/note | string | base export SetCursorMode -> target 0xa32c; end by next-prologue+last-ret |
| ./entries/85/origin_version | string | 2.07 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/85/quality_class | string | exact |
| ./entries/86 | object | 18 |
| ./entries/86/name | string | set_cursor_mode |
| ./entries/86/start | integer | 41772 |
| ./entries/86/end | integer | 41838 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.07 |
| ./entries/86/method | string | export-anchor-exact |
| ./entries/86/quality | integer | 1 |
| ./entries/86/exact | boolean | true |
| ./entries/86/base_start | integer | 40324 |
| ./entries/86/base_end | integer | 40390 |
| ./entries/86/base_insns | integer | 22 |
| ./entries/86/target_insns | integer | 22 |
| ./entries/86/export_name_of_target | string | SetCursorMode |
| ./entries/86/note | string | base export SetCursorMode -> target 0xa32c; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.07 |
| ./entries/86/match | string | exact |
| ./entries/86/boundary_source | string | matched instruction window |
| ./entries/86/quality_class | string | exact |
| ./entries/87 | object | 18 |
| ./entries/87/name | string | EnableCursorMode |
| ./entries/87/start | integer | 41840 |
| ./entries/87/end | integer | 42182 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.07 |
| ./entries/87/method | string | export-anchor-exact |
| ./entries/87/quality | integer | 1 |
| ./entries/87/exact | boolean | true |
| ./entries/87/base_start | integer | 40392 |
| ./entries/87/base_end | integer | 40734 |
| ./entries/87/base_insns | integer | 104 |
| ./entries/87/target_insns | integer | 104 |
| ./entries/87/export_name_of_target | string | EnableCursorMode |
| ./entries/87/note | string | base export EnableCursorMode -> target 0xa370; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.07 |
| ./entries/87/match | string | exact |
| ./entries/87/boundary_source | string | matched instruction window |
| ./entries/87/quality_class | string | exact |
| ./entries/88 | object | 18 |
| ./entries/88/name | string | enable_cursor_mode |
| ./entries/88/start | integer | 41840 |
| ./entries/88/end | integer | 42182 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.07 |
| ./entries/88/method | string | export-anchor-exact |
| ./entries/88/quality | integer | 1 |
| ./entries/88/exact | boolean | true |
| ./entries/88/base_start | integer | 40392 |
| ./entries/88/base_end | integer | 40734 |
| ./entries/88/base_insns | integer | 104 |
| ./entries/88/target_insns | integer | 104 |
| ./entries/88/export_name_of_target | string | EnableCursorMode |
| ./entries/88/note | string | base export EnableCursorMode -> target 0xa370; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.07 |
| ./entries/88/match | string | exact |
| ./entries/88/boundary_source | string | matched instruction window |
| ./entries/88/quality_class | string | exact |
| ./entries/89 | object | 18 |
| ./entries/89/name | string | DisableCursorMode |
| ./entries/89/start | integer | 42184 |
| ./entries/89/end | integer | 42548 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.07 |
| ./entries/89/method | string | export-anchor-exact |
| ./entries/89/quality | integer | 1 |
| ./entries/89/exact | boolean | true |
| ./entries/89/base_start | integer | 40736 |
| ./entries/89/base_end | integer | 41100 |
| ./entries/89/base_insns | integer | 111 |
| ./entries/89/target_insns | integer | 111 |
| ./entries/89/export_name_of_target | string | DisableCursorMode |
| ./entries/89/note | string | base export DisableCursorMode -> target 0xa4c8; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.07 |
| ./entries/89/match | string | exact |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/89/quality_class | string | exact |
| ./entries/90 | object | 18 |
| ./entries/90/name | string | disable_cursor_mode |
| ./entries/90/start | integer | 42184 |
| ./entries/90/end | integer | 42548 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.07 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 40736 |
| ./entries/90/base_end | integer | 41100 |
| ./entries/90/base_insns | integer | 111 |
| ./entries/90/target_insns | integer | 111 |
| ./entries/90/export_name_of_target | string | DisableCursorMode |
| ./entries/90/note | string | base export DisableCursorMode -> target 0xa4c8; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.07 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/90/quality_class | string | exact |
| ./entries/91 | object | 18 |
| ./entries/91/name | string | offset_over_inv |
| ./entries/91/start | integer | 42916 |
| ./entries/91/end | integer | 43126 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.07 |
| ./entries/91/method | string | exact |
| ./entries/91/quality | integer | 1 |
| ./entries/91/exact | boolean | true |
| ./entries/91/base_start | integer | 41468 |
| ./entries/91/base_end | integer | 41678 |
| ./entries/91/base_insns | integer | 69 |
| ./entries/91/target_insns | integer | 69 |
| ./entries/91/export_name_of_target | null |  |
| ./entries/91/note | string |  |
| ./entries/91/origin_version | string | 2.07 |
| ./entries/91/match | string | exact |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/91/quality_class | string | exact |
| ./entries/92 | object | 18 |
| ./entries/92/name | string | run_event_block_inv |
| ./entries/92/start | integer | 43140 |
| ./entries/92/end | integer | 43246 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.07 |
| ./entries/92/method | string | exact |
| ./entries/92/quality | integer | 1 |
| ./entries/92/exact | boolean | true |
| ./entries/92/base_start | integer | 41692 |
| ./entries/92/base_end | integer | 41798 |
| ./entries/92/base_insns | integer | 34 |
| ./entries/92/target_insns | integer | 34 |
| ./entries/92/export_name_of_target | null |  |
| ./entries/92/note | string |  |
| ./entries/92/origin_version | string | 2.07 |
| ./entries/92/match | string | exact |
| ./entries/92/boundary_source | string | matched instruction window |
| ./entries/92/quality_class | string | exact |
| ./entries/93 | object | 18 |
| ./entries/93/name | string | fix_player_sprite |
| ./entries/93/start | integer | 45484 |
| ./entries/93/end | integer | 45832 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.07 |
| ./entries/93/method | string | exact |
| ./entries/93/quality | integer | 1 |
| ./entries/93/exact | boolean | true |
| ./entries/93/base_start | integer | 44144 |
| ./entries/93/base_end | integer | 44492 |
| ./entries/93/base_insns | integer | 104 |
| ./entries/93/target_insns | integer | 104 |
| ./entries/93/export_name_of_target | null |  |
| ./entries/93/note | string |  |
| ./entries/93/origin_version | string | 2.07 |
| ./entries/93/match | string | exact |
| ./entries/93/boundary_source | string | matched instruction window |
| ./entries/93/quality_class | string | exact |
| ./entries/94 | object | 18 |
| ./entries/94/name | string | update_stuff |
| ./entries/94/start | integer | 45836 |
| ./entries/94/end | integer | 48580 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.07 |
| ./entries/94/method | string | fuzzy |
| ./entries/94/quality | number | 0.9916 |
| ./entries/94/exact | boolean | false |
| ./entries/94/base_start | integer | 44496 |
| ./entries/94/base_end | integer | 47200 |
| ./entries/94/base_insns | integer | 709 |
| ./entries/94/target_insns | integer | 721 |
| ./entries/94/export_name_of_target | null |  |
| ./entries/94/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/94/origin_version | string | 2.07 |
| ./entries/94/match | string | fuzzy |
| ./entries/94/boundary_source | string | matched instruction window |
| ./entries/94/quality_class | string | fuzzy |
| ./entries/95 | object | 18 |
| ./entries/95/name | string | update_invorder |
| ./entries/95/start | integer | 49188 |
| ./entries/95/end | integer | 49297 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.07 |
| ./entries/95/method | string | exact |
| ./entries/95/quality | integer | 1 |
| ./entries/95/exact | boolean | true |
| ./entries/95/base_start | integer | 47808 |
| ./entries/95/base_end | integer | 47917 |
| ./entries/95/base_insns | integer | 28 |
| ./entries/95/target_insns | integer | 28 |
| ./entries/95/export_name_of_target | null |  |
| ./entries/95/note | string |  |
| ./entries/95/origin_version | string | 2.07 |
| ./entries/95/match | string | exact |
| ./entries/95/boundary_source | string | matched instruction window |
| ./entries/95/quality_class | string | exact |
| ./entries/96 | object | 18 |
| ./entries/96/name | string | clear_sprite_list |
| ./entries/96/start | integer | 50156 |
| ./entries/96/end | integer | 50170 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.07 |
| ./entries/96/method | string | exact-monotonic |
| ./entries/96/quality | integer | 1 |
| ./entries/96/exact | boolean | true |
| ./entries/96/base_start | integer | 48540 |
| ./entries/96/base_end | integer | 48554 |
| ./entries/96/base_insns | integer | 5 |
| ./entries/96/target_insns | integer | 5 |
| ./entries/96/export_name_of_target | null |  |
| ./entries/96/note | string | unique inside neighbour bounds |
| ./entries/96/origin_version | string | 2.07 |
| ./entries/96/match | string | exact |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/96/quality_class | string | exact |
| ./entries/97 | object | 18 |
| ./entries/97/name | string | add_to_sprite_list |
| ./entries/97/start | integer | 50212 |
| ./entries/97/end | integer | 50339 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.07 |
| ./entries/97/method | string | fuzzy |
| ./entries/97/quality | number | 0.9744 |
| ./entries/97/exact | boolean | false |
| ./entries/97/base_start | integer | 48596 |
| ./entries/97/base_end | integer | 48723 |
| ./entries/97/base_insns | integer | 38 |
| ./entries/97/target_insns | integer | 40 |
| ./entries/97/export_name_of_target | null |  |
| ./entries/97/note | string | best similarity over ret-bounded windows at function starts (margin 0.7718) |
| ./entries/97/origin_version | string | 2.07 |
| ./entries/97/match | string | fuzzy |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/97/quality_class | string | fuzzy |
| ./entries/98 | object | 18 |
| ./entries/98/name | string | draw_sprite_list |
| ./entries/98/start | integer | 50412 |
| ./entries/98/end | integer | 50957 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.07 |
| ./entries/98/method | string | fuzzy |
| ./entries/98/quality | number | 0.9815 |
| ./entries/98/exact | boolean | false |
| ./entries/98/base_start | integer | 48724 |
| ./entries/98/base_end | integer | 49273 |
| ./entries/98/base_insns | integer | 136 |
| ./entries/98/target_insns | integer | 135 |
| ./entries/98/export_name_of_target | null |  |
| ./entries/98/note | string | best similarity over ret-bounded windows at function starts (margin 0.8933) |
| ./entries/98/origin_version | string | 2.07 |
| ./entries/98/match | string | fuzzy |
| ./entries/98/boundary_source | string | matched instruction window |
| ./entries/98/quality_class | string | fuzzy |
| ./entries/99 | object | 18 |
| ./entries/99/name | string | update_screen |
| ./entries/99/start | integer | 55620 |
| ./entries/99/end | integer | 56414 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.07 |
| ./entries/99/method | string | fuzzy |
| ./entries/99/quality | number | 0.8235 |
| ./entries/99/exact | boolean | false |
| ./entries/99/base_start | integer | 53444 |
| ./entries/99/base_end | integer | 54217 |
| ./entries/99/base_insns | integer | 204 |
| ./entries/99/target_insns | integer | 204 |
| ./entries/99/export_name_of_target | null |  |
| ./entries/99/note | string | best similarity over ret-bounded windows at function starts (margin 0.7206) |
| ./entries/99/origin_version | string | 2.07 |
| ./entries/99/match | string | fuzzy |
| ./entries/99/boundary_source | string | matched instruction window |
| ./entries/99/quality_class | string | fuzzy |
| ./entries/100 | object | 18 |
| ./entries/100/name | string | atexit_handler |
| ./entries/100/start | integer | 56776 |
| ./entries/100/end | integer | 56826 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.07 |
| ./entries/100/method | string | exact |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 54484 |
| ./entries/100/base_end | integer | 54534 |
| ./entries/100/base_insns | integer | 15 |
| ./entries/100/target_insns | integer | 15 |
| ./entries/100/export_name_of_target | null |  |
| ./entries/100/note | string |  |
| ./entries/100/origin_version | string | 2.07 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/100/quality_class | string | exact |
| ./entries/101 | object | 18 |
| ./entries/101/name | string | FileClose |
| ./entries/101/start | integer | 57552 |
| ./entries/101/end | integer | 57568 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.07 |
| ./entries/101/method | string | exact-monotonic |
| ./entries/101/quality | integer | 1 |
| ./entries/101/exact | boolean | true |
| ./entries/101/base_start | integer | 55180 |
| ./entries/101/base_end | integer | 55196 |
| ./entries/101/base_insns | integer | 8 |
| ./entries/101/target_insns | integer | 8 |
| ./entries/101/export_name_of_target | null |  |
| ./entries/101/note | string | unique inside neighbour bounds; same name as export registered at 0x149f0 |
| ./entries/101/origin_version | string | 2.07 |
| ./entries/101/match | string | exact |
| ./entries/101/boundary_source | string | matched instruction window |
| ./entries/101/quality_class | string | exact |
| ./entries/102 | object | 18 |
| ./entries/102/name | string | poll_mp3 |
| ./entries/102/start | integer | 59668 |
| ./entries/102/end | integer | 59707 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.07 |
| ./entries/102/method | string | exact |
| ./entries/102/quality | integer | 1 |
| ./entries/102/exact | boolean | true |
| ./entries/102/base_start | integer | 57320 |
| ./entries/102/base_end | integer | 57359 |
| ./entries/102/base_insns | integer | 12 |
| ./entries/102/target_insns | integer | 12 |
| ./entries/102/export_name_of_target | null |  |
| ./entries/102/note | string |  |
| ./entries/102/origin_version | string | 2.07 |
| ./entries/102/match | string | exact |
| ./entries/102/boundary_source | string | matched instruction window |
| ./entries/102/quality_class | string | exact |
| ./entries/103 | object | 18 |
| ./entries/103/name | string | do_corner |
| ./entries/103/start | integer | 59708 |
| ./entries/103/end | integer | 59826 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.07 |
| ./entries/103/method | string | exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 57360 |
| ./entries/103/base_end | integer | 57478 |
| ./entries/103/base_insns | integer | 40 |
| ./entries/103/target_insns | integer | 40 |
| ./entries/103/export_name_of_target | null |  |
| ./entries/103/note | string |  |
| ./entries/103/origin_version | string | 2.07 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/103/quality_class | string | exact |
| ./entries/104 | object | 18 |
| ./entries/104/name | string | break_up_text_into_lines |
| ./entries/104/start | integer | 60612 |
| ./entries/104/end | integer | 61380 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.07 |
| ./entries/104/method | string | fuzzy |
| ./entries/104/quality | number | 0.9739 |
| ./entries/104/exact | boolean | false |
| ./entries/104/base_start | integer | 58248 |
| ./entries/104/base_end | integer | 59016 |
| ./entries/104/base_insns | integer | 226 |
| ./entries/104/target_insns | integer | 234 |
| ./entries/104/export_name_of_target | null |  |
| ./entries/104/note | string | best similarity over ret-bounded windows at function starts (margin 0.855) |
| ./entries/104/origin_version | string | 2.07 |
| ./entries/104/match | string | fuzzy |
| ./entries/104/boundary_source | string | matched instruction window |
| ./entries/104/quality_class | string | fuzzy |
| ./entries/105 | object | 18 |
| ./entries/105/name | string | ensure_text_valid |
| ./entries/105/start | integer | 61444 |
| ./entries/105/end | integer | 61489 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.07 |
| ./entries/105/method | string | exact |
| ./entries/105/quality | integer | 1 |
| ./entries/105/exact | boolean | true |
| ./entries/105/base_start | integer | 59080 |
| ./entries/105/base_end | integer | 59125 |
| ./entries/105/base_insns | integer | 19 |
| ./entries/105/target_insns | integer | 19 |
| ./entries/105/export_name_of_target | null |  |
| ./entries/105/note | string |  |
| ./entries/105/origin_version | string | 2.07 |
| ./entries/105/match | string | exact |
| ./entries/105/boundary_source | string | matched instruction window |
| ./entries/105/quality_class | string | exact |
| ./entries/106 | object | 13 |
| ./entries/106/name | string | CreateTextOverlay |
| ./entries/106/start | integer | 63352 |
| ./entries/106/end | integer | 63589 |
| ./entries/106/kind | string | export-boundary |
| ./entries/106/source_version | string | 2.12 |
| ./entries/106/method | string | export-boundary |
| ./entries/106/quality | null |  |
| ./entries/106/exact | null |  |
| ./entries/106/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.12 |
| ./entries/106/match | string | export |
| ./entries/106/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/106/quality_class | string | boundary-only |
| ./entries/107 | object | 13 |
| ./entries/107/name | string | RemoveOverlay |
| ./entries/107/start | integer | 63632 |
| ./entries/107/end | integer | 63679 |
| ./entries/107/kind | string | export-boundary |
| ./entries/107/source_version | string | 2.12 |
| ./entries/107/method | string | export-boundary |
| ./entries/107/quality | null |  |
| ./entries/107/exact | null |  |
| ./entries/107/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.12 |
| ./entries/107/match | string | export |
| ./entries/107/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/107/quality_class | string | boundary-only |
| ./entries/108 | object | 13 |
| ./entries/108/name | string | MoveOverlay |
| ./entries/108/start | integer | 63724 |
| ./entries/108/end | integer | 63851 |
| ./entries/108/kind | string | export-boundary |
| ./entries/108/source_version | string | 2.12 |
| ./entries/108/method | string | export-boundary |
| ./entries/108/quality | null |  |
| ./entries/108/exact | null |  |
| ./entries/108/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.12 |
| ./entries/108/match | string | export |
| ./entries/108/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/108/quality_class | string | boundary-only |
| ./entries/109 | object | 18 |
| ./entries/109/name | string | DisplayAt |
| ./entries/109/start | integer | 63852 |
| ./entries/109/end | integer | 64066 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.07 |
| ./entries/109/method | string | export-anchor-fuzzy |
| ./entries/109/quality | number | 0.9178 |
| ./entries/109/exact | boolean | false |
| ./entries/109/base_start | integer | 60872 |
| ./entries/109/base_end | integer | 61086 |
| ./entries/109/base_insns | integer | 73 |
| ./entries/109/target_insns | integer | 73 |
| ./entries/109/export_name_of_target | string | DisplayAt |
| ./entries/109/note | string | base export DisplayAt -> target 0xf96c; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.07 |
| ./entries/109/match | string | fuzzy |
| ./entries/109/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/109/quality_class | string | fuzzy |
| ./entries/110 | object | 18 |
| ./entries/110/name | string | DisplaySpeech |
| ./entries/110/start | integer | 64144 |
| ./entries/110/end | integer | 65938 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.07 |
| ./entries/110/method | string | fuzzy |
| ./entries/110/quality | number | 0.992 |
| ./entries/110/exact | boolean | false |
| ./entries/110/base_start | integer | 61164 |
| ./entries/110/base_end | integer | 62942 |
| ./entries/110/base_insns | integer | 498 |
| ./entries/110/target_insns | integer | 504 |
| ./entries/110/export_name_of_target | null |  |
| ./entries/110/note | string | best similarity over ret-bounded windows at function starts (margin None); same name as export registered at 0x1031c |
| ./entries/110/origin_version | string | 2.07 |
| ./entries/110/match | string | fuzzy |
| ./entries/110/boundary_source | string | matched instruction window |
| ./entries/110/quality_class | string | fuzzy |
| ./entries/111 | object | 18 |
| ./entries/111/name | string | SetGlobalInt |
| ./entries/111/start | integer | 65968 |
| ./entries/111/end | integer | 66034 |
| ./entries/111/kind | string | transferred |
| ./entries/111/source_version | string | 2.07 |
| ./entries/111/method | string | export-anchor-fuzzy |
| ./entries/111/quality | number | 0.7119 |
| ./entries/111/exact | boolean | false |
| ./entries/111/base_start | integer | 85084 |
| ./entries/111/base_end | integer | 85150 |
| ./entries/111/base_insns | integer | 21 |
| ./entries/111/target_insns | integer | 38 |
| ./entries/111/export_name_of_target | string | SetGlobalInt |
| ./entries/111/note | string | base export SetGlobalInt -> target 0x101b0; end by next-prologue+last-ret |
| ./entries/111/origin_version | string | 2.07 |
| ./entries/111/match | string | fuzzy |
| ./entries/111/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/111/quality_class | string | fuzzy |
| ./entries/112 | object | 18 |
| ./entries/112/name | string | GetGlobalInt |
| ./entries/112/start | integer | 66064 |
| ./entries/112/end | integer | 66133 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.07 |
| ./entries/112/method | string | export-anchor-fuzzy |
| ./entries/112/quality | number | 0.7302 |
| ./entries/112/exact | boolean | false |
| ./entries/112/base_start | integer | 85180 |
| ./entries/112/base_end | integer | 85249 |
| ./entries/112/base_insns | integer | 23 |
| ./entries/112/target_insns | integer | 40 |
| ./entries/112/export_name_of_target | string | GetGlobalInt |
| ./entries/112/note | string | base export GetGlobalInt -> target 0x10210; end by next-prologue+last-ret |
| ./entries/112/origin_version | string | 2.07 |
| ./entries/112/match | string | fuzzy |
| ./entries/112/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/112/quality_class | string | fuzzy |
| ./entries/113 | object | 18 |
| ./entries/113/name | string | Display |
| ./entries/113/start | integer | 66136 |
| ./entries/113/end | integer | 66284 |
| ./entries/113/kind | string | transferred |
| ./entries/113/source_version | string | 2.07 |
| ./entries/113/method | string | export-anchor-fuzzy |
| ./entries/113/quality | number | 0.88 |
| ./entries/113/exact | boolean | false |
| ./entries/113/base_start | integer | 62944 |
| ./entries/113/base_end | integer | 63092 |
| ./entries/113/base_insns | integer | 50 |
| ./entries/113/target_insns | integer | 50 |
| ./entries/113/export_name_of_target | string | Display |
| ./entries/113/note | string | base export Display -> target 0x10258; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.07 |
| ./entries/113/match | string | fuzzy |
| ./entries/113/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/113/quality_class | string | fuzzy |
| ./entries/114 | object | 18 |
| ./entries/114/name | string | DisplaySpeech |
| ./entries/114/start | integer | 66332 |
| ./entries/114/end | integer | 66388 |
| ./entries/114/kind | string | transferred |
| ./entries/114/source_version | string | 2.07 |
| ./entries/114/method | string | export-anchor-exact |
| ./entries/114/quality | integer | 1 |
| ./entries/114/exact | boolean | true |
| ./entries/114/base_start | integer | 63140 |
| ./entries/114/base_end | integer | 63196 |
| ./entries/114/base_insns | integer | 21 |
| ./entries/114/target_insns | integer | 21 |
| ./entries/114/export_name_of_target | string | DisplaySpeech |
| ./entries/114/note | string | base export DisplaySpeech -> target 0x1031c; end by next-prologue+last-ret |
| ./entries/114/origin_version | string | 2.07 |
| ./entries/114/match | string | exact |
| ./entries/114/boundary_source | string | matched instruction window |
| ./entries/114/quality_class | string | exact |
| ./entries/115 | object | 18 |
| ./entries/115/name | string | __sc_displayspeech |
| ./entries/115/start | integer | 66332 |
| ./entries/115/end | integer | 66388 |
| ./entries/115/kind | string | transferred |
| ./entries/115/source_version | string | 2.07 |
| ./entries/115/method | string | export-anchor-exact |
| ./entries/115/quality | integer | 1 |
| ./entries/115/exact | boolean | true |
| ./entries/115/base_start | integer | 63140 |
| ./entries/115/base_end | integer | 63196 |
| ./entries/115/base_insns | integer | 21 |
| ./entries/115/target_insns | integer | 21 |
| ./entries/115/export_name_of_target | string | DisplaySpeech |
| ./entries/115/note | string | base export DisplaySpeech -> target 0x1031c; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.07 |
| ./entries/115/match | string | exact |
| ./entries/115/boundary_source | string | matched instruction window |
| ./entries/115/quality_class | string | exact |
| ./entries/116 | object | 18 |
| ./entries/116/name | string | DisplayMessage |
| ./entries/116/start | integer | 67108 |
| ./entries/116/end | integer | 67517 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.07 |
| ./entries/116/method | string | export-anchor-fuzzy |
| ./entries/116/quality | number | 0.7604 |
| ./entries/116/exact | boolean | false |
| ./entries/116/base_start | integer | 63292 |
| ./entries/116/base_end | integer | 63653 |
| ./entries/116/base_insns | integer | 92 |
| ./entries/116/target_insns | integer | 100 |
| ./entries/116/export_name_of_target | string | DisplayMessage |
| ./entries/116/note | string | base export DisplayMessage -> target 0x10624; end by next-prologue+last-ret |
| ./entries/116/origin_version | string | 2.07 |
| ./entries/116/match | string | fuzzy |
| ./entries/116/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/116/quality_class | string | fuzzy |
| ./entries/117 | object | 18 |
| ./entries/117/name | string | CaptureScreen |
| ./entries/117/start | integer | 67520 |
| ./entries/117/end | integer | 67609 |
| ./entries/117/kind | string | transferred |
| ./entries/117/source_version | string | 2.07 |
| ./entries/117/method | string | export-anchor-exact |
| ./entries/117/quality | integer | 1 |
| ./entries/117/exact | boolean | true |
| ./entries/117/base_start | integer | 63656 |
| ./entries/117/base_end | integer | 63745 |
| ./entries/117/base_insns | integer | 32 |
| ./entries/117/target_insns | integer | 32 |
| ./entries/117/export_name_of_target | string | CaptureScreen |
| ./entries/117/note | string | base export CaptureScreen -> target 0x107c0; end by next-prologue+last-ret |
| ./entries/117/origin_version | string | 2.07 |
| ./entries/117/match | string | exact |
| ./entries/117/boundary_source | string | matched instruction window |
| ./entries/117/quality_class | string | exact |
| ./entries/118 | object | 18 |
| ./entries/118/name | string | EndCapture |
| ./entries/118/start | integer | 67664 |
| ./entries/118/end | integer | 67700 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.07 |
| ./entries/118/method | string | export-anchor-fuzzy |
| ./entries/118/quality | number | 0.8889 |
| ./entries/118/exact | boolean | false |
| ./entries/118/base_start | integer | 63800 |
| ./entries/118/base_end | integer | 63836 |
| ./entries/118/base_insns | integer | 12 |
| ./entries/118/target_insns | integer | 15 |
| ./entries/118/export_name_of_target | string | EndCapture |
| ./entries/118/note | string | base export EndCapture -> target 0x10850; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.07 |
| ./entries/118/match | string | fuzzy |
| ./entries/118/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/118/quality_class | string | fuzzy |
| ./entries/119 | object | 18 |
| ./entries/119/name | string | CapturedPrint |
| ./entries/119/start | integer | 67756 |
| ./entries/119/end | integer | 68020 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.07 |
| ./entries/119/method | string | export-anchor-fuzzy |
| ./entries/119/quality | number | 0.9801 |
| ./entries/119/exact | boolean | false |
| ./entries/119/base_start | integer | 63892 |
| ./entries/119/base_end | integer | 64156 |
| ./entries/119/base_insns | integer | 74 |
| ./entries/119/target_insns | integer | 77 |
| ./entries/119/export_name_of_target | string | CapturedPrint |
| ./entries/119/note | string | base export CapturedPrint -> target 0x108ac; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.07 |
| ./entries/119/match | string | fuzzy |
| ./entries/119/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/119/quality_class | string | fuzzy |
| ./entries/120 | object | 18 |
| ./entries/120/name | string | SaveScreenShot |
| ./entries/120/start | integer | 68024 |
| ./entries/120/end | integer | 68069 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.07 |
| ./entries/120/method | string | export-anchor-exact |
| ./entries/120/quality | integer | 1 |
| ./entries/120/exact | boolean | true |
| ./entries/120/base_start | integer | 64160 |
| ./entries/120/base_end | integer | 64205 |
| ./entries/120/base_insns | integer | 19 |
| ./entries/120/target_insns | integer | 19 |
| ./entries/120/export_name_of_target | string | SaveScreenShot |
| ./entries/120/note | string | base export SaveScreenShot -> target 0x109b8; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.07 |
| ./entries/120/match | string | exact |
| ./entries/120/boundary_source | string | matched instruction window |
| ./entries/120/quality_class | string | exact |
| ./entries/121 | object | 18 |
| ./entries/121/name | string | SetObjectView |
| ./entries/121/start | integer | 68160 |
| ./entries/121/end | integer | 68444 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.07 |
| ./entries/121/method | string | export-anchor-exact |
| ./entries/121/quality | integer | 1 |
| ./entries/121/exact | boolean | true |
| ./entries/121/base_start | integer | 64296 |
| ./entries/121/base_end | integer | 64580 |
| ./entries/121/base_insns | integer | 74 |
| ./entries/121/target_insns | integer | 74 |
| ./entries/121/export_name_of_target | string | SetObjectView |
| ./entries/121/note | string | base export SetObjectView -> target 0x10a40; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.07 |
| ./entries/121/match | string | exact |
| ./entries/121/boundary_source | string | matched instruction window |
| ./entries/121/quality_class | string | exact |
| ./entries/122 | object | 18 |
| ./entries/122/name | string | SetObjectFrame |
| ./entries/122/start | integer | 68580 |
| ./entries/122/end | integer | 69015 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.07 |
| ./entries/122/method | string | export-anchor-exact |
| ./entries/122/quality | integer | 1 |
| ./entries/122/exact | boolean | true |
| ./entries/122/base_start | integer | 64716 |
| ./entries/122/base_end | integer | 65151 |
| ./entries/122/base_insns | integer | 121 |
| ./entries/122/target_insns | integer | 121 |
| ./entries/122/export_name_of_target | string | SetObjectFrame |
| ./entries/122/note | string | base export SetObjectFrame -> target 0x10be4; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.07 |
| ./entries/122/match | string | exact |
| ./entries/122/boundary_source | string | matched instruction window |
| ./entries/122/quality_class | string | exact |
| ./entries/123 | object | 18 |
| ./entries/123/name | string | AnimateCharacter |
| ./entries/123/start | integer | 69016 |
| ./entries/123/end | integer | 69267 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.07 |
| ./entries/123/method | string | exact |
| ./entries/123/quality | integer | 1 |
| ./entries/123/exact | boolean | true |
| ./entries/123/base_start | integer | 65152 |
| ./entries/123/base_end | integer | 65403 |
| ./entries/123/base_insns | integer | 80 |
| ./entries/123/target_insns | integer | 80 |
| ./entries/123/export_name_of_target | null |  |
| ./entries/123/note | string |  |
| ./entries/123/origin_version | string | 2.07 |
| ./entries/123/match | string | exact |
| ./entries/123/boundary_source | string | matched instruction window |
| ./entries/123/quality_class | string | exact |
| ./entries/124 | object | 18 |
| ./entries/124/name | string | AnimateObject |
| ./entries/124/start | integer | 69368 |
| ./entries/124/end | integer | 69825 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.07 |
| ./entries/124/method | string | export-anchor-exact |
| ./entries/124/quality | integer | 1 |
| ./entries/124/exact | boolean | true |
| ./entries/124/base_start | integer | 65504 |
| ./entries/124/base_end | integer | 65961 |
| ./entries/124/base_insns | integer | 126 |
| ./entries/124/target_insns | integer | 126 |
| ./entries/124/export_name_of_target | string | AnimateObject |
| ./entries/124/note | string | base export AnimateObject -> target 0x10ef8; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.07 |
| ./entries/124/match | string | exact |
| ./entries/124/boundary_source | string | matched instruction window |
| ./entries/124/quality_class | string | exact |
| ./entries/125 | object | 18 |
| ./entries/125/name | string | ObjectOff |
| ./entries/125/start | integer | 69864 |
| ./entries/125/end | integer | 69931 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.07 |
| ./entries/125/method | string | export-anchor-fuzzy |
| ./entries/125/quality | number | 0.8936 |
| ./entries/125/exact | boolean | false |
| ./entries/125/base_start | integer | 66000 |
| ./entries/125/base_end | integer | 66067 |
| ./entries/125/base_insns | integer | 21 |
| ./entries/125/target_insns | integer | 26 |
| ./entries/125/export_name_of_target | string | ObjectOff |
| ./entries/125/note | string | base export ObjectOff -> target 0x110e8; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.07 |
| ./entries/125/match | string | fuzzy |
| ./entries/125/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/125/quality_class | string | fuzzy |
| ./entries/126 | object | 18 |
| ./entries/126/name | string | ObjectOn |
| ./entries/126/start | integer | 69968 |
| ./entries/126/end | integer | 70035 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.07 |
| ./entries/126/method | string | export-anchor-exact |
| ./entries/126/quality | integer | 1 |
| ./entries/126/exact | boolean | true |
| ./entries/126/base_start | integer | 66104 |
| ./entries/126/base_end | integer | 66171 |
| ./entries/126/base_insns | integer | 21 |
| ./entries/126/target_insns | integer | 21 |
| ./entries/126/export_name_of_target | string | ObjectOn |
| ./entries/126/note | string | base export ObjectOn -> target 0x11150; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.07 |
| ./entries/126/match | string | exact |
| ./entries/126/boundary_source | string | matched instruction window |
| ./entries/126/quality_class | string | exact |
| ./entries/127 | object | 18 |
| ./entries/127/name | string | SetObjectGraphic |
| ./entries/127/start | integer | 70080 |
| ./entries/127/end | integer | 70182 |
| ./entries/127/kind | string | transferred |
| ./entries/127/source_version | string | 2.07 |
| ./entries/127/method | string | export-anchor-exact |
| ./entries/127/quality | integer | 1 |
| ./entries/127/exact | boolean | true |
| ./entries/127/base_start | integer | 66216 |
| ./entries/127/base_end | integer | 66318 |
| ./entries/127/base_insns | integer | 29 |
| ./entries/127/target_insns | integer | 29 |
| ./entries/127/export_name_of_target | string | SetObjectGraphic |
| ./entries/127/note | string | base export SetObjectGraphic -> target 0x111c0; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.07 |
| ./entries/127/match | string | exact |
| ./entries/127/boundary_source | string | matched instruction window |
| ./entries/127/quality_class | string | exact |
| ./entries/128 | object | 18 |
| ./entries/128/name | string | AreObjectsColliding |
| ./entries/128/start | integer | 70232 |
| ./entries/128/end | integer | 71147 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.07 |
| ./entries/128/method | string | export-anchor-exact |
| ./entries/128/quality | integer | 1 |
| ./entries/128/exact | boolean | true |
| ./entries/128/base_start | integer | 66368 |
| ./entries/128/base_end | integer | 67283 |
| ./entries/128/base_insns | integer | 264 |
| ./entries/128/target_insns | integer | 264 |
| ./entries/128/export_name_of_target | string | AreObjectsColliding |
| ./entries/128/note | string | base export AreObjectsColliding -> target 0x11258; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.07 |
| ./entries/128/match | string | exact |
| ./entries/128/boundary_source | string | matched instruction window |
| ./entries/128/quality_class | string | exact |
| ./entries/129 | object | 18 |
| ./entries/129/name | string | AreCharObjColliding |
| ./entries/129/start | integer | 71232 |
| ./entries/129/end | integer | 72247 |
| ./entries/129/kind | string | transferred |
| ./entries/129/source_version | string | 2.07 |
| ./entries/129/method | string | export-anchor-fuzzy |
| ./entries/129/quality | number | 0.9951 |
| ./entries/129/exact | boolean | false |
| ./entries/129/base_start | integer | 67368 |
| ./entries/129/base_end | integer | 68383 |
| ./entries/129/base_insns | integer | 306 |
| ./entries/129/target_insns | integer | 309 |
| ./entries/129/export_name_of_target | string | AreCharObjColliding |
| ./entries/129/note | string | base export AreCharObjColliding -> target 0x11640; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.07 |
| ./entries/129/match | string | fuzzy |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/129/quality_class | string | fuzzy |
| ./entries/130 | object | 13 |
| ./entries/130/name | string | AreCharactersColliding |
| ./entries/130/start | integer | 72328 |
| ./entries/130/end | integer | 73071 |
| ./entries/130/kind | string | export-boundary |
| ./entries/130/source_version | string | 2.12 |
| ./entries/130/method | string | export-boundary |
| ./entries/130/quality | null |  |
| ./entries/130/exact | null |  |
| ./entries/130/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.12 |
| ./entries/130/match | string | export |
| ./entries/130/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/130/quality_class | string | boundary-only |
| ./entries/131 | object | 18 |
| ./entries/131/name | string | Wait |
| ./entries/131/start | integer | 73072 |
| ./entries/131/end | integer | 73099 |
| ./entries/131/kind | string | transferred |
| ./entries/131/source_version | string | 2.07 |
| ./entries/131/method | string | export-anchor-exact |
| ./entries/131/quality | integer | 1 |
| ./entries/131/exact | boolean | true |
| ./entries/131/base_start | integer | 68384 |
| ./entries/131/base_end | integer | 68411 |
| ./entries/131/base_insns | integer | 10 |
| ./entries/131/target_insns | integer | 10 |
| ./entries/131/export_name_of_target | string | Wait |
| ./entries/131/note | string | base export Wait -> target 0x11d70; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.07 |
| ./entries/131/match | string | exact |
| ./entries/131/boundary_source | string | matched instruction window |
| ./entries/131/quality_class | string | exact |
| ./entries/132 | object | 13 |
| ./entries/132/name | string | StringToInt |
| ./entries/132/start | integer | 73100 |
| ./entries/132/end | integer | 73125 |
| ./entries/132/kind | string | export-boundary |
| ./entries/132/source_version | string | 2.12 |
| ./entries/132/method | string | export-boundary |
| ./entries/132/quality | null |  |
| ./entries/132/exact | null |  |
| ./entries/132/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.12 |
| ./entries/132/match | string | export |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132/quality_class | string | boundary-only |
| ./entries/133 | object | 13 |
| ./entries/133/name | string | GetTime |
| ./entries/133/start | integer | 73164 |
| ./entries/133/end | integer | 73293 |
| ./entries/133/kind | string | export-boundary |
| ./entries/133/source_version | string | 2.12 |
| ./entries/133/method | string | export-boundary |
| ./entries/133/quality | null |  |
| ./entries/133/exact | null |  |
| ./entries/133/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.12 |
| ./entries/133/match | string | export |
| ./entries/133/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133/quality_class | string | boundary-only |
| ./entries/134 | object | 18 |
| ./entries/134/name | string | make_ts_func_name |
| ./entries/134/start | integer | 73300 |
| ./entries/134/end | integer | 73365 |
| ./entries/134/kind | string | transferred |
| ./entries/134/source_version | string | 2.07 |
| ./entries/134/method | string | fuzzy |
| ./entries/134/quality | number | 0.9362 |
| ./entries/134/exact | boolean | false |
| ./entries/134/base_start | integer | 68420 |
| ./entries/134/base_end | integer | 68485 |
| ./entries/134/base_insns | integer | 22 |
| ./entries/134/target_insns | integer | 25 |
| ./entries/134/export_name_of_target | null |  |
| ./entries/134/note | string | best similarity over ret-bounded windows at function starts (margin 0.5271) |
| ./entries/134/origin_version | string | 2.07 |
| ./entries/134/match | string | fuzzy |
| ./entries/134/boundary_source | string | matched instruction window |
| ./entries/134/quality_class | string | fuzzy |
| ./entries/135 | object | 18 |
| ./entries/135/name | string | fli_callback |
| ./entries/135/start | integer | 73368 |
| ./entries/135/end | integer | 73473 |
| ./entries/135/kind | string | transferred |
| ./entries/135/source_version | string | 2.07 |
| ./entries/135/method | string | exact |
| ./entries/135/quality | integer | 1 |
| ./entries/135/exact | boolean | true |
| ./entries/135/base_start | integer | 68488 |
| ./entries/135/base_end | integer | 68593 |
| ./entries/135/base_insns | integer | 37 |
| ./entries/135/target_insns | integer | 37 |
| ./entries/135/export_name_of_target | null |  |
| ./entries/135/note | string |  |
| ./entries/135/origin_version | string | 2.07 |
| ./entries/135/match | string | exact |
| ./entries/135/boundary_source | string | matched instruction window |
| ./entries/135/quality_class | string | exact |
| ./entries/136 | object | 18 |
| ./entries/136/name | string | PlayFlic |
| ./entries/136/start | integer | 73588 |
| ./entries/136/end | integer | 73992 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.07 |
| ./entries/136/method | string | export-anchor-exact |
| ./entries/136/quality | integer | 1 |
| ./entries/136/exact | boolean | true |
| ./entries/136/base_start | integer | 68708 |
| ./entries/136/base_end | integer | 69112 |
| ./entries/136/base_insns | integer | 112 |
| ./entries/136/target_insns | integer | 112 |
| ./entries/136/export_name_of_target | string | PlayFlic |
| ./entries/136/note | string | base export PlayFlic -> target 0x11f74; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.07 |
| ./entries/136/match | string | exact |
| ./entries/136/boundary_source | string | matched instruction window |
| ./entries/136/quality_class | string | exact |
| ./entries/137 | object | 18 |
| ./entries/137/name | string | play_flc_file |
| ./entries/137/start | integer | 73588 |
| ./entries/137/end | integer | 73992 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.07 |
| ./entries/137/method | string | export-anchor-exact |
| ./entries/137/quality | integer | 1 |
| ./entries/137/exact | boolean | true |
| ./entries/137/base_start | integer | 68708 |
| ./entries/137/base_end | integer | 69112 |
| ./entries/137/base_insns | integer | 112 |
| ./entries/137/target_insns | integer | 112 |
| ./entries/137/export_name_of_target | string | PlayFlic |
| ./entries/137/note | string | base export PlayFlic -> target 0x11f74; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.07 |
| ./entries/137/match | string | exact |
| ./entries/137/boundary_source | string | matched instruction window |
| ./entries/137/quality_class | string | exact |
| ./entries/138 | object | 18 |
| ./entries/138/name | string | play_sound |
| ./entries/138/start | integer | 74028 |
| ./entries/138/end | integer | 74150 |
| ./entries/138/kind | string | transferred |
| ./entries/138/source_version | string | 2.07 |
| ./entries/138/method | string | fuzzy |
| ./entries/138/quality | number | 0.9157 |
| ./entries/138/exact | boolean | false |
| ./entries/138/base_start | integer | 69148 |
| ./entries/138/base_end | integer | 69270 |
| ./entries/138/base_insns | integer | 38 |
| ./entries/138/target_insns | integer | 45 |
| ./entries/138/export_name_of_target | null |  |
| ./entries/138/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/138/origin_version | string | 2.07 |
| ./entries/138/match | string | fuzzy |
| ./entries/138/boundary_source | string | matched instruction window |
| ./entries/138/quality_class | string | fuzzy |
| ./entries/139 | object | 18 |
| ./entries/139/name | string | PlaySound |
| ./entries/139/start | integer | 74176 |
| ./entries/139/end | integer | 74355 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.07 |
| ./entries/139/method | string | export-anchor-exact |
| ./entries/139/quality | integer | 1 |
| ./entries/139/exact | boolean | true |
| ./entries/139/base_start | integer | 69296 |
| ./entries/139/base_end | integer | 69475 |
| ./entries/139/base_insns | integer | 60 |
| ./entries/139/target_insns | integer | 60 |
| ./entries/139/export_name_of_target | string | PlaySound |
| ./entries/139/note | string | base export PlaySound -> target 0x121c0; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.07 |
| ./entries/139/match | string | exact |
| ./entries/139/boundary_source | string | matched instruction window |
| ./entries/139/quality_class | string | exact |
| ./entries/140 | object | 18 |
| ./entries/140/name | string | play_audio_clip_by_index |
| ./entries/140/start | integer | 74176 |
| ./entries/140/end | integer | 74355 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.07 |
| ./entries/140/method | string | export-anchor-exact |
| ./entries/140/quality | integer | 1 |
| ./entries/140/exact | boolean | true |
| ./entries/140/base_start | integer | 69296 |
| ./entries/140/base_end | integer | 69475 |
| ./entries/140/base_insns | integer | 60 |
| ./entries/140/target_insns | integer | 60 |
| ./entries/140/export_name_of_target | string | PlaySound |
| ./entries/140/note | string | base export PlaySound -> target 0x121c0; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.07 |
| ./entries/140/match | string | exact |
| ./entries/140/boundary_source | string | matched instruction window |
| ./entries/140/quality_class | string | exact |
| ./entries/141 | object | 18 |
| ./entries/141/name | string | AddInventory |
| ./entries/141/start | integer | 74396 |
| ./entries/141/end | integer | 74462 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.07 |
| ./entries/141/method | string | export-anchor-fuzzy |
| ./entries/141/quality | number | 0.7241 |
| ./entries/141/exact | boolean | false |
| ./entries/141/base_start | integer | 69516 |
| ./entries/141/base_end | integer | 69582 |
| ./entries/141/base_insns | integer | 21 |
| ./entries/141/target_insns | integer | 37 |
| ./entries/141/export_name_of_target | string | AddInventory |
| ./entries/141/note | string | base export AddInventory -> target 0x1229c; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.07 |
| ./entries/141/match | string | fuzzy |
| ./entries/141/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/141/quality_class | string | fuzzy |
| ./entries/142 | object | 18 |
| ./entries/142/name | string | add_inventory |
| ./entries/142/start | integer | 74396 |
| ./entries/142/end | integer | 74462 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.07 |
| ./entries/142/method | string | export-anchor-fuzzy |
| ./entries/142/quality | number | 0.7241 |
| ./entries/142/exact | boolean | false |
| ./entries/142/base_start | integer | 69516 |
| ./entries/142/base_end | integer | 69582 |
| ./entries/142/base_insns | integer | 21 |
| ./entries/142/target_insns | integer | 37 |
| ./entries/142/export_name_of_target | string | AddInventory |
| ./entries/142/note | string | base export AddInventory -> target 0x1229c; end by next-prologue+last-ret |
| ./entries/142/origin_version | string | 2.07 |
| ./entries/142/match | string | fuzzy |
| ./entries/142/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/142/quality_class | string | fuzzy |
| ./entries/143 | object | 18 |
| ./entries/143/name | string | LoseInventory |
| ./entries/143/start | integer | 74504 |
| ./entries/143/end | integer | 74686 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.07 |
| ./entries/143/method | string | export-anchor-fuzzy |
| ./entries/143/quality | number | 0.92 |
| ./entries/143/exact | boolean | false |
| ./entries/143/base_start | integer | 69624 |
| ./entries/143/base_end | integer | 69784 |
| ./entries/143/base_insns | integer | 46 |
| ./entries/143/target_insns | integer | 54 |
| ./entries/143/export_name_of_target | string | LoseInventory |
| ./entries/143/note | string | base export LoseInventory -> target 0x12308; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.07 |
| ./entries/143/match | string | fuzzy |
| ./entries/143/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/143/quality_class | string | fuzzy |
| ./entries/144 | object | 18 |
| ./entries/144/name | string | RunDialog |
| ./entries/144/start | integer | 74732 |
| ./entries/144/end | integer | 74809 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.07 |
| ./entries/144/method | string | export-anchor-exact |
| ./entries/144/quality | integer | 1 |
| ./entries/144/exact | boolean | true |
| ./entries/144/base_start | integer | 69828 |
| ./entries/144/base_end | integer | 69905 |
| ./entries/144/base_insns | integer | 26 |
| ./entries/144/target_insns | integer | 26 |
| ./entries/144/export_name_of_target | string | RunDialog |
| ./entries/144/note | string | base export RunDialog -> target 0x123ec; end by next-prologue+last-ret |
| ./entries/144/origin_version | string | 2.07 |
| ./entries/144/match | string | exact |
| ./entries/144/boundary_source | string | matched instruction window |
| ./entries/144/quality_class | string | exact |
| ./entries/145 | object | 18 |
| ./entries/145/name | string | run_event_block |
| ./entries/145/start | integer | 75100 |
| ./entries/145/end | integer | 77253 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.07 |
| ./entries/145/method | string | fuzzy |
| ./entries/145/quality | number | 0.9845 |
| ./entries/145/exact | boolean | false |
| ./entries/145/base_start | integer | 70196 |
| ./entries/145/base_end | integer | 72309 |
| ./entries/145/base_insns | integer | 607 |
| ./entries/145/target_insns | integer | 618 |
| ./entries/145/export_name_of_target | null |  |
| ./entries/145/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/145/origin_version | string | 2.07 |
| ./entries/145/match | string | fuzzy |
| ./entries/145/boundary_source | string | matched instruction window |
| ./entries/145/quality_class | string | fuzzy |
| ./entries/146 | object | 18 |
| ./entries/146/name | string | isposinbox |
| ./entries/146/start | integer | 77256 |
| ./entries/146/end | integer | 77333 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.07 |
| ./entries/146/method | string | exact |
| ./entries/146/quality | integer | 1 |
| ./entries/146/exact | boolean | true |
| ./entries/146/base_start | integer | 72312 |
| ./entries/146/base_end | integer | 72389 |
| ./entries/146/base_insns | integer | 31 |
| ./entries/146/target_insns | integer | 31 |
| ./entries/146/export_name_of_target | null |  |
| ./entries/146/note | string |  |
| ./entries/146/origin_version | string | 2.07 |
| ./entries/146/match | string | exact |
| ./entries/146/boundary_source | string | matched instruction window |
| ./entries/146/quality_class | string | exact |
| ./entries/147 | object | 18 |
| ./entries/147/name | string | is_pos_in_sprite |
| ./entries/147/start | integer | 77336 |
| ./entries/147/end | integer | 77656 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.07 |
| ./entries/147/method | string | exact |
| ./entries/147/quality | integer | 1 |
| ./entries/147/exact | boolean | true |
| ./entries/147/base_start | integer | 72392 |
| ./entries/147/base_end | integer | 72712 |
| ./entries/147/base_insns | integer | 106 |
| ./entries/147/target_insns | integer | 106 |
| ./entries/147/export_name_of_target | null |  |
| ./entries/147/note | string |  |
| ./entries/147/origin_version | string | 2.07 |
| ./entries/147/match | string | exact |
| ./entries/147/boundary_source | string | matched instruction window |
| ./entries/147/quality_class | string | exact |
| ./entries/148 | object | 18 |
| ./entries/148/name | string | check_click_on_object |
| ./entries/148/start | integer | 77668 |
| ./entries/148/end | integer | 78129 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.07 |
| ./entries/148/method | string | fuzzy |
| ./entries/148/quality | number | 0.9225 |
| ./entries/148/exact | boolean | false |
| ./entries/148/base_start | integer | 72724 |
| ./entries/148/base_end | integer | 73185 |
| ./entries/148/base_insns | integer | 129 |
| ./entries/148/target_insns | integer | 129 |
| ./entries/148/export_name_of_target | null |  |
| ./entries/148/note | string | best similarity over ret-bounded windows at function starts (margin 0.7597) |
| ./entries/148/origin_version | string | 2.07 |
| ./entries/148/match | string | fuzzy |
| ./entries/148/boundary_source | string | matched instruction window |
| ./entries/148/quality_class | string | fuzzy |
| ./entries/149 | object | 18 |
| ./entries/149/name | string | check_click_on_character |
| ./entries/149/start | integer | 79184 |
| ./entries/149/end | integer | 79445 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.07 |
| ./entries/149/method | string | fuzzy |
| ./entries/149/quality | number | 0.9586 |
| ./entries/149/exact | boolean | false |
| ./entries/149/base_start | integer | 74172 |
| ./entries/149/base_end | integer | 74433 |
| ./entries/149/base_insns | integer | 81 |
| ./entries/149/target_insns | integer | 88 |
| ./entries/149/export_name_of_target | null |  |
| ./entries/149/note | string | best similarity over ret-bounded windows at function starts (margin 0.8064) |
| ./entries/149/origin_version | string | 2.07 |
| ./entries/149/match | string | fuzzy |
| ./entries/149/boundary_source | string | matched instruction window |
| ./entries/149/quality_class | string | fuzzy |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | move_object |
| ./entries/150/start | integer | 79528 |
| ./entries/150/end | integer | 79848 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.07 |
| ./entries/150/method | string | fuzzy |
| ./entries/150/quality | number | 0.8984 |
| ./entries/150/exact | boolean | false |
| ./entries/150/base_start | integer | 74516 |
| ./entries/150/base_end | integer | 74803 |
| ./entries/150/base_insns | integer | 84 |
| ./entries/150/target_insns | integer | 103 |
| ./entries/150/export_name_of_target | null |  |
| ./entries/150/note | string | best similarity over ret-bounded windows at function starts (margin 0.6246) |
| ./entries/150/origin_version | string | 2.07 |
| ./entries/150/match | string | fuzzy |
| ./entries/150/boundary_source | string | matched instruction window |
| ./entries/150/quality_class | string | fuzzy |
| ./entries/151 | object | 18 |
| ./entries/151/name | string | ProcessClick |
| ./entries/151/start | integer | 80220 |
| ./entries/151/end | integer | 80839 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.07 |
| ./entries/151/method | string | export-anchor-fuzzy |
| ./entries/151/quality | number | 0.9602 |
| ./entries/151/exact | boolean | false |
| ./entries/151/base_start | integer | 75140 |
| ./entries/151/base_end | integer | 75751 |
| ./entries/151/base_insns | integer | 187 |
| ./entries/151/target_insns | integer | 190 |
| ./entries/151/export_name_of_target | string | ProcessClick |
| ./entries/151/note | string | base export ProcessClick -> target 0x1395c; end by next-prologue+last-ret |
| ./entries/151/origin_version | string | 2.07 |
| ./entries/151/match | string | fuzzy |
| ./entries/151/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/151/quality_class | string | fuzzy |
| ./entries/152 | object | 18 |
| ./entries/152/name | string | do_movelist_move |
| ./entries/152/start | integer | 80900 |
| ./entries/152/end | integer | 82048 |
| ./entries/152/kind | string | transferred |
| ./entries/152/source_version | string | 2.07 |
| ./entries/152/method | string | exact |
| ./entries/152/quality | integer | 1 |
| ./entries/152/exact | boolean | true |
| ./entries/152/base_start | integer | 75812 |
| ./entries/152/base_end | integer | 76960 |
| ./entries/152/base_insns | integer | 333 |
| ./entries/152/target_insns | integer | 333 |
| ./entries/152/export_name_of_target | null |  |
| ./entries/152/note | string |  |
| ./entries/152/origin_version | string | 2.07 |
| ./entries/152/match | string | exact |
| ./entries/152/boundary_source | string | matched instruction window |
| ./entries/152/quality_class | string | exact |
| ./entries/153 | object | 18 |
| ./entries/153/name | string | RemoveWalkableArea |
| ./entries/153/start | integer | 82108 |
| ./entries/153/end | integer | 82172 |
| ./entries/153/kind | string | transferred |
| ./entries/153/source_version | string | 2.07 |
| ./entries/153/method | string | export-anchor-exact |
| ./entries/153/quality | integer | 1 |
| ./entries/153/exact | boolean | true |
| ./entries/153/base_start | integer | 77020 |
| ./entries/153/base_end | integer | 77084 |
| ./entries/153/base_insns | integer | 20 |
| ./entries/153/target_insns | integer | 20 |
| ./entries/153/export_name_of_target | string | RemoveWalkableArea |
| ./entries/153/note | string | base export RemoveWalkableArea -> target 0x140bc; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.07 |
| ./entries/153/match | string | exact |
| ./entries/153/boundary_source | string | matched instruction window |
| ./entries/153/quality_class | string | exact |
| ./entries/154 | object | 18 |
| ./entries/154/name | string | RestoreWalkableArea |
| ./entries/154/start | integer | 82236 |
| ./entries/154/end | integer | 82300 |
| ./entries/154/kind | string | transferred |
| ./entries/154/source_version | string | 2.07 |
| ./entries/154/method | string | export-anchor-exact |
| ./entries/154/quality | integer | 1 |
| ./entries/154/exact | boolean | true |
| ./entries/154/base_start | integer | 77148 |
| ./entries/154/base_end | integer | 77212 |
| ./entries/154/base_insns | integer | 20 |
| ./entries/154/target_insns | integer | 20 |
| ./entries/154/export_name_of_target | string | RestoreWalkableArea |
| ./entries/154/note | string | base export RestoreWalkableArea -> target 0x1413c; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.07 |
| ./entries/154/match | string | exact |
| ./entries/154/boundary_source | string | matched instruction window |
| ./entries/154/quality_class | string | exact |
| ./entries/155 | object | 13 |
| ./entries/155/name | string | DisableHotspot |
| ./entries/155/start | integer | 82344 |
| ./entries/155/end | integer | 82403 |
| ./entries/155/kind | string | export-boundary |
| ./entries/155/source_version | string | 2.12 |
| ./entries/155/method | string | export-boundary |
| ./entries/155/quality | null |  |
| ./entries/155/exact | null |  |
| ./entries/155/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.12 |
| ./entries/155/match | string | export |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/155/quality_class | string | boundary-only |
| ./entries/156 | object | 13 |
| ./entries/156/name | string | EnableHotspot |
| ./entries/156/start | integer | 82448 |
| ./entries/156/end | integer | 82507 |
| ./entries/156/kind | string | export-boundary |
| ./entries/156/source_version | string | 2.12 |
| ./entries/156/method | string | export-boundary |
| ./entries/156/quality | null |  |
| ./entries/156/exact | null |  |
| ./entries/156/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.12 |
| ./entries/156/match | string | export |
| ./entries/156/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/156/quality_class | string | boundary-only |
| ./entries/157 | object | 13 |
| ./entries/157/name | string | FlipScreen |
| ./entries/157/start | integer | 82544 |
| ./entries/157/end | integer | 82592 |
| ./entries/157/kind | string | export-boundary |
| ./entries/157/source_version | string | 2.12 |
| ./entries/157/method | string | export-boundary |
| ./entries/157/quality | null |  |
| ./entries/157/exact | null |  |
| ./entries/157/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.12 |
| ./entries/157/match | string | export |
| ./entries/157/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157/quality_class | string | boundary-only |
| ./entries/158 | object | 18 |
| ./entries/158/name | string | stopmusic |
| ./entries/158/start | integer | 82596 |
| ./entries/158/end | integer | 82763 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.07 |
| ./entries/158/method | string | exact |
| ./entries/158/quality | integer | 1 |
| ./entries/158/exact | boolean | true |
| ./entries/158/base_start | integer | 77216 |
| ./entries/158/base_end | integer | 77383 |
| ./entries/158/base_insns | integer | 38 |
| ./entries/158/target_insns | integer | 38 |
| ./entries/158/export_name_of_target | null |  |
| ./entries/158/note | string |  |
| ./entries/158/origin_version | string | 2.07 |
| ./entries/158/match | string | exact |
| ./entries/158/boundary_source | string | matched instruction window |
| ./entries/158/quality_class | string | exact |
| ./entries/159 | object | 13 |
| ./entries/159/name | string | SeekMODPattern |
| ./entries/159/start | integer | 82764 |
| ./entries/159/end | integer | 82800 |
| ./entries/159/kind | string | export-boundary |
| ./entries/159/source_version | string | 2.12 |
| ./entries/159/method | string | export-boundary |
| ./entries/159/quality | null |  |
| ./entries/159/exact | null |  |
| ./entries/159/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.12 |
| ./entries/159/match | string | export |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159/quality_class | string | boundary-only |
| ./entries/160 | object | 18 |
| ./entries/160/name | string | SetMusicVolume |
| ./entries/160/start | integer | 83060 |
| ./entries/160/end | integer | 83108 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.07 |
| ./entries/160/method | string | export-anchor-fuzzy |
| ./entries/160/quality | number | 0.9143 |
| ./entries/160/exact | boolean | false |
| ./entries/160/base_start | integer | 77640 |
| ./entries/160/base_end | integer | 77688 |
| ./entries/160/base_insns | integer | 16 |
| ./entries/160/target_insns | integer | 19 |
| ./entries/160/export_name_of_target | string | SetMusicVolume |
| ./entries/160/note | string | base export SetMusicVolume -> target 0x14474; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.07 |
| ./entries/160/match | string | fuzzy |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160/quality_class | string | fuzzy |
| ./entries/161 | object | 18 |
| ./entries/161/name | string | SetMusicMasterVolume |
| ./entries/161/start | integer | 83164 |
| ./entries/161/end | integer | 83224 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.07 |
| ./entries/161/method | string | export-anchor-exact |
| ./entries/161/quality | integer | 1 |
| ./entries/161/exact | boolean | true |
| ./entries/161/base_start | integer | 77744 |
| ./entries/161/base_end | integer | 77804 |
| ./entries/161/base_insns | integer | 21 |
| ./entries/161/target_insns | integer | 21 |
| ./entries/161/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/161/note | string | base export SetMusicMasterVolume -> target 0x144dc; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.07 |
| ./entries/161/match | string | exact |
| ./entries/161/boundary_source | string | matched instruction window |
| ./entries/161/quality_class | string | exact |
| ./entries/162 | object | 18 |
| ./entries/162/name | string | SetSoundVolume |
| ./entries/162/start | integer | 83280 |
| ./entries/162/end | integer | 83336 |
| ./entries/162/kind | string | transferred |
| ./entries/162/source_version | string | 2.07 |
| ./entries/162/method | string | export-anchor-exact |
| ./entries/162/quality | integer | 1 |
| ./entries/162/exact | boolean | true |
| ./entries/162/base_start | integer | 77860 |
| ./entries/162/base_end | integer | 77916 |
| ./entries/162/base_insns | integer | 20 |
| ./entries/162/target_insns | integer | 20 |
| ./entries/162/export_name_of_target | string | SetSoundVolume |
| ./entries/162/note | string | base export SetSoundVolume -> target 0x14550; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.07 |
| ./entries/162/match | string | exact |
| ./entries/162/boundary_source | string | matched instruction window |
| ./entries/162/quality_class | string | exact |
| ./entries/163 | object | 18 |
| ./entries/163/name | string | GetCurrentMusic |
| ./entries/163/start | integer | 83340 |
| ./entries/163/end | integer | 83357 |
| ./entries/163/kind | string | transferred |
| ./entries/163/source_version | string | 2.07 |
| ./entries/163/method | string | export-anchor-exact |
| ./entries/163/quality | integer | 1 |
| ./entries/163/exact | boolean | true |
| ./entries/163/base_start | integer | 77920 |
| ./entries/163/base_end | integer | 77937 |
| ./entries/163/base_insns | integer | 8 |
| ./entries/163/target_insns | integer | 8 |
| ./entries/163/export_name_of_target | string | GetCurrentMusic |
| ./entries/163/note | string | base export GetCurrentMusic -> target 0x1458c; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.07 |
| ./entries/163/match | string | exact |
| ./entries/163/boundary_source | string | matched instruction window |
| ./entries/163/quality_class | string | exact |
| ./entries/164 | object | 18 |
| ./entries/164/name | string | SetMusicRepeat |
| ./entries/164/start | integer | 83360 |
| ./entries/164/end | integer | 83372 |
| ./entries/164/kind | string | transferred |
| ./entries/164/source_version | string | 2.07 |
| ./entries/164/method | string | export-anchor-exact |
| ./entries/164/quality | integer | 1 |
| ./entries/164/exact | boolean | true |
| ./entries/164/base_start | integer | 77940 |
| ./entries/164/base_end | integer | 77952 |
| ./entries/164/base_insns | integer | 6 |
| ./entries/164/target_insns | integer | 6 |
| ./entries/164/export_name_of_target | string | SetMusicRepeat |
| ./entries/164/note | string | base export SetMusicRepeat -> target 0x145a0; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.07 |
| ./entries/164/match | string | exact |
| ./entries/164/boundary_source | string | matched instruction window |
| ./entries/164/quality_class | string | exact |
| ./entries/165 | object | 18 |
| ./entries/165/name | string | PlayMusic |
| ./entries/165/start | integer | 83472 |
| ./entries/165/end | integer | 84163 |
| ./entries/165/kind | string | transferred |
| ./entries/165/source_version | string | 2.07 |
| ./entries/165/method | string | export-anchor-fuzzy |
| ./entries/165/quality | number | 0.9846 |
| ./entries/165/exact | boolean | false |
| ./entries/165/base_start | integer | 78052 |
| ./entries/165/base_end | integer | 78743 |
| ./entries/165/base_insns | integer | 192 |
| ./entries/165/target_insns | integer | 198 |
| ./entries/165/export_name_of_target | string | PlayMusic |
| ./entries/165/note | string | base export PlayMusic -> target 0x14610; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.07 |
| ./entries/165/match | string | fuzzy |
| ./entries/165/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165/quality_class | string | fuzzy |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | SetPlayerCharacter |
| ./entries/166/start | integer | 84216 |
| ./entries/166/end | integer | 84323 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.07 |
| ./entries/166/method | string | export-anchor-exact |
| ./entries/166/quality | integer | 1 |
| ./entries/166/exact | boolean | true |
| ./entries/166/base_start | integer | 78796 |
| ./entries/166/base_end | integer | 78903 |
| ./entries/166/base_insns | integer | 35 |
| ./entries/166/target_insns | integer | 35 |
| ./entries/166/export_name_of_target | string | SetPlayerCharacter |
| ./entries/166/note | string | base export SetPlayerCharacter -> target 0x148f8; end by next-prologue+last-ret |
| ./entries/166/origin_version | string | 2.07 |
| ./entries/166/match | string | exact |
| ./entries/166/boundary_source | string | matched instruction window |
| ./entries/166/quality_class | string | exact |
| ./entries/167 | object | 18 |
| ./entries/167/name | string | QuitGame |
| ./entries/167/start | integer | 84344 |
| ./entries/167/end | integer | 84398 |
| ./entries/167/kind | string | transferred |
| ./entries/167/source_version | string | 2.07 |
| ./entries/167/method | string | export-anchor-exact |
| ./entries/167/quality | integer | 1 |
| ./entries/167/exact | boolean | true |
| ./entries/167/base_start | integer | 78924 |
| ./entries/167/base_end | integer | 78978 |
| ./entries/167/base_insns | integer | 18 |
| ./entries/167/target_insns | integer | 18 |
| ./entries/167/export_name_of_target | string | QuitGame |
| ./entries/167/note | string | base export QuitGame -> target 0x14978; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.07 |
| ./entries/167/match | string | exact |
| ./entries/167/boundary_source | string | matched instruction window |
| ./entries/167/quality_class | string | exact |
| ./entries/168 | object | 13 |
| ./entries/168/name | string | InputBox |
| ./entries/168/start | integer | 84400 |
| ./entries/168/end | integer | 84430 |
| ./entries/168/kind | string | export-boundary |
| ./entries/168/source_version | string | 2.12 |
| ./entries/168/method | string | export-boundary |
| ./entries/168/quality | null |  |
| ./entries/168/exact | null |  |
| ./entries/168/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.12 |
| ./entries/168/match | string | export |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168/quality_class | string | boundary-only |
| ./entries/169 | object | 18 |
| ./entries/169/name | string | FileOpen |
| ./entries/169/start | integer | 84432 |
| ./entries/169/end | integer | 84461 |
| ./entries/169/kind | string | transferred |
| ./entries/169/source_version | string | 2.07 |
| ./entries/169/method | string | export-anchor-exact |
| ./entries/169/quality | integer | 1 |
| ./entries/169/exact | boolean | true |
| ./entries/169/base_start | integer | 78980 |
| ./entries/169/base_end | integer | 79009 |
| ./entries/169/base_insns | integer | 14 |
| ./entries/169/target_insns | integer | 14 |
| ./entries/169/export_name_of_target | string | FileOpen |
| ./entries/169/note | string | base export FileOpen -> target 0x149d0; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.07 |
| ./entries/169/match | string | exact |
| ./entries/169/boundary_source | string | matched instruction window |
| ./entries/169/quality_class | string | exact |
| ./entries/170 | object | 18 |
| ./entries/170/name | string | FileClose |
| ./entries/170/start | integer | 84464 |
| ./entries/170/end | integer | 84480 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.07 |
| ./entries/170/method | string | export-anchor-exact |
| ./entries/170/quality | integer | 1 |
| ./entries/170/exact | boolean | true |
| ./entries/170/base_start | integer | 79012 |
| ./entries/170/base_end | integer | 79028 |
| ./entries/170/base_insns | integer | 8 |
| ./entries/170/target_insns | integer | 8 |
| ./entries/170/export_name_of_target | string | FileClose |
| ./entries/170/note | string | base export FileClose -> target 0x149f0; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.07 |
| ./entries/170/match | string | exact |
| ./entries/170/boundary_source | string | matched instruction window |
| ./entries/170/quality_class | string | exact |
| ./entries/171 | object | 18 |
| ./entries/171/name | string | FileWrite |
| ./entries/171/start | integer | 84484 |
| ./entries/171/end | integer | 84554 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.07 |
| ./entries/171/method | string | export-anchor-exact |
| ./entries/171/quality | integer | 1 |
| ./entries/171/exact | boolean | true |
| ./entries/171/base_start | integer | 79032 |
| ./entries/171/base_end | integer | 79102 |
| ./entries/171/base_insns | integer | 29 |
| ./entries/171/target_insns | integer | 29 |
| ./entries/171/export_name_of_target | string | FileWrite |
| ./entries/171/note | string | base export FileWrite -> target 0x14a04; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.07 |
| ./entries/171/match | string | exact |
| ./entries/171/boundary_source | string | matched instruction window |
| ./entries/171/quality_class | string | exact |
| ./entries/172 | object | 18 |
| ./entries/172/name | string | FileRead |
| ./entries/172/start | integer | 84600 |
| ./entries/172/end | integer | 84688 |
| ./entries/172/kind | string | transferred |
| ./entries/172/source_version | string | 2.07 |
| ./entries/172/method | string | export-anchor-fuzzy |
| ./entries/172/quality | number | 0.9014 |
| ./entries/172/exact | boolean | false |
| ./entries/172/base_start | integer | 79148 |
| ./entries/172/base_end | integer | 79236 |
| ./entries/172/base_insns | integer | 32 |
| ./entries/172/target_insns | integer | 39 |
| ./entries/172/export_name_of_target | string | FileRead |
| ./entries/172/note | string | base export FileRead -> target 0x14a78; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.07 |
| ./entries/172/match | string | fuzzy |
| ./entries/172/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/172/quality_class | string | fuzzy |
| ./entries/173 | object | 18 |
| ./entries/173/name | string | FileWriteInt |
| ./entries/173/start | integer | 84692 |
| ./entries/173/end | integer | 84726 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.07 |
| ./entries/173/method | string | export-anchor-exact |
| ./entries/173/quality | integer | 1 |
| ./entries/173/exact | boolean | true |
| ./entries/173/base_start | integer | 79240 |
| ./entries/173/base_end | integer | 79274 |
| ./entries/173/base_insns | integer | 15 |
| ./entries/173/target_insns | integer | 15 |
| ./entries/173/export_name_of_target | string | FileWriteInt |
| ./entries/173/note | string | base export FileWriteInt -> target 0x14ad4; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.07 |
| ./entries/173/match | string | exact |
| ./entries/173/boundary_source | string | matched instruction window |
| ./entries/173/quality_class | string | exact |
| ./entries/174 | object | 18 |
| ./entries/174/name | string | FileReadInt |
| ./entries/174/start | integer | 84772 |
| ./entries/174/end | integer | 84829 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.07 |
| ./entries/174/method | string | export-anchor-exact |
| ./entries/174/quality | integer | 1 |
| ./entries/174/exact | boolean | true |
| ./entries/174/base_start | integer | 79320 |
| ./entries/174/base_end | integer | 79377 |
| ./entries/174/base_insns | integer | 22 |
| ./entries/174/target_insns | integer | 22 |
| ./entries/174/export_name_of_target | string | FileReadInt |
| ./entries/174/note | string | base export FileReadInt -> target 0x14b24; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.07 |
| ./entries/174/match | string | exact |
| ./entries/174/boundary_source | string | matched instruction window |
| ./entries/174/quality_class | string | exact |
| ./entries/175 | object | 18 |
| ./entries/175/name | string | InterfaceOn |
| ./entries/175/start | integer | 84868 |
| ./entries/175/end | integer | 85117 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.07 |
| ./entries/175/method | string | export-anchor-exact |
| ./entries/175/quality | integer | 1 |
| ./entries/175/exact | boolean | true |
| ./entries/175/base_start | integer | 79416 |
| ./entries/175/base_end | integer | 79665 |
| ./entries/175/base_insns | integer | 73 |
| ./entries/175/target_insns | integer | 73 |
| ./entries/175/export_name_of_target | string | InterfaceOn |
| ./entries/175/note | string | base export InterfaceOn -> target 0x14b84; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.07 |
| ./entries/175/match | string | exact |
| ./entries/175/boundary_source | string | matched instruction window |
| ./entries/175/quality_class | string | exact |
| ./entries/176 | object | 18 |
| ./entries/176/name | string | InterfaceOff |
| ./entries/176/start | integer | 85156 |
| ./entries/176/end | integer | 85405 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.07 |
| ./entries/176/method | string | export-anchor-fuzzy |
| ./entries/176/quality | number | 0.9733 |
| ./entries/176/exact | boolean | false |
| ./entries/176/base_start | integer | 79704 |
| ./entries/176/base_end | integer | 79953 |
| ./entries/176/base_insns | integer | 73 |
| ./entries/176/target_insns | integer | 77 |
| ./entries/176/export_name_of_target | string | InterfaceOff |
| ./entries/176/note | string | base export InterfaceOff -> target 0x14ca4; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.07 |
| ./entries/176/match | string | fuzzy |
| ./entries/176/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/176/quality_class | string | fuzzy |
| ./entries/177 | object | 18 |
| ./entries/177/name | string | IsGamePaused |
| ./entries/177/start | integer | 85408 |
| ./entries/177/end | integer | 85433 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.07 |
| ./entries/177/method | string | export-anchor-exact |
| ./entries/177/quality | integer | 1 |
| ./entries/177/exact | boolean | true |
| ./entries/177/base_start | integer | 79956 |
| ./entries/177/base_end | integer | 79981 |
| ./entries/177/base_insns | integer | 11 |
| ./entries/177/target_insns | integer | 11 |
| ./entries/177/export_name_of_target | string | IsGamePaused |
| ./entries/177/note | string | base export IsGamePaused -> target 0x14da0; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.07 |
| ./entries/177/match | string | exact |
| ./entries/177/boundary_source | string | matched instruction window |
| ./entries/177/quality_class | string | exact |
| ./entries/178 | object | 18 |
| ./entries/178/name | string | PauseGame |
| ./entries/178/start | integer | 85436 |
| ./entries/178/end | integer | 85446 |
| ./entries/178/kind | string | transferred |
| ./entries/178/source_version | string | 2.07 |
| ./entries/178/method | string | export-anchor-exact |
| ./entries/178/quality | integer | 1 |
| ./entries/178/exact | boolean | true |
| ./entries/178/base_start | integer | 79984 |
| ./entries/178/base_end | integer | 79994 |
| ./entries/178/base_insns | integer | 5 |
| ./entries/178/target_insns | integer | 5 |
| ./entries/178/export_name_of_target | string | PauseGame |
| ./entries/178/note | string | base export PauseGame -> target 0x14dbc; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.07 |
| ./entries/178/match | string | exact |
| ./entries/178/boundary_source | string | matched instruction window |
| ./entries/178/quality_class | string | exact |
| ./entries/179 | object | 18 |
| ./entries/179/name | string | UnPauseGame |
| ./entries/179/start | integer | 85448 |
| ./entries/179/end | integer | 85458 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.07 |
| ./entries/179/method | string | export-anchor-exact |
| ./entries/179/quality | integer | 1 |
| ./entries/179/exact | boolean | true |
| ./entries/179/base_start | integer | 79996 |
| ./entries/179/base_end | integer | 80006 |
| ./entries/179/base_insns | integer | 5 |
| ./entries/179/target_insns | integer | 5 |
| ./entries/179/export_name_of_target | string | UnPauseGame |
| ./entries/179/note | string | base export UnPauseGame -> target 0x14dc8; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.07 |
| ./entries/179/match | string | exact |
| ./entries/179/boundary_source | string | matched instruction window |
| ./entries/179/quality_class | string | exact |
| ./entries/180 | object | 18 |
| ./entries/180/name | string | SetLabelText |
| ./entries/180/start | integer | 85608 |
| ./entries/180/end | integer | 85903 |
| ./entries/180/kind | string | transferred |
| ./entries/180/source_version | string | 2.07 |
| ./entries/180/method | string | export-anchor-fuzzy |
| ./entries/180/quality | number | 0.9892 |
| ./entries/180/exact | boolean | false |
| ./entries/180/base_start | integer | 80152 |
| ./entries/180/base_end | integer | 80447 |
| ./entries/180/base_insns | integer | 92 |
| ./entries/180/target_insns | integer | 94 |
| ./entries/180/export_name_of_target | string | SetLabelText |
| ./entries/180/note | string | base export SetLabelText -> target 0x14e68; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.07 |
| ./entries/180/match | string | fuzzy |
| ./entries/180/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/180/quality_class | string | fuzzy |
| ./entries/181 | object | 13 |
| ./entries/181/name | string | SetButtonPic |
| ./entries/181/start | integer | 86056 |
| ./entries/181/end | integer | 86385 |
| ./entries/181/kind | string | export-boundary |
| ./entries/181/source_version | string | 2.12 |
| ./entries/181/method | string | export-boundary |
| ./entries/181/quality | null |  |
| ./entries/181/exact | null |  |
| ./entries/181/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.12 |
| ./entries/181/match | string | export |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181/quality_class | string | boundary-only |
| ./entries/182 | object | 18 |
| ./entries/182/name | string | DisableInterface |
| ./entries/182/start | integer | 86388 |
| ./entries/182/end | integer | 86408 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.07 |
| ./entries/182/method | string | export-anchor-exact |
| ./entries/182/quality | integer | 1 |
| ./entries/182/exact | boolean | true |
| ./entries/182/base_start | integer | 80448 |
| ./entries/182/base_end | integer | 80468 |
| ./entries/182/base_insns | integer | 8 |
| ./entries/182/target_insns | integer | 8 |
| ./entries/182/export_name_of_target | string | DisableInterface |
| ./entries/182/note | string | base export DisableInterface -> target 0x15174; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.07 |
| ./entries/182/match | string | exact |
| ./entries/182/boundary_source | string | matched instruction window |
| ./entries/182/quality_class | string | exact |
| ./entries/183 | object | 18 |
| ./entries/183/name | string | EnableInterface |
| ./entries/183/start | integer | 86412 |
| ./entries/183/end | integer | 86446 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.07 |
| ./entries/183/method | string | export-anchor-exact |
| ./entries/183/quality | integer | 1 |
| ./entries/183/exact | boolean | true |
| ./entries/183/base_start | integer | 80472 |
| ./entries/183/base_end | integer | 80506 |
| ./entries/183/base_insns | integer | 9 |
| ./entries/183/target_insns | integer | 9 |
| ./entries/183/export_name_of_target | string | EnableInterface |
| ./entries/183/note | string | base export EnableInterface -> target 0x1518c; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.07 |
| ./entries/183/match | string | exact |
| ./entries/183/boundary_source | string | matched instruction window |
| ./entries/183/quality_class | string | exact |
| ./entries/184 | object | 18 |
| ./entries/184/name | string | NewRoom |
| ./entries/184/start | integer | 86500 |
| ./entries/184/end | integer | 86587 |
| ./entries/184/kind | string | transferred |
| ./entries/184/source_version | string | 2.07 |
| ./entries/184/method | string | export-anchor-fuzzy |
| ./entries/184/quality | number | 0.7368 |
| ./entries/184/exact | boolean | false |
| ./entries/184/base_start | integer | 80560 |
| ./entries/184/base_end | integer | 80647 |
| ./entries/184/base_insns | integer | 28 |
| ./entries/184/target_insns | integer | 48 |
| ./entries/184/export_name_of_target | string | NewRoom |
| ./entries/184/note | string | base export NewRoom -> target 0x151e4; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.07 |
| ./entries/184/match | string | fuzzy |
| ./entries/184/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/184/quality_class | string | fuzzy |
| ./entries/185 | object | 18 |
| ./entries/185/name | string | NewRoomEx |
| ./entries/185/start | integer | 86644 |
| ./entries/185/end | integer | 86723 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.07 |
| ./entries/185/method | string | export-anchor-exact |
| ./entries/185/quality | integer | 1 |
| ./entries/185/exact | boolean | true |
| ./entries/185/base_start | integer | 80704 |
| ./entries/185/base_end | integer | 80783 |
| ./entries/185/base_insns | integer | 25 |
| ./entries/185/target_insns | integer | 25 |
| ./entries/185/export_name_of_target | string | NewRoomEx |
| ./entries/185/note | string | base export NewRoomEx -> target 0x15274; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.07 |
| ./entries/185/match | string | exact |
| ./entries/185/boundary_source | string | matched instruction window |
| ./entries/185/quality_class | string | exact |
| ./entries/186 | object | 13 |
| ./entries/186/name | string | CallGlobalScript |
| ./entries/186/start | integer | 86744 |
| ./entries/186/end | integer | 86816 |
| ./entries/186/kind | string | export-boundary |
| ./entries/186/source_version | string | 2.12 |
| ./entries/186/method | string | export-boundary |
| ./entries/186/quality | null |  |
| ./entries/186/exact | null |  |
| ./entries/186/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.12 |
| ./entries/186/match | string | export |
| ./entries/186/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/186/quality_class | string | boundary-only |
| ./entries/187 | object | 18 |
| ./entries/187/name | string | SetGameSpeed |
| ./entries/187/start | integer | 86820 |
| ./entries/187/end | integer | 86862 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.07 |
| ./entries/187/method | string | export-anchor-exact |
| ./entries/187/quality | integer | 1 |
| ./entries/187/exact | boolean | true |
| ./entries/187/base_start | integer | 80784 |
| ./entries/187/base_end | integer | 80826 |
| ./entries/187/base_insns | integer | 14 |
| ./entries/187/target_insns | integer | 14 |
| ./entries/187/export_name_of_target | string | SetGameSpeed |
| ./entries/187/note | string | base export SetGameSpeed -> target 0x15324; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.07 |
| ./entries/187/match | string | exact |
| ./entries/187/boundary_source | string | matched instruction window |
| ./entries/187/quality_class | string | exact |
| ./entries/188 | object | 18 |
| ./entries/188/name | string | SetDialogOption |
| ./entries/188/start | integer | 86964 |
| ./entries/188/end | integer | 87514 |
| ./entries/188/kind | string | transferred |
| ./entries/188/source_version | string | 2.07 |
| ./entries/188/method | string | export-anchor-exact |
| ./entries/188/quality | integer | 1 |
| ./entries/188/exact | boolean | true |
| ./entries/188/base_start | integer | 80928 |
| ./entries/188/base_end | integer | 81478 |
| ./entries/188/base_insns | integer | 166 |
| ./entries/188/target_insns | integer | 166 |
| ./entries/188/export_name_of_target | string | SetDialogOption |
| ./entries/188/note | string | base export SetDialogOption -> target 0x153b4; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.07 |
| ./entries/188/match | string | exact |
| ./entries/188/boundary_source | string | matched instruction window |
| ./entries/188/quality_class | string | exact |
| ./entries/189 | object | 18 |
| ./entries/189/name | string | ShakeScreen |
| ./entries/189/start | integer | 87516 |
| ./entries/189/end | integer | 87711 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.07 |
| ./entries/189/method | string | export-anchor-exact |
| ./entries/189/quality | integer | 1 |
| ./entries/189/exact | boolean | true |
| ./entries/189/base_start | integer | 81480 |
| ./entries/189/base_end | integer | 81675 |
| ./entries/189/base_insns | integer | 70 |
| ./entries/189/target_insns | integer | 70 |
| ./entries/189/export_name_of_target | string | ShakeScreen |
| ./entries/189/note | string | base export ShakeScreen -> target 0x155dc; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.07 |
| ./entries/189/match | string | exact |
| ./entries/189/boundary_source | string | matched instruction window |
| ./entries/189/quality_class | string | exact |
| ./entries/190 | object | 18 |
| ./entries/190/name | string | CyclePalette |
| ./entries/190/start | integer | 87712 |
| ./entries/190/end | integer | 87764 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.07 |
| ./entries/190/method | string | export-anchor-exact |
| ./entries/190/quality | integer | 1 |
| ./entries/190/exact | boolean | true |
| ./entries/190/base_start | integer | 81676 |
| ./entries/190/base_end | integer | 81728 |
| ./entries/190/base_insns | integer | 20 |
| ./entries/190/target_insns | integer | 20 |
| ./entries/190/export_name_of_target | string | CyclePalette |
| ./entries/190/note | string | base export CyclePalette -> target 0x156a0; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.07 |
| ./entries/190/match | string | exact |
| ./entries/190/boundary_source | string | matched instruction window |
| ./entries/190/quality_class | string | exact |
| ./entries/191 | object | 18 |
| ./entries/191/name | string | SetPalRGB |
| ./entries/191/start | integer | 87768 |
| ./entries/191/end | integer | 87824 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.07 |
| ./entries/191/method | string | export-anchor-exact |
| ./entries/191/quality | integer | 1 |
| ./entries/191/exact | boolean | true |
| ./entries/191/base_start | integer | 81732 |
| ./entries/191/base_end | integer | 81788 |
| ./entries/191/base_insns | integer | 23 |
| ./entries/191/target_insns | integer | 23 |
| ./entries/191/export_name_of_target | string | SetPalRGB |
| ./entries/191/note | string | base export SetPalRGB -> target 0x156d8; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.07 |
| ./entries/191/match | string | exact |
| ./entries/191/boundary_source | string | matched instruction window |
| ./entries/191/quality_class | string | exact |
| ./entries/192 | object | 18 |
| ./entries/192/name | string | SetPalette |
| ./entries/192/start | integer | 87828 |
| ./entries/192/end | integer | 87853 |
| ./entries/192/kind | string | transferred |
| ./entries/192/source_version | string | 2.07 |
| ./entries/192/method | string | export-anchor-exact |
| ./entries/192/quality | integer | 1 |
| ./entries/192/exact | boolean | true |
| ./entries/192/base_start | integer | 81792 |
| ./entries/192/base_end | integer | 81817 |
| ./entries/192/base_insns | integer | 11 |
| ./entries/192/target_insns | integer | 11 |
| ./entries/192/export_name_of_target | string | SetPalette |
| ./entries/192/note | string | base export SetPalette -> target 0x15714; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.07 |
| ./entries/192/match | string | exact |
| ./entries/192/boundary_source | string | matched instruction window |
| ./entries/192/quality_class | string | exact |
| ./entries/193 | object | 18 |
| ./entries/193/name | string | scSetPal |
| ./entries/193/start | integer | 87828 |
| ./entries/193/end | integer | 87853 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.07 |
| ./entries/193/method | string | export-anchor-exact |
| ./entries/193/quality | integer | 1 |
| ./entries/193/exact | boolean | true |
| ./entries/193/base_start | integer | 81792 |
| ./entries/193/base_end | integer | 81817 |
| ./entries/193/base_insns | integer | 11 |
| ./entries/193/target_insns | integer | 11 |
| ./entries/193/export_name_of_target | string | SetPalette |
| ./entries/193/note | string | base export SetPalette -> target 0x15714; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.07 |
| ./entries/193/match | string | exact |
| ./entries/193/boundary_source | string | matched instruction window |
| ./entries/193/quality_class | string | exact |
| ./entries/194 | object | 18 |
| ./entries/194/name | string | GetPalette |
| ./entries/194/start | integer | 87856 |
| ./entries/194/end | integer | 87872 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.07 |
| ./entries/194/method | string | export-anchor-exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 81820 |
| ./entries/194/base_end | integer | 81836 |
| ./entries/194/base_insns | integer | 8 |
| ./entries/194/target_insns | integer | 8 |
| ./entries/194/export_name_of_target | string | GetPalette |
| ./entries/194/note | string | base export GetPalette -> target 0x15730; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.07 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/194/quality_class | string | exact |
| ./entries/195 | object | 18 |
| ./entries/195/name | string | FadeIn |
| ./entries/195/start | integer | 87876 |
| ./entries/195/end | integer | 87897 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.07 |
| ./entries/195/method | string | export-anchor-exact |
| ./entries/195/quality | integer | 1 |
| ./entries/195/exact | boolean | true |
| ./entries/195/base_start | integer | 81840 |
| ./entries/195/base_end | integer | 81861 |
| ./entries/195/base_insns | integer | 9 |
| ./entries/195/target_insns | integer | 9 |
| ./entries/195/export_name_of_target | string | FadeIn |
| ./entries/195/note | string | base export FadeIn -> target 0x15744; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.07 |
| ./entries/195/match | string | exact |
| ./entries/195/boundary_source | string | matched instruction window |
| ./entries/195/quality_class | string | exact |
| ./entries/196 | object | 18 |
| ./entries/196/name | string | Random |
| ./entries/196/start | integer | 87900 |
| ./entries/196/end | integer | 87933 |
| ./entries/196/kind | string | transferred |
| ./entries/196/source_version | string | 2.07 |
| ./entries/196/method | string | export-anchor-fuzzy |
| ./entries/196/quality | number | 0.8966 |
| ./entries/196/exact | boolean | false |
| ./entries/196/base_start | integer | 81864 |
| ./entries/196/base_end | integer | 81893 |
| ./entries/196/base_insns | integer | 14 |
| ./entries/196/target_insns | integer | 15 |
| ./entries/196/export_name_of_target | string | Random |
| ./entries/196/note | string | base export Random -> target 0x1575c; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.07 |
| ./entries/196/match | string | fuzzy |
| ./entries/196/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/196/quality_class | string | fuzzy |
| ./entries/197 | object | 18 |
| ./entries/197/name | string | __Rand |
| ./entries/197/start | integer | 87900 |
| ./entries/197/end | integer | 87933 |
| ./entries/197/kind | string | transferred |
| ./entries/197/source_version | string | 2.07 |
| ./entries/197/method | string | export-anchor-fuzzy |
| ./entries/197/quality | number | 0.8966 |
| ./entries/197/exact | boolean | false |
| ./entries/197/base_start | integer | 81864 |
| ./entries/197/base_end | integer | 81893 |
| ./entries/197/base_insns | integer | 14 |
| ./entries/197/target_insns | integer | 15 |
| ./entries/197/export_name_of_target | string | Random |
| ./entries/197/note | string | base export Random -> target 0x1575c; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.07 |
| ./entries/197/match | string | fuzzy |
| ./entries/197/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197/quality_class | string | fuzzy |
| ./entries/198 | object | 18 |
| ./entries/198/name | string | RefreshMouse |
| ./entries/198/start | integer | 87936 |
| ./entries/198/end | integer | 87985 |
| ./entries/198/kind | string | transferred |
| ./entries/198/source_version | string | 2.07 |
| ./entries/198/method | string | export-anchor-exact |
| ./entries/198/quality | integer | 1 |
| ./entries/198/exact | boolean | true |
| ./entries/198/base_start | integer | 81896 |
| ./entries/198/base_end | integer | 81945 |
| ./entries/198/base_insns | integer | 15 |
| ./entries/198/target_insns | integer | 15 |
| ./entries/198/export_name_of_target | string | RefreshMouse |
| ./entries/198/note | string | base export RefreshMouse -> target 0x15780; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.07 |
| ./entries/198/match | string | exact |
| ./entries/198/boundary_source | string | matched instruction window |
| ./entries/198/quality_class | string | exact |
| ./entries/199 | object | 18 |
| ./entries/199/name | string | GetCursorMode |
| ./entries/199/start | integer | 87988 |
| ./entries/199/end | integer | 88005 |
| ./entries/199/kind | string | transferred |
| ./entries/199/source_version | string | 2.07 |
| ./entries/199/method | string | export-anchor-exact |
| ./entries/199/quality | integer | 1 |
| ./entries/199/exact | boolean | true |
| ./entries/199/base_start | integer | 81948 |
| ./entries/199/base_end | integer | 81965 |
| ./entries/199/base_insns | integer | 8 |
| ./entries/199/target_insns | integer | 8 |
| ./entries/199/export_name_of_target | string | GetCursorMode |
| ./entries/199/note | string | base export GetCursorMode -> target 0x157b4; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.07 |
| ./entries/199/match | string | exact |
| ./entries/199/boundary_source | string | matched instruction window |
| ./entries/199/quality_class | string | exact |
| ./entries/200 | object | 18 |
| ./entries/200/name | string | GiveScore |
| ./entries/200/start | integer | 88008 |
| ./entries/200/end | integer | 88052 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.07 |
| ./entries/200/method | string | export-anchor-exact |
| ./entries/200/quality | integer | 1 |
| ./entries/200/exact | boolean | true |
| ./entries/200/base_start | integer | 81968 |
| ./entries/200/base_end | integer | 82012 |
| ./entries/200/base_insns | integer | 14 |
| ./entries/200/target_insns | integer | 14 |
| ./entries/200/export_name_of_target | string | GiveScore |
| ./entries/200/note | string | base export GiveScore -> target 0x157c8; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.07 |
| ./entries/200/match | string | exact |
| ./entries/200/boundary_source | string | matched instruction window |
| ./entries/200/quality_class | string | exact |
| ./entries/201 | object | 13 |
| ./entries/201/name | string | GetLocationType |
| ./entries/201/start | integer | 88056 |
| ./entries/201/end | integer | 88557 |
| ./entries/201/kind | string | export-boundary |
| ./entries/201/source_version | string | 2.12 |
| ./entries/201/method | string | export-boundary |
| ./entries/201/quality | null |  |
| ./entries/201/exact | null |  |
| ./entries/201/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.12 |
| ./entries/201/match | string | export |
| ./entries/201/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/201/quality_class | string | boundary-only |
| ./entries/202 | object | 18 |
| ./entries/202/name | string | GetLocationName |
| ./entries/202/start | integer | 88568 |
| ./entries/202/end | integer | 89753 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.07 |
| ./entries/202/method | string | export-anchor-fuzzy |
| ./entries/202/quality | number | 0.9901 |
| ./entries/202/exact | boolean | false |
| ./entries/202/base_start | integer | 82024 |
| ./entries/202/base_end | integer | 83215 |
| ./entries/202/base_insns | integer | 352 |
| ./entries/202/target_insns | integer | 353 |
| ./entries/202/export_name_of_target | string | GetLocationName |
| ./entries/202/note | string | base export GetLocationName -> target 0x159f8; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.07 |
| ./entries/202/match | string | fuzzy |
| ./entries/202/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/202/quality_class | string | fuzzy |
| ./entries/203 | object | 18 |
| ./entries/203/name | string | GetInvName |
| ./entries/203/start | integer | 89800 |
| ./entries/203/end | integer | 89885 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.07 |
| ./entries/203/method | string | export-anchor-exact |
| ./entries/203/quality | integer | 1 |
| ./entries/203/exact | boolean | true |
| ./entries/203/base_start | integer | 83264 |
| ./entries/203/base_end | integer | 83349 |
| ./entries/203/base_insns | integer | 29 |
| ./entries/203/target_insns | integer | 29 |
| ./entries/203/export_name_of_target | string | GetInvName |
| ./entries/203/note | string | base export GetInvName -> target 0x15ec8; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.07 |
| ./entries/203/match | string | exact |
| ./entries/203/boundary_source | string | matched instruction window |
| ./entries/203/quality_class | string | exact |
| ./entries/204 | object | 18 |
| ./entries/204/name | string | MoveCharacter |
| ./entries/204/start | integer | 89888 |
| ./entries/204/end | integer | 89916 |
| ./entries/204/kind | string | transferred |
| ./entries/204/source_version | string | 2.07 |
| ./entries/204/method | string | export-anchor-exact |
| ./entries/204/quality | integer | 1 |
| ./entries/204/exact | boolean | true |
| ./entries/204/base_start | integer | 83352 |
| ./entries/204/base_end | integer | 83380 |
| ./entries/204/base_insns | integer | 14 |
| ./entries/204/target_insns | integer | 14 |
| ./entries/204/export_name_of_target | string | MoveCharacter |
| ./entries/204/note | string | base export MoveCharacter -> target 0x15f20; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.07 |
| ./entries/204/match | string | exact |
| ./entries/204/boundary_source | string | matched instruction window |
| ./entries/204/quality_class | string | exact |
| ./entries/205 | object | 18 |
| ./entries/205/name | string | MoveCharacterDirect |
| ./entries/205/start | integer | 89920 |
| ./entries/205/end | integer | 89948 |
| ./entries/205/kind | string | transferred |
| ./entries/205/source_version | string | 2.07 |
| ./entries/205/method | string | export-anchor-exact |
| ./entries/205/quality | integer | 1 |
| ./entries/205/exact | boolean | true |
| ./entries/205/base_start | integer | 83384 |
| ./entries/205/base_end | integer | 83412 |
| ./entries/205/base_insns | integer | 14 |
| ./entries/205/target_insns | integer | 14 |
| ./entries/205/export_name_of_target | string | MoveCharacterDirect |
| ./entries/205/note | string | base export MoveCharacterDirect -> target 0x15f40; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.07 |
| ./entries/205/match | string | exact |
| ./entries/205/boundary_source | string | matched instruction window |
| ./entries/205/quality_class | string | exact |
| ./entries/206 | object | 18 |
| ./entries/206/name | string | MoveObject |
| ./entries/206/start | integer | 89952 |
| ./entries/206/end | integer | 89982 |
| ./entries/206/kind | string | transferred |
| ./entries/206/source_version | string | 2.07 |
| ./entries/206/method | string | export-anchor-exact |
| ./entries/206/quality | integer | 1 |
| ./entries/206/exact | boolean | true |
| ./entries/206/base_start | integer | 83416 |
| ./entries/206/base_end | integer | 83446 |
| ./entries/206/base_insns | integer | 15 |
| ./entries/206/target_insns | integer | 15 |
| ./entries/206/export_name_of_target | string | MoveObject |
| ./entries/206/note | string | base export MoveObject -> target 0x15f60; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.07 |
| ./entries/206/match | string | exact |
| ./entries/206/boundary_source | string | matched instruction window |
| ./entries/206/quality_class | string | exact |
| ./entries/207 | object | 18 |
| ./entries/207/name | string | GetPlayerCharacter |
| ./entries/207/start | integer | 89984 |
| ./entries/207/end | integer | 90001 |
| ./entries/207/kind | string | transferred |
| ./entries/207/source_version | string | 2.07 |
| ./entries/207/method | string | export-anchor-exact |
| ./entries/207/quality | integer | 1 |
| ./entries/207/exact | boolean | true |
| ./entries/207/base_start | integer | 83448 |
| ./entries/207/base_end | integer | 83465 |
| ./entries/207/base_insns | integer | 8 |
| ./entries/207/target_insns | integer | 8 |
| ./entries/207/export_name_of_target | string | GetPlayerCharacter |
| ./entries/207/note | string | base export GetPlayerCharacter -> target 0x15f80; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.07 |
| ./entries/207/match | string | exact |
| ./entries/207/boundary_source | string | matched instruction window |
| ./entries/207/quality_class | string | exact |
| ./entries/208 | object | 13 |
| ./entries/208/name | string | SetCharacterSpeed |
| ./entries/208/start | integer | 90136 |
| ./entries/208/end | integer | 90279 |
| ./entries/208/kind | string | export-boundary |
| ./entries/208/source_version | string | 2.12 |
| ./entries/208/method | string | export-boundary |
| ./entries/208/quality | null |  |
| ./entries/208/exact | null |  |
| ./entries/208/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.12 |
| ./entries/208/match | string | export |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208/quality_class | string | boundary-only |
| ./entries/209 | object | 13 |
| ./entries/209/name | string | SetTalkingColor |
| ./entries/209/start | integer | 90360 |
| ./entries/209/end | integer | 90571 |
| ./entries/209/kind | string | export-boundary |
| ./entries/209/source_version | string | 2.12 |
| ./entries/209/method | string | export-boundary |
| ./entries/209/quality | null |  |
| ./entries/209/exact | null |  |
| ./entries/209/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.12 |
| ./entries/209/match | string | export |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209/quality_class | string | boundary-only |
| ./entries/210 | object | 18 |
| ./entries/210/name | string | SetCharacterView |
| ./entries/210/start | integer | 90620 |
| ./entries/210/end | integer | 90757 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.07 |
| ./entries/210/method | string | export-anchor-fuzzy |
| ./entries/210/quality | number | 0.9149 |
| ./entries/210/exact | boolean | false |
| ./entries/210/base_start | integer | 83516 |
| ./entries/210/base_end | integer | 83653 |
| ./entries/210/base_insns | integer | 43 |
| ./entries/210/target_insns | integer | 51 |
| ./entries/210/export_name_of_target | string | SetCharacterView |
| ./entries/210/note | string | base export SetCharacterView -> target 0x161fc; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.07 |
| ./entries/210/match | string | fuzzy |
| ./entries/210/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210/quality_class | string | fuzzy |
| ./entries/211 | object | 18 |
| ./entries/211/name | string | ReleaseCharacterView |
| ./entries/211/start | integer | 90808 |
| ./entries/211/end | integer | 90903 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.07 |
| ./entries/211/method | string | export-anchor-exact |
| ./entries/211/quality | integer | 1 |
| ./entries/211/exact | boolean | true |
| ./entries/211/base_start | integer | 83704 |
| ./entries/211/base_end | integer | 83799 |
| ./entries/211/base_insns | integer | 36 |
| ./entries/211/target_insns | integer | 36 |
| ./entries/211/export_name_of_target | string | ReleaseCharacterView |
| ./entries/211/note | string | base export ReleaseCharacterView -> target 0x162b8; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.07 |
| ./entries/211/match | string | exact |
| ./entries/211/boundary_source | string | matched instruction window |
| ./entries/211/quality_class | string | exact |
| ./entries/212 | object | 18 |
| ./entries/212/name | string | ChangeCharacterView |
| ./entries/212/start | integer | 90956 |
| ./entries/212/end | integer | 91068 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.07 |
| ./entries/212/method | string | export-anchor-exact |
| ./entries/212/quality | integer | 1 |
| ./entries/212/exact | boolean | true |
| ./entries/212/base_start | integer | 83852 |
| ./entries/212/base_end | integer | 83964 |
| ./entries/212/base_insns | integer | 37 |
| ./entries/212/target_insns | integer | 37 |
| ./entries/212/export_name_of_target | string | ChangeCharacterView |
| ./entries/212/note | string | base export ChangeCharacterView -> target 0x1634c; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.07 |
| ./entries/212/match | string | exact |
| ./entries/212/boundary_source | string | matched instruction window |
| ./entries/212/quality_class | string | exact |
| ./entries/213 | object | 18 |
| ./entries/213/name | string | FaceLocation |
| ./entries/213/start | integer | 91112 |
| ./entries/213/end | integer | 91374 |
| ./entries/213/kind | string | transferred |
| ./entries/213/source_version | string | 2.07 |
| ./entries/213/method | string | export-anchor-exact |
| ./entries/213/quality | integer | 1 |
| ./entries/213/exact | boolean | true |
| ./entries/213/base_start | integer | 84008 |
| ./entries/213/base_end | integer | 84270 |
| ./entries/213/base_insns | integer | 85 |
| ./entries/213/target_insns | integer | 85 |
| ./entries/213/export_name_of_target | string | FaceLocation |
| ./entries/213/note | string | base export FaceLocation -> target 0x163e8; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.07 |
| ./entries/213/match | string | exact |
| ./entries/213/boundary_source | string | matched instruction window |
| ./entries/213/quality_class | string | exact |
| ./entries/214 | object | 18 |
| ./entries/214/name | string | FaceCharacter |
| ./entries/214/start | integer | 91472 |
| ./entries/214/end | integer | 91648 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.07 |
| ./entries/214/method | string | export-anchor-exact |
| ./entries/214/quality | integer | 1 |
| ./entries/214/exact | boolean | true |
| ./entries/214/base_start | integer | 84368 |
| ./entries/214/base_end | integer | 84544 |
| ./entries/214/base_insns | integer | 66 |
| ./entries/214/target_insns | integer | 66 |
| ./entries/214/export_name_of_target | string | FaceCharacter |
| ./entries/214/note | string | base export FaceCharacter -> target 0x16550; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.07 |
| ./entries/214/match | string | exact |
| ./entries/214/boundary_source | string | matched instruction window |
| ./entries/214/quality_class | string | exact |
| ./entries/215 | object | 18 |
| ./entries/215/name | string | MoveCharacterToObject |
| ./entries/215/start | integer | 91652 |
| ./entries/215/end | integer | 91778 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.07 |
| ./entries/215/method | string | export-anchor-exact |
| ./entries/215/quality | integer | 1 |
| ./entries/215/exact | boolean | true |
| ./entries/215/base_start | integer | 84548 |
| ./entries/215/base_end | integer | 84674 |
| ./entries/215/base_insns | integer | 41 |
| ./entries/215/target_insns | integer | 41 |
| ./entries/215/export_name_of_target | string | MoveCharacterToObject |
| ./entries/215/note | string | base export MoveCharacterToObject -> target 0x16604; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.07 |
| ./entries/215/match | string | exact |
| ./entries/215/boundary_source | string | matched instruction window |
| ./entries/215/quality_class | string | exact |
| ./entries/216 | object | 18 |
| ./entries/216/name | string | MoveCharacterToHotspot |
| ./entries/216/start | integer | 91820 |
| ./entries/216/end | integer | 91990 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.07 |
| ./entries/216/method | string | export-anchor-exact |
| ./entries/216/quality | integer | 1 |
| ./entries/216/exact | boolean | true |
| ./entries/216/base_start | integer | 84716 |
| ./entries/216/base_end | integer | 84886 |
| ./entries/216/base_insns | integer | 52 |
| ./entries/216/target_insns | integer | 52 |
| ./entries/216/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/216/note | string | base export MoveCharacterToHotspot -> target 0x166ac; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.07 |
| ./entries/216/match | string | exact |
| ./entries/216/boundary_source | string | matched instruction window |
| ./entries/216/quality_class | string | exact |
| ./entries/217 | object | 18 |
| ./entries/217/name | string | StopMoving |
| ./entries/217/start | integer | 91992 |
| ./entries/217/end | integer | 92050 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.07 |
| ./entries/217/method | string | export-anchor-exact |
| ./entries/217/quality | integer | 1 |
| ./entries/217/exact | boolean | true |
| ./entries/217/base_start | integer | 84888 |
| ./entries/217/base_end | integer | 84946 |
| ./entries/217/base_insns | integer | 20 |
| ./entries/217/target_insns | integer | 20 |
| ./entries/217/export_name_of_target | string | StopMoving |
| ./entries/217/note | string | base export StopMoving -> target 0x16758; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.07 |
| ./entries/217/match | string | exact |
| ./entries/217/boundary_source | string | matched instruction window |
| ./entries/217/quality_class | string | exact |
| ./entries/218 | object | 18 |
| ./entries/218/name | string | GetLanguageString |
| ./entries/218/start | integer | 92076 |
| ./entries/218/end | integer | 92157 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.07 |
| ./entries/218/method | string | export-anchor-fuzzy |
| ./entries/218/quality | number | 0.9062 |
| ./entries/218/exact | boolean | false |
| ./entries/218/base_start | integer | 84972 |
| ./entries/218/base_end | integer | 85053 |
| ./entries/218/base_insns | integer | 29 |
| ./entries/218/target_insns | integer | 35 |
| ./entries/218/export_name_of_target | string | GetLanguageString |
| ./entries/218/note | string | base export GetLanguageString -> target 0x167ac; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.07 |
| ./entries/218/match | string | fuzzy |
| ./entries/218/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/218/quality_class | string | fuzzy |
| ./entries/219 | object | 18 |
| ./entries/219/name | string | SetBackgroundFrame |
| ./entries/219/start | integer | 92212 |
| ./entries/219/end | integer | 92299 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.07 |
| ./entries/219/method | string | export-anchor-exact |
| ./entries/219/quality | integer | 1 |
| ./entries/219/exact | boolean | true |
| ./entries/219/base_start | integer | 85304 |
| ./entries/219/base_end | integer | 85391 |
| ./entries/219/base_insns | integer | 25 |
| ./entries/219/target_insns | integer | 25 |
| ./entries/219/export_name_of_target | string | SetBackgroundFrame |
| ./entries/219/note | string | base export SetBackgroundFrame -> target 0x16834; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.07 |
| ./entries/219/match | string | exact |
| ./entries/219/boundary_source | string | matched instruction window |
| ./entries/219/quality_class | string | exact |
| ./entries/220 | object | 18 |
| ./entries/220/name | string | Debug |
| ./entries/220/start | integer | 92452 |
| ./entries/220/end | integer | 93006 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.07 |
| ./entries/220/method | string | export-anchor-fuzzy |
| ./entries/220/quality | number | 0.9757 |
| ./entries/220/exact | boolean | false |
| ./entries/220/base_start | integer | 85544 |
| ./entries/220/base_end | integer | 86098 |
| ./entries/220/base_insns | integer | 184 |
| ./entries/220/target_insns | integer | 187 |
| ./entries/220/export_name_of_target | string | Debug |
| ./entries/220/note | string | base export Debug -> target 0x16924; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.07 |
| ./entries/220/match | string | fuzzy |
| ./entries/220/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/220/quality_class | string | fuzzy |
| ./entries/221 | object | 18 |
| ./entries/221/name | string | CDAudio |
| ./entries/221/start | integer | 93040 |
| ./entries/221/end | integer | 93445 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.07 |
| ./entries/221/method | string | export-anchor-exact |
| ./entries/221/quality | integer | 1 |
| ./entries/221/exact | boolean | true |
| ./entries/221/base_start | integer | 86132 |
| ./entries/221/base_end | integer | 86537 |
| ./entries/221/base_insns | integer | 125 |
| ./entries/221/target_insns | integer | 125 |
| ./entries/221/export_name_of_target | string | CDAudio |
| ./entries/221/note | string | base export CDAudio -> target 0x16b70; end by next-prologue+last-ret |
| ./entries/221/origin_version | string | 2.07 |
| ./entries/221/match | string | exact |
| ./entries/221/boundary_source | string | matched instruction window |
| ./entries/221/quality_class | string | exact |
| ./entries/222 | object | 18 |
| ./entries/222/name | string | StrCat |
| ./entries/222/start | integer | 93448 |
| ./entries/222/end | integer | 93562 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.07 |
| ./entries/222/method | string | export-anchor-exact |
| ./entries/222/quality | integer | 1 |
| ./entries/222/exact | boolean | true |
| ./entries/222/base_start | integer | 86540 |
| ./entries/222/base_end | integer | 86654 |
| ./entries/222/base_insns | integer | 39 |
| ./entries/222/target_insns | integer | 39 |
| ./entries/222/export_name_of_target | string | StrCat |
| ./entries/222/note | string | base export StrCat -> target 0x16d08; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.07 |
| ./entries/222/match | string | exact |
| ./entries/222/boundary_source | string | matched instruction window |
| ./entries/222/quality_class | string | exact |
| ./entries/223 | object | 18 |
| ./entries/223/name | string | _sc_strcat |
| ./entries/223/start | integer | 93448 |
| ./entries/223/end | integer | 93562 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.07 |
| ./entries/223/method | string | export-anchor-exact |
| ./entries/223/quality | integer | 1 |
| ./entries/223/exact | boolean | true |
| ./entries/223/base_start | integer | 86540 |
| ./entries/223/base_end | integer | 86654 |
| ./entries/223/base_insns | integer | 39 |
| ./entries/223/target_insns | integer | 39 |
| ./entries/223/export_name_of_target | string | StrCat |
| ./entries/223/note | string | base export StrCat -> target 0x16d08; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.07 |
| ./entries/223/match | string | exact |
| ./entries/223/boundary_source | string | matched instruction window |
| ./entries/223/quality_class | string | exact |
| ./entries/224 | object | 13 |
| ./entries/224/name | string | StrFormat |
| ./entries/224/start | integer | 93564 |
| ./entries/224/end | integer | 93644 |
| ./entries/224/kind | string | export-boundary |
| ./entries/224/source_version | string | 2.12 |
| ./entries/224/method | string | export-boundary |
| ./entries/224/quality | null |  |
| ./entries/224/exact | null |  |
| ./entries/224/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.12 |
| ./entries/224/match | string | export |
| ./entries/224/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/224/quality_class | string | boundary-only |
| ./entries/225 | object | 18 |
| ./entries/225/name | string | get_graph_variable |
| ./entries/225/start | integer | 93648 |
| ./entries/225/end | integer | 93720 |
| ./entries/225/kind | string | transferred |
| ./entries/225/source_version | string | 2.07 |
| ./entries/225/method | string | exact |
| ./entries/225/quality | integer | 1 |
| ./entries/225/exact | boolean | true |
| ./entries/225/base_start | integer | 86656 |
| ./entries/225/base_end | integer | 86728 |
| ./entries/225/base_insns | integer | 23 |
| ./entries/225/target_insns | integer | 23 |
| ./entries/225/export_name_of_target | null |  |
| ./entries/225/note | string |  |
| ./entries/225/origin_version | string | 2.07 |
| ./entries/225/match | string | exact |
| ./entries/225/boundary_source | string | matched instruction window |
| ./entries/225/quality_class | string | exact |
| ./entries/226 | object | 18 |
| ./entries/226/name | string | set_graph_variable |
| ./entries/226/start | integer | 93724 |
| ./entries/226/end | integer | 93789 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.07 |
| ./entries/226/method | string | exact |
| ./entries/226/quality | integer | 1 |
| ./entries/226/exact | boolean | true |
| ./entries/226/base_start | integer | 86732 |
| ./entries/226/base_end | integer | 86797 |
| ./entries/226/base_insns | integer | 19 |
| ./entries/226/target_insns | integer | 19 |
| ./entries/226/export_name_of_target | null |  |
| ./entries/226/note | string |  |
| ./entries/226/origin_version | string | 2.07 |
| ./entries/226/match | string | exact |
| ./entries/226/boundary_source | string | matched instruction window |
| ./entries/226/quality_class | string | exact |
| ./entries/227 | object | 18 |
| ./entries/227/name | string | fget_long |
| ./entries/227/start | integer | 96496 |
| ./entries/227/end | integer | 96533 |
| ./entries/227/kind | string | transferred |
| ./entries/227/source_version | string | 2.07 |
| ./entries/227/method | string | exact-monotonic |
| ./entries/227/quality | integer | 1 |
| ./entries/227/exact | boolean | true |
| ./entries/227/base_start | integer | 89520 |
| ./entries/227/base_end | integer | 89557 |
| ./entries/227/base_insns | integer | 17 |
| ./entries/227/target_insns | integer | 17 |
| ./entries/227/export_name_of_target | null |  |
| ./entries/227/note | string | unique inside neighbour bounds |
| ./entries/227/origin_version | string | 2.07 |
| ./entries/227/match | string | exact |
| ./entries/227/boundary_source | string | matched instruction window |
| ./entries/227/quality_class | string | exact |
| ./entries/228 | object | 18 |
| ./entries/228/name | string | run_graph_script |
| ./entries/228/start | integer | 96656 |
| ./entries/228/end | integer | 96982 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.07 |
| ./entries/228/method | string | exact |
| ./entries/228/quality | integer | 1 |
| ./entries/228/exact | boolean | true |
| ./entries/228/base_start | integer | 89680 |
| ./entries/228/base_end | integer | 90006 |
| ./entries/228/base_insns | integer | 100 |
| ./entries/228/target_insns | integer | 100 |
| ./entries/228/export_name_of_target | null |  |
| ./entries/228/note | string |  |
| ./entries/228/origin_version | string | 2.07 |
| ./entries/228/match | string | exact |
| ./entries/228/boundary_source | string | matched instruction window |
| ./entries/228/quality_class | string | exact |
| ./entries/229 | object | 18 |
| ./entries/229/name | string | do_conversation |
| ./entries/229/start | integer | 97700 |
| ./entries/229/end | integer | 99136 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.07 |
| ./entries/229/method | string | fuzzy |
| ./entries/229/quality | number | 0.9775 |
| ./entries/229/exact | boolean | false |
| ./entries/229/base_start | integer | 90676 |
| ./entries/229/base_end | integer | 92104 |
| ./entries/229/base_insns | integer | 440 |
| ./entries/229/target_insns | integer | 448 |
| ./entries/229/export_name_of_target | null |  |
| ./entries/229/note | string | best similarity over ret-bounded windows at function starts (margin 0.8798) |
| ./entries/229/origin_version | string | 2.07 |
| ./entries/229/match | string | fuzzy |
| ./entries/229/boundary_source | string | matched instruction window |
| ./entries/229/quality_class | string | fuzzy |
| ./entries/230 | object | 18 |
| ./entries/230/name | string | __actual_invscreen |
| ./entries/230/start | integer | 103120 |
| ./entries/230/end | integer | 108385 |
| ./entries/230/kind | string | transferred |
| ./entries/230/source_version | string | 2.07 |
| ./entries/230/method | string | fuzzy |
| ./entries/230/quality | number | 0.9901 |
| ./entries/230/exact | boolean | false |
| ./entries/230/base_start | integer | 96136 |
| ./entries/230/base_end | integer | 101397 |
| ./entries/230/base_insns | integer | 1060 |
| ./entries/230/target_insns | integer | 1065 |
| ./entries/230/export_name_of_target | null |  |
| ./entries/230/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/230/origin_version | string | 2.07 |
| ./entries/230/match | string | fuzzy |
| ./entries/230/boundary_source | string | matched instruction window |
| ./entries/230/quality_class | string | fuzzy |
| ./entries/231 | object | 18 |
| ./entries/231/name | string | invscreen |
| ./entries/231/start | integer | 108388 |
| ./entries/231/end | integer | 108449 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.07 |
| ./entries/231/method | string | exact |
| ./entries/231/quality | integer | 1 |
| ./entries/231/exact | boolean | true |
| ./entries/231/base_start | integer | 101400 |
| ./entries/231/base_end | integer | 101461 |
| ./entries/231/base_insns | integer | 22 |
| ./entries/231/target_insns | integer | 22 |
| ./entries/231/export_name_of_target | null |  |
| ./entries/231/note | string |  |
| ./entries/231/origin_version | string | 2.07 |
| ./entries/231/match | string | exact |
| ./entries/231/boundary_source | string | matched instruction window |
| ./entries/231/quality_class | string | exact |
| ./entries/232 | object | 18 |
| ./entries/232/name | string | InventoryScreen |
| ./entries/232/start | integer | 108452 |
| ./entries/232/end | integer | 108466 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.07 |
| ./entries/232/method | string | export-anchor-exact |
| ./entries/232/quality | integer | 1 |
| ./entries/232/exact | boolean | true |
| ./entries/232/base_start | integer | 101464 |
| ./entries/232/base_end | integer | 101478 |
| ./entries/232/base_insns | integer | 5 |
| ./entries/232/target_insns | integer | 5 |
| ./entries/232/export_name_of_target | string | InventoryScreen |
| ./entries/232/note | string | base export InventoryScreen -> target 0x1a7a4; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.07 |
| ./entries/232/match | string | exact |
| ./entries/232/boundary_source | string | matched instruction window |
| ./entries/232/quality_class | string | exact |
| ./entries/233 | object | 18 |
| ./entries/233/name | string | sc_invscreen |
| ./entries/233/start | integer | 108452 |
| ./entries/233/end | integer | 108466 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.07 |
| ./entries/233/method | string | export-anchor-exact |
| ./entries/233/quality | integer | 1 |
| ./entries/233/exact | boolean | true |
| ./entries/233/base_start | integer | 101464 |
| ./entries/233/base_end | integer | 101478 |
| ./entries/233/base_insns | integer | 5 |
| ./entries/233/target_insns | integer | 5 |
| ./entries/233/export_name_of_target | string | InventoryScreen |
| ./entries/233/note | string | base export InventoryScreen -> target 0x1a7a4; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.07 |
| ./entries/233/match | string | exact |
| ./entries/233/boundary_source | string | matched instruction window |
| ./entries/233/quality_class | string | exact |
| ./entries/234 | object | 18 |
| ./entries/234/name | string | mainloop |
| ./entries/234/start | integer | 112128 |
| ./entries/234/end | integer | 112756 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.07 |
| ./entries/234/method | string | fuzzy |
| ./entries/234/quality | number | 0.9846 |
| ./entries/234/exact | boolean | false |
| ./entries/234/base_start | integer | 104592 |
| ./entries/234/base_end | integer | 105224 |
| ./entries/234/base_insns | integer | 163 |
| ./entries/234/target_insns | integer | 162 |
| ./entries/234/export_name_of_target | null |  |
| ./entries/234/note | string | best similarity over ret-bounded windows at function starts (margin 0.9417) |
| ./entries/234/origin_version | string | 2.07 |
| ./entries/234/match | string | fuzzy |
| ./entries/234/boundary_source | string | matched instruction window |
| ./entries/234/quality_class | string | fuzzy |
| ./entries/235 | object | 18 |
| ./entries/235/name | string | check_write_access |
| ./entries/235/start | integer | 112804 |
| ./entries/235/end | integer | 112973 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.07 |
| ./entries/235/method | string | exact |
| ./entries/235/quality | integer | 1 |
| ./entries/235/exact | boolean | true |
| ./entries/235/base_start | integer | 105272 |
| ./entries/235/base_end | integer | 105441 |
| ./entries/235/base_insns | integer | 58 |
| ./entries/235/target_insns | integer | 58 |
| ./entries/235/export_name_of_target | null |  |
| ./entries/235/note | string |  |
| ./entries/235/origin_version | string | 2.07 |
| ./entries/235/match | string | exact |
| ./entries/235/boundary_source | string | matched instruction window |
| ./entries/235/quality_class | string | exact |
| ./entries/236 | object | 18 |
| ./entries/236/name | string | do_main_cycle |
| ./entries/236/start | integer | 113416 |
| ./entries/236/end | integer | 113465 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.07 |
| ./entries/236/method | string | exact |
| ./entries/236/quality | integer | 1 |
| ./entries/236/exact | boolean | true |
| ./entries/236/base_start | integer | 105884 |
| ./entries/236/base_end | integer | 105933 |
| ./entries/236/base_insns | integer | 19 |
| ./entries/236/target_insns | integer | 19 |
| ./entries/236/export_name_of_target | null |  |
| ./entries/236/note | string |  |
| ./entries/236/origin_version | string | 2.07 |
| ./entries/236/match | string | exact |
| ./entries/236/boundary_source | string | matched instruction window |
| ./entries/236/quality_class | string | exact |
| ./entries/237 | object | 18 |
| ./entries/237/name | string | init_cd_player |
| ./entries/237/start | integer | 113468 |
| ./entries/237/end | integer | 113577 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.07 |
| ./entries/237/method | string | exact |
| ./entries/237/quality | integer | 1 |
| ./entries/237/exact | boolean | true |
| ./entries/237/base_start | integer | 105936 |
| ./entries/237/base_end | integer | 106045 |
| ./entries/237/base_insns | integer | 29 |
| ./entries/237/target_insns | integer | 29 |
| ./entries/237/export_name_of_target | null |  |
| ./entries/237/note | string |  |
| ./entries/237/origin_version | string | 2.07 |
| ./entries/237/match | string | exact |
| ./entries/237/boundary_source | string | matched instruction window |
| ./entries/237/quality_class | string | exact |
| ./entries/238 | object | 18 |
| ./entries/238/name | string | GameStruct |
| ./entries/238/start | integer | 126284 |
| ./entries/238/end | integer | 126419 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.07 |
| ./entries/238/method | string | exact |
| ./entries/238/quality | integer | 1 |
| ./entries/238/exact | boolean | true |
| ./entries/238/base_start | integer | 117616 |
| ./entries/238/base_end | integer | 117751 |
| ./entries/238/base_insns | integer | 50 |
| ./entries/238/target_insns | integer | 50 |
| ./entries/238/export_name_of_target | null |  |
| ./entries/238/note | string |  |
| ./entries/238/origin_version | string | 2.07 |
| ./entries/238/match | string | exact |
| ./entries/238/boundary_source | string | matched instruction window |
| ./entries/238/quality_class | string | exact |
| ./entries/239 | object | 18 |
| ./entries/239/name | string | GameStruct |
| ./entries/239/start | integer | 126420 |
| ./entries/239/end | integer | 126444 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.07 |
| ./entries/239/method | string | exact |
| ./entries/239/quality | integer | 1 |
| ./entries/239/exact | boolean | true |
| ./entries/239/base_start | integer | 117752 |
| ./entries/239/base_end | integer | 117776 |
| ./entries/239/base_insns | integer | 12 |
| ./entries/239/target_insns | integer | 12 |
| ./entries/239/export_name_of_target | null |  |
| ./entries/239/note | string |  |
| ./entries/239/origin_version | string | 2.07 |
| ./entries/239/match | string | exact |
| ./entries/239/boundary_source | string | matched instruction window |
| ./entries/239/quality_class | string | exact |
| ./entries/240 | object | 18 |
| ./entries/240/name | string | is_valid_object |
| ./entries/240/start | integer | 126740 |
| ./entries/240/end | integer | 126792 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.07 |
| ./entries/240/method | string | exact |
| ./entries/240/quality | integer | 1 |
| ./entries/240/exact | boolean | true |
| ./entries/240/base_start | integer | 118072 |
| ./entries/240/base_end | integer | 118124 |
| ./entries/240/base_insns | integer | 22 |
| ./entries/240/target_insns | integer | 22 |
| ./entries/240/export_name_of_target | null |  |
| ./entries/240/note | string |  |
| ./entries/240/origin_version | string | 2.07 |
| ./entries/240/match | string | exact |
| ./entries/240/boundary_source | string | matched instruction window |
| ./entries/240/quality_class | string | exact |
| ./entries/241 | object | 18 |
| ./entries/241/name | string | is_valid_character |
| ./entries/241/start | integer | 126796 |
| ./entries/241/end | integer | 126844 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.07 |
| ./entries/241/method | string | exact |
| ./entries/241/quality | integer | 1 |
| ./entries/241/exact | boolean | true |
| ./entries/241/base_start | integer | 118128 |
| ./entries/241/base_end | integer | 118176 |
| ./entries/241/base_insns | integer | 21 |
| ./entries/241/target_insns | integer | 21 |
| ./entries/241/export_name_of_target | null |  |
| ./entries/241/note | string |  |
| ./entries/241/origin_version | string | 2.07 |
| ./entries/241/match | string | exact |
| ./entries/241/boundary_source | string | matched instruction window |
| ./entries/241/quality_class | string | exact |
| ./entries/242 | object | 18 |
| ./entries/242/name | string | GameSetup |
| ./entries/242/start | integer | 126848 |
| ./entries/242/end | integer | 126893 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.07 |
| ./entries/242/method | string | exact |
| ./entries/242/quality | integer | 1 |
| ./entries/242/exact | boolean | true |
| ./entries/242/base_start | integer | 118180 |
| ./entries/242/base_end | integer | 118225 |
| ./entries/242/base_insns | integer | 12 |
| ./entries/242/target_insns | integer | 12 |
| ./entries/242/export_name_of_target | null |  |
| ./entries/242/note | string |  |
| ./entries/242/origin_version | string | 2.07 |
| ./entries/242/match | string | exact |
| ./entries/242/boundary_source | string | matched instruction window |
| ./entries/242/quality_class | string | exact |
| ./entries/243 | object | 18 |
| ./entries/243/name | string | RoomStatus |
| ./entries/243/start | integer | 126896 |
| ./entries/243/end | integer | 126941 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.07 |
| ./entries/243/method | string | exact |
| ./entries/243/quality | integer | 1 |
| ./entries/243/exact | boolean | true |
| ./entries/243/base_start | integer | 118228 |
| ./entries/243/base_end | integer | 118273 |
| ./entries/243/base_insns | integer | 12 |
| ./entries/243/target_insns | integer | 12 |
| ./entries/243/export_name_of_target | null |  |
| ./entries/243/note | string |  |
| ./entries/243/origin_version | string | 2.07 |
| ./entries/243/match | string | exact |
| ./entries/243/boundary_source | string | matched instruction window |
| ./entries/243/quality_class | string | exact |
| ./entries/244 | object | 18 |
| ./entries/244/name | string | MouseCursor |
| ./entries/244/start | integer | 129680 |
| ./entries/244/end | integer | 129725 |
| ./entries/244/kind | string | transferred |
| ./entries/244/source_version | string | 2.07 |
| ./entries/244/method | string | exact |
| ./entries/244/quality | integer | 1 |
| ./entries/244/exact | boolean | true |
| ./entries/244/base_start | integer | 120988 |
| ./entries/244/base_end | integer | 121033 |
| ./entries/244/base_insns | integer | 14 |
| ./entries/244/target_insns | integer | 14 |
| ./entries/244/export_name_of_target | null |  |
| ./entries/244/note | string |  |
| ./entries/244/origin_version | string | 2.07 |
| ./entries/244/match | string | exact |
| ./entries/244/boundary_source | string | matched instruction window |
| ./entries/244/quality_class | string | exact |
| ./entries/245 | object | 18 |
| ./entries/245/name | string | roomstruct |
| ./entries/245/start | integer | 129728 |
| ./entries/245/end | integer | 130199 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.07 |
| ./entries/245/method | string | fuzzy |
| ./entries/245/quality | number | 0.9811 |
| ./entries/245/exact | boolean | false |
| ./entries/245/base_start | integer | 121036 |
| ./entries/245/base_end | integer | 121499 |
| ./entries/245/base_insns | integer | 106 |
| ./entries/245/target_insns | integer | 106 |
| ./entries/245/export_name_of_target | null |  |
| ./entries/245/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/245/origin_version | string | 2.07 |
| ./entries/245/match | string | fuzzy |
| ./entries/245/boundary_source | string | matched instruction window |
| ./entries/245/quality_class | string | fuzzy |
| ./entries/246 | object | 18 |
| ./entries/246/name | string | InterfaceElement |
| ./entries/246/start | integer | 130200 |
| ./entries/246/end | integer | 130292 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.07 |
| ./entries/246/method | string | exact |
| ./entries/246/quality | integer | 1 |
| ./entries/246/exact | boolean | true |
| ./entries/246/base_start | integer | 121500 |
| ./entries/246/base_end | integer | 121592 |
| ./entries/246/base_insns | integer | 23 |
| ./entries/246/target_insns | integer | 23 |
| ./entries/246/export_name_of_target | null |  |
| ./entries/246/note | string |  |
| ./entries/246/origin_version | string | 2.07 |
| ./entries/246/match | string | exact |
| ./entries/246/boundary_source | string | matched instruction window |
| ./entries/246/quality_class | string | exact |
| ./entries/247 | object | 18 |
| ./entries/247/name | string | PolyPoints |
| ./entries/247/start | integer | 130296 |
| ./entries/247/end | integer | 130317 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.07 |
| ./entries/247/method | string | exact |
| ./entries/247/quality | integer | 1 |
| ./entries/247/exact | boolean | true |
| ./entries/247/base_start | integer | 121596 |
| ./entries/247/base_end | integer | 121617 |
| ./entries/247/base_insns | integer | 8 |
| ./entries/247/target_insns | integer | 8 |
| ./entries/247/export_name_of_target | null |  |
| ./entries/247/note | string |  |
| ./entries/247/origin_version | string | 2.07 |
| ./entries/247/match | string | exact |
| ./entries/247/boundary_source | string | matched instruction window |
| ./entries/247/quality_class | string | exact |
| ./entries/248 | object | 18 |
| ./entries/248/name | string | FullAnimation |
| ./entries/248/start | integer | 130320 |
| ./entries/248/end | integer | 130399 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.07 |
| ./entries/248/method | string | exact |
| ./entries/248/quality | integer | 1 |
| ./entries/248/exact | boolean | true |
| ./entries/248/base_start | integer | 121620 |
| ./entries/248/base_end | integer | 121699 |
| ./entries/248/base_insns | integer | 34 |
| ./entries/248/target_insns | integer | 34 |
| ./entries/248/export_name_of_target | null |  |
| ./entries/248/note | string |  |
| ./entries/248/origin_version | string | 2.07 |
| ./entries/248/match | string | exact |
| ./entries/248/boundary_source | string | matched instruction window |
| ./entries/248/quality_class | string | exact |
| ./entries/249 | object | 18 |
| ./entries/249/name | string | AnimationStruct |
| ./entries/249/start | integer | 130400 |
| ./entries/249/end | integer | 130433 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.07 |
| ./entries/249/method | string | exact |
| ./entries/249/quality | integer | 1 |
| ./entries/249/exact | boolean | true |
| ./entries/249/base_start | integer | 121700 |
| ./entries/249/base_end | integer | 121733 |
| ./entries/249/base_insns | integer | 11 |
| ./entries/249/target_insns | integer | 11 |
| ./entries/249/export_name_of_target | null |  |
| ./entries/249/note | string |  |
| ./entries/249/origin_version | string | 2.07 |
| ./entries/249/match | string | exact |
| ./entries/249/boundary_source | string | matched instruction window |
| ./entries/249/quality_class | string | exact |
| ./entries/250 | object | 18 |
| ./entries/250/name | string | sprstruc |
| ./entries/250/start | integer | 130436 |
| ./entries/250/end | integer | 130453 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.07 |
| ./entries/250/method | string | exact |
| ./entries/250/quality | integer | 1 |
| ./entries/250/exact | boolean | true |
| ./entries/250/base_start | integer | 121736 |
| ./entries/250/base_end | integer | 121753 |
| ./entries/250/base_insns | integer | 8 |
| ./entries/250/target_insns | integer | 8 |
| ./entries/250/export_name_of_target | null |  |
| ./entries/250/note | string |  |
| ./entries/250/origin_version | string | 2.07 |
| ./entries/250/match | string | exact |
| ./entries/250/boundary_source | string | matched instruction window |
| ./entries/250/quality_class | string | exact |
| ./entries/251 | object | 18 |
| ./entries/251/name | string | fixtof |
| ./entries/251/start | integer | 130464 |
| ./entries/251/end | integer | 130497 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.07 |
| ./entries/251/method | string | exact |
| ./entries/251/quality | integer | 1 |
| ./entries/251/exact | boolean | true |
| ./entries/251/base_start | integer | 121764 |
| ./entries/251/base_end | integer | 121797 |
| ./entries/251/base_insns | integer | 14 |
| ./entries/251/target_insns | integer | 14 |
| ./entries/251/export_name_of_target | null |  |
| ./entries/251/note | string |  |
| ./entries/251/origin_version | string | 2.07 |
| ./entries/251/match | string | exact |
| ./entries/251/boundary_source | string | matched instruction window |
| ./entries/251/quality_class | string | exact |
| ./entries/252 | object | 18 |
| ./entries/252/name | string | fixtoi |
| ./entries/252/start | integer | 130500 |
| ./entries/252/end | integer | 130536 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.07 |
| ./entries/252/method | string | exact-monotonic |
| ./entries/252/quality | integer | 1 |
| ./entries/252/exact | boolean | true |
| ./entries/252/base_start | integer | 121800 |
| ./entries/252/base_end | integer | 121836 |
| ./entries/252/base_insns | integer | 17 |
| ./entries/252/target_insns | integer | 17 |
| ./entries/252/export_name_of_target | null |  |
| ./entries/252/note | string | unique inside neighbour bounds |
| ./entries/252/origin_version | string | 2.07 |
| ./entries/252/match | string | exact |
| ./entries/252/boundary_source | string | matched instruction window |
| ./entries/252/quality_class | string | exact |
| ./entries/253 | object | 18 |
| ./entries/253/name | string | _getpixel |
| ./entries/253/start | integer | 130540 |
| ./entries/253/end | integer | 130599 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.07 |
| ./entries/253/method | string | exact |
| ./entries/253/quality | integer | 1 |
| ./entries/253/exact | boolean | true |
| ./entries/253/base_start | integer | 121840 |
| ./entries/253/base_end | integer | 121899 |
| ./entries/253/base_insns | integer | 27 |
| ./entries/253/target_insns | integer | 27 |
| ./entries/253/export_name_of_target | null |  |
| ./entries/253/note | string |  |
| ./entries/253/origin_version | string | 2.07 |
| ./entries/253/match | string | exact |
| ./entries/253/boundary_source | string | matched instruction window |
| ./entries/253/quality_class | string | exact |
| ./entries/254 | object | 18 |
| ./entries/254/name | string | _putpixel |
| ./entries/254/start | integer | 130600 |
| ./entries/254/end | integer | 130654 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.07 |
| ./entries/254/method | string | exact |
| ./entries/254/quality | integer | 1 |
| ./entries/254/exact | boolean | true |
| ./entries/254/base_start | integer | 121900 |
| ./entries/254/base_end | integer | 121954 |
| ./entries/254/base_insns | integer | 25 |
| ./entries/254/target_insns | integer | 25 |
| ./entries/254/export_name_of_target | null |  |
| ./entries/254/note | string |  |
| ./entries/254/origin_version | string | 2.07 |
| ./entries/254/match | string | exact |
| ./entries/254/boundary_source | string | matched instruction window |
| ./entries/254/quality_class | string | exact |
| ./entries/255 | object | 18 |
| ./entries/255/name | string | bmp_read_line |
| ./entries/255/start | integer | 130656 |
| ./entries/255/end | integer | 130694 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.07 |
| ./entries/255/method | string | exact |
| ./entries/255/quality | integer | 1 |
| ./entries/255/exact | boolean | true |
| ./entries/255/base_start | integer | 121956 |
| ./entries/255/base_end | integer | 121994 |
| ./entries/255/base_insns | integer | 20 |
| ./entries/255/target_insns | integer | 20 |
| ./entries/255/export_name_of_target | null |  |
| ./entries/255/note | string |  |
| ./entries/255/origin_version | string | 2.07 |
| ./entries/255/match | string | exact |
| ./entries/255/boundary_source | string | matched instruction window |
| ./entries/255/quality_class | string | exact |
| ./entries/256 | object | 18 |
| ./entries/256/name | string | bmp_write_line |
| ./entries/256/start | integer | 130696 |
| ./entries/256/end | integer | 130734 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.07 |
| ./entries/256/method | string | exact |
| ./entries/256/quality | integer | 1 |
| ./entries/256/exact | boolean | true |
| ./entries/256/base_start | integer | 121996 |
| ./entries/256/base_end | integer | 122034 |
| ./entries/256/base_insns | integer | 20 |
| ./entries/256/target_insns | integer | 20 |
| ./entries/256/export_name_of_target | null |  |
| ./entries/256/note | string |  |
| ./entries/256/origin_version | string | 2.07 |
| ./entries/256/match | string | exact |
| ./entries/256/boundary_source | string | matched instruction window |
| ./entries/256/quality_class | string | exact |
| ./entries/257 | object | 18 |
| ./entries/257/name | string | clear_to_color |
| ./entries/257/start | integer | 130736 |
| ./entries/257/end | integer | 130768 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.07 |
| ./entries/257/method | string | exact |
| ./entries/257/quality | integer | 1 |
| ./entries/257/exact | boolean | true |
| ./entries/257/base_start | integer | 122036 |
| ./entries/257/base_end | integer | 122068 |
| ./entries/257/base_insns | integer | 19 |
| ./entries/257/target_insns | integer | 19 |
| ./entries/257/export_name_of_target | null |  |
| ./entries/257/note | string |  |
| ./entries/257/origin_version | string | 2.07 |
| ./entries/257/match | string | exact |
| ./entries/257/boundary_source | string | matched instruction window |
| ./entries/257/quality_class | string | exact |
| ./entries/258 | object | 18 |
| ./entries/258/name | string | draw_sprite |
| ./entries/258/start | integer | 130928 |
| ./entries/258/end | integer | 131017 |
| ./entries/258/kind | string | transferred |
| ./entries/258/source_version | string | 2.07 |
| ./entries/258/method | string | exact |
| ./entries/258/quality | integer | 1 |
| ./entries/258/exact | boolean | true |
| ./entries/258/base_start | integer | 122072 |
| ./entries/258/base_end | integer | 122161 |
| ./entries/258/base_insns | integer | 42 |
| ./entries/258/target_insns | integer | 42 |
| ./entries/258/export_name_of_target | null |  |
| ./entries/258/note | string |  |
| ./entries/258/origin_version | string | 2.07 |
| ./entries/258/match | string | exact |
| ./entries/258/boundary_source | string | matched instruction window |
| ./entries/258/quality_class | string | exact |
| ./entries/259 | object | 18 |
| ./entries/259/name | string | rectfill |
| ./entries/259/start | integer | 131020 |
| ./entries/259/end | integer | 131077 |
| ./entries/259/kind | string | transferred |
| ./entries/259/source_version | string | 2.07 |
| ./entries/259/method | string | exact-monotonic |
| ./entries/259/quality | integer | 1 |
| ./entries/259/exact | boolean | true |
| ./entries/259/base_start | integer | 122164 |
| ./entries/259/base_end | integer | 122221 |
| ./entries/259/base_insns | integer | 28 |
| ./entries/259/target_insns | integer | 28 |
| ./entries/259/export_name_of_target | null |  |
| ./entries/259/note | string | unique inside neighbour bounds |
| ./entries/259/origin_version | string | 2.07 |
| ./entries/259/match | string | exact |
| ./entries/259/boundary_source | string | matched instruction window |
| ./entries/259/quality_class | string | exact |
| ./entries/260 | object | 18 |
| ./entries/260/name | string | line |
| ./entries/260/start | integer | 131080 |
| ./entries/260/end | integer | 131137 |
| ./entries/260/kind | string | transferred |
| ./entries/260/source_version | string | 2.07 |
| ./entries/260/method | string | exact-monotonic |
| ./entries/260/quality | integer | 1 |
| ./entries/260/exact | boolean | true |
| ./entries/260/base_start | integer | 122224 |
| ./entries/260/base_end | integer | 122281 |
| ./entries/260/base_insns | integer | 28 |
| ./entries/260/target_insns | integer | 28 |
| ./entries/260/export_name_of_target | null |  |
| ./entries/260/note | string | unique inside neighbour bounds |
| ./entries/260/origin_version | string | 2.07 |
| ./entries/260/match | string | exact |
| ./entries/260/boundary_source | string | matched instruction window |
| ./entries/260/quality_class | string | exact |
| ./entries/261 | object | 18 |
| ./entries/261/name | string | hline |
| ./entries/261/start | integer | 131140 |
| ./entries/261/end | integer | 131194 |
| ./entries/261/kind | string | transferred |
| ./entries/261/source_version | string | 2.07 |
| ./entries/261/method | string | exact |
| ./entries/261/quality | integer | 1 |
| ./entries/261/exact | boolean | true |
| ./entries/261/base_start | integer | 122284 |
| ./entries/261/base_end | integer | 122338 |
| ./entries/261/base_insns | integer | 27 |
| ./entries/261/target_insns | integer | 27 |
| ./entries/261/export_name_of_target | null |  |
| ./entries/261/note | string |  |
| ./entries/261/origin_version | string | 2.07 |
| ./entries/261/match | string | exact |
| ./entries/261/boundary_source | string | matched instruction window |
| ./entries/261/quality_class | string | exact |
| ./entries/262 | object | 18 |
| ./entries/262/name | string | putpixel |
| ./entries/262/start | integer | 131196 |
| ./entries/262/end | integer | 131247 |
| ./entries/262/kind | string | transferred |
| ./entries/262/source_version | string | 2.07 |
| ./entries/262/method | string | exact-monotonic |
| ./entries/262/quality | integer | 1 |
| ./entries/262/exact | boolean | true |
| ./entries/262/base_start | integer | 122340 |
| ./entries/262/base_end | integer | 122391 |
| ./entries/262/base_insns | integer | 26 |
| ./entries/262/target_insns | integer | 26 |
| ./entries/262/export_name_of_target | null |  |
| ./entries/262/note | string | unique inside neighbour bounds |
| ./entries/262/origin_version | string | 2.07 |
| ./entries/262/match | string | exact |
| ./entries/262/boundary_source | string | matched instruction window |
| ./entries/262/quality_class | string | exact |
| ./entries/263 | object | 18 |
| ./entries/263/name | string | getpixel |
| ./entries/263/start | integer | 131248 |
| ./entries/263/end | integer | 131299 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.07 |
| ./entries/263/method | string | exact-monotonic |
| ./entries/263/quality | integer | 1 |
| ./entries/263/exact | boolean | true |
| ./entries/263/base_start | integer | 122392 |
| ./entries/263/base_end | integer | 122443 |
| ./entries/263/base_insns | integer | 27 |
| ./entries/263/target_insns | integer | 27 |
| ./entries/263/export_name_of_target | null |  |
| ./entries/263/note | string | unique inside neighbour bounds |
| ./entries/263/origin_version | string | 2.07 |
| ./entries/263/match | string | exact |
| ./entries/263/boundary_source | string | matched instruction window |
| ./entries/263/quality_class | string | exact |
| ./entries/264 | object | 18 |
| ./entries/264/name | string | __my_wbutt |
| ./entries/264/start | integer | 134224 |
| ./entries/264/end | integer | 134320 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.07 |
| ./entries/264/method | string | fuzzy |
| ./entries/264/quality | number | 0.8333 |
| ./entries/264/exact | boolean | false |
| ./entries/264/base_start | integer | 124956 |
| ./entries/264/base_end | integer | 125050 |
| ./entries/264/base_insns | integer | 34 |
| ./entries/264/target_insns | integer | 38 |
| ./entries/264/export_name_of_target | null |  |
| ./entries/264/note | string | best similarity over ret-bounded windows at function starts (margin 0.6841) |
| ./entries/264/origin_version | string | 2.07 |
| ./entries/264/match | string | fuzzy |
| ./entries/264/boundary_source | string | matched instruction window |
| ./entries/264/quality_class | string | fuzzy |
| ./entries/265 | object | 18 |
| ./entries/265/name | string | multiply_up |
| ./entries/265/start | integer | 134384 |
| ./entries/265/end | integer | 134456 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.07 |
| ./entries/265/method | string | exact |
| ./entries/265/quality | integer | 1 |
| ./entries/265/exact | boolean | true |
| ./entries/265/base_start | integer | 125116 |
| ./entries/265/base_end | integer | 125188 |
| ./entries/265/base_insns | integer | 24 |
| ./entries/265/target_insns | integer | 24 |
| ./entries/265/export_name_of_target | null |  |
| ./entries/265/note | string |  |
| ./entries/265/origin_version | string | 2.07 |
| ./entries/265/match | string | exact |
| ./entries/265/boundary_source | string | matched instruction window |
| ./entries/265/quality_class | string | exact |
| ./entries/266 | object | 18 |
| ./entries/266/name | string | CSCIEraseWindow |
| ./entries/266/start | integer | 134832 |
| ./entries/266/end | integer | 135004 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.07 |
| ./entries/266/method | string | exact |
| ./entries/266/quality | integer | 1 |
| ./entries/266/exact | boolean | true |
| ./entries/266/base_start | integer | 125564 |
| ./entries/266/base_end | integer | 125736 |
| ./entries/266/base_insns | integer | 57 |
| ./entries/266/target_insns | integer | 57 |
| ./entries/266/export_name_of_target | null |  |
| ./entries/266/note | string |  |
| ./entries/266/origin_version | string | 2.07 |
| ./entries/266/match | string | exact |
| ./entries/266/boundary_source | string | matched instruction window |
| ./entries/266/quality_class | string | exact |
| ./entries/267 | object | 18 |
| ./entries/267/name | string | checkcontrols |
| ./entries/267/start | integer | 135008 |
| ./entries/267/end | integer | 135203 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.07 |
| ./entries/267/method | string | exact |
| ./entries/267/quality | integer | 1 |
| ./entries/267/exact | boolean | true |
| ./entries/267/base_start | integer | 125740 |
| ./entries/267/base_end | integer | 125935 |
| ./entries/267/base_insns | integer | 63 |
| ./entries/267/target_insns | integer | 63 |
| ./entries/267/export_name_of_target | null |  |
| ./entries/267/note | string |  |
| ./entries/267/origin_version | string | 2.07 |
| ./entries/267/match | string | exact |
| ./entries/267/boundary_source | string | matched instruction window |
| ./entries/267/quality_class | string | exact |
| ./entries/268 | object | 18 |
| ./entries/268/name | string | finddefaultcontrol |
| ./entries/268/start | integer | 135204 |
| ./entries/268/end | integer | 135349 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.07 |
| ./entries/268/method | string | exact |
| ./entries/268/quality | integer | 1 |
| ./entries/268/exact | boolean | true |
| ./entries/268/base_start | integer | 125936 |
| ./entries/268/base_end | integer | 126081 |
| ./entries/268/base_insns | integer | 47 |
| ./entries/268/target_insns | integer | 47 |
| ./entries/268/export_name_of_target | null |  |
| ./entries/268/note | string |  |
| ./entries/268/origin_version | string | 2.07 |
| ./entries/268/match | string | exact |
| ./entries/268/boundary_source | string | matched instruction window |
| ./entries/268/quality_class | string | exact |
| ./entries/269 | object | 18 |
| ./entries/269/name | string | CSCIWaitMessage |
| ./entries/269/start | integer | 135352 |
| ./entries/269/end | integer | 136007 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.07 |
| ./entries/269/method | string | exact |
| ./entries/269/quality | integer | 1 |
| ./entries/269/exact | boolean | true |
| ./entries/269/base_start | integer | 126084 |
| ./entries/269/base_end | integer | 126739 |
| ./entries/269/base_insns | integer | 205 |
| ./entries/269/target_insns | integer | 205 |
| ./entries/269/export_name_of_target | null |  |
| ./entries/269/note | string |  |
| ./entries/269/origin_version | string | 2.07 |
| ./entries/269/match | string | exact |
| ./entries/269/boundary_source | string | matched instruction window |
| ./entries/269/quality_class | string | exact |
| ./entries/270 | object | 18 |
| ./entries/270/name | string | CSCIDeleteControl |
| ./entries/270/start | integer | 136944 |
| ./entries/270/end | integer | 137001 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.07 |
| ./entries/270/method | string | exact |
| ./entries/270/quality | integer | 1 |
| ./entries/270/exact | boolean | true |
| ./entries/270/base_start | integer | 127676 |
| ./entries/270/base_end | integer | 127733 |
| ./entries/270/base_insns | integer | 17 |
| ./entries/270/target_insns | integer | 17 |
| ./entries/270/export_name_of_target | null |  |
| ./entries/270/note | string |  |
| ./entries/270/origin_version | string | 2.07 |
| ./entries/270/match | string | exact |
| ./entries/270/boundary_source | string | matched instruction window |
| ./entries/270/quality_class | string | exact |
| ./entries/271 | object | 18 |
| ./entries/271/name | string | CSCISendControlMessage |
| ./entries/271/start | integer | 137004 |
| ./entries/271/end | integer | 137127 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.07 |
| ./entries/271/method | string | exact |
| ./entries/271/quality | integer | 1 |
| ./entries/271/exact | boolean | true |
| ./entries/271/base_start | integer | 127736 |
| ./entries/271/base_end | integer | 127859 |
| ./entries/271/base_insns | integer | 47 |
| ./entries/271/target_insns | integer | 47 |
| ./entries/271/export_name_of_target | null |  |
| ./entries/271/note | string |  |
| ./entries/271/origin_version | string | 2.07 |
| ./entries/271/match | string | exact |
| ./entries/271/boundary_source | string | matched instruction window |
| ./entries/271/quality_class | string | exact |
| ./entries/272 | object | 18 |
| ./entries/272/name | string | loadgamedialog |
| ./entries/272/start | integer | 138088 |
| ./entries/272/end | integer | 138690 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.07 |
| ./entries/272/method | string | exact |
| ./entries/272/quality | integer | 1 |
| ./entries/272/exact | boolean | true |
| ./entries/272/base_start | integer | 128820 |
| ./entries/272/base_end | integer | 129422 |
| ./entries/272/base_insns | integer | 206 |
| ./entries/272/target_insns | integer | 206 |
| ./entries/272/export_name_of_target | null |  |
| ./entries/272/note | string |  |
| ./entries/272/origin_version | string | 2.07 |
| ./entries/272/match | string | exact |
| ./entries/272/boundary_source | string | matched instruction window |
| ./entries/272/quality_class | string | exact |
| ./entries/273 | object | 18 |
| ./entries/273/name | string | savegamedialog |
| ./entries/273/start | integer | 139080 |
| ./entries/273/end | integer | 140875 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.07 |
| ./entries/273/method | string | exact |
| ./entries/273/quality | integer | 1 |
| ./entries/273/exact | boolean | true |
| ./entries/273/base_start | integer | 129760 |
| ./entries/273/base_end | integer | 131555 |
| ./entries/273/base_insns | integer | 542 |
| ./entries/273/target_insns | integer | 542 |
| ./entries/273/export_name_of_target | null |  |
| ./entries/273/note | string |  |
| ./entries/273/origin_version | string | 2.07 |
| ./entries/273/match | string | exact |
| ./entries/273/boundary_source | string | matched instruction window |
| ./entries/273/quality_class | string | exact |
| ./entries/274 | object | 18 |
| ./entries/274/name | string | myscimessagebox |
| ./entries/274/start | integer | 140876 |
| ./entries/274/end | integer | 141153 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.07 |
| ./entries/274/method | string | exact |
| ./entries/274/quality | integer | 1 |
| ./entries/274/exact | boolean | true |
| ./entries/274/base_start | integer | 131556 |
| ./entries/274/base_end | integer | 131833 |
| ./entries/274/base_insns | integer | 93 |
| ./entries/274/target_insns | integer | 93 |
| ./entries/274/export_name_of_target | null |  |
| ./entries/274/note | string |  |
| ./entries/274/origin_version | string | 2.07 |
| ./entries/274/match | string | exact |
| ./entries/274/boundary_source | string | matched instruction window |
| ./entries/274/quality_class | string | exact |
| ./entries/275 | object | 18 |
| ./entries/275/name | string | introdialog |
| ./entries/275/start | integer | 141156 |
| ./entries/275/end | integer | 141505 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.07 |
| ./entries/275/method | string | exact |
| ./entries/275/quality | integer | 1 |
| ./entries/275/exact | boolean | true |
| ./entries/275/base_start | integer | 131836 |
| ./entries/275/base_end | integer | 132185 |
| ./entries/275/base_insns | integer | 118 |
| ./entries/275/target_insns | integer | 118 |
| ./entries/275/export_name_of_target | null |  |
| ./entries/275/note | string |  |
| ./entries/275/origin_version | string | 2.07 |
| ./entries/275/match | string | exact |
| ./entries/275/boundary_source | string | matched instruction window |
| ./entries/275/quality_class | string | exact |
| ./entries/276 | object | 18 |
| ./entries/276/name | string | quitdialog |
| ./entries/276/start | integer | 141508 |
| ./entries/276/end | integer | 141601 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.07 |
| ./entries/276/method | string | exact |
| ./entries/276/quality | integer | 1 |
| ./entries/276/exact | boolean | true |
| ./entries/276/base_start | integer | 132188 |
| ./entries/276/base_end | integer | 132281 |
| ./entries/276/base_insns | integer | 38 |
| ./entries/276/target_insns | integer | 38 |
| ./entries/276/export_name_of_target | null |  |
| ./entries/276/note | string |  |
| ./entries/276/origin_version | string | 2.07 |
| ./entries/276/match | string | exact |
| ./entries/276/boundary_source | string | matched instruction window |
| ./entries/276/quality_class | string | exact |
| ./entries/277 | object | 18 |
| ./entries/277/name | string | MyTextBox |
| ./entries/277/start | integer | 141604 |
| ./entries/277/end | integer | 141719 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.07 |
| ./entries/277/method | string | exact |
| ./entries/277/quality | integer | 1 |
| ./entries/277/exact | boolean | true |
| ./entries/277/base_start | integer | 132284 |
| ./entries/277/base_end | integer | 132399 |
| ./entries/277/base_insns | integer | 44 |
| ./entries/277/target_insns | integer | 44 |
| ./entries/277/export_name_of_target | null |  |
| ./entries/277/note | string |  |
| ./entries/277/origin_version | string | 2.07 |
| ./entries/277/match | string | exact |
| ./entries/277/boundary_source | string | matched instruction window |
| ./entries/277/quality_class | string | exact |
| ./entries/278 | object | 18 |
| ./entries/278/name | string | MyLabel |
| ./entries/278/start | integer | 141720 |
| ./entries/278/end | integer | 141815 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.07 |
| ./entries/278/method | string | exact |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 132400 |
| ./entries/278/base_end | integer | 132495 |
| ./entries/278/base_insns | integer | 37 |
| ./entries/278/target_insns | integer | 37 |
| ./entries/278/export_name_of_target | null |  |
| ./entries/278/note | string |  |
| ./entries/278/origin_version | string | 2.07 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/278/quality_class | string | exact |
| ./entries/279 | object | 18 |
| ./entries/279/name | string | MyListBox |
| ./entries/279/start | integer | 141816 |
| ./entries/279/end | integer | 141979 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.07 |
| ./entries/279/method | string | exact |
| ./entries/279/quality | integer | 1 |
| ./entries/279/exact | boolean | true |
| ./entries/279/base_start | integer | 132496 |
| ./entries/279/base_end | integer | 132659 |
| ./entries/279/base_insns | integer | 56 |
| ./entries/279/target_insns | integer | 56 |
| ./entries/279/export_name_of_target | null |  |
| ./entries/279/note | string |  |
| ./entries/279/origin_version | string | 2.07 |
| ./entries/279/match | string | exact |
| ./entries/279/boundary_source | string | matched instruction window |
| ./entries/279/quality_class | string | exact |
| ./entries/280 | object | 18 |
| ./entries/280/name | string | PushButton |
| ./entries/280/start | integer | 141980 |
| ./entries/280/end | integer | 142083 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.07 |
| ./entries/280/method | string | exact |
| ./entries/280/quality | integer | 1 |
| ./entries/280/exact | boolean | true |
| ./entries/280/base_start | integer | 132660 |
| ./entries/280/base_end | integer | 132763 |
| ./entries/280/base_insns | integer | 39 |
| ./entries/280/target_insns | integer | 39 |
| ./entries/280/export_name_of_target | null |  |
| ./entries/280/note | string |  |
| ./entries/280/origin_version | string | 2.07 |
| ./entries/280/match | string | exact |
| ./entries/280/boundary_source | string | matched instruction window |
| ./entries/280/quality_class | string | exact |
| ./entries/281 | object | 18 |
| ./entries/281/name | string | drawifneeded |
| ./entries/281/start | integer | 142084 |
| ./entries/281/end | integer | 142146 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.07 |
| ./entries/281/method | string | exact |
| ./entries/281/quality | integer | 1 |
| ./entries/281/exact | boolean | true |
| ./entries/281/base_start | integer | 132764 |
| ./entries/281/base_end | integer | 132826 |
| ./entries/281/base_insns | integer | 28 |
| ./entries/281/target_insns | integer | 28 |
| ./entries/281/export_name_of_target | null |  |
| ./entries/281/note | string |  |
| ./entries/281/origin_version | string | 2.07 |
| ./entries/281/match | string | exact |
| ./entries/281/boundary_source | string | matched instruction window |
| ./entries/281/quality_class | string | exact |
| ./entries/282 | object | 18 |
| ./entries/282/name | string | mouseisinarea |
| ./entries/282/start | integer | 142148 |
| ./entries/282/end | integer | 142264 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.07 |
| ./entries/282/method | string | exact |
| ./entries/282/quality | integer | 1 |
| ./entries/282/exact | boolean | true |
| ./entries/282/base_start | integer | 132828 |
| ./entries/282/base_end | integer | 132944 |
| ./entries/282/base_insns | integer | 42 |
| ./entries/282/target_insns | integer | 42 |
| ./entries/282/export_name_of_target | null |  |
| ./entries/282/note | string |  |
| ./entries/282/origin_version | string | 2.07 |
| ./entries/282/match | string | exact |
| ./entries/282/boundary_source | string | matched instruction window |
| ./entries/282/quality_class | string | exact |
| ./entries/283 | object | 18 |
| ./entries/283/name | string | NewControl |
| ./entries/283/start | integer | 142268 |
| ./entries/283/end | integer | 142297 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.07 |
| ./entries/283/method | string | exact |
| ./entries/283/quality | integer | 1 |
| ./entries/283/exact | boolean | true |
| ./entries/283/base_start | integer | 132948 |
| ./entries/283/base_end | integer | 132977 |
| ./entries/283/base_insns | integer | 11 |
| ./entries/283/target_insns | integer | 11 |
| ./entries/283/export_name_of_target | null |  |
| ./entries/283/note | string |  |
| ./entries/283/origin_version | string | 2.07 |
| ./entries/283/match | string | exact |
| ./entries/283/boundary_source | string | matched instruction window |
| ./entries/283/quality_class | string | exact |
| ./entries/284 | object | 18 |
| ./entries/284/name | string | rectfill |
| ./entries/284/start | integer | 142300 |
| ./entries/284/end | integer | 142357 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.07 |
| ./entries/284/method | string | exact-monotonic |
| ./entries/284/quality | integer | 1 |
| ./entries/284/exact | boolean | true |
| ./entries/284/base_start | integer | 132980 |
| ./entries/284/base_end | integer | 133037 |
| ./entries/284/base_insns | integer | 28 |
| ./entries/284/target_insns | integer | 28 |
| ./entries/284/export_name_of_target | null |  |
| ./entries/284/note | string | unique inside neighbour bounds |
| ./entries/284/origin_version | string | 2.07 |
| ./entries/284/match | string | exact |
| ./entries/284/boundary_source | string | matched instruction window |
| ./entries/284/quality_class | string | exact |
| ./entries/285 | object | 18 |
| ./entries/285/name | string | pressedon |
| ./entries/285/start | integer | 142840 |
| ./entries/285/end | integer | 142853 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.07 |
| ./entries/285/method | string | exact-monotonic |
| ./entries/285/quality | integer | 1 |
| ./entries/285/exact | boolean | true |
| ./entries/285/base_start | integer | 133520 |
| ./entries/285/base_end | integer | 133533 |
| ./entries/285/base_insns | integer | 8 |
| ./entries/285/target_insns | integer | 8 |
| ./entries/285/export_name_of_target | null |  |
| ./entries/285/note | string | unique inside neighbour bounds |
| ./entries/285/origin_version | string | 2.07 |
| ./entries/285/match | string | exact |
| ./entries/285/boundary_source | string | matched instruction window |
| ./entries/285/quality_class | string | exact |
| ./entries/286 | object | 18 |
| ./entries/286/name | string | processmessage |
| ./entries/286/start | integer | 143152 |
| ./entries/286/end | integer | 143182 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.07 |
| ./entries/286/method | string | exact-monotonic |
| ./entries/286/quality | integer | 1 |
| ./entries/286/exact | boolean | true |
| ./entries/286/base_start | integer | 133832 |
| ./entries/286/base_end | integer | 133862 |
| ./entries/286/base_insns | integer | 15 |
| ./entries/286/target_insns | integer | 15 |
| ./entries/286/export_name_of_target | null |  |
| ./entries/286/note | string | unique inside neighbour bounds |
| ./entries/286/origin_version | string | 2.07 |
| ./entries/286/match | string | exact |
| ./entries/286/boundary_source | string | matched instruction window |
| ./entries/286/quality_class | string | exact |
| ./entries/287 | object | 18 |
| ./entries/287/name | string | draw |
| ./entries/287/start | integer | 143200 |
| ./entries/287/end | integer | 143515 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.07 |
| ./entries/287/method | string | exact |
| ./entries/287/quality | integer | 1 |
| ./entries/287/exact | boolean | true |
| ./entries/287/base_start | integer | 133880 |
| ./entries/287/base_end | integer | 134195 |
| ./entries/287/base_insns | integer | 114 |
| ./entries/287/target_insns | integer | 114 |
| ./entries/287/export_name_of_target | null |  |
| ./entries/287/note | string |  |
| ./entries/287/origin_version | string | 2.07 |
| ./entries/287/match | string | exact |
| ./entries/287/boundary_source | string | matched instruction window |
| ./entries/287/quality_class | string | exact |
| ./entries/288 | object | 18 |
| ./entries/288/name | string | processmessage |
| ./entries/288/start | integer | 143584 |
| ./entries/288/end | integer | 144179 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.07 |
| ./entries/288/method | string | exact |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 134264 |
| ./entries/288/base_end | integer | 134859 |
| ./entries/288/base_insns | integer | 199 |
| ./entries/288/target_insns | integer | 199 |
| ./entries/288/export_name_of_target | null |  |
| ./entries/288/note | string |  |
| ./entries/288/origin_version | string | 2.07 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/288/quality_class | string | exact |
| ./entries/289 | object | 18 |
| ./entries/289/name | string | additem |
| ./entries/289/start | integer | 144180 |
| ./entries/289/end | integer | 144290 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.07 |
| ./entries/289/method | string | exact |
| ./entries/289/quality | integer | 1 |
| ./entries/289/exact | boolean | true |
| ./entries/289/base_start | integer | 134860 |
| ./entries/289/base_end | integer | 134970 |
| ./entries/289/base_insns | integer | 39 |
| ./entries/289/target_insns | integer | 39 |
| ./entries/289/export_name_of_target | null |  |
| ./entries/289/note | string |  |
| ./entries/289/origin_version | string | 2.07 |
| ./entries/289/match | string | exact |
| ./entries/289/boundary_source | string | matched instruction window |
| ./entries/289/quality_class | string | exact |
| ./entries/290 | object | 18 |
| ./entries/290/name | string | pressedon |
| ./entries/290/start | integer | 144292 |
| ./entries/290/end | integer | 144575 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.07 |
| ./entries/290/method | string | exact |
| ./entries/290/quality | integer | 1 |
| ./entries/290/exact | boolean | true |
| ./entries/290/base_start | integer | 134972 |
| ./entries/290/base_end | integer | 135255 |
| ./entries/290/base_insns | integer | 105 |
| ./entries/290/target_insns | integer | 105 |
| ./entries/290/export_name_of_target | null |  |
| ./entries/290/note | string |  |
| ./entries/290/origin_version | string | 2.07 |
| ./entries/290/match | string | exact |
| ./entries/290/boundary_source | string | matched instruction window |
| ./entries/290/quality_class | string | exact |
| ./entries/291 | object | 18 |
| ./entries/291/name | string | clearlist |
| ./entries/291/start | integer | 145476 |
| ./entries/291/end | integer | 145547 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.07 |
| ./entries/291/method | string | exact |
| ./entries/291/quality | integer | 1 |
| ./entries/291/exact | boolean | true |
| ./entries/291/base_start | integer | 136152 |
| ./entries/291/base_end | integer | 136223 |
| ./entries/291/base_insns | integer | 25 |
| ./entries/291/target_insns | integer | 25 |
| ./entries/291/export_name_of_target | null |  |
| ./entries/291/note | string |  |
| ./entries/291/origin_version | string | 2.07 |
| ./entries/291/match | string | exact |
| ./entries/291/boundary_source | string | matched instruction window |
| ./entries/291/quality_class | string | exact |
| ./entries/292 | object | 18 |
| ./entries/292/name | string | pressedon |
| ./entries/292/start | integer | 145648 |
| ./entries/292/end | integer | 145843 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.07 |
| ./entries/292/method | string | exact |
| ./entries/292/quality | integer | 1 |
| ./entries/292/exact | boolean | true |
| ./entries/292/base_start | integer | 136324 |
| ./entries/292/base_end | integer | 136519 |
| ./entries/292/base_insns | integer | 75 |
| ./entries/292/target_insns | integer | 75 |
| ./entries/292/export_name_of_target | null |  |
| ./entries/292/note | string |  |
| ./entries/292/origin_version | string | 2.07 |
| ./entries/292/match | string | exact |
| ./entries/292/boundary_source | string | matched instruction window |
| ./entries/292/quality_class | string | exact |
| ./entries/293 | object | 18 |
| ./entries/293/name | string | drawandmouse |
| ./entries/293/start | integer | 146380 |
| ./entries/293/end | integer | 146437 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.07 |
| ./entries/293/method | string | exact |
| ./entries/293/quality | integer | 1 |
| ./entries/293/exact | boolean | true |
| ./entries/293/base_start | integer | 137048 |
| ./entries/293/base_end | integer | 137105 |
| ./entries/293/base_insns | integer | 26 |
| ./entries/293/target_insns | integer | 26 |
| ./entries/293/export_name_of_target | null |  |
| ./entries/293/note | string |  |
| ./entries/293/origin_version | string | 2.07 |
| ./entries/293/match | string | exact |
| ./entries/293/boundary_source | string | matched instruction window |
| ./entries/293/quality_class | string | exact |
| ./entries/294 | object | 18 |
| ./entries/294/name | string | line |
| ./entries/294/start | integer | 146496 |
| ./entries/294/end | integer | 146553 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.07 |
| ./entries/294/method | string | exact-monotonic |
| ./entries/294/quality | integer | 1 |
| ./entries/294/exact | boolean | true |
| ./entries/294/base_start | integer | 137164 |
| ./entries/294/base_end | integer | 137221 |
| ./entries/294/base_insns | integer | 28 |
| ./entries/294/target_insns | integer | 28 |
| ./entries/294/export_name_of_target | null |  |
| ./entries/294/note | string | unique inside neighbour bounds |
| ./entries/294/origin_version | string | 2.07 |
| ./entries/294/match | string | exact |
| ./entries/294/boundary_source | string | matched instruction window |
| ./entries/294/quality_class | string | exact |
| ./entries/295 | object | 18 |
| ./entries/295/name | string | init_language_text |
| ./entries/295/start | integer | 147448 |
| ./entries/295/end | integer | 147677 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.07 |
| ./entries/295/method | string | exact |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 138116 |
| ./entries/295/base_end | integer | 138345 |
| ./entries/295/base_insns | integer | 70 |
| ./entries/295/target_insns | integer | 70 |
| ./entries/295/export_name_of_target | null |  |
| ./entries/295/note | string |  |
| ./entries/295/origin_version | string | 2.07 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/295/quality_class | string | exact |
| ./entries/296 | object | 18 |
| ./entries/296/name | string | draw_box |
| ./entries/296/start | integer | 147708 |
| ./entries/296/end | integer | 148441 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.07 |
| ./entries/296/method | string | exact |
| ./entries/296/quality | integer | 1 |
| ./entries/296/exact | boolean | true |
| ./entries/296/base_start | integer | 138376 |
| ./entries/296/base_end | integer | 139109 |
| ./entries/296/base_insns | integer | 211 |
| ./entries/296/target_insns | integer | 211 |
| ./entries/296/export_name_of_target | null |  |
| ./entries/296/note | string |  |
| ./entries/296/origin_version | string | 2.07 |
| ./entries/296/match | string | exact |
| ./entries/296/boundary_source | string | matched instruction window |
| ./entries/296/quality_class | string | exact |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | restore_backup_line |
| ./entries/297/start | integer | 148444 |
| ./entries/297/end | integer | 148617 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.07 |
| ./entries/297/method | string | exact |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 139112 |
| ./entries/297/base_end | integer | 139285 |
| ./entries/297/base_insns | integer | 52 |
| ./entries/297/target_insns | integer | 52 |
| ./entries/297/export_name_of_target | null |  |
| ./entries/297/note | string |  |
| ./entries/297/origin_version | string | 2.07 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | matched instruction window |
| ./entries/297/quality_class | string | exact |
| ./entries/298 | object | 18 |
| ./entries/298/name | string | set_text_color |
| ./entries/298/start | integer | 148620 |
| ./entries/298/end | integer | 148666 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.07 |
| ./entries/298/method | string | exact |
| ./entries/298/quality | integer | 1 |
| ./entries/298/exact | boolean | true |
| ./entries/298/base_start | integer | 139288 |
| ./entries/298/base_end | integer | 139334 |
| ./entries/298/base_insns | integer | 16 |
| ./entries/298/target_insns | integer | 16 |
| ./entries/298/export_name_of_target | null |  |
| ./entries/298/note | string |  |
| ./entries/298/origin_version | string | 2.07 |
| ./entries/298/match | string | exact |
| ./entries/298/boundary_source | string | matched instruction window |
| ./entries/298/quality_class | string | exact |
| ./entries/299 | object | 18 |
| ./entries/299/name | string | draw_text_centre |
| ./entries/299/start | integer | 148668 |
| ./entries/299/end | integer | 148725 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.07 |
| ./entries/299/method | string | exact |
| ./entries/299/quality | integer | 1 |
| ./entries/299/exact | boolean | true |
| ./entries/299/base_start | integer | 139336 |
| ./entries/299/base_end | integer | 139393 |
| ./entries/299/base_insns | integer | 23 |
| ./entries/299/target_insns | integer | 23 |
| ./entries/299/export_name_of_target | null |  |
| ./entries/299/note | string |  |
| ./entries/299/origin_version | string | 2.07 |
| ./entries/299/match | string | exact |
| ./entries/299/boundary_source | string | matched instruction window |
| ./entries/299/quality_class | string | exact |
| ./entries/300 | object | 18 |
| ./entries/300/name | string | cgetch |
| ./entries/300/start | integer | 148728 |
| ./entries/300/end | integer | 148777 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.07 |
| ./entries/300/method | string | exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 139396 |
| ./entries/300/base_end | integer | 139445 |
| ./entries/300/base_insns | integer | 18 |
| ./entries/300/target_insns | integer | 18 |
| ./entries/300/export_name_of_target | null |  |
| ./entries/300/note | string |  |
| ./entries/300/origin_version | string | 2.07 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/300/quality_class | string | exact |
| ./entries/301 | object | 18 |
| ./entries/301/name | string | domessagebox |
| ./entries/301/start | integer | 150460 |
| ./entries/301/end | integer | 150690 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.07 |
| ./entries/301/method | string | exact |
| ./entries/301/quality | integer | 1 |
| ./entries/301/exact | boolean | true |
| ./entries/301/base_start | integer | 141128 |
| ./entries/301/base_end | integer | 141358 |
| ./entries/301/base_insns | integer | 79 |
| ./entries/301/target_insns | integer | 79 |
| ./entries/301/export_name_of_target | null |  |
| ./entries/301/note | string |  |
| ./entries/301/origin_version | string | 2.07 |
| ./entries/301/match | string | exact |
| ./entries/301/boundary_source | string | matched instruction window |
| ./entries/301/quality_class | string | exact |
| ./entries/302 | object | 18 |
| ./entries/302/name | string | setupmain |
| ./entries/302/start | integer | 151548 |
| ./entries/302/end | integer | 153274 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.07 |
| ./entries/302/method | string | exact |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 142216 |
| ./entries/302/base_end | integer | 143942 |
| ./entries/302/base_insns | integer | 500 |
| ./entries/302/target_insns | integer | 500 |
| ./entries/302/export_name_of_target | null |  |
| ./entries/302/note | string |  |
| ./entries/302/origin_version | string | 2.07 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/302/quality_class | string | exact |
| ./entries/303 | object | 18 |
| ./entries/303/name | string | GetLanguageString |
| ./entries/303/start | integer | 155336 |
| ./entries/303/end | integer | 155417 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.07 |
| ./entries/303/method | string | exact |
| ./entries/303/quality | integer | 1 |
| ./entries/303/exact | boolean | true |
| ./entries/303/base_start | integer | 146004 |
| ./entries/303/base_end | integer | 146085 |
| ./entries/303/base_insns | integer | 30 |
| ./entries/303/target_insns | integer | 30 |
| ./entries/303/export_name_of_target | null |  |
| ./entries/303/note | string | same name as export registered at 0x167ac |
| ./entries/303/origin_version | string | 2.07 |
| ./entries/303/match | string | exact |
| ./entries/303/boundary_source | string | matched instruction window |
| ./entries/303/quality_class | string | exact |
| ./entries/304 | object | 18 |
| ./entries/304/name | string | cd_installed |
| ./entries/304/start | integer | 158308 |
| ./entries/304/end | integer | 158389 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.07 |
| ./entries/304/method | string | exact |
| ./entries/304/quality | integer | 1 |
| ./entries/304/exact | boolean | true |
| ./entries/304/base_start | integer | 148976 |
| ./entries/304/base_end | integer | 149057 |
| ./entries/304/base_insns | integer | 24 |
| ./entries/304/target_insns | integer | 24 |
| ./entries/304/export_name_of_target | null |  |
| ./entries/304/note | string |  |
| ./entries/304/origin_version | string | 2.07 |
| ./entries/304/match | string | exact |
| ./entries/304/boundary_source | string | matched instruction window |
| ./entries/304/quality_class | string | exact |
| ./entries/305 | object | 18 |
| ./entries/305/name | string | cd_getversion |
| ./entries/305/start | integer | 158392 |
| ./entries/305/end | integer | 158461 |
| ./entries/305/kind | string | transferred |
| ./entries/305/source_version | string | 2.07 |
| ./entries/305/method | string | exact |
| ./entries/305/quality | integer | 1 |
| ./entries/305/exact | boolean | true |
| ./entries/305/base_start | integer | 149060 |
| ./entries/305/base_end | integer | 149129 |
| ./entries/305/base_insns | integer | 19 |
| ./entries/305/target_insns | integer | 19 |
| ./entries/305/export_name_of_target | null |  |
| ./entries/305/note | string |  |
| ./entries/305/origin_version | string | 2.07 |
| ./entries/305/match | string | exact |
| ./entries/305/boundary_source | string | matched instruction window |
| ./entries/305/quality_class | string | exact |
| ./entries/306 | object | 18 |
| ./entries/306/name | string | cd_getdriveletters |
| ./entries/306/start | integer | 158464 |
| ./entries/306/end | integer | 158557 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.07 |
| ./entries/306/method | string | exact |
| ./entries/306/quality | integer | 1 |
| ./entries/306/exact | boolean | true |
| ./entries/306/base_start | integer | 149132 |
| ./entries/306/base_end | integer | 149225 |
| ./entries/306/base_insns | integer | 28 |
| ./entries/306/target_insns | integer | 28 |
| ./entries/306/export_name_of_target | null |  |
| ./entries/306/note | string |  |
| ./entries/306/origin_version | string | 2.07 |
| ./entries/306/match | string | exact |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/306/quality_class | string | exact |
| ./entries/307 | object | 18 |
| ./entries/307/name | string | cd_sendrequest |
| ./entries/307/start | integer | 158560 |
| ./entries/307/end | integer | 158694 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.07 |
| ./entries/307/method | string | exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 149228 |
| ./entries/307/base_end | integer | 149362 |
| ./entries/307/base_insns | integer | 40 |
| ./entries/307/target_insns | integer | 40 |
| ./entries/307/export_name_of_target | null |  |
| ./entries/307/note | string |  |
| ./entries/307/origin_version | string | 2.07 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/307/quality_class | string | exact |
| ./entries/308 | object | 18 |
| ./entries/308/name | string | cd_ioctl |
| ./entries/308/start | integer | 158696 |
| ./entries/308/end | integer | 158846 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.07 |
| ./entries/308/method | string | exact |
| ./entries/308/quality | integer | 1 |
| ./entries/308/exact | boolean | true |
| ./entries/308/base_start | integer | 149364 |
| ./entries/308/base_end | integer | 149514 |
| ./entries/308/base_insns | integer | 44 |
| ./entries/308/target_insns | integer | 44 |
| ./entries/308/export_name_of_target | null |  |
| ./entries/308/note | string |  |
| ./entries/308/origin_version | string | 2.07 |
| ./entries/308/match | string | exact |
| ./entries/308/boundary_source | string | matched instruction window |
| ./entries/308/quality_class | string | exact |
| ./entries/309 | object | 18 |
| ./entries/309/name | string | cd_ioctloutput |
| ./entries/309/start | integer | 158848 |
| ./entries/309/end | integer | 158870 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.07 |
| ./entries/309/method | string | exact |
| ./entries/309/quality | integer | 1 |
| ./entries/309/exact | boolean | true |
| ./entries/309/base_start | integer | 149516 |
| ./entries/309/base_end | integer | 149538 |
| ./entries/309/base_insns | integer | 11 |
| ./entries/309/target_insns | integer | 11 |
| ./entries/309/export_name_of_target | null |  |
| ./entries/309/note | string |  |
| ./entries/309/origin_version | string | 2.07 |
| ./entries/309/match | string | exact |
| ./entries/309/boundary_source | string | matched instruction window |
| ./entries/309/quality_class | string | exact |
| ./entries/310 | object | 18 |
| ./entries/310/name | string | cd_ioctlinput |
| ./entries/310/start | integer | 158872 |
| ./entries/310/end | integer | 158894 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.07 |
| ./entries/310/method | string | exact |
| ./entries/310/quality | integer | 1 |
| ./entries/310/exact | boolean | true |
| ./entries/310/base_start | integer | 149540 |
| ./entries/310/base_end | integer | 149562 |
| ./entries/310/base_insns | integer | 11 |
| ./entries/310/target_insns | integer | 11 |
| ./entries/310/export_name_of_target | null |  |
| ./entries/310/note | string |  |
| ./entries/310/origin_version | string | 2.07 |
| ./entries/310/match | string | exact |
| ./entries/310/boundary_source | string | matched instruction window |
| ./entries/310/quality_class | string | exact |
| ./entries/311 | object | 18 |
| ./entries/311/name | string | cd_driverinit |
| ./entries/311/start | integer | 158896 |
| ./entries/311/end | integer | 158924 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.07 |
| ./entries/311/method | string | exact |
| ./entries/311/quality | integer | 1 |
| ./entries/311/exact | boolean | true |
| ./entries/311/base_start | integer | 149564 |
| ./entries/311/base_end | integer | 149592 |
| ./entries/311/base_insns | integer | 10 |
| ./entries/311/target_insns | integer | 10 |
| ./entries/311/export_name_of_target | null |  |
| ./entries/311/note | string |  |
| ./entries/311/origin_version | string | 2.07 |
| ./entries/311/match | string | exact |
| ./entries/311/boundary_source | string | matched instruction window |
| ./entries/311/quality_class | string | exact |
| ./entries/312 | object | 18 |
| ./entries/312/name | string | cd_driverclose |
| ./entries/312/start | integer | 158928 |
| ./entries/312/end | integer | 158956 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.07 |
| ./entries/312/method | string | exact |
| ./entries/312/quality | integer | 1 |
| ./entries/312/exact | boolean | true |
| ./entries/312/base_start | integer | 149596 |
| ./entries/312/base_end | integer | 149624 |
| ./entries/312/base_insns | integer | 10 |
| ./entries/312/target_insns | integer | 10 |
| ./entries/312/export_name_of_target | null |  |
| ./entries/312/note | string |  |
| ./entries/312/origin_version | string | 2.07 |
| ./entries/312/match | string | exact |
| ./entries/312/boundary_source | string | matched instruction window |
| ./entries/312/quality_class | string | exact |
| ./entries/313 | object | 18 |
| ./entries/313/name | string | cd_getstatus |
| ./entries/313/start | integer | 158960 |
| ./entries/313/end | integer | 159024 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.07 |
| ./entries/313/method | string | exact |
| ./entries/313/quality | integer | 1 |
| ./entries/313/exact | boolean | true |
| ./entries/313/base_start | integer | 149628 |
| ./entries/313/base_end | integer | 149692 |
| ./entries/313/base_insns | integer | 27 |
| ./entries/313/target_insns | integer | 27 |
| ./entries/313/export_name_of_target | null |  |
| ./entries/313/note | string |  |
| ./entries/313/origin_version | string | 2.07 |
| ./entries/313/match | string | exact |
| ./entries/313/boundary_source | string | matched instruction window |
| ./entries/313/quality_class | string | exact |
| ./entries/314 | object | 18 |
| ./entries/314/name | string | cd_stopmusic |
| ./entries/314/start | integer | 159028 |
| ./entries/314/end | integer | 159056 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.07 |
| ./entries/314/method | string | exact |
| ./entries/314/quality | integer | 1 |
| ./entries/314/exact | boolean | true |
| ./entries/314/base_start | integer | 149696 |
| ./entries/314/base_end | integer | 149724 |
| ./entries/314/base_insns | integer | 10 |
| ./entries/314/target_insns | integer | 10 |
| ./entries/314/export_name_of_target | null |  |
| ./entries/314/note | string |  |
| ./entries/314/origin_version | string | 2.07 |
| ./entries/314/match | string | exact |
| ./entries/314/boundary_source | string | matched instruction window |
| ./entries/314/quality_class | string | exact |
| ./entries/315 | object | 18 |
| ./entries/315/name | string | cd_resumemusic |
| ./entries/315/start | integer | 159060 |
| ./entries/315/end | integer | 159088 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.07 |
| ./entries/315/method | string | exact |
| ./entries/315/quality | integer | 1 |
| ./entries/315/exact | boolean | true |
| ./entries/315/base_start | integer | 149728 |
| ./entries/315/base_end | integer | 149756 |
| ./entries/315/base_insns | integer | 10 |
| ./entries/315/target_insns | integer | 10 |
| ./entries/315/export_name_of_target | null |  |
| ./entries/315/note | string |  |
| ./entries/315/origin_version | string | 2.07 |
| ./entries/315/match | string | exact |
| ./entries/315/boundary_source | string | matched instruction window |
| ./entries/315/quality_class | string | exact |
| ./entries/316 | object | 18 |
| ./entries/316/name | string | cd_eject |
| ./entries/316/start | integer | 159092 |
| ./entries/316/end | integer | 159130 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.07 |
| ./entries/316/method | string | exact |
| ./entries/316/quality | integer | 1 |
| ./entries/316/exact | boolean | true |
| ./entries/316/base_start | integer | 149760 |
| ./entries/316/base_end | integer | 149798 |
| ./entries/316/base_insns | integer | 14 |
| ./entries/316/target_insns | integer | 14 |
| ./entries/316/export_name_of_target | null |  |
| ./entries/316/note | string |  |
| ./entries/316/origin_version | string | 2.07 |
| ./entries/316/match | string | exact |
| ./entries/316/boundary_source | string | matched instruction window |
| ./entries/316/quality_class | string | exact |
| ./entries/317 | object | 18 |
| ./entries/317/name | string | cd_uneject |
| ./entries/317/start | integer | 159132 |
| ./entries/317/end | integer | 159177 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.07 |
| ./entries/317/method | string | exact |
| ./entries/317/quality | integer | 1 |
| ./entries/317/exact | boolean | true |
| ./entries/317/base_start | integer | 149800 |
| ./entries/317/base_end | integer | 149845 |
| ./entries/317/base_insns | integer | 15 |
| ./entries/317/target_insns | integer | 15 |
| ./entries/317/export_name_of_target | null |  |
| ./entries/317/note | string |  |
| ./entries/317/origin_version | string | 2.07 |
| ./entries/317/match | string | exact |
| ./entries/317/boundary_source | string | matched instruction window |
| ./entries/317/quality_class | string | exact |
| ./entries/318 | object | 18 |
| ./entries/318/name | string | cd_getlastsector |
| ./entries/318/start | integer | 159180 |
| ./entries/318/end | integer | 159245 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.07 |
| ./entries/318/method | string | exact |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 149848 |
| ./entries/318/base_end | integer | 149913 |
| ./entries/318/base_insns | integer | 22 |
| ./entries/318/target_insns | integer | 22 |
| ./entries/318/export_name_of_target | null |  |
| ./entries/318/note | string |  |
| ./entries/318/origin_version | string | 2.07 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/318/quality_class | string | exact |
| ./entries/319 | object | 18 |
| ./entries/319/name | string | cd_getlasttrack |
| ./entries/319/start | integer | 159248 |
| ./entries/319/end | integer | 159277 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.07 |
| ./entries/319/method | string | exact |
| ./entries/319/quality | integer | 1 |
| ./entries/319/exact | boolean | true |
| ./entries/319/base_start | integer | 149916 |
| ./entries/319/base_end | integer | 149945 |
| ./entries/319/base_insns | integer | 12 |
| ./entries/319/target_insns | integer | 12 |
| ./entries/319/export_name_of_target | null |  |
| ./entries/319/note | string |  |
| ./entries/319/origin_version | string | 2.07 |
| ./entries/319/match | string | exact |
| ./entries/319/boundary_source | string | matched instruction window |
| ./entries/319/quality_class | string | exact |
| ./entries/320 | object | 18 |
| ./entries/320/name | string | cd_gettrackaddr |
| ./entries/320/start | integer | 159280 |
| ./entries/320/end | integer | 159353 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.07 |
| ./entries/320/method | string | exact |
| ./entries/320/quality | integer | 1 |
| ./entries/320/exact | boolean | true |
| ./entries/320/base_start | integer | 149948 |
| ./entries/320/base_end | integer | 150021 |
| ./entries/320/base_insns | integer | 23 |
| ./entries/320/target_insns | integer | 23 |
| ./entries/320/export_name_of_target | null |  |
| ./entries/320/note | string |  |
| ./entries/320/origin_version | string | 2.07 |
| ./entries/320/match | string | exact |
| ./entries/320/boundary_source | string | matched instruction window |
| ./entries/320/quality_class | string | exact |
| ./entries/321 | object | 18 |
| ./entries/321/name | string | cd_isplayingaudio |
| ./entries/321/start | integer | 159356 |
| ./entries/321/end | integer | 159397 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.07 |
| ./entries/321/method | string | exact |
| ./entries/321/quality | integer | 1 |
| ./entries/321/exact | boolean | true |
| ./entries/321/base_start | integer | 150024 |
| ./entries/321/base_end | integer | 150065 |
| ./entries/321/base_insns | integer | 16 |
| ./entries/321/target_insns | integer | 16 |
| ./entries/321/export_name_of_target | null |  |
| ./entries/321/note | string |  |
| ./entries/321/origin_version | string | 2.07 |
| ./entries/321/match | string | exact |
| ./entries/321/boundary_source | string | matched instruction window |
| ./entries/321/quality_class | string | exact |
| ./entries/322 | object | 18 |
| ./entries/322/name | string | cd_playtrack |
| ./entries/322/start | integer | 159400 |
| ./entries/322/end | integer | 159521 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.07 |
| ./entries/322/method | string | exact |
| ./entries/322/quality | integer | 1 |
| ./entries/322/exact | boolean | true |
| ./entries/322/base_start | integer | 150068 |
| ./entries/322/base_end | integer | 150189 |
| ./entries/322/base_insns | integer | 38 |
| ./entries/322/target_insns | integer | 38 |
| ./entries/322/export_name_of_target | null |  |
| ./entries/322/note | string |  |
| ./entries/322/origin_version | string | 2.07 |
| ./entries/322/match | string | exact |
| ./entries/322/boundary_source | string | matched instruction window |
| ./entries/322/quality_class | string | exact |
| ./entries/323 | object | 18 |
| ./entries/323/name | string | CD_IOCTL |
| ./entries/323/start | integer | 159556 |
| ./entries/323/end | integer | 159589 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.07 |
| ./entries/323/method | string | exact |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 150224 |
| ./entries/323/base_end | integer | 150257 |
| ./entries/323/base_insns | integer | 12 |
| ./entries/323/target_insns | integer | 12 |
| ./entries/323/export_name_of_target | null |  |
| ./entries/323/note | string |  |
| ./entries/323/origin_version | string | 2.07 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/323/quality_class | string | exact |
| ./entries/324 | object | 18 |
| ./entries/324/name | string | CD_DEVINFO |
| ./entries/324/start | integer | 159592 |
| ./entries/324/end | integer | 159613 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.07 |
| ./entries/324/method | string | exact |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 150260 |
| ./entries/324/base_end | integer | 150281 |
| ./entries/324/base_insns | integer | 10 |
| ./entries/324/target_insns | integer | 10 |
| ./entries/324/export_name_of_target | null |  |
| ./entries/324/note | string |  |
| ./entries/324/origin_version | string | 2.07 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/324/quality_class | string | exact |
| ./entries/325 | object | 18 |
| ./entries/325/name | string | clibfilesize |
| ./entries/325/start | integer | 160424 |
| ./entries/325/end | integer | 160573 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.07 |
| ./entries/325/method | string | exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 151092 |
| ./entries/325/base_end | integer | 151241 |
| ./entries/325/base_insns | integer | 48 |
| ./entries/325/target_insns | integer | 48 |
| ./entries/325/export_name_of_target | null |  |
| ./entries/325/note | string |  |
| ./entries/325/origin_version | string | 2.07 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/325/quality_class | string | exact |
| ./entries/326 | object | 18 |
| ./entries/326/name | string | cliboffset |
| ./entries/326/start | integer | 160576 |
| ./entries/326/end | integer | 160745 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.07 |
| ./entries/326/method | string | exact |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | boolean | true |
| ./entries/326/base_start | integer | 151244 |
| ./entries/326/base_end | integer | 151413 |
| ./entries/326/base_insns | integer | 50 |
| ./entries/326/target_insns | integer | 50 |
| ./entries/326/export_name_of_target | null |  |
| ./entries/326/note | string |  |
| ./entries/326/origin_version | string | 2.07 |
| ./entries/326/match | string | exact |
| ./entries/326/boundary_source | string | matched instruction window |
| ./entries/326/quality_class | string | exact |
| ./entries/327 | object | 18 |
| ./entries/327/name | string | clibfopen |
| ./entries/327/start | integer | 160748 |
| ./entries/327/end | integer | 161157 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.07 |
| ./entries/327/method | string | fuzzy |
| ./entries/327/quality | number | 0.9847 |
| ./entries/327/exact | boolean | false |
| ./entries/327/base_start | integer | 151416 |
| ./entries/327/base_end | integer | 151817 |
| ./entries/327/base_insns | integer | 130 |
| ./entries/327/target_insns | integer | 132 |
| ./entries/327/export_name_of_target | null |  |
| ./entries/327/note | string | best similarity over ret-bounded windows at function starts (margin 0.7386) |
| ./entries/327/origin_version | string | 2.07 |
| ./entries/327/match | string | fuzzy |
| ./entries/327/boundary_source | string | matched instruction window |
| ./entries/327/quality_class | string | fuzzy |
| ./entries/328 | object | 18 |
| ./entries/328/name | string | insert |
| ./entries/328/start | integer | 192844 |
| ./entries/328/end | integer | 193568 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.07 |
| ./entries/328/method | string | exact |
| ./entries/328/quality | integer | 1 |
| ./entries/328/exact | boolean | true |
| ./entries/328/base_start | integer | 183504 |
| ./entries/328/base_end | integer | 184228 |
| ./entries/328/base_insns | integer | 198 |
| ./entries/328/target_insns | integer | 198 |
| ./entries/328/export_name_of_target | null |  |
| ./entries/328/note | string |  |
| ./entries/328/origin_version | string | 2.07 |
| ./entries/328/match | string | exact |
| ./entries/328/boundary_source | string | matched instruction window |
| ./entries/328/quality_class | string | exact |
| ./entries/329 | object | 18 |
| ./entries/329/name | string | _delete |
| ./entries/329/start | integer | 193572 |
| ./entries/329/end | integer | 194395 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.07 |
| ./entries/329/method | string | exact |
| ./entries/329/quality | integer | 1 |
| ./entries/329/exact | boolean | true |
| ./entries/329/base_start | integer | 184232 |
| ./entries/329/base_end | integer | 185055 |
| ./entries/329/base_insns | integer | 205 |
| ./entries/329/target_insns | integer | 205 |
| ./entries/329/export_name_of_target | null |  |
| ./entries/329/note | string |  |
| ./entries/329/origin_version | string | 2.07 |
| ./entries/329/match | string | exact |
| ./entries/329/boundary_source | string | matched instruction window |
| ./entries/329/quality_class | string | exact |
| ./entries/330 | object | 18 |
| ./entries/330/name | string | myputc |
| ./entries/330/start | integer | 195152 |
| ./entries/330/end | integer | 195241 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.07 |
| ./entries/330/method | string | exact |
| ./entries/330/quality | integer | 1 |
| ./entries/330/exact | boolean | true |
| ./entries/330/base_start | integer | 185812 |
| ./entries/330/base_end | integer | 185901 |
| ./entries/330/base_insns | integer | 27 |
| ./entries/330/target_insns | integer | 27 |
| ./entries/330/export_name_of_target | null |  |
| ./entries/330/note | string |  |
| ./entries/330/origin_version | string | 2.07 |
| ./entries/330/match | string | exact |
| ./entries/330/boundary_source | string | matched instruction window |
| ./entries/330/quality_class | string | exact |
| ./entries/331 | object | 18 |
| ./entries/331/name | string | lzwexpand_to_mem |
| ./entries/331/start | integer | 195668 |
| ./entries/331/end | integer | 195737 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.07 |
| ./entries/331/method | string | exact |
| ./entries/331/quality | integer | 1 |
| ./entries/331/exact | boolean | true |
| ./entries/331/base_start | integer | 186328 |
| ./entries/331/base_end | integer | 186397 |
| ./entries/331/base_insns | integer | 23 |
| ./entries/331/target_insns | integer | 23 |
| ./entries/331/export_name_of_target | null |  |
| ./entries/331/note | string |  |
| ./entries/331/origin_version | string | 2.07 |
| ./entries/331/match | string | exact |
| ./entries/331/boundary_source | string | matched instruction window |
| ./entries/331/quality_class | string | exact |
| ./entries/332 | object | 18 |
| ./entries/332/name | string | intr |
| ./entries/332/start | integer | 218656 |
| ./entries/332/end | integer | 218792 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.07 |
| ./entries/332/method | string | exact |
| ./entries/332/quality | integer | 1 |
| ./entries/332/exact | boolean | true |
| ./entries/332/base_start | integer | 209316 |
| ./entries/332/base_end | integer | 209452 |
| ./entries/332/base_insns | integer | 34 |
| ./entries/332/target_insns | integer | 34 |
| ./entries/332/export_name_of_target | null |  |
| ./entries/332/note | string |  |
| ./entries/332/origin_version | string | 2.07 |
| ./entries/332/match | string | exact |
| ./entries/332/boundary_source | string | matched instruction window |
| ./entries/332/quality_class | string | exact |
| ./entries/333 | object | 18 |
| ./entries/333/name | string | mgetgraphpos |
| ./entries/333/start | integer | 218832 |
| ./entries/333/end | integer | 219189 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.07 |
| ./entries/333/method | string | exact |
| ./entries/333/quality | integer | 1 |
| ./entries/333/exact | boolean | true |
| ./entries/333/base_start | integer | 209492 |
| ./entries/333/base_end | integer | 209849 |
| ./entries/333/base_insns | integer | 96 |
| ./entries/333/target_insns | integer | 96 |
| ./entries/333/export_name_of_target | null |  |
| ./entries/333/note | string |  |
| ./entries/333/origin_version | string | 2.07 |
| ./entries/333/match | string | exact |
| ./entries/333/boundary_source | string | matched instruction window |
| ./entries/333/quality_class | string | exact |
| ./entries/334 | object | 18 |
| ./entries/334/name | string | domouse |
| ./entries/334/start | integer | 219192 |
| ./entries/334/end | integer | 219884 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.07 |
| ./entries/334/method | string | exact |
| ./entries/334/quality | integer | 1 |
| ./entries/334/exact | boolean | true |
| ./entries/334/base_start | integer | 209852 |
| ./entries/334/base_end | integer | 210544 |
| ./entries/334/base_insns | integer | 199 |
| ./entries/334/target_insns | integer | 199 |
| ./entries/334/export_name_of_target | null |  |
| ./entries/334/note | string |  |
| ./entries/334/origin_version | string | 2.07 |
| ./entries/334/match | string | exact |
| ./entries/334/boundary_source | string | matched instruction window |
| ./entries/334/quality_class | string | exact |
| ./entries/335 | object | 18 |
| ./entries/335/name | string | ismouseinbox |
| ./entries/335/start | integer | 219888 |
| ./entries/335/end | integer | 219977 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.07 |
| ./entries/335/method | string | exact |
| ./entries/335/quality | integer | 1 |
| ./entries/335/exact | boolean | true |
| ./entries/335/base_start | integer | 210548 |
| ./entries/335/base_end | integer | 210637 |
| ./entries/335/base_insns | integer | 32 |
| ./entries/335/target_insns | integer | 32 |
| ./entries/335/export_name_of_target | null |  |
| ./entries/335/note | string |  |
| ./entries/335/origin_version | string | 2.07 |
| ./entries/335/match | string | exact |
| ./entries/335/boundary_source | string | matched instruction window |
| ./entries/335/quality_class | string | exact |
| ./entries/336 | object | 18 |
| ./entries/336/name | string | mfreemem |
| ./entries/336/start | integer | 219980 |
| ./entries/336/end | integer | 220069 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.07 |
| ./entries/336/method | string | exact |
| ./entries/336/quality | integer | 1 |
| ./entries/336/exact | boolean | true |
| ./entries/336/base_start | integer | 210640 |
| ./entries/336/base_end | integer | 210729 |
| ./entries/336/base_insns | integer | 28 |
| ./entries/336/target_insns | integer | 28 |
| ./entries/336/export_name_of_target | null |  |
| ./entries/336/note | string |  |
| ./entries/336/origin_version | string | 2.07 |
| ./entries/336/match | string | exact |
| ./entries/336/boundary_source | string | matched instruction window |
| ./entries/336/quality_class | string | exact |
| ./entries/337 | object | 18 |
| ./entries/337/name | string | mnewcursor |
| ./entries/337/start | integer | 220072 |
| ./entries/337/end | integer | 220114 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.07 |
| ./entries/337/method | string | exact |
| ./entries/337/quality | integer | 1 |
| ./entries/337/exact | boolean | true |
| ./entries/337/base_start | integer | 210732 |
| ./entries/337/base_end | integer | 210774 |
| ./entries/337/base_insns | integer | 15 |
| ./entries/337/target_insns | integer | 15 |
| ./entries/337/export_name_of_target | null |  |
| ./entries/337/note | string |  |
| ./entries/337/origin_version | string | 2.07 |
| ./entries/337/match | string | exact |
| ./entries/337/boundary_source | string | matched instruction window |
| ./entries/337/quality_class | string | exact |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | mgetbutton |
| ./entries/338/start | integer | 220236 |
| ./entries/338/end | integer | 220429 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.07 |
| ./entries/338/method | string | exact |
| ./entries/338/quality | integer | 1 |
| ./entries/338/exact | boolean | true |
| ./entries/338/base_start | integer | 210896 |
| ./entries/338/base_end | integer | 211089 |
| ./entries/338/base_insns | integer | 40 |
| ./entries/338/target_insns | integer | 40 |
| ./entries/338/export_name_of_target | null |  |
| ./entries/338/note | string |  |
| ./entries/338/origin_version | string | 2.07 |
| ./entries/338/match | string | exact |
| ./entries/338/boundary_source | string | matched instruction window |
| ./entries/338/quality_class | string | exact |
| ./entries/339 | object | 18 |
| ./entries/339/name | string | mbutrelease |
| ./entries/339/start | integer | 220432 |
| ./entries/339/end | integer | 220521 |
| ./entries/339/kind | string | transferred |
| ./entries/339/source_version | string | 2.07 |
| ./entries/339/method | string | exact |
| ./entries/339/quality | integer | 1 |
| ./entries/339/exact | boolean | true |
| ./entries/339/base_start | integer | 211092 |
| ./entries/339/base_end | integer | 211181 |
| ./entries/339/base_insns | integer | 20 |
| ./entries/339/target_insns | integer | 20 |
| ./entries/339/export_name_of_target | null |  |
| ./entries/339/note | string |  |
| ./entries/339/origin_version | string | 2.07 |
| ./entries/339/match | string | exact |
| ./entries/339/boundary_source | string | matched instruction window |
| ./entries/339/quality_class | string | exact |
| ./entries/340 | object | 18 |
| ./entries/340/name | string | misbuttondown |
| ./entries/340/start | integer | 220524 |
| ./entries/340/end | integer | 220605 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.07 |
| ./entries/340/method | string | exact |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | boolean | true |
| ./entries/340/base_start | integer | 211184 |
| ./entries/340/base_end | integer | 211265 |
| ./entries/340/base_insns | integer | 25 |
| ./entries/340/target_insns | integer | 25 |
| ./entries/340/export_name_of_target | null |  |
| ./entries/340/note | string |  |
| ./entries/340/origin_version | string | 2.07 |
| ./entries/340/match | string | exact |
| ./entries/340/boundary_source | string | matched instruction window |
| ./entries/340/quality_class | string | exact |
| ./entries/341 | object | 18 |
| ./entries/341/name | string | mgetbuttonmask |
| ./entries/341/start | integer | 220608 |
| ./entries/341/end | integer | 220649 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.07 |
| ./entries/341/method | string | exact |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | boolean | true |
| ./entries/341/base_start | integer | 211268 |
| ./entries/341/base_end | integer | 211309 |
| ./entries/341/base_insns | integer | 13 |
| ./entries/341/target_insns | integer | 13 |
| ./entries/341/export_name_of_target | null |  |
| ./entries/341/note | string |  |
| ./entries/341/origin_version | string | 2.07 |
| ./entries/341/match | string | exact |
| ./entries/341/boundary_source | string | matched instruction window |
| ./entries/341/quality_class | string | exact |
| ./entries/342 | object | 18 |
| ./entries/342/name | string | mconfine |
| ./entries/342/start | integer | 220652 |
| ./entries/342/end | integer | 220776 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.07 |
| ./entries/342/method | string | exact |
| ./entries/342/quality | integer | 1 |
| ./entries/342/exact | boolean | true |
| ./entries/342/base_start | integer | 211312 |
| ./entries/342/base_end | integer | 211436 |
| ./entries/342/base_insns | integer | 30 |
| ./entries/342/target_insns | integer | 30 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string |  |
| ./entries/342/origin_version | string | 2.07 |
| ./entries/342/match | string | exact |
| ./entries/342/boundary_source | string | matched instruction window |
| ./entries/342/quality_class | string | exact |
| ./entries/343 | object | 18 |
| ./entries/343/name | string | mgraphconfine |
| ./entries/343/start | integer | 220780 |
| ./entries/343/end | integer | 220886 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.07 |
| ./entries/343/method | string | exact |
| ./entries/343/quality | integer | 1 |
| ./entries/343/exact | boolean | true |
| ./entries/343/base_start | integer | 211440 |
| ./entries/343/base_end | integer | 211546 |
| ./entries/343/base_insns | integer | 26 |
| ./entries/343/target_insns | integer | 26 |
| ./entries/343/export_name_of_target | null |  |
| ./entries/343/note | string |  |
| ./entries/343/origin_version | string | 2.07 |
| ./entries/343/match | string | exact |
| ./entries/343/boundary_source | string | matched instruction window |
| ./entries/343/quality_class | string | exact |
| ./entries/344 | object | 18 |
| ./entries/344/name | string | mgetpos |
| ./entries/344/start | integer | 220888 |
| ./entries/344/end | integer | 220966 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.07 |
| ./entries/344/method | string | exact |
| ./entries/344/quality | integer | 1 |
| ./entries/344/exact | boolean | true |
| ./entries/344/base_start | integer | 211548 |
| ./entries/344/base_end | integer | 211626 |
| ./entries/344/base_insns | integer | 21 |
| ./entries/344/target_insns | integer | 21 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string |  |
| ./entries/344/origin_version | string | 2.07 |
| ./entries/344/match | string | exact |
| ./entries/344/boundary_source | string | matched instruction window |
| ./entries/344/quality_class | string | exact |
| ./entries/345 | object | 18 |
| ./entries/345/name | string | msetpos |
| ./entries/345/start | integer | 220968 |
| ./entries/345/end | integer | 221032 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.07 |
| ./entries/345/method | string | exact |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | boolean | true |
| ./entries/345/base_start | integer | 211628 |
| ./entries/345/base_end | integer | 211692 |
| ./entries/345/base_insns | integer | 17 |
| ./entries/345/target_insns | integer | 17 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string |  |
| ./entries/345/origin_version | string | 2.07 |
| ./entries/345/match | string | exact |
| ./entries/345/boundary_source | string | matched instruction window |
| ./entries/345/quality_class | string | exact |
| ./entries/346 | object | 18 |
| ./entries/346/name | string | msetgraphpos |
| ./entries/346/start | integer | 221036 |
| ./entries/346/end | integer | 221414 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.07 |
| ./entries/346/method | string | exact |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 211696 |
| ./entries/346/base_end | integer | 212074 |
| ./entries/346/base_insns | integer | 101 |
| ./entries/346/target_insns | integer | 101 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string |  |
| ./entries/346/origin_version | string | 2.07 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/346/quality_class | string | exact |
| ./entries/347 | object | 18 |
| ./entries/347/name | string | mchangestyle |
| ./entries/347/start | integer | 221416 |
| ./entries/347/end | integer | 221471 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.07 |
| ./entries/347/method | string | exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 212076 |
| ./entries/347/base_end | integer | 212131 |
| ./entries/347/base_insns | integer | 14 |
| ./entries/347/target_insns | integer | 14 |
| ./entries/347/export_name_of_target | null |  |
| ./entries/347/note | string |  |
| ./entries/347/origin_version | string | 2.07 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/347/quality_class | string | exact |
| ./entries/348 | object | 18 |
| ./entries/348/name | string | mshow |
| ./entries/348/start | integer | 221472 |
| ./entries/348/end | integer | 221500 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.07 |
| ./entries/348/method | string | exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 212132 |
| ./entries/348/base_end | integer | 212160 |
| ./entries/348/base_insns | integer | 9 |
| ./entries/348/target_insns | integer | 9 |
| ./entries/348/export_name_of_target | null |  |
| ./entries/348/note | string |  |
| ./entries/348/origin_version | string | 2.07 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/348/quality_class | string | exact |
| ./entries/349 | object | 18 |
| ./entries/349/name | string | mhide |
| ./entries/349/start | integer | 221504 |
| ./entries/349/end | integer | 221532 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.07 |
| ./entries/349/method | string | exact |
| ./entries/349/quality | integer | 1 |
| ./entries/349/exact | boolean | true |
| ./entries/349/base_start | integer | 212164 |
| ./entries/349/base_end | integer | 212192 |
| ./entries/349/base_insns | integer | 9 |
| ./entries/349/target_insns | integer | 9 |
| ./entries/349/export_name_of_target | null |  |
| ./entries/349/note | string |  |
| ./entries/349/origin_version | string | 2.07 |
| ./entries/349/match | string | exact |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/349/quality_class | string | exact |
| ./entries/350 | object | 18 |
| ./entries/350/name | string | msethotspot |
| ./entries/350/start | integer | 221536 |
| ./entries/350/end | integer | 221556 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.07 |
| ./entries/350/method | string | exact |
| ./entries/350/quality | integer | 1 |
| ./entries/350/exact | boolean | true |
| ./entries/350/base_start | integer | 212196 |
| ./entries/350/base_end | integer | 212216 |
| ./entries/350/base_insns | integer | 8 |
| ./entries/350/target_insns | integer | 8 |
| ./entries/350/export_name_of_target | null |  |
| ./entries/350/note | string |  |
| ./entries/350/origin_version | string | 2.07 |
| ./entries/350/match | string | exact |
| ./entries/350/boundary_source | string | matched instruction window |
| ./entries/350/quality_class | string | exact |
| ./entries/351 | object | 18 |
| ./entries/351/name | string | minstalled |
| ./entries/351/start | integer | 221560 |
| ./entries/351/end | integer | 221617 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.07 |
| ./entries/351/method | string | exact |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 212220 |
| ./entries/351/base_end | integer | 212277 |
| ./entries/351/base_insns | integer | 18 |
| ./entries/351/target_insns | integer | 18 |
| ./entries/351/export_name_of_target | null |  |
| ./entries/351/note | string |  |
| ./entries/351/origin_version | string | 2.07 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/351/quality_class | string | exact |
| ./entries/352 | object | 18 |
| ./entries/352/name | string | can_see_from |
| ./entries/352/start | integer | 222932 |
| ./entries/352/end | integer | 223025 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.07 |
| ./entries/352/method | string | exact |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 213592 |
| ./entries/352/base_end | integer | 213685 |
| ./entries/352/base_insns | integer | 28 |
| ./entries/352/target_insns | integer | 28 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string |  |
| ./entries/352/origin_version | string | 2.07 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/352/quality_class | string | exact |
| ./entries/353 | object | 18 |
| ./entries/353/name | string | try_this_square |
| ./entries/353/start | integer | 223688 |
| ./entries/353/end | integer | 224662 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.07 |
| ./entries/353/method | string | exact |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 214348 |
| ./entries/353/base_end | integer | 215322 |
| ./entries/353/base_insns | integer | 303 |
| ./entries/353/target_insns | integer | 303 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string |  |
| ./entries/353/origin_version | string | 2.07 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/353/quality_class | string | exact |
| ./entries/354 | object | 18 |
| ./entries/354/name | string | __find_route |
| ./entries/354/start | integer | 224664 |
| ./entries/354/end | integer | 224977 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.07 |
| ./entries/354/method | string | exact |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 215324 |
| ./entries/354/base_end | integer | 215637 |
| ./entries/354/base_insns | integer | 107 |
| ./entries/354/target_insns | integer | 107 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string |  |
| ./entries/354/origin_version | string | 2.07 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/354/quality_class | string | exact |
| ./entries/355 | object | 18 |
| ./entries/355/name | string | fixtoi |
| ./entries/355/start | integer | 227540 |
| ./entries/355/end | integer | 227576 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.07 |
| ./entries/355/method | string | exact-monotonic |
| ./entries/355/quality | integer | 1 |
| ./entries/355/exact | boolean | true |
| ./entries/355/base_start | integer | 218200 |
| ./entries/355/base_end | integer | 218236 |
| ./entries/355/base_insns | integer | 17 |
| ./entries/355/target_insns | integer | 17 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string | unique inside neighbour bounds |
| ./entries/355/origin_version | string | 2.07 |
| ./entries/355/match | string | exact |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/355/quality_class | string | exact |
| ./entries/356 | object | 18 |
| ./entries/356/name | string | getpixel |
| ./entries/356/start | integer | 227652 |
| ./entries/356/end | integer | 227703 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.07 |
| ./entries/356/method | string | exact-monotonic |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 218456 |
| ./entries/356/base_end | integer | 218507 |
| ./entries/356/base_insns | integer | 27 |
| ./entries/356/target_insns | integer | 27 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string | unique inside neighbour bounds |
| ./entries/356/origin_version | string | 2.07 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/356/quality_class | string | exact |
| ./entries/357 | object | 18 |
| ./entries/357/name | string | fget_long |
| ./entries/357/start | integer | 227840 |
| ./entries/357/end | integer | 227877 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.07 |
| ./entries/357/method | string | exact-monotonic |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 218644 |
| ./entries/357/base_end | integer | 218681 |
| ./entries/357/base_insns | integer | 17 |
| ./entries/357/target_insns | integer | 17 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string | unique inside neighbour bounds |
| ./entries/357/origin_version | string | 2.07 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/357/quality_class | string | exact |
| ./entries/358 | object | 18 |
| ./entries/358/name | string | load_script_configuration |
| ./entries/358/start | integer | 227976 |
| ./entries/358/end | integer | 228089 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.07 |
| ./entries/358/method | string | exact |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | boolean | true |
| ./entries/358/base_start | integer | 218780 |
| ./entries/358/base_end | integer | 218893 |
| ./entries/358/base_insns | integer | 41 |
| ./entries/358/target_insns | integer | 41 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string |  |
| ./entries/358/origin_version | string | 2.07 |
| ./entries/358/match | string | exact |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/358/quality_class | string | exact |
| ./entries/359 | object | 18 |
| ./entries/359/name | string | save_script_configuration |
| ./entries/359/start | integer | 228092 |
| ./entries/359/end | integer | 228109 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.07 |
| ./entries/359/method | string | exact-monotonic |
| ./entries/359/quality | integer | 1 |
| ./entries/359/exact | boolean | true |
| ./entries/359/base_start | integer | 218896 |
| ./entries/359/base_end | integer | 218913 |
| ./entries/359/base_insns | integer | 7 |
| ./entries/359/target_insns | integer | 7 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string | unique inside neighbour bounds |
| ./entries/359/origin_version | string | 2.07 |
| ./entries/359/match | string | exact |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/359/quality_class | string | exact |
| ./entries/360 | object | 18 |
| ./entries/360/name | string | xfree |
| ./entries/360/start | integer | 670020 |
| ./entries/360/end | integer | 670037 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.07 |
| ./entries/360/method | string | exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 654524 |
| ./entries/360/base_end | integer | 654541 |
| ./entries/360/base_insns | integer | 9 |
| ./entries/360/target_insns | integer | 9 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string |  |
| ./entries/360/origin_version | string | 2.07 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/360/quality_class | string | exact |
| ./entries/361 | object | 18 |
| ./entries/361/name | string | _npxsetup |
| ./entries/361/start | integer | 678844 |
| ./entries/361/end | integer | 679185 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.07 |
| ./entries/361/method | string | exact |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 663348 |
| ./entries/361/base_end | integer | 663689 |
| ./entries/361/base_insns | integer | 105 |
| ./entries/361/target_insns | integer | 105 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string |  |
| ./entries/361/origin_version | string | 2.07 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/361/quality_class | string | exact |
| ./entries/362 | object | 18 |
| ./entries/362/name | string | setup_core_selector |
| ./entries/362/start | integer | 679240 |
| ./entries/362/end | integer | 679292 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.07 |
| ./entries/362/method | string | exact |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 663744 |
| ./entries/362/base_end | integer | 663796 |
| ./entries/362/base_insns | integer | 18 |
| ./entries/362/target_insns | integer | 18 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string |  |
| ./entries/362/origin_version | string | 2.07 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/362/quality_class | string | exact |
| ./entries/363 | object | 18 |
| ./entries/363/name | string | setup_screens |
| ./entries/363/start | integer | 679296 |
| ./entries/363/end | integer | 679409 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.07 |
| ./entries/363/method | string | fuzzy |
| ./entries/363/quality | number | 0.9259 |
| ./entries/363/exact | boolean | false |
| ./entries/363/base_start | integer | 663800 |
| ./entries/363/base_end | integer | 663913 |
| ./entries/363/base_insns | integer | 27 |
| ./entries/363/target_insns | integer | 27 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/363/origin_version | string | 2.07 |
| ./entries/363/match | string | fuzzy |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/363/quality_class | string | fuzzy |
| ./entries/364 | object | 18 |
| ./entries/364/name | string | setup_go32_info_block |
| ./entries/364/start | integer | 679412 |
| ./entries/364/end | integer | 679550 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.07 |
| ./entries/364/method | string | exact |
| ./entries/364/quality | integer | 1 |
| ./entries/364/exact | boolean | true |
| ./entries/364/base_start | integer | 663916 |
| ./entries/364/base_end | integer | 664054 |
| ./entries/364/base_insns | integer | 32 |
| ./entries/364/target_insns | integer | 32 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string |  |
| ./entries/364/origin_version | string | 2.07 |
| ./entries/364/match | string | exact |
| ./entries/364/boundary_source | string | matched instruction window |
| ./entries/364/quality_class | string | exact |
| ./entries/365 | object | 18 |
| ./entries/365/name | string | setup_environment |
| ./entries/365/start | integer | 679552 |
| ./entries/365/end | integer | 679890 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.07 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 664056 |
| ./entries/365/base_end | integer | 664394 |
| ./entries/365/base_insns | integer | 123 |
| ./entries/365/target_insns | integer | 123 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.07 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/365/quality_class | string | exact |
| ./entries/366 | object | 18 |
| ./entries/366/name | string | __djgpp_hw_exception |
| ./entries/366/start | integer | 680876 |
| ./entries/366/end | integer | 680935 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.07 |
| ./entries/366/method | string | exact |
| ./entries/366/quality | integer | 1 |
| ./entries/366/exact | boolean | true |
| ./entries/366/base_start | integer | 665380 |
| ./entries/366/base_end | integer | 665439 |
| ./entries/366/base_insns | integer | 20 |
| ./entries/366/target_insns | integer | 20 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string |  |
| ./entries/366/origin_version | string | 2.07 |
| ./entries/366/match | string | exact |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/366/quality_class | string | exact |
| ./entries/367 | object | 18 |
| ./entries/367/name | string | fread |
| ./entries/367/start | integer | 681872 |
| ./entries/367/end | integer | 682169 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.07 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 666376 |
| ./entries/367/base_end | integer | 666673 |
| ./entries/367/base_insns | integer | 125 |
| ./entries/367/target_insns | integer | 125 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.07 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/367/quality_class | string | exact |
| ./entries/368 | object | 18 |
| ./entries/368/name | string | fclose |
| ./entries/368/start | integer | 682172 |
| ./entries/368/end | integer | 682343 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.07 |
| ./entries/368/method | string | exact |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | boolean | true |
| ./entries/368/base_start | integer | 666676 |
| ./entries/368/base_end | integer | 666847 |
| ./entries/368/base_insns | integer | 52 |
| ./entries/368/target_insns | integer | 52 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string |  |
| ./entries/368/origin_version | string | 2.07 |
| ./entries/368/match | string | exact |
| ./entries/368/boundary_source | string | matched instruction window |
| ./entries/368/quality_class | string | exact |
| ./entries/369 | object | 18 |
| ./entries/369/name | string | feof |
| ./entries/369/start | integer | 682344 |
| ./entries/369/end | integer | 682357 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.07 |
| ./entries/369/method | string | exact |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 666848 |
| ./entries/369/base_end | integer | 666861 |
| ./entries/369/base_insns | integer | 7 |
| ./entries/369/target_insns | integer | 7 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string |  |
| ./entries/369/origin_version | string | 2.07 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/369/quality_class | string | exact |
| ./entries/370 | object | 18 |
| ./entries/370/name | string | fseek |
| ./entries/370/start | integer | 682360 |
| ./entries/370/end | integer | 682599 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.07 |
| ./entries/370/method | string | exact |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/base_start | integer | 666864 |
| ./entries/370/base_end | integer | 667103 |
| ./entries/370/base_insns | integer | 90 |
| ./entries/370/target_insns | integer | 90 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string |  |
| ./entries/370/origin_version | string | 2.07 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/370/quality_class | string | exact |
| ./entries/371 | object | 18 |
| ./entries/371/name | string | fwrite |
| ./entries/371/start | integer | 682600 |
| ./entries/371/end | integer | 683129 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.07 |
| ./entries/371/method | string | exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 667104 |
| ./entries/371/base_end | integer | 667633 |
| ./entries/371/base_insns | integer | 210 |
| ./entries/371/target_insns | integer | 210 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string |  |
| ./entries/371/origin_version | string | 2.07 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/371/quality_class | string | exact |
| ./entries/372 | object | 18 |
| ./entries/372/name | string | StrComp |
| ./entries/372/start | integer | 683132 |
| ./entries/372/end | integer | 683171 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.07 |
| ./entries/372/method | string | export-anchor-exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 667636 |
| ./entries/372/base_end | integer | 667675 |
| ./entries/372/base_insns | integer | 22 |
| ./entries/372/target_insns | integer | 22 |
| ./entries/372/export_name_of_target | string | StrComp |
| ./entries/372/note | string | base export StrComp -> target 0xa6c7c; end by next-prologue+last-ret |
| ./entries/372/origin_version | string | 2.07 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/372/quality_class | string | exact |
| ./entries/373 | object | 18 |
| ./entries/373/name | string | strcmp |
| ./entries/373/start | integer | 683132 |
| ./entries/373/end | integer | 683171 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.07 |
| ./entries/373/method | string | export-anchor-exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 667636 |
| ./entries/373/base_end | integer | 667675 |
| ./entries/373/base_insns | integer | 22 |
| ./entries/373/target_insns | integer | 22 |
| ./entries/373/export_name_of_target | string | StrComp |
| ./entries/373/note | string | base export StrComp -> target 0xa6c7c; end by next-prologue+last-ret |
| ./entries/373/origin_version | string | 2.07 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/373/quality_class | string | exact |
| ./entries/374 | object | 18 |
| ./entries/374/name | string | fileno |
| ./entries/374/start | integer | 683172 |
| ./entries/374/end | integer | 683191 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.07 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 667676 |
| ./entries/374/base_end | integer | 667695 |
| ./entries/374/base_insns | integer | 9 |
| ./entries/374/target_insns | integer | 9 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.07 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/374/quality_class | string | exact |
| ./entries/375 | object | 18 |
| ./entries/375/name | string | malloc |
| ./entries/375/start | integer | 683200 |
| ./entries/375/end | integer | 683416 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.07 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 667704 |
| ./entries/375/base_end | integer | 667920 |
| ./entries/375/base_insns | integer | 74 |
| ./entries/375/target_insns | integer | 74 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.07 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/375/quality_class | string | exact |
| ./entries/376 | object | 18 |
| ./entries/376/name | string | morecore |
| ./entries/376/start | integer | 683420 |
| ./entries/376/end | integer | 683521 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.07 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 667924 |
| ./entries/376/base_end | integer | 668025 |
| ./entries/376/base_insns | integer | 43 |
| ./entries/376/target_insns | integer | 43 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.07 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/376/quality_class | string | exact |
| ./entries/377 | object | 18 |
| ./entries/377/name | string | free |
| ./entries/377/start | integer | 683524 |
| ./entries/377/end | integer | 683569 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.07 |
| ./entries/377/method | string | exact |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/base_start | integer | 668028 |
| ./entries/377/base_end | integer | 668073 |
| ./entries/377/base_insns | integer | 16 |
| ./entries/377/target_insns | integer | 16 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string |  |
| ./entries/377/origin_version | string | 2.07 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/377/quality_class | string | exact |
| ./entries/378 | object | 18 |
| ./entries/378/name | string | realloc |
| ./entries/378/start | integer | 683572 |
| ./entries/378/end | integer | 683762 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.07 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 668076 |
| ./entries/378/base_end | integer | 668266 |
| ./entries/378/base_insns | integer | 75 |
| ./entries/378/target_insns | integer | 75 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.07 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/378/quality_class | string | exact |
| ./entries/379 | object | 18 |
| ./entries/379/name | string | StrLen |
| ./entries/379/start | integer | 683764 |
| ./entries/379/end | integer | 683797 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.07 |
| ./entries/379/method | string | export-anchor-exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 668268 |
| ./entries/379/base_end | integer | 668301 |
| ./entries/379/base_insns | integer | 20 |
| ./entries/379/target_insns | integer | 20 |
| ./entries/379/export_name_of_target | string | StrLen |
| ./entries/379/note | string | base export StrLen -> target 0xa6ef4; end by next-prologue+last-ret |
| ./entries/379/origin_version | string | 2.07 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/379/quality_class | string | exact |
| ./entries/380 | object | 18 |
| ./entries/380/name | string | strlen |
| ./entries/380/start | integer | 683764 |
| ./entries/380/end | integer | 683797 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.07 |
| ./entries/380/method | string | export-anchor-exact |
| ./entries/380/quality | integer | 1 |
| ./entries/380/exact | boolean | true |
| ./entries/380/base_start | integer | 668268 |
| ./entries/380/base_end | integer | 668301 |
| ./entries/380/base_insns | integer | 20 |
| ./entries/380/target_insns | integer | 20 |
| ./entries/380/export_name_of_target | string | StrLen |
| ./entries/380/note | string | base export StrLen -> target 0xa6ef4; end by next-prologue+last-ret |
| ./entries/380/origin_version | string | 2.07 |
| ./entries/380/match | string | exact |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/380/quality_class | string | exact |
| ./entries/381 | object | 18 |
| ./entries/381/name | string | vsprintf |
| ./entries/381/start | integer | 683800 |
| ./entries/381/end | integer | 683854 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.07 |
| ./entries/381/method | string | exact |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 668304 |
| ./entries/381/base_end | integer | 668358 |
| ./entries/381/base_insns | integer | 20 |
| ./entries/381/target_insns | integer | 20 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string |  |
| ./entries/381/origin_version | string | 2.07 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/381/quality_class | string | exact |
| ./entries/382 | object | 18 |
| ./entries/382/name | string | fopen |
| ./entries/382/start | integer | 683984 |
| ./entries/382/end | integer | 684294 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.07 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 668488 |
| ./entries/382/base_end | integer | 668798 |
| ./entries/382/base_insns | integer | 111 |
| ./entries/382/target_insns | integer | 111 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.07 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/382/quality_class | string | exact |
| ./entries/383 | object | 18 |
| ./entries/383/name | string | ftell |
| ./entries/383/start | integer | 684296 |
| ./entries/383/end | integer | 684390 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.07 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 668800 |
| ./entries/383/base_end | integer | 668894 |
| ./entries/383/base_insns | integer | 39 |
| ./entries/383/target_insns | integer | 39 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.07 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/383/quality_class | string | exact |
| ./entries/384 | object | 18 |
| ./entries/384/name | string | ferror |
| ./entries/384/start | integer | 684512 |
| ./entries/384/end | integer | 684527 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.07 |
| ./entries/384/method | string | exact |
| ./entries/384/quality | integer | 1 |
| ./entries/384/exact | boolean | true |
| ./entries/384/base_start | integer | 669016 |
| ./entries/384/base_end | integer | 669031 |
| ./entries/384/base_insns | integer | 7 |
| ./entries/384/target_insns | integer | 7 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string |  |
| ./entries/384/origin_version | string | 2.07 |
| ./entries/384/match | string | exact |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/384/quality_class | string | exact |
| ./entries/385 | object | 18 |
| ./entries/385/name | string | putw |
| ./entries/385/start | integer | 684528 |
| ./entries/385/end | integer | 684581 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.07 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 669032 |
| ./entries/385/base_end | integer | 669085 |
| ./entries/385/base_insns | integer | 26 |
| ./entries/385/target_insns | integer | 26 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.07 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/385/quality_class | string | exact |
| ./entries/386 | object | 18 |
| ./entries/386/name | string | memcpy |
| ./entries/386/start | integer | 684592 |
| ./entries/386/end | integer | 684617 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.07 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 669096 |
| ./entries/386/base_end | integer | 669121 |
| ./entries/386/base_insns | integer | 13 |
| ./entries/386/target_insns | integer | 13 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.07 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/386/quality_class | string | exact |
| ./entries/387 | object | 18 |
| ./entries/387/name | string | getw |
| ./entries/387/start | integer | 684620 |
| ./entries/387/end | integer | 684680 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.07 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 669496 |
| ./entries/387/base_end | integer | 669556 |
| ./entries/387/base_insns | integer | 28 |
| ./entries/387/target_insns | integer | 28 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.07 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/387/quality_class | string | exact |
| ./entries/388 | object | 18 |
| ./entries/388/name | string | memset |
| ./entries/388/start | integer | 684684 |
| ./entries/388/end | integer | 684744 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.07 |
| ./entries/388/method | string | exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 669124 |
| ./entries/388/base_end | integer | 669184 |
| ./entries/388/base_insns | integer | 28 |
| ./entries/388/target_insns | integer | 28 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string |  |
| ./entries/388/origin_version | string | 2.07 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/388/quality_class | string | exact |
| ./entries/389 | object | 18 |
| ./entries/389/name | string | sprintf |
| ./entries/389/start | integer | 684748 |
| ./entries/389/end | integer | 684801 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.07 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 669188 |
| ./entries/389/base_end | integer | 669241 |
| ./entries/389/base_insns | integer | 19 |
| ./entries/389/target_insns | integer | 19 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.07 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/389/quality_class | string | exact |
| ./entries/390 | object | 18 |
| ./entries/390/name | string | StrCopy |
| ./entries/390/start | integer | 684804 |
| ./entries/390/end | integer | 684840 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.07 |
| ./entries/390/method | string | export-anchor-exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 669244 |
| ./entries/390/base_end | integer | 669280 |
| ./entries/390/base_insns | integer | 20 |
| ./entries/390/target_insns | integer | 20 |
| ./entries/390/export_name_of_target | string | StrCopy |
| ./entries/390/note | string | base export StrCopy -> target 0xa7304; end by next-prologue+last-ret |
| ./entries/390/origin_version | string | 2.07 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/390/quality_class | string | exact |
| ./entries/391 | object | 18 |
| ./entries/391/name | string | strcpy |
| ./entries/391/start | integer | 684804 |
| ./entries/391/end | integer | 684840 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.07 |
| ./entries/391/method | string | export-anchor-exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 669244 |
| ./entries/391/base_end | integer | 669280 |
| ./entries/391/base_insns | integer | 20 |
| ./entries/391/target_insns | integer | 20 |
| ./entries/391/export_name_of_target | string | StrCopy |
| ./entries/391/note | string | base export StrCopy -> target 0xa7304; end by next-prologue+last-ret |
| ./entries/391/origin_version | string | 2.07 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/391/quality_class | string | exact |
| ./entries/392 | object | 18 |
| ./entries/392/name | string | printf |
| ./entries/392/start | integer | 684844 |
| ./entries/392/end | integer | 684883 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.07 |
| ./entries/392/method | string | exact |
| ./entries/392/quality | integer | 1 |
| ./entries/392/exact | boolean | true |
| ./entries/392/base_start | integer | 669284 |
| ./entries/392/base_end | integer | 669323 |
| ./entries/392/base_insns | integer | 14 |
| ./entries/392/target_insns | integer | 14 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string |  |
| ./entries/392/origin_version | string | 2.07 |
| ./entries/392/match | string | exact |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/392/quality_class | string | exact |
| ./entries/393 | object | 18 |
| ./entries/393/name | string | exit |
| ./entries/393/start | integer | 684884 |
| ./entries/393/end | integer | 684982 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.07 |
| ./entries/393/method | string | fuzzy |
| ./entries/393/quality | number | 0.9722 |
| ./entries/393/exact | boolean | false |
| ./entries/393/base_start | integer | 669324 |
| ./entries/393/base_end | integer | 669422 |
| ./entries/393/base_insns | integer | 36 |
| ./entries/393/target_insns | integer | 36 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string | bounds inverted (0xa732c > 0xa724c); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.6389) |
| ./entries/393/origin_version | string | 2.07 |
| ./entries/393/match | string | fuzzy |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/393/quality_class | string | fuzzy |
| ./entries/394 | object | 18 |
| ./entries/394/name | string | puttext |
| ./entries/394/start | integer | 685056 |
| ./entries/394/end | integer | 685170 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.07 |
| ./entries/394/method | string | exact |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 669560 |
| ./entries/394/base_end | integer | 669674 |
| ./entries/394/base_insns | integer | 46 |
| ./entries/394/target_insns | integer | 46 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string |  |
| ./entries/394/origin_version | string | 2.07 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/394/quality_class | string | exact |
| ./entries/395 | object | 18 |
| ./entries/395/name | string | gettext |
| ./entries/395/start | integer | 685172 |
| ./entries/395/end | integer | 685286 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.07 |
| ./entries/395/method | string | exact |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 669676 |
| ./entries/395/base_end | integer | 669790 |
| ./entries/395/base_insns | integer | 46 |
| ./entries/395/target_insns | integer | 46 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string |  |
| ./entries/395/origin_version | string | 2.07 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/395/quality_class | string | exact |
| ./entries/396 | object | 18 |
| ./entries/396/name | string | gotoxy |
| ./entries/396/start | integer | 685288 |
| ./entries/396/end | integer | 685348 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.07 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 669792 |
| ./entries/396/base_end | integer | 669852 |
| ./entries/396/base_insns | integer | 21 |
| ./entries/396/target_insns | integer | 21 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.07 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/396/quality_class | string | exact |
| ./entries/397 | object | 18 |
| ./entries/397/name | string | wherex |
| ./entries/397/start | integer | 685352 |
| ./entries/397/end | integer | 685389 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.07 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 669856 |
| ./entries/397/base_end | integer | 669893 |
| ./entries/397/base_insns | integer | 15 |
| ./entries/397/target_insns | integer | 15 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.07 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/397/quality_class | string | exact |
| ./entries/398 | object | 18 |
| ./entries/398/name | string | textcolor |
| ./entries/398/start | integer | 685616 |
| ./entries/398/end | integer | 685648 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.07 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 670120 |
| ./entries/398/base_end | integer | 670152 |
| ./entries/398/base_insns | integer | 11 |
| ./entries/398/target_insns | integer | 11 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.07 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/398/quality_class | string | exact |
| ./entries/399 | object | 18 |
| ./entries/399/name | string | textbackground |
| ./entries/399/start | integer | 685652 |
| ./entries/399/end | integer | 685687 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.07 |
| ./entries/399/method | string | exact |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 670156 |
| ./entries/399/base_end | integer | 670191 |
| ./entries/399/base_insns | integer | 12 |
| ./entries/399/target_insns | integer | 12 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string |  |
| ./entries/399/origin_version | string | 2.07 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/399/quality_class | string | exact |
| ./entries/400 | object | 18 |
| ./entries/400/name | string | _setcursortype |
| ./entries/400/start | integer | 685768 |
| ./entries/400/end | integer | 685816 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.07 |
| ./entries/400/method | string | exact |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 670272 |
| ./entries/400/base_end | integer | 670320 |
| ./entries/400/base_insns | integer | 20 |
| ./entries/400/target_insns | integer | 20 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string |  |
| ./entries/400/origin_version | string | 2.07 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/400/quality_class | string | exact |
| ./entries/401 | object | 18 |
| ./entries/401/name | string | setcursor |
| ./entries/401/start | integer | 685820 |
| ./entries/401/end | integer | 685849 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.07 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 670324 |
| ./entries/401/base_end | integer | 670353 |
| ./entries/401/base_insns | integer | 12 |
| ./entries/401/target_insns | integer | 12 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.07 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/401/quality_class | string | exact |
| ./entries/402 | object | 18 |
| ./entries/402/name | string | fillrow |
| ./entries/402/start | integer | 685996 |
| ./entries/402/end | integer | 686097 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.07 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 670500 |
| ./entries/402/base_end | integer | 670601 |
| ./entries/402/base_insns | integer | 42 |
| ./entries/402/target_insns | integer | 42 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.07 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/402/quality_class | string | exact |
| ./entries/403 | object | 18 |
| ./entries/403/name | string | clrscr |
| ./entries/403/start | integer | 686100 |
| ./entries/403/end | integer | 686284 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.07 |
| ./entries/403/method | string | exact |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 670604 |
| ./entries/403/base_end | integer | 670788 |
| ./entries/403/base_insns | integer | 58 |
| ./entries/403/target_insns | integer | 58 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string |  |
| ./entries/403/origin_version | string | 2.07 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/403/quality_class | string | exact |
| ./entries/404 | object | 18 |
| ./entries/404/name | string | putch |
| ./entries/404/start | integer | 686288 |
| ./entries/404/end | integer | 686563 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.07 |
| ./entries/404/method | string | exact |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 670792 |
| ./entries/404/base_end | integer | 671067 |
| ./entries/404/base_insns | integer | 89 |
| ./entries/404/target_insns | integer | 89 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string |  |
| ./entries/404/origin_version | string | 2.07 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/404/quality_class | string | exact |
| ./entries/405 | object | 18 |
| ./entries/405/name | string | getche |
| ./entries/405/start | integer | 686564 |
| ./entries/405/end | integer | 686598 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.07 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 671068 |
| ./entries/405/base_end | integer | 671102 |
| ./entries/405/base_insns | integer | 13 |
| ./entries/405/target_insns | integer | 13 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.07 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/405/quality_class | string | exact |
| ./entries/406 | object | 18 |
| ./entries/406/name | string | getch |
| ./entries/406/start | integer | 686600 |
| ./entries/406/end | integer | 686654 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.07 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 671104 |
| ./entries/406/base_end | integer | 671158 |
| ./entries/406/base_insns | integer | 17 |
| ./entries/406/target_insns | integer | 17 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.07 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/406/quality_class | string | exact |
| ./entries/407 | object | 18 |
| ./entries/407/name | string | ungetch |
| ./entries/407/start | integer | 686656 |
| ./entries/407/end | integer | 686694 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.07 |
| ./entries/407/method | string | exact |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 671160 |
| ./entries/407/base_end | integer | 671198 |
| ./entries/407/base_insns | integer | 12 |
| ./entries/407/target_insns | integer | 12 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string |  |
| ./entries/407/origin_version | string | 2.07 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/407/quality_class | string | exact |
| ./entries/408 | object | 18 |
| ./entries/408/name | string | _conio_kbhit |
| ./entries/408/start | integer | 686696 |
| ./entries/408/end | integer | 686722 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.07 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 671200 |
| ./entries/408/base_end | integer | 671226 |
| ./entries/408/base_insns | integer | 11 |
| ./entries/408/target_insns | integer | 11 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.07 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/408/quality_class | string | exact |
| ./entries/409 | object | 18 |
| ./entries/409/name | string | run_setup |
| ./entries/409/start | integer | 686724 |
| ./entries/409/end | integer | 686733 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.07 |
| ./entries/409/method | string | exact-monotonic |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 671228 |
| ./entries/409/base_end | integer | 671237 |
| ./entries/409/base_insns | integer | 5 |
| ./entries/409/target_insns | integer | 5 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string | unique inside neighbour bounds |
| ./entries/409/origin_version | string | 2.07 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/409/quality_class | string | exact |
| ./entries/410 | object | 18 |
| ./entries/410/name | string | delline |
| ./entries/410/start | integer | 686924 |
| ./entries/410/end | integer | 687111 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.07 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 671428 |
| ./entries/410/base_end | integer | 671615 |
| ./entries/410/base_insns | integer | 66 |
| ./entries/410/target_insns | integer | 66 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.07 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/410/quality_class | string | exact |
| ./entries/411 | object | 18 |
| ./entries/411/name | string | cputs |
| ./entries/411/start | integer | 687208 |
| ./entries/411/end | integer | 687665 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.07 |
| ./entries/411/method | string | exact |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 671712 |
| ./entries/411/base_end | integer | 672169 |
| ./entries/411/base_insns | integer | 141 |
| ./entries/411/target_insns | integer | 141 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string |  |
| ./entries/411/origin_version | string | 2.07 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/411/quality_class | string | exact |
| ./entries/412 | object | 18 |
| ./entries/412/name | string | cprintf |
| ./entries/412/start | integer | 687668 |
| ./entries/412/end | integer | 687717 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.07 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 672172 |
| ./entries/412/base_end | integer | 672221 |
| ./entries/412/base_insns | integer | 20 |
| ./entries/412/target_insns | integer | 20 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.07 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/412/quality_class | string | exact |
| ./entries/413 | object | 18 |
| ./entries/413/name | string | _gettextinfo |
| ./entries/413/start | integer | 687996 |
| ./entries/413/end | integer | 688098 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.07 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 672500 |
| ./entries/413/base_end | integer | 672602 |
| ./entries/413/base_insns | integer | 34 |
| ./entries/413/target_insns | integer | 34 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.07 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/413/quality_class | string | exact |
| ./entries/414 | object | 18 |
| ./entries/414/name | string | gettextinfo |
| ./entries/414/start | integer | 688100 |
| ./entries/414/end | integer | 688141 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.07 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 672604 |
| ./entries/414/base_end | integer | 672645 |
| ./entries/414/base_insns | integer | 13 |
| ./entries/414/target_insns | integer | 13 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.07 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/414/quality_class | string | exact |
| ./entries/415 | object | 18 |
| ./entries/415/name | string | getvideomode |
| ./entries/415/start | integer | 688144 |
| ./entries/415/end | integer | 688181 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.07 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 672648 |
| ./entries/415/base_end | integer | 672685 |
| ./entries/415/base_insns | integer | 15 |
| ./entries/415/target_insns | integer | 15 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.07 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/415/quality_class | string | exact |
| ./entries/416 | object | 18 |
| ./entries/416/name | string | bell |
| ./entries/416/start | integer | 688184 |
| ./entries/416/end | integer | 688210 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.07 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 672688 |
| ./entries/416/base_end | integer | 672714 |
| ./entries/416/base_insns | integer | 11 |
| ./entries/416/target_insns | integer | 11 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.07 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/416/quality_class | string | exact |
| ./entries/417 | object | 18 |
| ./entries/417/name | string | get_screenattrib |
| ./entries/417/start | integer | 688212 |
| ./entries/417/end | integer | 688244 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.07 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 672716 |
| ./entries/417/base_end | integer | 672748 |
| ./entries/417/base_insns | integer | 13 |
| ./entries/417/target_insns | integer | 13 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.07 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/417/quality_class | string | exact |
| ./entries/418 | object | 18 |
| ./entries/418/name | string | set_scan_lines_and_font |
| ./entries/418/start | integer | 688436 |
| ./entries/418/end | integer | 688528 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.07 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 672940 |
| ./entries/418/base_end | integer | 673032 |
| ./entries/418/base_insns | integer | 31 |
| ./entries/418/target_insns | integer | 31 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.07 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/418/quality_class | string | exact |
| ./entries/419 | object | 18 |
| ./entries/419/name | string | maybe_create_8x10_font |
| ./entries/419/start | integer | 688532 |
| ./entries/419/end | integer | 688741 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.07 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 673036 |
| ./entries/419/base_end | integer | 673245 |
| ./entries/419/base_insns | integer | 67 |
| ./entries/419/target_insns | integer | 67 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.07 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/419/quality_class | string | exact |
| ./entries/420 | object | 18 |
| ./entries/420/name | string | load_8x10_font |
| ./entries/420/start | integer | 688744 |
| ./entries/420/end | integer | 688813 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.07 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 673248 |
| ./entries/420/base_end | integer | 673317 |
| ./entries/420/base_insns | integer | 20 |
| ./entries/420/target_insns | integer | 20 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.07 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/420/quality_class | string | exact |
| ./entries/421 | object | 18 |
| ./entries/421/name | string | set_scan_lines_and_8x10_font |
| ./entries/421/start | integer | 688816 |
| ./entries/421/end | integer | 688891 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.07 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 673320 |
| ./entries/421/base_end | integer | 673395 |
| ./entries/421/base_insns | integer | 25 |
| ./entries/421/target_insns | integer | 25 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.07 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/421/quality_class | string | exact |
| ./entries/422 | object | 18 |
| ./entries/422/name | string | gppconio_init |
| ./entries/422/start | integer | 689316 |
| ./entries/422/end | integer | 689447 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.07 |
| ./entries/422/method | string | fuzzy |
| ./entries/422/quality | number | 0.9643 |
| ./entries/422/exact | boolean | false |
| ./entries/422/base_start | integer | 673820 |
| ./entries/422/base_end | integer | 673951 |
| ./entries/422/base_insns | integer | 28 |
| ./entries/422/target_insns | integer | 28 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string | best similarity over ret-bounded windows at function starts (margin 0.8929) |
| ./entries/422/origin_version | string | 2.07 |
| ./entries/422/match | string | fuzzy |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/422/quality_class | string | fuzzy |
| ./entries/423 | object | 18 |
| ./entries/423/name | string | strcat |
| ./entries/423/start | integer | 689464 |
| ./entries/423/end | integer | 689508 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.07 |
| ./entries/423/method | string | exact |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 673968 |
| ./entries/423/base_end | integer | 674012 |
| ./entries/423/base_insns | integer | 26 |
| ./entries/423/target_insns | integer | 26 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string |  |
| ./entries/423/origin_version | string | 2.07 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/423/quality_class | string | exact |
| ./entries/424 | object | 18 |
| ./entries/424/name | string | calloc |
| ./entries/424/start | integer | 689528 |
| ./entries/424/end | integer | 689572 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.07 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 674032 |
| ./entries/424/base_end | integer | 674076 |
| ./entries/424/base_insns | integer | 22 |
| ./entries/424/target_insns | integer | 22 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.07 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/424/quality_class | string | exact |
| ./entries/425 | object | 18 |
| ./entries/425/name | string | strncmp |
| ./entries/425/start | integer | 689576 |
| ./entries/425/end | integer | 689635 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.07 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 676668 |
| ./entries/425/base_end | integer | 676727 |
| ./entries/425/base_insns | integer | 33 |
| ./entries/425/target_insns | integer | 33 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.07 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/425/quality_class | string | exact |
| ./entries/426 | object | 18 |
| ./entries/426/name | string | gettime |
| ./entries/426/start | integer | 689636 |
| ./entries/426/end | integer | 689688 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.07 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 674548 |
| ./entries/426/base_end | integer | 674600 |
| ./entries/426/base_insns | integer | 21 |
| ./entries/426/target_insns | integer | 21 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.07 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/426/quality_class | string | exact |
| ./entries/427 | object | 18 |
| ./entries/427/name | string | strstr |
| ./entries/427/start | integer | 689744 |
| ./entries/427/end | integer | 689835 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.07 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 674080 |
| ./entries/427/base_end | integer | 674171 |
| ./entries/427/base_insns | integer | 49 |
| ./entries/427/target_insns | integer | 49 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.07 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/427/quality_class | string | exact |
| ./entries/428 | object | 18 |
| ./entries/428/name | string | strnicmp |
| ./entries/428/start | integer | 689836 |
| ./entries/428/end | integer | 689922 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.07 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 674172 |
| ./entries/428/base_end | integer | 674258 |
| ./entries/428/base_insns | integer | 35 |
| ./entries/428/target_insns | integer | 35 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.07 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/428/quality_class | string | exact |
| ./entries/429 | object | 18 |
| ./entries/429/name | string | delay |
| ./entries/429/start | integer | 689924 |
| ./entries/429/end | integer | 690010 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.07 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 674260 |
| ./entries/429/base_end | integer | 674346 |
| ./entries/429/base_insns | integer | 35 |
| ./entries/429/target_insns | integer | 35 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.07 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/429/quality_class | string | exact |
| ./entries/430 | object | 18 |
| ./entries/430/name | string | rand |
| ./entries/430/start | integer | 690012 |
| ./entries/430/end | integer | 690127 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.07 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 674348 |
| ./entries/430/base_end | integer | 674463 |
| ./entries/430/base_insns | integer | 38 |
| ./entries/430/target_insns | integer | 38 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.07 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/430/quality_class | string | exact |
| ./entries/431 | object | 18 |
| ./entries/431/name | string | srand |
| ./entries/431/start | integer | 690128 |
| ./entries/431/end | integer | 690149 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.07 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 674464 |
| ./entries/431/base_end | integer | 674485 |
| ./entries/431/base_insns | integer | 8 |
| ./entries/431/target_insns | integer | 8 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.07 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/431/quality_class | string | exact |
| ./entries/432 | object | 18 |
| ./entries/432/name | string | strncpy |
| ./entries/432/start | integer | 690152 |
| ./entries/432/end | integer | 690211 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.07 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 674488 |
| ./entries/432/base_end | integer | 674547 |
| ./entries/432/base_insns | integer | 37 |
| ./entries/432/target_insns | integer | 37 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.07 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/432/quality_class | string | exact |
| ./entries/433 | object | 18 |
| ./entries/433/name | string | _dos_getdiskfree |
| ./entries/433/start | integer | 690212 |
| ./entries/433/end | integer | 690326 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.07 |
| ./entries/433/method | string | exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 674604 |
| ./entries/433/base_end | integer | 674718 |
| ./entries/433/base_insns | integer | 33 |
| ./entries/433/target_insns | integer | 33 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string |  |
| ./entries/433/origin_version | string | 2.07 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/433/quality_class | string | exact |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | atexit |
| ./entries/434/start | integer | 690328 |
| ./entries/434/end | integer | 690381 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.07 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 674720 |
| ./entries/434/base_end | integer | 674773 |
| ./entries/434/base_insns | integer | 21 |
| ./entries/434/target_insns | integer | 21 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.07 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/434/quality_class | string | exact |
| ./entries/435 | object | 18 |
| ./entries/435/name | string | time |
| ./entries/435/start | integer | 690384 |
| ./entries/435/end | integer | 690432 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.07 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 674776 |
| ./entries/435/base_end | integer | 674824 |
| ./entries/435/base_insns | integer | 21 |
| ./entries/435/target_insns | integer | 21 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.07 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/435/quality_class | string | exact |
| ./entries/436 | object | 18 |
| ./entries/436/name | string | _go32_dpmi_lock_data |
| ./entries/436/start | integer | 690436 |
| ./entries/436/end | integer | 690523 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.07 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 674828 |
| ./entries/436/base_end | integer | 674915 |
| ./entries/436/base_insns | integer | 37 |
| ./entries/436/target_insns | integer | 37 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.07 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/436/quality_class | string | exact |
| ./entries/437 | object | 18 |
| ./entries/437/name | string | _go32_dpmi_lock_code |
| ./entries/437/start | integer | 690524 |
| ./entries/437/end | integer | 690611 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.07 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 674916 |
| ./entries/437/base_end | integer | 675003 |
| ./entries/437/base_insns | integer | 37 |
| ./entries/437/target_insns | integer | 37 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.07 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/437/quality_class | string | exact |
| ./entries/438 | object | 18 |
| ./entries/438/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/438/start | integer | 690612 |
| ./entries/438/end | integer | 691108 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.07 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 675004 |
| ./entries/438/base_end | integer | 675500 |
| ./entries/438/base_insns | integer | 154 |
| ./entries/438/target_insns | integer | 154 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.07 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/438/quality_class | string | exact |
| ./entries/439 | object | 18 |
| ./entries/439/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/439/start | integer | 691132 |
| ./entries/439/end | integer | 691552 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.07 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 675524 |
| ./entries/439/base_end | integer | 675944 |
| ./entries/439/base_insns | integer | 135 |
| ./entries/439/target_insns | integer | 135 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.07 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/439/quality_class | string | exact |
| ./entries/440 | object | 18 |
| ./entries/440/name | string | fgets |
| ./entries/440/start | integer | 691620 |
| ./entries/440/end | integer | 691836 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.07 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 676012 |
| ./entries/440/base_end | integer | 676228 |
| ./entries/440/base_insns | integer | 85 |
| ./entries/440/target_insns | integer | 85 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.07 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/440/quality_class | string | exact |
| ./entries/441 | object | 18 |
| ./entries/441/name | string | sscanf |
| ./entries/441/start | integer | 691840 |
| ./entries/441/end | integer | 691906 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.07 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 676232 |
| ./entries/441/base_end | integer | 676298 |
| ./entries/441/base_insns | integer | 25 |
| ./entries/441/target_insns | integer | 25 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.07 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/441/quality_class | string | exact |
| ./entries/442 | object | 18 |
| ./entries/442/name | string | getenv |
| ./entries/442/start | integer | 691908 |
| ./entries/442/end | integer | 691998 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.07 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 676300 |
| ./entries/442/base_end | integer | 676390 |
| ./entries/442/base_insns | integer | 47 |
| ./entries/442/target_insns | integer | 47 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.07 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/442/quality_class | string | exact |
| ./entries/443 | object | 18 |
| ./entries/443/name | string | fprintf |
| ./entries/443/start | integer | 692000 |
| ./entries/443/end | integer | 692129 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.07 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 676392 |
| ./entries/443/base_end | integer | 676521 |
| ./entries/443/base_insns | integer | 43 |
| ./entries/443/target_insns | integer | 43 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.07 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/443/quality_class | string | exact |
| ./entries/444 | object | 18 |
| ./entries/444/name | string | __dpmi_int |
| ./entries/444/start | integer | 692132 |
| ./entries/444/end | integer | 692258 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.07 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 676524 |
| ./entries/444/base_end | integer | 676650 |
| ./entries/444/base_insns | integer | 37 |
| ./entries/444/target_insns | integer | 37 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.07 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/444/quality_class | string | exact |
| ./entries/445 | object | 18 |
| ./entries/445/name | string | _get_volume_info |
| ./entries/445/start | integer | 692276 |
| ./entries/445/end | integer | 692703 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.07 |
| ./entries/445/method | string | exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 676728 |
| ./entries/445/base_end | integer | 677155 |
| ./entries/445/base_insns | integer | 145 |
| ./entries/445/target_insns | integer | 145 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string |  |
| ./entries/445/origin_version | string | 2.07 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/445/quality_class | string | exact |
| ./entries/446 | object | 18 |
| ./entries/446/name | string | _use_lfn |
| ./entries/446/start | integer | 692708 |
| ./entries/446/end | integer | 692982 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.07 |
| ./entries/446/method | string | fuzzy |
| ./entries/446/quality | number | 0.9822 |
| ./entries/446/exact | boolean | false |
| ./entries/446/base_start | integer | 677160 |
| ./entries/446/base_end | integer | 677434 |
| ./entries/446/base_insns | integer | 83 |
| ./entries/446/target_insns | integer | 86 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/446/origin_version | string | 2.07 |
| ./entries/446/match | string | fuzzy |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/446/quality_class | string | fuzzy |
| ./entries/447 | object | 18 |
| ./entries/447/name | string | strncat |
| ./entries/447/start | integer | 692984 |
| ./entries/447/end | integer | 693044 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.07 |
| ./entries/447/method | string | exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 677436 |
| ./entries/447/base_end | integer | 677496 |
| ./entries/447/base_insns | integer | 34 |
| ./entries/447/target_insns | integer | 34 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string |  |
| ./entries/447/origin_version | string | 2.07 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/447/quality_class | string | exact |
| ./entries/448 | object | 18 |
| ./entries/448/name | string | __get_current_directory |
| ./entries/448/start | integer | 693048 |
| ./entries/448/end | integer | 693237 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.07 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 677500 |
| ./entries/448/base_end | integer | 677689 |
| ./entries/448/base_insns | integer | 64 |
| ./entries/448/target_insns | integer | 64 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.07 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/448/quality_class | string | exact |
| ./entries/449 | object | 18 |
| ./entries/449/name | string | _fixpath |
| ./entries/449/start | integer | 693240 |
| ./entries/449/end | integer | 693959 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.07 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 677692 |
| ./entries/449/base_end | integer | 678411 |
| ./entries/449/base_insns | integer | 246 |
| ./entries/449/target_insns | integer | 246 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.07 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/449/quality_class | string | exact |
| ./entries/450 | object | 18 |
| ./entries/450/name | string | memmove |
| ./entries/450/start | integer | 693960 |
| ./entries/450/end | integer | 693997 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.07 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 678412 |
| ./entries/450/base_end | integer | 678449 |
| ./entries/450/base_insns | integer | 23 |
| ./entries/450/target_insns | integer | 23 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.07 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/450/quality_class | string | exact |
| ./entries/451 | object | 18 |
| ./entries/451/name | string | strchr |
| ./entries/451/start | integer | 694000 |
| ./entries/451/end | integer | 694041 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.07 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 678452 |
| ./entries/451/base_end | integer | 678493 |
| ./entries/451/base_insns | integer | 26 |
| ./entries/451/target_insns | integer | 26 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.07 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/451/quality_class | string | exact |
| ./entries/452 | object | 18 |
| ./entries/452/name | string | try |
| ./entries/452/start | integer | 694068 |
| ./entries/452/end | integer | 694200 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.07 |
| ./entries/452/method | string | exact |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 678520 |
| ./entries/452/base_end | integer | 678652 |
| ./entries/452/base_insns | integer | 41 |
| ./entries/452/target_insns | integer | 41 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string |  |
| ./entries/452/origin_version | string | 2.07 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/452/quality_class | string | exact |
| ./entries/453 | object | 18 |
| ./entries/453/name | string | tmpnam |
| ./entries/453/start | integer | 694220 |
| ./entries/453/end | integer | 694453 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.07 |
| ./entries/453/method | string | fuzzy |
| ./entries/453/quality | number | 0.9924 |
| ./entries/453/exact | boolean | false |
| ./entries/453/base_start | integer | 678672 |
| ./entries/453/base_end | integer | 678905 |
| ./entries/453/base_insns | integer | 65 |
| ./entries/453/target_insns | integer | 66 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/453/origin_version | string | 2.07 |
| ./entries/453/match | string | fuzzy |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/453/quality_class | string | fuzzy |
| ./entries/454 | object | 18 |
| ./entries/454/name | string | pow |
| ./entries/454/start | integer | 694674 |
| ./entries/454/end | integer | 694773 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.07 |
| ./entries/454/method | string | exact |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 679126 |
| ./entries/454/base_end | integer | 679225 |
| ./entries/454/base_insns | integer | 42 |
| ./entries/454/target_insns | integer | 42 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string |  |
| ./entries/454/origin_version | string | 2.07 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/454/quality_class | string | exact |
| ./entries/455 | object | 18 |
| ./entries/455/name | string | sin |
| ./entries/455/start | integer | 694784 |
| ./entries/455/end | integer | 694803 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.07 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 679236 |
| ./entries/455/base_end | integer | 679255 |
| ./entries/455/base_insns | integer | 8 |
| ./entries/455/target_insns | integer | 8 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.07 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/455/quality_class | string | exact |
| ./entries/456 | object | 18 |
| ./entries/456/name | string | _get_dos_version |
| ./entries/456/start | integer | 694984 |
| ./entries/456/end | integer | 695248 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.07 |
| ./entries/456/method | string | fuzzy |
| ./entries/456/quality | number | 0.9814 |
| ./entries/456/exact | boolean | false |
| ./entries/456/base_start | integer | 679436 |
| ./entries/456/base_end | integer | 679700 |
| ./entries/456/base_insns | integer | 79 |
| ./entries/456/target_insns | integer | 82 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/456/origin_version | string | 2.07 |
| ./entries/456/match | string | fuzzy |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/456/quality_class | string | fuzzy |
| ./entries/457 | object | 18 |
| ./entries/457/name | string | itox |
| ./entries/457/start | integer | 695252 |
| ./entries/457/end | integer | 695326 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.07 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 679704 |
| ./entries/457/base_end | integer | 679778 |
| ./entries/457/base_insns | integer | 34 |
| ./entries/457/target_insns | integer | 34 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.07 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/457/quality_class | string | exact |
| ./entries/458 | object | 18 |
| ./entries/458/name | string | show_call_frame |
| ./entries/458/start | integer | 695536 |
| ./entries/458/end | integer | 695686 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.07 |
| ./entries/458/method | string | exact |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | boolean | true |
| ./entries/458/base_start | integer | 679988 |
| ./entries/458/base_end | integer | 680138 |
| ./entries/458/base_insns | integer | 55 |
| ./entries/458/target_insns | integer | 55 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string |  |
| ./entries/458/origin_version | string | 2.07 |
| ./entries/458/match | string | exact |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/458/quality_class | string | exact |
| ./entries/459 | object | 18 |
| ./entries/459/name | string | dump_selector |
| ./entries/459/start | integer | 695972 |
| ./entries/459/end | integer | 696138 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.07 |
| ./entries/459/method | string | exact |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | boolean | true |
| ./entries/459/base_start | integer | 680424 |
| ./entries/459/base_end | integer | 680590 |
| ./entries/459/base_insns | integer | 59 |
| ./entries/459/target_insns | integer | 59 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string |  |
| ./entries/459/origin_version | string | 2.07 |
| ./entries/459/match | string | exact |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/459/quality_class | string | exact |
| ./entries/460 | object | 18 |
| ./entries/460/name | string | do_faulting_finish_message |
| ./entries/460/start | integer | 696312 |
| ./entries/460/end | integer | 697102 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.07 |
| ./entries/460/method | string | fuzzy |
| ./entries/460/quality | number | 0.9958 |
| ./entries/460/exact | boolean | false |
| ./entries/460/base_start | integer | 680764 |
| ./entries/460/base_end | integer | 681554 |
| ./entries/460/base_insns | integer | 236 |
| ./entries/460/target_insns | integer | 236 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/460/origin_version | string | 2.07 |
| ./entries/460/match | string | fuzzy |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/460/quality_class | string | fuzzy |
| ./entries/461 | object | 18 |
| ./entries/461/name | string | signal |
| ./entries/461/start | integer | 697108 |
| ./entries/461/end | integer | 697167 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.07 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 681560 |
| ./entries/461/base_end | integer | 681619 |
| ./entries/461/base_insns | integer | 17 |
| ./entries/461/target_insns | integer | 17 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.07 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/461/quality_class | string | exact |
| ./entries/462 | object | 18 |
| ./entries/462/name | string | raise |
| ./entries/462/start | integer | 697304 |
| ./entries/462/end | integer | 697515 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.07 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 681756 |
| ./entries/462/base_end | integer | 681967 |
| ./entries/462/base_insns | integer | 69 |
| ./entries/462/target_insns | integer | 69 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.07 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/462/quality_class | string | exact |
| ./entries/463 | object | 18 |
| ./entries/463/name | string | __djgpp_exception_toggle |
| ./entries/463/start | integer | 697672 |
| ./entries/463/end | integer | 697937 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.07 |
| ./entries/463/method | string | exact |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 682124 |
| ./entries/463/base_end | integer | 682389 |
| ./entries/463/base_insns | integer | 77 |
| ./entries/463/target_insns | integer | 77 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string |  |
| ./entries/463/origin_version | string | 2.07 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/463/quality_class | string | exact |
| ./entries/464 | object | 18 |
| ./entries/464/name | string | __djgpp_exception_setup |
| ./entries/464/start | integer | 697940 |
| ./entries/464/end | integer | 698237 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.07 |
| ./entries/464/method | string | exact |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 682392 |
| ./entries/464/base_end | integer | 682689 |
| ./entries/464/base_insns | integer | 69 |
| ./entries/464/target_insns | integer | 69 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string |  |
| ./entries/464/origin_version | string | 2.07 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/464/quality_class | string | exact |
| ./entries/465 | object | 18 |
| ./entries/465/name | string | __djgpp_set_ctrl_c |
| ./entries/465/start | integer | 698240 |
| ./entries/465/end | integer | 698287 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.07 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 682692 |
| ./entries/465/base_end | integer | 682739 |
| ./entries/465/base_insns | integer | 17 |
| ./entries/465/target_insns | integer | 17 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.07 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/465/quality_class | string | exact |
| ./entries/466 | object | 18 |
| ./entries/466/name | string | _exit |
| ./entries/466/start | integer | 698288 |
| ./entries/466/end | integer | 698327 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.07 |
| ./entries/466/method | string | fuzzy |
| ./entries/466/quality | number | 0.9091 |
| ./entries/466/exact | boolean | false |
| ./entries/466/base_start | integer | 682740 |
| ./entries/466/base_end | integer | 682779 |
| ./entries/466/base_insns | integer | 11 |
| ./entries/466/target_insns | integer | 11 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/466/origin_version | string | 2.07 |
| ./entries/466/match | string | fuzzy |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/466/quality_class | string | fuzzy |
| ./entries/467 | object | 18 |
| ./entries/467/name | string | _write |
| ./entries/467/start | integer | 698332 |
| ./entries/467/end | integer | 698565 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.07 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 682784 |
| ./entries/467/base_end | integer | 683017 |
| ./entries/467/base_insns | integer | 84 |
| ./entries/467/target_insns | integer | 84 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.07 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/467/quality_class | string | exact |
| ./entries/468 | object | 18 |
| ./entries/468/name | string | fmod |
| ./entries/468/start | integer | 698568 |
| ./entries/468/end | integer | 698598 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.07 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 683020 |
| ./entries/468/base_end | integer | 683050 |
| ./entries/468/base_insns | integer | 15 |
| ./entries/468/target_insns | integer | 15 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.07 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/468/quality_class | string | exact |
| ./entries/469 | object | 18 |
| ./entries/469/name | string | strtol |
| ./entries/469/start | integer | 698600 |
| ./entries/469/end | integer | 698981 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.07 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 683052 |
| ./entries/469/base_end | integer | 683433 |
| ./entries/469/base_insns | integer | 132 |
| ./entries/469/target_insns | integer | 132 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.07 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/469/quality_class | string | exact |
| ./entries/470 | object | 18 |
| ./entries/470/name | string | strpbrk |
| ./entries/470/start | integer | 698984 |
| ./entries/470/end | integer | 699049 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.07 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 683436 |
| ./entries/470/base_end | integer | 683501 |
| ./entries/470/base_insns | integer | 38 |
| ./entries/470/target_insns | integer | 38 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.07 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/470/quality_class | string | exact |
| ./entries/471 | object | 18 |
| ./entries/471/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./entries/471/start | integer | 699068 |
| ./entries/471/end | integer | 699395 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.07 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 683520 |
| ./entries/471/base_end | integer | 683847 |
| ./entries/471/base_insns | integer | 107 |
| ./entries/471/target_insns | integer | 107 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.07 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/471/quality_class | string | exact |
| ./entries/472 | object | 18 |
| ./entries/472/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./entries/472/start | integer | 699416 |
| ./entries/472/end | integer | 699747 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.07 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 683868 |
| ./entries/472/base_end | integer | 684199 |
| ./entries/472/base_insns | integer | 109 |
| ./entries/472/target_insns | integer | 109 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.07 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/472/quality_class | string | exact |
| ./entries/473 | object | 18 |
| ./entries/473/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/473/start | integer | 699768 |
| ./entries/473/end | integer | 699818 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.07 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 684220 |
| ./entries/473/base_end | integer | 684270 |
| ./entries/473/base_insns | integer | 20 |
| ./entries/473/target_insns | integer | 20 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.07 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/473/quality_class | string | exact |
| ./entries/474 | object | 18 |
| ./entries/474/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/474/start | integer | 699820 |
| ./entries/474/end | integer | 699863 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.07 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 684272 |
| ./entries/474/base_end | integer | 684315 |
| ./entries/474/base_insns | integer | 18 |
| ./entries/474/target_insns | integer | 18 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.07 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/474/quality_class | string | exact |
| ./entries/475 | object | 18 |
| ./entries/475/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/475/start | integer | 699864 |
| ./entries/475/end | integer | 699907 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.07 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 684316 |
| ./entries/475/base_end | integer | 684359 |
| ./entries/475/base_insns | integer | 18 |
| ./entries/475/target_insns | integer | 18 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.07 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/475/quality_class | string | exact |
| ./entries/476 | object | 18 |
| ./entries/476/name | string | __dpmi_allocate_dos_memory |
| ./entries/476/start | integer | 699908 |
| ./entries/476/end | integer | 699964 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.07 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 684360 |
| ./entries/476/base_end | integer | 684416 |
| ./entries/476/base_insns | integer | 23 |
| ./entries/476/target_insns | integer | 23 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.07 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/476/quality_class | string | exact |
| ./entries/477 | object | 18 |
| ./entries/477/name | string | __dpmi_physical_address_mapping |
| ./entries/477/start | integer | 699968 |
| ./entries/477/end | integer | 700033 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.07 |
| ./entries/477/method | string | exact |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 684420 |
| ./entries/477/base_end | integer | 684485 |
| ./entries/477/base_insns | integer | 26 |
| ./entries/477/target_insns | integer | 26 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string |  |
| ./entries/477/origin_version | string | 2.07 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/477/quality_class | string | exact |
| ./entries/478 | object | 18 |
| ./entries/478/name | string | __dpmi_lock_linear_region |
| ./entries/478/start | integer | 700036 |
| ./entries/478/end | integer | 700090 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.07 |
| ./entries/478/method | string | exact |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 684488 |
| ./entries/478/base_end | integer | 684542 |
| ./entries/478/base_insns | integer | 23 |
| ./entries/478/target_insns | integer | 23 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string |  |
| ./entries/478/origin_version | string | 2.07 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/478/quality_class | string | exact |
| ./entries/479 | object | 18 |
| ./entries/479/name | string | __dpmi_free_physical_address_mapping |
| ./entries/479/start | integer | 700092 |
| ./entries/479/end | integer | 700134 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.07 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 684544 |
| ./entries/479/base_end | integer | 684586 |
| ./entries/479/base_insns | integer | 17 |
| ./entries/479/target_insns | integer | 17 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.07 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/479/quality_class | string | exact |
| ./entries/480 | object | 18 |
| ./entries/480/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/480/start | integer | 700136 |
| ./entries/480/end | integer | 700169 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.07 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 684588 |
| ./entries/480/base_end | integer | 684621 |
| ./entries/480/base_insns | integer | 13 |
| ./entries/480/target_insns | integer | 13 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.07 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/480/quality_class | string | exact |
| ./entries/481 | object | 18 |
| ./entries/481/name | string | __dpmi_set_segment_base_address |
| ./entries/481/start | integer | 700172 |
| ./entries/481/end | integer | 700214 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.07 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 684624 |
| ./entries/481/base_end | integer | 684666 |
| ./entries/481/base_insns | integer | 17 |
| ./entries/481/target_insns | integer | 17 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.07 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/481/quality_class | string | exact |
| ./entries/482 | object | 18 |
| ./entries/482/name | string | __dpmi_set_segment_limit |
| ./entries/482/start | integer | 700216 |
| ./entries/482/end | integer | 700258 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.07 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 684668 |
| ./entries/482/base_end | integer | 684710 |
| ./entries/482/base_insns | integer | 17 |
| ./entries/482/target_insns | integer | 17 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.07 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/482/quality_class | string | exact |
| ./entries/483 | object | 18 |
| ./entries/483/name | string | __dpmi_free_ldt_descriptor |
| ./entries/483/start | integer | 700260 |
| ./entries/483/end | integer | 700294 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.07 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 684712 |
| ./entries/483/base_end | integer | 684746 |
| ./entries/483/base_insns | integer | 15 |
| ./entries/483/target_insns | integer | 15 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.07 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/483/quality_class | string | exact |
| ./entries/484 | object | 18 |
| ./entries/484/name | string | __dpmi_get_segment_base_address |
| ./entries/484/start | integer | 700296 |
| ./entries/484/end | integer | 700339 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.07 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 684748 |
| ./entries/484/base_end | integer | 684791 |
| ./entries/484/base_insns | integer | 18 |
| ./entries/484/target_insns | integer | 18 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.07 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/484/quality_class | string | exact |
| ./entries/485 | object | 18 |
| ./entries/485/name | string | __dpmi_unlock_linear_region |
| ./entries/485/start | integer | 700340 |
| ./entries/485/end | integer | 700394 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.07 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 684792 |
| ./entries/485/base_end | integer | 684846 |
| ./entries/485/base_insns | integer | 23 |
| ./entries/485/target_insns | integer | 23 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.07 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/485/quality_class | string | exact |
| ./entries/486 | object | 18 |
| ./entries/486/name | string | __djgpp_nearptr_enable |
| ./entries/486/start | integer | 700396 |
| ./entries/486/end | integer | 700490 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.07 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 684848 |
| ./entries/486/base_end | integer | 684942 |
| ./entries/486/base_insns | integer | 38 |
| ./entries/486/target_insns | integer | 38 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.07 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/486/quality_class | string | exact |
| ./entries/487 | object | 18 |
| ./entries/487/name | string | __djgpp_nearptr_disable |
| ./entries/487/start | integer | 700492 |
| ./entries/487/end | integer | 700572 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.07 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 684944 |
| ./entries/487/base_end | integer | 685024 |
| ./entries/487/base_insns | integer | 25 |
| ./entries/487/target_insns | integer | 25 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.07 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/487/quality_class | string | exact |
| ./entries/488 | object | 18 |
| ./entries/488/name | string | strtok |
| ./entries/488/start | integer | 700576 |
| ./entries/488/end | integer | 700707 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.07 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 685028 |
| ./entries/488/base_end | integer | 685159 |
| ./entries/488/base_insns | integer | 67 |
| ./entries/488/target_insns | integer | 67 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.07 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/488/quality_class | string | exact |
| ./entries/489 | object | 18 |
| ./entries/489/name | string | __dpmi_free_dos_memory |
| ./entries/489/start | integer | 700708 |
| ./entries/489/end | integer | 700740 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.07 |
| ./entries/489/method | string | exact |
| ./entries/489/quality | integer | 1 |
| ./entries/489/exact | boolean | true |
| ./entries/489/base_start | integer | 685160 |
| ./entries/489/base_end | integer | 685192 |
| ./entries/489/base_insns | integer | 13 |
| ./entries/489/target_insns | integer | 13 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string |  |
| ./entries/489/origin_version | string | 2.07 |
| ./entries/489/match | string | exact |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/489/quality_class | string | exact |
| ./entries/490 | object | 18 |
| ./entries/490/name | string | abort |
| ./entries/490/start | integer | 700744 |
| ./entries/490/end | integer | 700763 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.07 |
| ./entries/490/method | string | fuzzy |
| ./entries/490/quality | number | 0.875 |
| ./entries/490/exact | boolean | false |
| ./entries/490/base_start | integer | 685196 |
| ./entries/490/base_end | integer | 685215 |
| ./entries/490/base_insns | integer | 8 |
| ./entries/490/target_insns | integer | 8 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string | best similarity over ret-bounded windows at function starts (margin 0.625) |
| ./entries/490/origin_version | string | 2.07 |
| ./entries/490/match | string | fuzzy |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/490/quality_class | string | fuzzy |
| ./entries/491 | object | 18 |
| ./entries/491/name | string | _shell_command |
| ./entries/491/start | integer | 700856 |
| ./entries/491/end | integer | 701536 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.07 |
| ./entries/491/method | string | fuzzy |
| ./entries/491/quality | number | 0.9913 |
| ./entries/491/exact | boolean | false |
| ./entries/491/base_start | integer | 685308 |
| ./entries/491/base_end | integer | 685988 |
| ./entries/491/base_insns | integer | 227 |
| ./entries/491/target_insns | integer | 231 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/491/origin_version | string | 2.07 |
| ./entries/491/match | string | fuzzy |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/491/quality_class | string | fuzzy |
| ./entries/492 | object | 18 |
| ./entries/492/name | string | plainsystem |
| ./entries/492/start | integer | 701568 |
| ./entries/492/end | integer | 702227 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.07 |
| ./entries/492/method | string | exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 686020 |
| ./entries/492/base_end | integer | 686679 |
| ./entries/492/base_insns | integer | 210 |
| ./entries/492/target_insns | integer | 210 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string |  |
| ./entries/492/origin_version | string | 2.07 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/492/quality_class | string | exact |
| ./entries/493 | object | 18 |
| ./entries/493/name | string | check_for |
| ./entries/493/start | integer | 702228 |
| ./entries/493/end | integer | 702292 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.07 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 686680 |
| ./entries/493/base_end | integer | 686744 |
| ./entries/493/base_insns | integer | 30 |
| ./entries/493/target_insns | integer | 30 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.07 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/493/quality_class | string | exact |
| ./entries/494 | object | 18 |
| ./entries/494/name | string | system1 |
| ./entries/494/start | integer | 702400 |
| ./entries/494/end | integer | 702832 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.07 |
| ./entries/494/method | string | fuzzy |
| ./entries/494/quality | number | 0.9856 |
| ./entries/494/exact | boolean | false |
| ./entries/494/base_start | integer | 686852 |
| ./entries/494/base_end | integer | 687284 |
| ./entries/494/base_insns | integer | 137 |
| ./entries/494/target_insns | integer | 141 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/494/origin_version | string | 2.07 |
| ./entries/494/match | string | fuzzy |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/494/quality_class | string | fuzzy |
| ./entries/495 | object | 18 |
| ./entries/495/name | string | __unquote |
| ./entries/495/start | integer | 702836 |
| ./entries/495/end | integer | 702956 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.07 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 687288 |
| ./entries/495/base_end | integer | 687408 |
| ./entries/495/base_insns | integer | 59 |
| ./entries/495/target_insns | integer | 59 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.07 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/495/quality_class | string | exact |
| ./entries/496 | object | 18 |
| ./entries/496/name | string | get_sym |
| ./entries/496/start | integer | 702964 |
| ./entries/496/end | integer | 703307 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.07 |
| ./entries/496/method | string | fuzzy |
| ./entries/496/quality | number | 0.9963 |
| ./entries/496/exact | boolean | false |
| ./entries/496/base_start | integer | 687416 |
| ./entries/496/base_end | integer | 687759 |
| ./entries/496/base_insns | integer | 134 |
| ./entries/496/target_insns | integer | 135 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/496/origin_version | string | 2.07 |
| ./entries/496/match | string | fuzzy |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/496/quality_class | string | fuzzy |
| ./entries/497 | object | 18 |
| ./entries/497/name | string | remove |
| ./entries/497/start | integer | 705532 |
| ./entries/497/end | integer | 705716 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.07 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 689984 |
| ./entries/497/base_end | integer | 690168 |
| ./entries/497/base_insns | integer | 65 |
| ./entries/497/target_insns | integer | 65 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.07 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/497/quality_class | string | exact |
| ./entries/498 | object | 18 |
| ./entries/498/name | string | init_stack |
| ./entries/498/start | integer | 705720 |
| ./entries/498/end | integer | 705879 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.07 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 690172 |
| ./entries/498/base_end | integer | 690331 |
| ./entries/498/base_insns | integer | 37 |
| ./entries/498/target_insns | integer | 37 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.07 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/498/quality_class | string | exact |
| ./entries/499 | object | 18 |
| ./entries/499/name | string | push_dir |
| ./entries/499/start | integer | 705880 |
| ./entries/499/end | integer | 706120 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.07 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 690332 |
| ./entries/499/base_end | integer | 690572 |
| ./entries/499/base_insns | integer | 78 |
| ./entries/499/target_insns | integer | 78 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.07 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/499/quality_class | string | exact |
| ./entries/500 | object | 18 |
| ./entries/500/name | string | pop_dir |
| ./entries/500/start | integer | 706124 |
| ./entries/500/end | integer | 706165 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.07 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 690576 |
| ./entries/500/base_end | integer | 690617 |
| ./entries/500/base_insns | integer | 17 |
| ./entries/500/target_insns | integer | 17 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.07 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/500/quality_class | string | exact |
| ./entries/501 | object | 18 |
| ./entries/501/name | string | is_parent |
| ./entries/501/start | integer | 706168 |
| ./entries/501/end | integer | 706256 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.07 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 690620 |
| ./entries/501/base_end | integer | 690708 |
| ./entries/501/base_insns | integer | 37 |
| ./entries/501/target_insns | integer | 37 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.07 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/501/quality_class | string | exact |
| ./entries/502 | object | 18 |
| ./entries/502/name | string | _dos_setfileattr |
| ./entries/502/start | integer | 707472 |
| ./entries/502/end | integer | 707570 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.07 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 691924 |
| ./entries/502/base_end | integer | 692022 |
| ./entries/502/base_insns | integer | 33 |
| ./entries/502/target_insns | integer | 33 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.07 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/502/quality_class | string | exact |
| ./entries/503 | object | 18 |
| ./entries/503/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/503/start | integer | 707572 |
| ./entries/503/end | integer | 707629 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.07 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 692024 |
| ./entries/503/base_end | integer | 692081 |
| ./entries/503/base_insns | integer | 23 |
| ./entries/503/target_insns | integer | 23 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.07 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/503/quality_class | string | exact |
| ./entries/504 | object | 18 |
| ./entries/504/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/504/start | integer | 707632 |
| ./entries/504/end | integer | 707687 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.07 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 692084 |
| ./entries/504/base_end | integer | 692139 |
| ./entries/504/base_insns | integer | 23 |
| ./entries/504/target_insns | integer | 23 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.07 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/504/quality_class | string | exact |
| ./entries/505 | object | 18 |
| ./entries/505/name | string | __dpmi_get_free_memory_information |
| ./entries/505/start | integer | 707688 |
| ./entries/505/end | integer | 707722 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.07 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 692140 |
| ./entries/505/base_end | integer | 692174 |
| ./entries/505/base_insns | integer | 15 |
| ./entries/505/target_insns | integer | 15 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.07 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/505/quality_class | string | exact |
| ./entries/506 | object | 18 |
| ./entries/506/name | string | fflush |
| ./entries/506/start | integer | 707728 |
| ./entries/506/end | integer | 707855 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.07 |
| ./entries/506/method | string | fuzzy |
| ./entries/506/quality | number | 0.9907 |
| ./entries/506/exact | boolean | false |
| ./entries/506/base_start | integer | 692180 |
| ./entries/506/base_end | integer | 692307 |
| ./entries/506/base_insns | integer | 53 |
| ./entries/506/target_insns | integer | 54 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string | best similarity over ret-bounded windows at function starts (margin 0.7801) |
| ./entries/506/origin_version | string | 2.07 |
| ./entries/506/match | string | fuzzy |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/506/quality_class | string | fuzzy |
| ./entries/507 | object | 18 |
| ./entries/507/name | string | gethostname |
| ./entries/507/start | integer | 707876 |
| ./entries/507/end | integer | 708045 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.07 |
| ./entries/507/method | string | fuzzy |
| ./entries/507/quality | number | 0.9748 |
| ./entries/507/exact | boolean | false |
| ./entries/507/base_start | integer | 692328 |
| ./entries/507/base_end | integer | 692497 |
| ./entries/507/base_insns | integer | 58 |
| ./entries/507/target_insns | integer | 61 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/507/origin_version | string | 2.07 |
| ./entries/507/match | string | fuzzy |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/507/quality_class | string | fuzzy |
| ./entries/508 | object | 18 |
| ./entries/508/name | string | log10 |
| ./entries/508/start | integer | 708048 |
| ./entries/508/end | integer | 708056 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.07 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 692500 |
| ./entries/508/base_end | integer | 692508 |
| ./entries/508/base_insns | integer | 4 |
| ./entries/508/target_insns | integer | 4 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.07 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/508/quality_class | string | exact |
| ./entries/509 | object | 18 |
| ./entries/509/name | string | init_dirent_table |
| ./entries/509/start | integer | 708060 |
| ./entries/509/end | integer | 708503 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.07 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 692512 |
| ./entries/509/base_end | integer | 692955 |
| ./entries/509/base_insns | integer | 127 |
| ./entries/509/target_insns | integer | 127 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.07 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/509/quality_class | string | exact |
| ./entries/510 | object | 18 |
| ./entries/510/name | string | get_inode_from_sda |
| ./entries/510/start | integer | 708504 |
| ./entries/510/end | integer | 708853 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.07 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 692956 |
| ./entries/510/base_end | integer | 693305 |
| ./entries/510/base_insns | integer | 112 |
| ./entries/510/target_insns | integer | 112 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.07 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/510/quality_class | string | exact |
| ./entries/511 | object | 18 |
| ./entries/511/name | string | stat_assist |
| ./entries/511/start | integer | 708884 |
| ./entries/511/end | integer | 710720 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.07 |
| ./entries/511/method | string | fuzzy |
| ./entries/511/quality | number | 0.9951 |
| ./entries/511/exact | boolean | false |
| ./entries/511/base_start | integer | 693336 |
| ./entries/511/base_end | integer | 695172 |
| ./entries/511/base_insns | integer | 507 |
| ./entries/511/target_insns | integer | 512 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/511/origin_version | string | 2.07 |
| ./entries/511/match | string | fuzzy |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/511/quality_class | string | fuzzy |
| ./entries/512 | object | 18 |
| ./entries/512/name | string | stat |
| ./entries/512/start | integer | 710724 |
| ./entries/512/end | integer | 710919 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.07 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 695176 |
| ./entries/512/base_end | integer | 695371 |
| ./entries/512/base_insns | integer | 65 |
| ./entries/512/target_insns | integer | 65 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.07 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/512/quality_class | string | exact |
| ./entries/513 | object | 18 |
| ./entries/513/name | string | longjmp |
| ./entries/513/start | integer | 710920 |
| ./entries/513/end | integer | 711032 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.07 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 695372 |
| ./entries/513/base_end | integer | 695484 |
| ./entries/513/base_insns | integer | 35 |
| ./entries/513/target_insns | integer | 35 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.07 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/513/quality_class | string | exact |
| ./entries/514 | object | 18 |
| ./entries/514/name | string | strdup |
| ./entries/514/start | integer | 711036 |
| ./entries/514/end | integer | 711109 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.07 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 695488 |
| ./entries/514/base_end | integer | 695561 |
| ./entries/514/base_insns | integer | 37 |
| ./entries/514/target_insns | integer | 37 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.07 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/514/quality_class | string | exact |
| ./entries/515 | object | 18 |
| ./entries/515/name | string | strtoul |
| ./entries/515/start | integer | 711112 |
| ./entries/515/end | integer | 711453 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.07 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 695564 |
| ./entries/515/base_end | integer | 695905 |
| ./entries/515/base_insns | integer | 120 |
| ./entries/515/target_insns | integer | 120 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.07 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/515/quality_class | string | exact |
| ./entries/516 | object | 18 |
| ./entries/516/name | string | itoa |
| ./entries/516/start | integer | 711456 |
| ./entries/516/end | integer | 711630 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.07 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 695908 |
| ./entries/516/base_end | integer | 696082 |
| ./entries/516/base_insns | integer | 80 |
| ./entries/516/target_insns | integer | 80 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.07 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/516/quality_class | string | exact |
| ./entries/517 | object | 18 |
| ./entries/517/name | string | strtod |
| ./entries/517/start | integer | 711660 |
| ./entries/517/end | integer | 712047 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.07 |
| ./entries/517/method | string | exact |
| ./entries/517/quality | integer | 1 |
| ./entries/517/exact | boolean | true |
| ./entries/517/base_start | integer | 696112 |
| ./entries/517/base_end | integer | 696499 |
| ./entries/517/base_insns | integer | 162 |
| ./entries/517/target_insns | integer | 162 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string |  |
| ./entries/517/origin_version | string | 2.07 |
| ./entries/517/match | string | exact |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/517/quality_class | string | exact |
| ./entries/518 | object | 18 |
| ./entries/518/name | string | setjmp |
| ./entries/518/start | integer | 712048 |
| ./entries/518/end | integer | 712135 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.07 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 696500 |
| ./entries/518/base_end | integer | 696587 |
| ./entries/518/base_insns | integer | 32 |
| ./entries/518/target_insns | integer | 32 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.07 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/518/quality_class | string | exact |
| ./entries/519 | object | 18 |
| ./entries/519/name | string | random |
| ./entries/519/start | integer | 712944 |
| ./entries/519/end | integer | 713080 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.07 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 697396 |
| ./entries/519/base_end | integer | 697532 |
| ./entries/519/base_insns | integer | 36 |
| ./entries/519/target_insns | integer | 36 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.07 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/519/quality_class | string | exact |
| ./entries/520 | object | 18 |
| ./entries/520/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/520/start | integer | 713084 |
| ./entries/520/end | integer | 713122 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.07 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 697536 |
| ./entries/520/base_end | integer | 697574 |
| ./entries/520/base_insns | integer | 19 |
| ./entries/520/target_insns | integer | 19 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.07 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/520/quality_class | string | exact |
| ./entries/521 | object | 18 |
| ./entries/521/name | string | _detect_80387 |
| ./entries/521/start | integer | 713124 |
| ./entries/521/end | integer | 713198 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.07 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 697576 |
| ./entries/521/base_end | integer | 697650 |
| ./entries/521/base_insns | integer | 34 |
| ./entries/521/target_insns | integer | 34 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.07 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/521/quality_class | string | exact |
| ./entries/522 | object | 18 |
| ./entries/522/name | string | _control87 |
| ./entries/522/start | integer | 713200 |
| ./entries/522/end | integer | 713237 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.07 |
| ./entries/522/method | string | exact |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | boolean | true |
| ./entries/522/base_start | integer | 697652 |
| ./entries/522/base_end | integer | 697689 |
| ./entries/522/base_insns | integer | 19 |
| ./entries/522/target_insns | integer | 19 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string |  |
| ./entries/522/origin_version | string | 2.07 |
| ./entries/522/match | string | exact |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/522/quality_class | string | exact |
| ./entries/523 | object | 18 |
| ./entries/523/name | string | _dxe_load |
| ./entries/523/start | integer | 713240 |
| ./entries/523/end | integer | 713432 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.07 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 697692 |
| ./entries/523/base_end | integer | 697884 |
| ./entries/523/base_insns | integer | 72 |
| ./entries/523/target_insns | integer | 72 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.07 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/523/quality_class | string | exact |
| ./entries/524 | object | 18 |
| ./entries/524/name | string | __dpmi_get_version |
| ./entries/524/start | integer | 713436 |
| ./entries/524/end | integer | 713490 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.07 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 697888 |
| ./entries/524/base_end | integer | 697942 |
| ./entries/524/base_insns | integer | 23 |
| ./entries/524/target_insns | integer | 23 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.07 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/524/quality_class | string | exact |
| ./entries/525 | object | 18 |
| ./entries/525/name | string | __movedata |
| ./entries/525/start | integer | 713492 |
| ./entries/525/end | integer | 713532 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.07 |
| ./entries/525/method | string | exact |
| ./entries/525/quality | integer | 1 |
| ./entries/525/exact | boolean | true |
| ./entries/525/base_start | integer | 697944 |
| ./entries/525/base_end | integer | 697984 |
| ./entries/525/base_insns | integer | 19 |
| ./entries/525/target_insns | integer | 19 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string |  |
| ./entries/525/origin_version | string | 2.07 |
| ./entries/525/match | string | exact |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/525/quality_class | string | exact |
| ./entries/526 | object | 18 |
| ./entries/526/name | string | __putenv |
| ./entries/526/start | integer | 713536 |
| ./entries/526/end | integer | 714147 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.07 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 697988 |
| ./entries/526/base_end | integer | 698599 |
| ./entries/526/base_insns | integer | 177 |
| ./entries/526/target_insns | integer | 177 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.07 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/526/quality_class | string | exact |
| ./entries/527 | object | 18 |
| ./entries/527/name | string | c1xmalloc |
| ./entries/527/start | integer | 714180 |
| ./entries/527/end | integer | 714221 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.07 |
| ./entries/527/method | string | fuzzy |
| ./entries/527/quality | number | 0.9412 |
| ./entries/527/exact | boolean | false |
| ./entries/527/base_start | integer | 698632 |
| ./entries/527/base_end | integer | 698673 |
| ./entries/527/base_insns | integer | 16 |
| ./entries/527/target_insns | integer | 18 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/527/origin_version | string | 2.07 |
| ./entries/527/match | string | fuzzy |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/527/quality_class | string | fuzzy |
| ./entries/528 | object | 18 |
| ./entries/528/name | string | far_strlen |
| ./entries/528/start | integer | 714224 |
| ./entries/528/end | integer | 714253 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.07 |
| ./entries/528/method | string | exact |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | boolean | true |
| ./entries/528/base_start | integer | 698676 |
| ./entries/528/base_end | integer | 698705 |
| ./entries/528/base_insns | integer | 15 |
| ./entries/528/target_insns | integer | 15 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string |  |
| ./entries/528/origin_version | string | 2.07 |
| ./entries/528/match | string | exact |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/528/quality_class | string | exact |
| ./entries/529 | object | 18 |
| ./entries/529/name | string | atohex |
| ./entries/529/start | integer | 714256 |
| ./entries/529/end | integer | 714304 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.07 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 698708 |
| ./entries/529/base_end | integer | 698756 |
| ./entries/529/base_insns | integer | 22 |
| ./entries/529/target_insns | integer | 22 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.07 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/529/quality_class | string | exact |
| ./entries/530 | object | 18 |
| ./entries/530/name | string | new_arg |
| ./entries/530/start | integer | 714308 |
| ./entries/530/end | integer | 714337 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.07 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 698760 |
| ./entries/530/base_end | integer | 698789 |
| ./entries/530/base_insns | integer | 14 |
| ./entries/530/target_insns | integer | 14 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.07 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/530/quality_class | string | exact |
| ./entries/531 | object | 18 |
| ./entries/531/name | string | delete_arg |
| ./entries/531/start | integer | 714340 |
| ./entries/531/end | integer | 714440 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.07 |
| ./entries/531/method | string | exact |
| ./entries/531/quality | integer | 1 |
| ./entries/531/exact | boolean | true |
| ./entries/531/base_start | integer | 698792 |
| ./entries/531/base_end | integer | 698892 |
| ./entries/531/base_insns | integer | 41 |
| ./entries/531/target_insns | integer | 41 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string |  |
| ./entries/531/origin_version | string | 2.07 |
| ./entries/531/match | string | exact |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/531/quality_class | string | exact |
| ./entries/532 | object | 18 |
| ./entries/532/name | string | new_arglist |
| ./entries/532/start | integer | 714444 |
| ./entries/532/end | integer | 714496 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.07 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 698896 |
| ./entries/532/base_end | integer | 698948 |
| ./entries/532/base_insns | integer | 23 |
| ./entries/532/target_insns | integer | 23 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.07 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/532/quality_class | string | exact |
| ./entries/533 | object | 18 |
| ./entries/533/name | string | delete_arglist |
| ./entries/533/start | integer | 714500 |
| ./entries/533/end | integer | 714555 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.07 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 698952 |
| ./entries/533/base_end | integer | 699007 |
| ./entries/533/base_insns | integer | 25 |
| ./entries/533/target_insns | integer | 25 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.07 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/533/quality_class | string | exact |
| ./entries/534 | object | 18 |
| ./entries/534/name | string | parse_arg |
| ./entries/534/start | integer | 714568 |
| ./entries/534/end | integer | 714774 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.07 |
| ./entries/534/method | string | exact |
| ./entries/534/quality | integer | 1 |
| ./entries/534/exact | boolean | true |
| ./entries/534/base_start | integer | 699020 |
| ./entries/534/base_end | integer | 699226 |
| ./entries/534/base_insns | integer | 82 |
| ./entries/534/target_insns | integer | 82 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string |  |
| ./entries/534/origin_version | string | 2.07 |
| ./entries/534/match | string | exact |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/534/quality_class | string | exact |
| ./entries/535 | object | 18 |
| ./entries/535/name | string | parse_bytes |
| ./entries/535/start | integer | 714776 |
| ./entries/535/end | integer | 714964 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.07 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 699228 |
| ./entries/535/base_end | integer | 699416 |
| ./entries/535/base_insns | integer | 77 |
| ./entries/535/target_insns | integer | 77 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.07 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/535/quality_class | string | exact |
| ./entries/536 | object | 18 |
| ./entries/536/name | string | count_args |
| ./entries/536/start | integer | 714968 |
| ./entries/536/end | integer | 715055 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.07 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 699420 |
| ./entries/536/base_end | integer | 699507 |
| ./entries/536/base_insns | integer | 44 |
| ./entries/536/target_insns | integer | 44 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.07 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/536/quality_class | string | exact |
| ./entries/537 | object | 18 |
| ./entries/537/name | string | fill_args |
| ./entries/537/start | integer | 715056 |
| ./entries/537/end | integer | 715219 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.07 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 699508 |
| ./entries/537/base_end | integer | 699671 |
| ./entries/537/base_insns | integer | 66 |
| ./entries/537/target_insns | integer | 66 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.07 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/537/quality_class | string | exact |
| ./entries/538 | object | 18 |
| ./entries/538/name | string | expand_response_files |
| ./entries/538/start | integer | 715220 |
| ./entries/538/end | integer | 715402 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.07 |
| ./entries/538/method | string | exact |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 699672 |
| ./entries/538/base_end | integer | 699854 |
| ./entries/538/base_insns | integer | 72 |
| ./entries/538/target_insns | integer | 72 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string |  |
| ./entries/538/origin_version | string | 2.07 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/538/quality_class | string | exact |
| ./entries/539 | object | 18 |
| ./entries/539/name | string | expand_wildcards |
| ./entries/539/start | integer | 715404 |
| ./entries/539/end | integer | 715482 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.07 |
| ./entries/539/method | string | exact |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | boolean | true |
| ./entries/539/base_start | integer | 699856 |
| ./entries/539/base_end | integer | 699934 |
| ./entries/539/base_insns | integer | 35 |
| ./entries/539/target_insns | integer | 35 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string |  |
| ./entries/539/origin_version | string | 2.07 |
| ./entries/539/match | string | exact |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/539/quality_class | string | exact |
| ./entries/540 | object | 18 |
| ./entries/540/name | string | __crt0_setup_arguments |
| ./entries/540/start | integer | 715484 |
| ./entries/540/end | integer | 716716 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.07 |
| ./entries/540/method | string | exact |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | boolean | true |
| ./entries/540/base_start | integer | 699936 |
| ./entries/540/base_end | integer | 701168 |
| ./entries/540/base_insns | integer | 346 |
| ./entries/540/target_insns | integer | 346 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string |  |
| ./entries/540/origin_version | string | 2.07 |
| ./entries/540/match | string | exact |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/540/quality_class | string | exact |
| ./entries/541 | object | 18 |
| ./entries/541/name | string | __main |
| ./entries/541/start | integer | 718132 |
| ./entries/541/end | integer | 718196 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.07 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 702584 |
| ./entries/541/base_end | integer | 702648 |
| ./entries/541/base_insns | integer | 25 |
| ./entries/541/target_insns | integer | 25 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.07 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/541/quality_class | string | exact |
| ./entries/542 | object | 18 |
| ./entries/542/name | string | __file_handle_set |
| ./entries/542/start | integer | 718456 |
| ./entries/542/end | integer | 718640 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.07 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 702908 |
| ./entries/542/base_end | integer | 703092 |
| ./entries/542/base_insns | integer | 54 |
| ./entries/542/target_insns | integer | 54 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.07 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/542/quality_class | string | exact |
| ./entries/543 | object | 18 |
| ./entries/543/name | string | _filbuf |
| ./entries/543/start | integer | 718648 |
| ./entries/543/end | integer | 719024 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.07 |
| ./entries/543/method | string | fuzzy |
| ./entries/543/quality | number | 0.9885 |
| ./entries/543/exact | boolean | false |
| ./entries/543/base_start | integer | 703100 |
| ./entries/543/base_end | integer | 703476 |
| ./entries/543/base_insns | integer | 129 |
| ./entries/543/target_insns | integer | 132 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/543/origin_version | string | 2.07 |
| ./entries/543/match | string | fuzzy |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/543/quality_class | string | fuzzy |
| ./entries/544 | object | 18 |
| ./entries/544/name | string | __lseek |
| ./entries/544/start | integer | 719044 |
| ./entries/544/end | integer | 719141 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.07 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 703496 |
| ./entries/544/base_end | integer | 703593 |
| ./entries/544/base_insns | integer | 34 |
| ./entries/544/target_insns | integer | 34 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.07 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/544/quality_class | string | exact |
| ./entries/545 | object | 18 |
| ./entries/545/name | string | _flsbuf |
| ./entries/545/start | integer | 719144 |
| ./entries/545/end | integer | 719446 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.07 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 703596 |
| ./entries/545/base_end | integer | 703898 |
| ./entries/545/base_insns | integer | 115 |
| ./entries/545/target_insns | integer | 115 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.07 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/545/quality_class | string | exact |
| ./entries/546 | object | 18 |
| ./entries/546/name | string | roundl |
| ./entries/546/start | integer | 724916 |
| ./entries/546/end | integer | 725225 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.07 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 709368 |
| ./entries/546/base_end | integer | 709677 |
| ./entries/546/base_insns | integer | 127 |
| ./entries/546/target_insns | integer | 127 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.07 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/546/quality_class | string | exact |
| ./entries/547 | object | 18 |
| ./entries/547/name | string | exponentl |
| ./entries/547/start | integer | 725228 |
| ./entries/547/end | integer | 725432 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.07 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 709680 |
| ./entries/547/base_end | integer | 709884 |
| ./entries/547/base_insns | integer | 92 |
| ./entries/547/target_insns | integer | 92 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.07 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/547/quality_class | string | exact |
| ./entries/548 | object | 18 |
| ./entries/548/name | string | isspeciall |
| ./entries/548/start | integer | 725444 |
| ./entries/548/end | integer | 725529 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.07 |
| ./entries/548/method | string | fuzzy |
| ./entries/548/quality | number | 0.8966 |
| ./entries/548/exact | boolean | false |
| ./entries/548/base_start | integer | 709896 |
| ./entries/548/base_end | integer | 709981 |
| ./entries/548/base_insns | integer | 26 |
| ./entries/548/target_insns | integer | 32 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string | best similarity over ret-bounded windows at function starts (margin 0.6658) |
| ./entries/548/origin_version | string | 2.07 |
| ./entries/548/match | string | fuzzy |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/548/quality_class | string | fuzzy |
| ./entries/549 | object | 18 |
| ./entries/549/name | string | __alloc_file |
| ./entries/549/start | integer | 725536 |
| ./entries/549/end | integer | 725696 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.07 |
| ./entries/549/method | string | fuzzy |
| ./entries/549/quality | number | 0.9924 |
| ./entries/549/exact | boolean | false |
| ./entries/549/base_start | integer | 709988 |
| ./entries/549/base_end | integer | 710148 |
| ./entries/549/base_insns | integer | 65 |
| ./entries/549/target_insns | integer | 66 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/549/origin_version | string | 2.07 |
| ./entries/549/match | string | fuzzy |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/549/quality_class | string | fuzzy |
| ./entries/550 | object | 18 |
| ./entries/550/name | string | __open |
| ./entries/550/start | integer | 725700 |
| ./entries/550/end | integer | 725913 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.07 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 710152 |
| ./entries/550/base_end | integer | 710365 |
| ./entries/550/base_insns | integer | 78 |
| ./entries/550/target_insns | integer | 78 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.07 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/550/quality_class | string | exact |
| ./entries/551 | object | 18 |
| ./entries/551/name | string | __dj_movedata |
| ./entries/551/start | integer | 726044 |
| ./entries/551/end | integer | 726083 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.07 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 710496 |
| ./entries/551/base_end | integer | 710535 |
| ./entries/551/base_insns | integer | 17 |
| ./entries/551/target_insns | integer | 17 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.07 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/551/quality_class | string | exact |
| ./entries/552 | object | 18 |
| ./entries/552/name | string | __setmode |
| ./entries/552/start | integer | 726136 |
| ./entries/552/end | integer | 726363 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.07 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 710588 |
| ./entries/552/base_end | integer | 710815 |
| ./entries/552/base_insns | integer | 82 |
| ./entries/552/target_insns | integer | 82 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.07 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/552/quality_class | string | exact |
| ./entries/553 | object | 18 |
| ./entries/553/name | string | __stricmp |
| ./entries/553/start | integer | 726364 |
| ./entries/553/end | integer | 726442 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.07 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 710816 |
| ./entries/553/base_end | integer | 710894 |
| ./entries/553/base_insns | integer | 31 |
| ./entries/553/target_insns | integer | 31 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.07 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/553/quality_class | string | exact |
| ./entries/554 | object | 18 |
| ./entries/554/name | string | ScreenSetCursor |
| ./entries/554/start | integer | 726444 |
| ./entries/554/end | integer | 726482 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.07 |
| ./entries/554/method | string | exact |
| ./entries/554/quality | integer | 1 |
| ./entries/554/exact | boolean | true |
| ./entries/554/base_start | integer | 710896 |
| ./entries/554/base_end | integer | 710934 |
| ./entries/554/base_insns | integer | 15 |
| ./entries/554/target_insns | integer | 15 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string |  |
| ./entries/554/origin_version | string | 2.07 |
| ./entries/554/match | string | exact |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/554/quality_class | string | exact |
| ./entries/555 | object | 18 |
| ./entries/555/name | string | ScreenGetCursor |
| ./entries/555/start | integer | 726484 |
| ./entries/555/end | integer | 726535 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.07 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 710936 |
| ./entries/555/base_end | integer | 710987 |
| ./entries/555/base_insns | integer | 22 |
| ./entries/555/target_insns | integer | 22 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.07 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/555/quality_class | string | exact |
| ./entries/556 | object | 18 |
| ./entries/556/name | string | ScreenPutChar |
| ./entries/556/start | integer | 726536 |
| ./entries/556/end | integer | 726637 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.07 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 710988 |
| ./entries/556/base_end | integer | 711089 |
| ./entries/556/base_insns | integer | 37 |
| ./entries/556/target_insns | integer | 37 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.07 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/556/quality_class | string | exact |
| ./entries/557 | object | 18 |
| ./entries/557/name | string | kbhit |
| ./entries/557/start | integer | 726640 |
| ./entries/557/end | integer | 726719 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.07 |
| ./entries/557/method | string | exact |
| ./entries/557/quality | integer | 1 |
| ./entries/557/exact | boolean | true |
| ./entries/557/base_start | integer | 711092 |
| ./entries/557/base_end | integer | 711171 |
| ./entries/557/base_insns | integer | 31 |
| ./entries/557/target_insns | integer | 31 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string |  |
| ./entries/557/origin_version | string | 2.07 |
| ./entries/557/match | string | exact |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/557/quality_class | string | exact |
| ./entries/558 | object | 18 |
| ./entries/558/name | string | _doscan |
| ./entries/558/start | integer | 726720 |
| ./entries/558/end | integer | 726748 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.07 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 711172 |
| ./entries/558/base_end | integer | 711200 |
| ./entries/558/base_insns | integer | 10 |
| ./entries/558/target_insns | integer | 10 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.07 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/558/quality_class | string | exact |
| ./entries/559 | object | 18 |
| ./entries/559/name | string | _instr |
| ./entries/559/start | integer | 728568 |
| ./entries/559/end | integer | 728829 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.07 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 713020 |
| ./entries/559/base_end | integer | 713281 |
| ./entries/559/base_insns | integer | 95 |
| ./entries/559/target_insns | integer | 95 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.07 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/559/quality_class | string | exact |
| ./entries/560 | object | 18 |
| ./entries/560/name | string | _getccl |
| ./entries/560/start | integer | 728832 |
| ./entries/560/end | integer | 729036 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.07 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 713284 |
| ./entries/560/base_end | integer | 713488 |
| ./entries/560/base_insns | integer | 84 |
| ./entries/560/target_insns | integer | 84 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.07 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/560/quality_class | string | exact |
| ./entries/561 | object | 18 |
| ./entries/561/name | string | ScreenCols |
| ./entries/561/start | integer | 729040 |
| ./entries/561/end | integer | 729067 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.07 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 713492 |
| ./entries/561/base_end | integer | 713519 |
| ./entries/561/base_insns | integer | 9 |
| ./entries/561/target_insns | integer | 9 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.07 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/561/quality_class | string | exact |
| ./entries/562 | object | 18 |
| ./entries/562/name | string | ScreenRows |
| ./entries/562/start | integer | 729068 |
| ./entries/562/end | integer | 729095 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.07 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 713520 |
| ./entries/562/base_end | integer | 713547 |
| ./entries/562/base_insns | integer | 10 |
| ./entries/562/target_insns | integer | 10 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.07 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/562/quality_class | string | exact |
| ./entries/563 | object | 18 |
| ./entries/563/name | string | ScreenMode |
| ./entries/563/start | integer | 729096 |
| ./entries/563/end | integer | 729122 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.07 |
| ./entries/563/method | string | exact |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 713548 |
| ./entries/563/base_end | integer | 713574 |
| ./entries/563/base_insns | integer | 9 |
| ./entries/563/target_insns | integer | 9 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string |  |
| ./entries/563/origin_version | string | 2.07 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/563/quality_class | string | exact |
| ./entries/564 | object | 18 |
| ./entries/564/name | string | __findfirst |
| ./entries/564/start | integer | 729132 |
| ./entries/564/end | integer | 729633 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.07 |
| ./entries/564/method | string | exact |
| ./entries/564/quality | integer | 1 |
| ./entries/564/exact | boolean | true |
| ./entries/564/base_start | integer | 713584 |
| ./entries/564/base_end | integer | 714085 |
| ./entries/564/base_insns | integer | 143 |
| ./entries/564/target_insns | integer | 143 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string |  |
| ./entries/564/origin_version | string | 2.07 |
| ./entries/564/match | string | exact |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/564/quality_class | string | exact |
| ./entries/565 | object | 18 |
| ./entries/565/name | string | __findnext |
| ./entries/565/start | integer | 729636 |
| ./entries/565/end | integer | 730073 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.07 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 714088 |
| ./entries/565/base_end | integer | 714525 |
| ./entries/565/base_insns | integer | 117 |
| ./entries/565/target_insns | integer | 117 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.07 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/565/quality_class | string | exact |
| ./entries/566 | object | 18 |
| ./entries/566/name | string | __gettimeofday |
| ./entries/566/start | integer | 730076 |
| ./entries/566/end | integer | 730291 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.07 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 714528 |
| ./entries/566/base_end | integer | 714743 |
| ./entries/566/base_insns | integer | 72 |
| ./entries/566/target_insns | integer | 72 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.07 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/566/quality_class | string | exact |
| ./entries/567 | object | 18 |
| ./entries/567/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/567/start | integer | 730292 |
| ./entries/567/end | integer | 730336 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.07 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 714744 |
| ./entries/567/base_end | integer | 714788 |
| ./entries/567/base_insns | integer | 18 |
| ./entries/567/target_insns | integer | 18 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.07 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/567/quality_class | string | exact |
| ./entries/568 | object | 18 |
| ./entries/568/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/568/start | integer | 730340 |
| ./entries/568/end | integer | 730384 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.07 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 714792 |
| ./entries/568/base_end | integer | 714836 |
| ./entries/568/base_insns | integer | 18 |
| ./entries/568/target_insns | integer | 18 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.07 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/568/quality_class | string | exact |
| ./entries/569 | object | 18 |
| ./entries/569/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/569/start | integer | 730388 |
| ./entries/569/end | integer | 730431 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.07 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 714840 |
| ./entries/569/base_end | integer | 714883 |
| ./entries/569/base_insns | integer | 18 |
| ./entries/569/target_insns | integer | 18 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.07 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/569/quality_class | string | exact |
| ./entries/570 | object | 18 |
| ./entries/570/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/570/start | integer | 730432 |
| ./entries/570/end | integer | 730475 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.07 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 714884 |
| ./entries/570/base_end | integer | 714927 |
| ./entries/570/base_insns | integer | 18 |
| ./entries/570/target_insns | integer | 18 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.07 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/570/quality_class | string | exact |
| ./entries/571 | object | 18 |
| ./entries/571/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/571/start | integer | 730476 |
| ./entries/571/end | integer | 730540 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.07 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 714928 |
| ./entries/571/base_end | integer | 714992 |
| ./entries/571/base_insns | integer | 29 |
| ./entries/571/target_insns | integer | 29 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.07 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/571/quality_class | string | exact |
| ./entries/572 | object | 18 |
| ./entries/572/name | string | __dpmi_free_real_mode_callback |
| ./entries/572/start | integer | 730544 |
| ./entries/572/end | integer | 730583 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.07 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 714996 |
| ./entries/572/base_end | integer | 715035 |
| ./entries/572/base_insns | integer | 15 |
| ./entries/572/target_insns | integer | 15 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.07 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/572/quality_class | string | exact |
| ./entries/573 | object | 18 |
| ./entries/573/name | string | __dpmi_get_segment_limit |
| ./entries/573/start | integer | 730584 |
| ./entries/573/end | integer | 730601 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.07 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 715036 |
| ./entries/573/base_end | integer | 715053 |
| ./entries/573/base_insns | integer | 9 |
| ./entries/573/target_insns | integer | 9 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.07 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/573/quality_class | string | exact |
| ./entries/574 | object | 18 |
| ./entries/574/name | string | _dos_getdrive |
| ./entries/574/start | integer | 730604 |
| ./entries/574/end | integer | 730640 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.07 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 715056 |
| ./entries/574/base_end | integer | 715092 |
| ./entries/574/base_insns | integer | 16 |
| ./entries/574/target_insns | integer | 16 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.07 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/574/quality_class | string | exact |
| ./entries/575 | object | 18 |
| ./entries/575/name | string | _preserve_fncase |
| ./entries/575/start | integer | 730652 |
| ./entries/575/end | integer | 730704 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.07 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 715104 |
| ./entries/575/base_end | integer | 715156 |
| ./entries/575/base_insns | integer | 18 |
| ./entries/575/target_insns | integer | 18 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.07 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/575/quality_class | string | exact |
| ./entries/576 | object | 18 |
| ./entries/576/name | string | msdos_toupper_fname |
| ./entries/576/start | integer | 730708 |
| ./entries/576/end | integer | 730739 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.07 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 715160 |
| ./entries/576/base_end | integer | 715191 |
| ./entries/576/base_insns | integer | 14 |
| ./entries/576/target_insns | integer | 14 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.07 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/576/quality_class | string | exact |
| ./entries/577 | object | 18 |
| ./entries/577/name | string | _lfn_gen_short_fname |
| ./entries/577/start | integer | 730740 |
| ./entries/577/end | integer | 731043 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.07 |
| ./entries/577/method | string | exact |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | boolean | true |
| ./entries/577/base_start | integer | 715192 |
| ./entries/577/base_end | integer | 715495 |
| ./entries/577/base_insns | integer | 116 |
| ./entries/577/target_insns | integer | 116 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string |  |
| ./entries/577/origin_version | string | 2.07 |
| ./entries/577/match | string | exact |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/577/quality_class | string | exact |
| ./entries/578 | object | 18 |
| ./entries/578/name | string | __access |
| ./entries/578/start | integer | 731044 |
| ./entries/578/end | integer | 731251 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.07 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 715496 |
| ./entries/578/base_end | integer | 715703 |
| ./entries/578/base_insns | integer | 64 |
| ./entries/578/target_insns | integer | 64 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.07 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/578/quality_class | string | exact |
| ./entries/579 | object | 18 |
| ./entries/579/name | string | __read |
| ./entries/579/start | integer | 731252 |
| ./entries/579/end | integer | 731417 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.07 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 715704 |
| ./entries/579/base_end | integer | 715869 |
| ./entries/579/base_insns | integer | 75 |
| ./entries/579/target_insns | integer | 75 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.07 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/579/quality_class | string | exact |
| ./entries/580 | object | 18 |
| ./entries/580/name | string | __write |
| ./entries/580/start | integer | 731420 |
| ./entries/580/end | integer | 731752 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.07 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 715872 |
| ./entries/580/base_end | integer | 716204 |
| ./entries/580/base_insns | integer | 112 |
| ./entries/580/target_insns | integer | 112 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.07 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/580/quality_class | string | exact |
| ./entries/581 | object | 18 |
| ./entries/581/name | string | __FSEXT_set_function |
| ./entries/581/start | integer | 731904 |
| ./entries/581/end | integer | 732053 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.07 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 716356 |
| ./entries/581/base_end | integer | 716505 |
| ./entries/581/base_insns | integer | 47 |
| ./entries/581/target_insns | integer | 47 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.07 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/581/quality_class | string | exact |
| ./entries/582 | object | 18 |
| ./entries/582/name | string | __FSEXT_get_function |
| ./entries/582/start | integer | 732056 |
| ./entries/582/end | integer | 732125 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.07 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 716508 |
| ./entries/582/base_end | integer | 716577 |
| ./entries/582/base_insns | integer | 20 |
| ./entries/582/target_insns | integer | 20 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.07 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/582/quality_class | string | exact |
| ./entries/583 | object | 18 |
| ./entries/583/name | string | __doserr_to_errno |
| ./entries/583/start | integer | 732128 |
| ./entries/583/end | integer | 732158 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.07 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 716580 |
| ./entries/583/base_end | integer | 716610 |
| ./entries/583/base_insns | integer | 13 |
| ./entries/583/target_insns | integer | 13 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.07 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/583/quality_class | string | exact |
| ./entries/584 | object | 18 |
| ./entries/584/name | string | talloc |
| ./entries/584/start | integer | 732160 |
| ./entries/584/end | integer | 732180 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.07 |
| ./entries/584/method | string | exact |
| ./entries/584/quality | integer | 1 |
| ./entries/584/exact | boolean | true |
| ./entries/584/base_start | integer | 716612 |
| ./entries/584/base_end | integer | 716632 |
| ./entries/584/base_insns | integer | 8 |
| ./entries/584/target_insns | integer | 8 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string |  |
| ./entries/584/origin_version | string | 2.07 |
| ./entries/584/match | string | exact |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/584/quality_class | string | exact |
| ./entries/585 | object | 18 |
| ./entries/585/name | string | check_talloc |
| ./entries/585/start | integer | 732184 |
| ./entries/585/end | integer | 732223 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.07 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 716636 |
| ./entries/585/base_end | integer | 716675 |
| ./entries/585/base_insns | integer | 12 |
| ./entries/585/target_insns | integer | 12 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.07 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/585/quality_class | string | exact |
| ./entries/586 | object | 18 |
| ./entries/586/name | string | direct_exec_tail |
| ./entries/586/start | integer | 732224 |
| ./entries/586/end | integer | 733794 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.07 |
| ./entries/586/method | string | exact |
| ./entries/586/quality | integer | 1 |
| ./entries/586/exact | boolean | true |
| ./entries/586/base_start | integer | 716676 |
| ./entries/586/base_end | integer | 718246 |
| ./entries/586/base_insns | integer | 418 |
| ./entries/586/target_insns | integer | 418 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string |  |
| ./entries/586/origin_version | string | 2.07 |
| ./entries/586/match | string | exact |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/586/quality_class | string | exact |
| ./entries/587 | object | 18 |
| ./entries/587/name | string | _dos_exec |
| ./entries/587/start | integer | 733796 |
| ./entries/587/end | integer | 733854 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.07 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 718248 |
| ./entries/587/base_end | integer | 718306 |
| ./entries/587/base_insns | integer | 17 |
| ./entries/587/target_insns | integer | 17 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.07 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/587/quality_class | string | exact |
| ./entries/588 | object | 18 |
| ./entries/588/name | string | list_member |
| ./entries/588/start | integer | 733928 |
| ./entries/588/end | integer | 734020 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.07 |
| ./entries/588/method | string | fuzzy |
| ./entries/588/quality | number | 0.9885 |
| ./entries/588/exact | boolean | false |
| ./entries/588/base_start | integer | 718380 |
| ./entries/588/base_end | integer | 718472 |
| ./entries/588/base_insns | integer | 43 |
| ./entries/588/target_insns | integer | 44 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/588/origin_version | string | 2.07 |
| ./entries/588/match | string | fuzzy |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/588/quality_class | string | fuzzy |
| ./entries/589 | object | 18 |
| ./entries/589/name | string | direct_exec |
| ./entries/589/start | integer | 734068 |
| ./entries/589/end | integer | 734507 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.07 |
| ./entries/589/method | string | fuzzy |
| ./entries/589/quality | number | 0.9905 |
| ./entries/589/exact | boolean | false |
| ./entries/589/base_start | integer | 718520 |
| ./entries/589/base_end | integer | 718959 |
| ./entries/589/base_insns | integer | 157 |
| ./entries/589/target_insns | integer | 160 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/589/origin_version | string | 2.07 |
| ./entries/589/match | string | fuzzy |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/589/quality_class | string | fuzzy |
| ./entries/590 | object | 18 |
| ./entries/590/name | string | go32_exec |
| ./entries/590/start | integer | 734564 |
| ./entries/590/end | integer | 736313 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.07 |
| ./entries/590/method | string | exact |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 719016 |
| ./entries/590/base_end | integer | 720765 |
| ./entries/590/base_insns | integer | 447 |
| ./entries/590/target_insns | integer | 447 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string |  |
| ./entries/590/origin_version | string | 2.07 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/590/quality_class | string | exact |
| ./entries/591 | object | 18 |
| ./entries/591/name | string | __dosexec_command_exec |
| ./entries/591/start | integer | 736356 |
| ./entries/591/end | integer | 737089 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.07 |
| ./entries/591/method | string | fuzzy |
| ./entries/591/quality | number | 0.9942 |
| ./entries/591/exact | boolean | false |
| ./entries/591/base_start | integer | 720808 |
| ./entries/591/base_end | integer | 721541 |
| ./entries/591/base_insns | integer | 257 |
| ./entries/591/target_insns | integer | 260 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/591/origin_version | string | 2.07 |
| ./entries/591/match | string | fuzzy |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/591/quality_class | string | fuzzy |
| ./entries/592 | object | 18 |
| ./entries/592/name | string | script_exec |
| ./entries/592/start | integer | 737108 |
| ./entries/592/end | integer | 737804 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.07 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 721560 |
| ./entries/592/base_end | integer | 722256 |
| ./entries/592/base_insns | integer | 188 |
| ./entries/592/target_insns | integer | 188 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.07 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/592/quality_class | string | exact |
| ./entries/593 | object | 18 |
| ./entries/593/name | string | __dosexec_find_on_path |
| ./entries/593/start | integer | 737852 |
| ./entries/593/end | integer | 738460 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.07 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 722304 |
| ./entries/593/base_end | integer | 722912 |
| ./entries/593/base_insns | integer | 207 |
| ./entries/593/target_insns | integer | 207 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.07 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/593/quality_class | string | exact |
| ./entries/594 | object | 18 |
| ./entries/594/name | string | __spawnve |
| ./entries/594/start | integer | 738464 |
| ./entries/594/end | integer | 738916 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.07 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 722916 |
| ./entries/594/base_end | integer | 723368 |
| ./entries/594/base_insns | integer | 131 |
| ./entries/594/target_insns | integer | 131 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.07 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/594/quality_class | string | exact |
| ./entries/595 | object | 18 |
| ./entries/595/name | string | fputs |
| ./entries/595/start | integer | 738920 |
| ./entries/595/end | integer | 739199 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.07 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 723372 |
| ./entries/595/base_end | integer | 723651 |
| ./entries/595/base_insns | integer | 85 |
| ./entries/595/target_insns | integer | 85 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.07 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/595/quality_class | string | exact |
| ./entries/596 | object | 18 |
| ./entries/596/name | string | strerror |
| ./entries/596/start | integer | 739216 |
| ./entries/596/end | integer | 739406 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.07 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 723668 |
| ./entries/596/base_end | integer | 723858 |
| ./entries/596/base_insns | integer | 66 |
| ./entries/596/target_insns | integer | 66 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.07 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/596/quality_class | string | exact |
| ./entries/597 | object | 18 |
| ./entries/597/name | string | __fsync |
| ./entries/597/start | integer | 739408 |
| ./entries/597/end | integer | 739504 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.07 |
| ./entries/597/method | string | exact |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | boolean | true |
| ./entries/597/base_start | integer | 723860 |
| ./entries/597/base_end | integer | 723956 |
| ./entries/597/base_insns | integer | 32 |
| ./entries/597/target_insns | integer | 32 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string |  |
| ./entries/597/origin_version | string | 2.07 |
| ./entries/597/match | string | exact |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/597/quality_class | string | exact |
| ./entries/598 | object | 18 |
| ./entries/598/name | string | __chdir |
| ./entries/598/start | integer | 739508 |
| ./entries/598/end | integer | 739716 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.07 |
| ./entries/598/method | string | exact |
| ./entries/598/quality | integer | 1 |
| ./entries/598/exact | boolean | true |
| ./entries/598/base_start | integer | 723960 |
| ./entries/598/base_end | integer | 724168 |
| ./entries/598/base_insns | integer | 65 |
| ./entries/598/target_insns | integer | 65 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string |  |
| ./entries/598/origin_version | string | 2.07 |
| ./entries/598/match | string | exact |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/598/quality_class | string | exact |
| ./entries/599 | object | 18 |
| ./entries/599/name | string | __getcwd |
| ./entries/599/start | integer | 739720 |
| ./entries/599/end | integer | 740246 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.07 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 724172 |
| ./entries/599/base_end | integer | 724698 |
| ./entries/599/base_insns | integer | 169 |
| ./entries/599/target_insns | integer | 169 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.07 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/599/quality_class | string | exact |
| ./entries/600 | object | 18 |
| ./entries/600/name | string | __dup |
| ./entries/600/start | integer | 740248 |
| ./entries/600/end | integer | 740336 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.07 |
| ./entries/600/method | string | exact |
| ./entries/600/quality | integer | 1 |
| ./entries/600/exact | boolean | true |
| ./entries/600/base_start | integer | 724700 |
| ./entries/600/base_end | integer | 724788 |
| ./entries/600/base_insns | integer | 30 |
| ./entries/600/target_insns | integer | 30 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string |  |
| ./entries/600/origin_version | string | 2.07 |
| ./entries/600/match | string | exact |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/600/quality_class | string | exact |
| ./entries/601 | object | 18 |
| ./entries/601/name | string | __dup2 |
| ./entries/601/start | integer | 740340 |
| ./entries/601/end | integer | 740462 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.07 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 724792 |
| ./entries/601/base_end | integer | 724914 |
| ./entries/601/base_insns | integer | 46 |
| ./entries/601/target_insns | integer | 46 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.07 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/601/quality_class | string | exact |
| ./entries/602 | object | 18 |
| ./entries/602/name | string | __isatty |
| ./entries/602/start | integer | 740464 |
| ./entries/602/end | integer | 740518 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.07 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 724916 |
| ./entries/602/base_end | integer | 724970 |
| ./entries/602/base_insns | integer | 20 |
| ./entries/602/target_insns | integer | 20 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.07 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/602/quality_class | string | exact |
| ./entries/603 | object | 18 |
| ./entries/603/name | string | _chmod |
| ./entries/603/start | integer | 740520 |
| ./entries/603/end | integer | 740657 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.07 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 724972 |
| ./entries/603/base_end | integer | 725109 |
| ./entries/603/base_insns | integer | 45 |
| ./entries/603/target_insns | integer | 45 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.07 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/603/quality_class | string | exact |
| ./entries/604 | object | 18 |
| ./entries/604/name | string | __mkdir |
| ./entries/604/start | integer | 740660 |
| ./entries/604/end | integer | 740808 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.07 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 725112 |
| ./entries/604/base_end | integer | 725260 |
| ./entries/604/base_insns | integer | 51 |
| ./entries/604/target_insns | integer | 51 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.07 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/604/quality_class | string | exact |
| ./entries/605 | object | 18 |
| ./entries/605/name | string | _rename |
| ./entries/605/start | integer | 740832 |
| ./entries/605/end | integer | 741524 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.07 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 725284 |
| ./entries/605/base_end | integer | 725976 |
| ./entries/605/base_insns | integer | 190 |
| ./entries/605/target_insns | integer | 190 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.07 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/605/quality_class | string | exact |
| ./entries/606 | object | 18 |
| ./entries/606/name | string | __getdisk |
| ./entries/606/start | integer | 741528 |
| ./entries/606/end | integer | 741554 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.07 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 725980 |
| ./entries/606/base_end | integer | 726006 |
| ./entries/606/base_insns | integer | 11 |
| ./entries/606/target_insns | integer | 11 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.07 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/606/quality_class | string | exact |
| ./entries/607 | object | 18 |
| ./entries/607/name | string | _truename |
| ./entries/607/start | integer | 741556 |
| ./entries/607/end | integer | 742060 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.07 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 726008 |
| ./entries/607/base_end | integer | 726512 |
| ./entries/607/base_insns | integer | 149 |
| ./entries/607/target_insns | integer | 149 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.07 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/607/quality_class | string | exact |
| ./entries/608 | object | 18 |
| ./entries/608/name | string | strrchr |
| ./entries/608/start | integer | 742064 |
| ./entries/608/end | integer | 742101 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.07 |
| ./entries/608/method | string | exact |
| ./entries/608/quality | integer | 1 |
| ./entries/608/exact | boolean | true |
| ./entries/608/base_start | integer | 726516 |
| ./entries/608/base_end | integer | 726553 |
| ./entries/608/base_insns | integer | 19 |
| ./entries/608/target_insns | integer | 19 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string |  |
| ./entries/608/origin_version | string | 2.07 |
| ./entries/608/match | string | exact |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/608/quality_class | string | exact |
| ./entries/609 | object | 18 |
| ./entries/609/name | string | __file_tree_walk |
| ./entries/609/start | integer | 742112 |
| ./entries/609/end | integer | 742549 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.07 |
| ./entries/609/method | string | exact |
| ./entries/609/quality | integer | 1 |
| ./entries/609/exact | boolean | true |
| ./entries/609/base_start | integer | 726564 |
| ./entries/609/base_end | integer | 727001 |
| ./entries/609/base_insns | integer | 150 |
| ./entries/609/target_insns | integer | 150 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string |  |
| ./entries/609/origin_version | string | 2.07 |
| ./entries/609/match | string | exact |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/609/quality_class | string | exact |
| ./entries/610 | object | 18 |
| ./entries/610/name | string | _put_path2 |
| ./entries/610/start | integer | 742596 |
| ./entries/610/end | integer | 742790 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.07 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 727048 |
| ./entries/610/base_end | integer | 727242 |
| ./entries/610/base_insns | integer | 68 |
| ./entries/610/target_insns | integer | 68 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.07 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/610/quality_class | string | exact |
| ./entries/611 | object | 18 |
| ./entries/611/name | string | _file_time_stamp |
| ./entries/611/start | integer | 742792 |
| ./entries/611/end | integer | 742899 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.07 |
| ./entries/611/method | string | exact |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 727244 |
| ./entries/611/base_end | integer | 727351 |
| ./entries/611/base_insns | integer | 43 |
| ./entries/611/target_insns | integer | 43 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string |  |
| ./entries/611/origin_version | string | 2.07 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/611/quality_class | string | exact |
| ./entries/612 | object | 18 |
| ./entries/612/name | string | _invent_inode |
| ./entries/612/start | integer | 742992 |
| ./entries/612/end | integer | 743380 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.07 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 727444 |
| ./entries/612/base_end | integer | 727832 |
| ./entries/612/base_insns | integer | 128 |
| ./entries/612/target_insns | integer | 128 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.07 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/612/quality_class | string | exact |
| ./entries/613 | object | 18 |
| ./entries/613/name | string | _is_remote_drive |
| ./entries/613/start | integer | 743408 |
| ./entries/613/end | integer | 743557 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.07 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 727860 |
| ./entries/613/base_end | integer | 728009 |
| ./entries/613/base_insns | integer | 54 |
| ./entries/613/target_insns | integer | 54 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.07 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/613/quality_class | string | exact |
| ./entries/614 | object | 18 |
| ./entries/614/name | string | _get_magic |
| ./entries/614/start | integer | 743560 |
| ./entries/614/end | integer | 744016 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.07 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 728012 |
| ./entries/614/base_end | integer | 728468 |
| ./entries/614/base_insns | integer | 138 |
| ./entries/614/target_insns | integer | 138 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.07 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/614/quality_class | string | exact |
| ./entries/615 | object | 18 |
| ./entries/615/name | string | _is_executable |
| ./entries/615/start | integer | 744020 |
| ./entries/615/end | integer | 744329 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.07 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 728472 |
| ./entries/615/base_end | integer | 728781 |
| ./entries/615/base_insns | integer | 117 |
| ./entries/615/target_insns | integer | 117 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.07 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/615/quality_class | string | exact |
| ./entries/616 | object | 18 |
| ./entries/616/name | string | memchr |
| ./entries/616/start | integer | 744332 |
| ./entries/616/end | integer | 744377 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.07 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 728784 |
| ./entries/616/base_end | integer | 728829 |
| ./entries/616/base_insns | integer | 26 |
| ./entries/616/target_insns | integer | 26 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.07 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/616/quality_class | string | exact |
| ./entries/617 | object | 18 |
| ./entries/617/name | string | _open |
| ./entries/617/start | integer | 744380 |
| ./entries/617/end | integer | 744596 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.07 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 728832 |
| ./entries/617/base_end | integer | 729048 |
| ./entries/617/base_insns | integer | 65 |
| ./entries/617/target_insns | integer | 65 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.07 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/617/quality_class | string | exact |
| ./entries/618 | object | 18 |
| ./entries/618/name | string | _read |
| ./entries/618/start | integer | 744600 |
| ./entries/618/end | integer | 744821 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.07 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 729052 |
| ./entries/618/base_end | integer | 729273 |
| ./entries/618/base_insns | integer | 77 |
| ./entries/618/target_insns | integer | 77 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.07 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/618/quality_class | string | exact |
| ./entries/619 | object | 18 |
| ./entries/619/name | string | _close |
| ./entries/619/start | integer | 744824 |
| ./entries/619/end | integer | 744920 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.07 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 729276 |
| ./entries/619/base_end | integer | 729372 |
| ./entries/619/base_insns | integer | 38 |
| ./entries/619/target_insns | integer | 38 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.07 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/619/quality_class | string | exact |
| ./entries/620 | object | 18 |
| ./entries/620/name | string | __crt0_glob_function |
| ./entries/620/start | integer | 744924 |
| ./entries/620/end | integer | 744959 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.07 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 729376 |
| ./entries/620/base_end | integer | 729411 |
| ./entries/620/base_insns | integer | 18 |
| ./entries/620/target_insns | integer | 18 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.07 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/620/quality_class | string | exact |
| ./entries/621 | object | 18 |
| ./entries/621/name | string | __modfl |
| ./entries/621/start | integer | 744976 |
| ./entries/621/end | integer | 745019 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.07 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 729428 |
| ./entries/621/base_end | integer | 729471 |
| ./entries/621/base_insns | integer | 18 |
| ./entries/621/target_insns | integer | 18 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.07 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/621/quality_class | string | exact |
| ./entries/622 | object | 18 |
| ./entries/622/name | string | __file_exists |
| ./entries/622/start | integer | 745020 |
| ./entries/622/end | integer | 745066 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.07 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 729472 |
| ./entries/622/base_end | integer | 729518 |
| ./entries/622/base_insns | integer | 17 |
| ./entries/622/target_insns | integer | 17 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.07 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/622/quality_class | string | exact |
| ./entries/623 | object | 18 |
| ./entries/623/name | string | _creat |
| ./entries/623/start | integer | 745068 |
| ./entries/623/end | integer | 745282 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.07 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 729520 |
| ./entries/623/base_end | integer | 729734 |
| ./entries/623/base_insns | integer | 67 |
| ./entries/623/target_insns | integer | 67 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.07 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/623/quality_class | string | exact |
| ./entries/624 | object | 18 |
| ./entries/624/name | string | _fwalk |
| ./entries/624/start | integer | 745284 |
| ./entries/624/end | integer | 745347 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.07 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 729736 |
| ./entries/624/base_end | integer | 729799 |
| ./entries/624/base_insns | integer | 32 |
| ./entries/624/target_insns | integer | 32 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.07 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/624/quality_class | string | exact |
| ./entries/625 | object | 18 |
| ./entries/625/name | string | detzcode |
| ./entries/625/start | integer | 745468 |
| ./entries/625/end | integer | 745501 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.07 |
| ./entries/625/method | string | fuzzy |
| ./entries/625/quality | number | 0.9714 |
| ./entries/625/exact | boolean | false |
| ./entries/625/base_start | integer | 729920 |
| ./entries/625/base_end | integer | 729953 |
| ./entries/625/base_insns | integer | 17 |
| ./entries/625/target_insns | integer | 18 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/625/origin_version | string | 2.07 |
| ./entries/625/match | string | fuzzy |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/625/quality_class | string | fuzzy |
| ./entries/626 | object | 18 |
| ./entries/626/name | string | settzname |
| ./entries/626/start | integer | 745504 |
| ./entries/626/end | integer | 745645 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.07 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 729956 |
| ./entries/626/base_end | integer | 730097 |
| ./entries/626/base_insns | integer | 38 |
| ./entries/626/target_insns | integer | 38 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.07 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/626/quality_class | string | exact |
| ./entries/627 | object | 18 |
| ./entries/627/name | string | tzdir |
| ./entries/627/start | integer | 745672 |
| ./entries/627/end | integer | 745802 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.07 |
| ./entries/627/method | string | fuzzy |
| ./entries/627/quality | number | 0.973 |
| ./entries/627/exact | boolean | false |
| ./entries/627/base_start | integer | 730124 |
| ./entries/627/base_end | integer | 730254 |
| ./entries/627/base_insns | integer | 36 |
| ./entries/627/target_insns | integer | 38 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/627/origin_version | string | 2.07 |
| ./entries/627/match | string | fuzzy |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/627/quality_class | string | fuzzy |
| ./entries/628 | object | 18 |
| ./entries/628/name | string | tzload |
| ./entries/628/start | integer | 745832 |
| ./entries/628/end | integer | 746803 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.07 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 730284 |
| ./entries/628/base_end | integer | 731255 |
| ./entries/628/base_insns | integer | 289 |
| ./entries/628/target_insns | integer | 289 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.07 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/628/quality_class | string | exact |
| ./entries/629 | object | 18 |
| ./entries/629/name | string | getzname |
| ./entries/629/start | integer | 746908 |
| ./entries/629/end | integer | 746952 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.07 |
| ./entries/629/method | string | fuzzy |
| ./entries/629/quality | number | 0.9091 |
| ./entries/629/exact | boolean | false |
| ./entries/629/base_start | integer | 731360 |
| ./entries/629/base_end | integer | 731404 |
| ./entries/629/base_insns | integer | 20 |
| ./entries/629/target_insns | integer | 24 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/629/origin_version | string | 2.07 |
| ./entries/629/match | string | fuzzy |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/629/quality_class | string | fuzzy |
| ./entries/630 | object | 18 |
| ./entries/630/name | string | getnum |
| ./entries/630/start | integer | 746956 |
| ./entries/630/end | integer | 747057 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.07 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 731408 |
| ./entries/630/base_end | integer | 731509 |
| ./entries/630/base_insns | integer | 44 |
| ./entries/630/target_insns | integer | 44 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.07 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/630/quality_class | string | exact |
| ./entries/631 | object | 18 |
| ./entries/631/name | string | getsecs |
| ./entries/631/start | integer | 747060 |
| ./entries/631/end | integer | 747198 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.07 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 731512 |
| ./entries/631/base_end | integer | 731650 |
| ./entries/631/base_insns | integer | 64 |
| ./entries/631/target_insns | integer | 64 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.07 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/631/quality_class | string | exact |
| ./entries/632 | object | 18 |
| ./entries/632/name | string | getoffset |
| ./entries/632/start | integer | 747200 |
| ./entries/632/end | integer | 747282 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.07 |
| ./entries/632/method | string | exact |
| ./entries/632/quality | integer | 1 |
| ./entries/632/exact | boolean | true |
| ./entries/632/base_start | integer | 731652 |
| ./entries/632/base_end | integer | 731734 |
| ./entries/632/base_insns | integer | 38 |
| ./entries/632/target_insns | integer | 38 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string |  |
| ./entries/632/origin_version | string | 2.07 |
| ./entries/632/match | string | exact |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/632/quality_class | string | exact |
| ./entries/633 | object | 18 |
| ./entries/633/name | string | getrule |
| ./entries/633/start | integer | 747284 |
| ./entries/633/end | integer | 747477 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.07 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 731736 |
| ./entries/633/base_end | integer | 731929 |
| ./entries/633/base_insns | integer | 79 |
| ./entries/633/target_insns | integer | 79 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.07 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/633/quality_class | string | exact |
| ./entries/634 | object | 18 |
| ./entries/634/name | string | transtime |
| ./entries/634/start | integer | 747480 |
| ./entries/634/end | integer | 747995 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.07 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 731932 |
| ./entries/634/base_end | integer | 732447 |
| ./entries/634/base_insns | integer | 188 |
| ./entries/634/target_insns | integer | 188 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.07 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/634/quality_class | string | exact |
| ./entries/635 | object | 18 |
| ./entries/635/name | string | tzparse |
| ./entries/635/start | integer | 747996 |
| ./entries/635/end | integer | 749145 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.07 |
| ./entries/635/method | string | exact |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 732448 |
| ./entries/635/base_end | integer | 733597 |
| ./entries/635/base_insns | integer | 347 |
| ./entries/635/target_insns | integer | 347 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string |  |
| ./entries/635/origin_version | string | 2.07 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/635/quality_class | string | exact |
| ./entries/636 | object | 18 |
| ./entries/636/name | string | gmtload |
| ./entries/636/start | integer | 749148 |
| ./entries/636/end | integer | 749190 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.07 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 733600 |
| ./entries/636/base_end | integer | 733642 |
| ./entries/636/base_insns | integer | 17 |
| ./entries/636/target_insns | integer | 17 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.07 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/636/quality_class | string | exact |
| ./entries/637 | object | 18 |
| ./entries/637/name | string | __tzset |
| ./entries/637/start | integer | 749196 |
| ./entries/637/end | integer | 749373 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.07 |
| ./entries/637/method | string | exact |
| ./entries/637/quality | integer | 1 |
| ./entries/637/exact | boolean | true |
| ./entries/637/base_start | integer | 733648 |
| ./entries/637/base_end | integer | 733825 |
| ./entries/637/base_insns | integer | 47 |
| ./entries/637/target_insns | integer | 47 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string |  |
| ./entries/637/origin_version | string | 2.07 |
| ./entries/637/match | string | exact |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/637/quality_class | string | exact |
| ./entries/638 | object | 18 |
| ./entries/638/name | string | tzsetwall |
| ./entries/638/start | integer | 749376 |
| ./entries/638/end | integer | 749427 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.07 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 733828 |
| ./entries/638/base_end | integer | 733879 |
| ./entries/638/base_insns | integer | 15 |
| ./entries/638/target_insns | integer | 15 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.07 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/638/quality_class | string | exact |
| ./entries/639 | object | 18 |
| ./entries/639/name | string | localsub |
| ./entries/639/start | integer | 749428 |
| ./entries/639/end | integer | 749631 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.07 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 733880 |
| ./entries/639/base_end | integer | 734083 |
| ./entries/639/base_insns | integer | 70 |
| ./entries/639/target_insns | integer | 70 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.07 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/639/quality_class | string | exact |
| ./entries/640 | object | 18 |
| ./entries/640/name | string | gmtsub |
| ./entries/640/start | integer | 749660 |
| ./entries/640/end | integer | 749745 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.07 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 734112 |
| ./entries/640/base_end | integer | 734197 |
| ./entries/640/base_insns | integer | 28 |
| ./entries/640/target_insns | integer | 28 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.07 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/640/quality_class | string | exact |
| ./entries/641 | object | 18 |
| ./entries/641/name | string | timesub |
| ./entries/641/start | integer | 749776 |
| ./entries/641/end | integer | 750272 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.07 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 734228 |
| ./entries/641/base_end | integer | 734724 |
| ./entries/641/base_insns | integer | 170 |
| ./entries/641/target_insns | integer | 170 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.07 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/641/quality_class | string | exact |
| ./entries/642 | object | 18 |
| ./entries/642/name | string | asctime |
| ./entries/642/start | integer | 750364 |
| ./entries/642/end | integer | 750433 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.07 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 734816 |
| ./entries/642/base_end | integer | 734885 |
| ./entries/642/base_insns | integer | 22 |
| ./entries/642/target_insns | integer | 22 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.07 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/642/quality_class | string | exact |
| ./entries/643 | object | 18 |
| ./entries/643/name | string | normalize |
| ./entries/643/start | integer | 750456 |
| ./entries/643/end | integer | 750552 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.07 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 734908 |
| ./entries/643/base_end | integer | 735004 |
| ./entries/643/base_insns | integer | 52 |
| ./entries/643/target_insns | integer | 52 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.07 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/643/quality_class | string | exact |
| ./entries/644 | object | 18 |
| ./entries/644/name | string | tmcomp |
| ./entries/644/start | integer | 750556 |
| ./entries/644/end | integer | 750610 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.07 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 735008 |
| ./entries/644/base_end | integer | 735062 |
| ./entries/644/base_insns | integer | 23 |
| ./entries/644/target_insns | integer | 23 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.07 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/644/quality_class | string | exact |
| ./entries/645 | object | 18 |
| ./entries/645/name | string | time2 |
| ./entries/645/start | integer | 750612 |
| ./entries/645/end | integer | 751323 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.07 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 735064 |
| ./entries/645/base_end | integer | 735775 |
| ./entries/645/base_insns | integer | 245 |
| ./entries/645/target_insns | integer | 245 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.07 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/645/quality_class | string | exact |
| ./entries/646 | object | 18 |
| ./entries/646/name | string | time1 |
| ./entries/646/start | integer | 751324 |
| ./entries/646/end | integer | 751622 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.07 |
| ./entries/646/method | string | exact |
| ./entries/646/quality | integer | 1 |
| ./entries/646/exact | boolean | true |
| ./entries/646/base_start | integer | 735776 |
| ./entries/646/base_end | integer | 736074 |
| ./entries/646/base_insns | integer | 87 |
| ./entries/646/target_insns | integer | 87 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string |  |
| ./entries/646/origin_version | string | 2.07 |
| ./entries/646/match | string | exact |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/646/quality_class | string | exact |
| ./entries/647 | object | 18 |
| ./entries/647/name | string | mktime |
| ./entries/647/start | integer | 751624 |
| ./entries/647/end | integer | 751643 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.07 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 736076 |
| ./entries/647/base_end | integer | 736095 |
| ./entries/647/base_insns | integer | 8 |
| ./entries/647/target_insns | integer | 8 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.07 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/647/quality_class | string | exact |
| ./entries/648 | object | 18 |
| ./entries/648/name | string | __crlf2nl |
| ./entries/648/start | integer | 751644 |
| ./entries/648/end | integer | 751690 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.07 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 736096 |
| ./entries/648/base_end | integer | 736142 |
| ./entries/648/base_insns | integer | 27 |
| ./entries/648/target_insns | integer | 27 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.07 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/648/quality_class | string | exact |
| ./entries/649 | object | 18 |
| ./entries/649/name | string | __sync |
| ./entries/649/start | integer | 751692 |
| ./entries/649/end | integer | 751724 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.07 |
| ./entries/649/method | string | exact |
| ./entries/649/quality | integer | 1 |
| ./entries/649/exact | boolean | true |
| ./entries/649/base_start | integer | 736144 |
| ./entries/649/base_end | integer | 736176 |
| ./entries/649/base_insns | integer | 15 |
| ./entries/649/target_insns | integer | 15 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string |  |
| ./entries/649/origin_version | string | 2.07 |
| ./entries/649/match | string | exact |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/649/quality_class | string | exact |
| ./entries/650 | object | 18 |
| ./entries/650/name | string | __FSEXT_call_open_handlers |
| ./entries/650/start | integer | 751860 |
| ./entries/650/end | integer | 751923 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.07 |
| ./entries/650/method | string | exact |
| ./entries/650/quality | integer | 1 |
| ./entries/650/exact | boolean | true |
| ./entries/650/base_start | integer | 736312 |
| ./entries/650/base_end | integer | 736375 |
| ./entries/650/base_insns | integer | 31 |
| ./entries/650/target_insns | integer | 31 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string |  |
| ./entries/650/origin_version | string | 2.07 |
| ./entries/650/match | string | exact |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/650/quality_class | string | exact |
| ./entries/651 | object | 18 |
| ./entries/651/name | string | msdos_tolower_fname |
| ./entries/651/start | integer | 751924 |
| ./entries/651/end | integer | 751944 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.07 |
| ./entries/651/method | string | exact |
| ./entries/651/quality | integer | 1 |
| ./entries/651/exact | boolean | true |
| ./entries/651/base_start | integer | 736376 |
| ./entries/651/base_end | integer | 736396 |
| ./entries/651/base_insns | integer | 10 |
| ./entries/651/target_insns | integer | 10 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string |  |
| ./entries/651/origin_version | string | 2.07 |
| ./entries/651/match | string | exact |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/651/quality_class | string | exact |
| ./entries/652 | object | 18 |
| ./entries/652/name | string | add |
| ./entries/652/start | integer | 751948 |
| ./entries/652/end | integer | 752086 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.07 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 736400 |
| ./entries/652/base_end | integer | 736538 |
| ./entries/652/base_insns | integer | 56 |
| ./entries/652/target_insns | integer | 56 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.07 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/652/quality_class | string | exact |
| ./entries/653 | object | 18 |
| ./entries/653/name | string | glob_dirs |
| ./entries/653/start | integer | 752092 |
| ./entries/653/end | integer | 752597 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.07 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 736544 |
| ./entries/653/base_end | integer | 737049 |
| ./entries/653/base_insns | integer | 148 |
| ./entries/653/target_insns | integer | 148 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.07 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/653/quality_class | string | exact |
| ./entries/654 | object | 18 |
| ./entries/654/name | string | glob2 |
| ./entries/654/start | integer | 752604 |
| ./entries/654/end | integer | 754099 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.07 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 737056 |
| ./entries/654/base_end | integer | 738551 |
| ./entries/654/base_insns | integer | 422 |
| ./entries/654/target_insns | integer | 422 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.07 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/654/quality_class | string | exact |
| ./entries/655 | object | 18 |
| ./entries/655/name | string | __glob |
| ./entries/655/start | integer | 754120 |
| ./entries/655/end | integer | 754567 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.07 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 738572 |
| ./entries/655/base_end | integer | 739019 |
| ./entries/655/base_insns | integer | 128 |
| ./entries/655/target_insns | integer | 128 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.07 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/655/quality_class | string | exact |
| ./entries/656 | object | 18 |
| ./entries/656/name | string | _strtold |
| ./entries/656/start | integer | 754600 |
| ./entries/656/end | integer | 755007 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.07 |
| ./entries/656/method | string | exact |
| ./entries/656/quality | integer | 1 |
| ./entries/656/exact | boolean | true |
| ./entries/656/base_start | integer | 739052 |
| ./entries/656/base_end | integer | 739459 |
| ./entries/656/base_insns | integer | 162 |
| ./entries/656/target_insns | integer | 162 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string |  |
| ./entries/656/origin_version | string | 2.07 |
| ./entries/656/match | string | exact |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/656/quality_class | string | exact |
| ./entries/657 | object | 18 |
| ./entries/657/name | string | find_slash |
| ./entries/657/start | integer | 755008 |
| ./entries/657/end | integer | 755045 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.07 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 739460 |
| ./entries/657/base_end | integer | 739497 |
| ./entries/657/base_insns | integer | 20 |
| ./entries/657/target_insns | integer | 20 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.07 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/657/quality_class | string | exact |
| ./entries/658 | object | 18 |
| ./entries/658/name | string | rangematch |
| ./entries/658/start | integer | 755048 |
| ./entries/658/end | integer | 755260 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.07 |
| ./entries/658/method | string | exact |
| ./entries/658/quality | integer | 1 |
| ./entries/658/exact | boolean | true |
| ./entries/658/base_start | integer | 739500 |
| ./entries/658/base_end | integer | 739712 |
| ./entries/658/base_insns | integer | 77 |
| ./entries/658/target_insns | integer | 77 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string |  |
| ./entries/658/origin_version | string | 2.07 |
| ./entries/658/match | string | exact |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/658/quality_class | string | exact |
| ./entries/659 | object | 18 |
| ./entries/659/name | string | __fnmatch |
| ./entries/659/start | integer | 755268 |
| ./entries/659/end | integer | 755757 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.07 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 739720 |
| ./entries/659/base_end | integer | 740209 |
| ./entries/659/base_insns | integer | 179 |
| ./entries/659/target_insns | integer | 179 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.07 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/659/quality_class | string | exact |
| ./entries/660 | object | 18 |
| ./entries/660/name | string | qst |
| ./entries/660/start | integer | 755760 |
| ./entries/660/end | integer | 756194 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.07 |
| ./entries/660/method | string | exact |
| ./entries/660/quality | integer | 1 |
| ./entries/660/exact | boolean | true |
| ./entries/660/base_start | integer | 740212 |
| ./entries/660/base_end | integer | 740646 |
| ./entries/660/base_insns | integer | 163 |
| ./entries/660/target_insns | integer | 163 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string |  |
| ./entries/660/origin_version | string | 2.07 |
| ./entries/660/match | string | exact |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/660/quality_class | string | exact |
| ./entries/661 | object | 18 |
| ./entries/661/name | string | qsort |
| ./entries/661/start | integer | 756196 |
| ./entries/661/end | integer | 756487 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.07 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 740648 |
| ./entries/661/base_end | integer | 740939 |
| ./entries/661/base_insns | integer | 110 |
| ./entries/661/target_insns | integer | 110 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.07 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/661/quality_class | string | exact |
