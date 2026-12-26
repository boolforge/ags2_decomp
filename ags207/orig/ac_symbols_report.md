# AGS symbol transfer report — 2.07

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 16 |
| ./version | string | 2.07 |
| ./image | string | unpacked/ags-207/ac.coff |
| ./image_md5 | string | cae085899a04694118c5596d0048f301 |
| ./symbols_file | string | ags2_decomp/ags207/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.06 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags206/orig/ac_symbols_resolved.txt |
| ./provenance/target_stream | string | work/symtransfer_ext/stream_207.json |
| ./provenance/method | string | chain transfer 2.06 -> 2.07 -> 2.20 -> 2.50: export anchors from research/export_chain.json; exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 11 |
| ./provenance/boundary_corrections/0 | object | 5 |
| ./provenance/boundary_corrections/0/start | string | 0x1f90 |
| ./provenance/boundary_corrections/0/from | integer | 8489 |
| ./provenance/boundary_corrections/0/to | integer | 8626 |
| ./provenance/boundary_corrections/0/name | string | printchar |
| ./provenance/boundary_corrections/0/was | string | add |
| ./provenance/boundary_corrections/1 | object | 5 |
| ./provenance/boundary_corrections/1/start | string | 0x21b4 |
| ./provenance/boundary_corrections/1/from | integer | 8760 |
| ./provenance/boundary_corrections/1/to | integer | 8761 |
| ./provenance/boundary_corrections/1/name | string | wgettextwidth |
| ./provenance/boundary_corrections/1/was | string | leave |
| ./provenance/boundary_corrections/2 | object | 5 |
| ./provenance/boundary_corrections/2/start | string | 0x223c |
| ./provenance/boundary_corrections/2/from | integer | 8912 |
| ./provenance/boundary_corrections/2/to | integer | 8913 |
| ./provenance/boundary_corrections/2/name | string | wgettextheight |
| ./provenance/boundary_corrections/2/was | string | leave |
| ./provenance/boundary_corrections/3 | object | 5 |
| ./provenance/boundary_corrections/3/start | string | 0x9a14 |
| ./provenance/boundary_corrections/3/from | integer | 39855 |
| ./provenance/boundary_corrections/3/to | integer | 39898 |
| ./provenance/boundary_corrections/3/name | string | process_event |
| ./provenance/boundary_corrections/3/was | string | cmp |
| ./provenance/boundary_corrections/4 | object | 5 |
| ./provenance/boundary_corrections/4/start | string | 0xc07c |
| ./provenance/boundary_corrections/4/from | integer | 53054 |
| ./provenance/boundary_corrections/4/to | integer | 53315 |
| ./provenance/boundary_corrections/4/name | string | draw_screen_background |
| ./provenance/boundary_corrections/4/was | string | and |
| ./provenance/boundary_corrections/5 | object | 5 |
| ./provenance/boundary_corrections/5/start | string | 0xd670 |
| ./provenance/boundary_corrections/5/from | integer | 55077 |
| ./provenance/boundary_corrections/5/to | integer | 55177 |
| ./provenance/boundary_corrections/5/name | string | quit |
| ./provenance/boundary_corrections/5/was | string | mov |
| ./provenance/boundary_corrections/6 | object | 5 |
| ./provenance/boundary_corrections/6/start | string | 0xeeec |
| ./provenance/boundary_corrections/6/from | integer | 62721 |
| ./provenance/boundary_corrections/6/to | integer | 62942 |
| ./provenance/boundary_corrections/6/name | string | DisplaySpeech |
| ./provenance/boundary_corrections/6/was | string | mov |
| ./provenance/boundary_corrections/7 | object | 5 |
| ./provenance/boundary_corrections/7/start | string | 0x11234 |
| ./provenance/boundary_corrections/7/from | integer | 72012 |
| ./provenance/boundary_corrections/7/to | integer | 72309 |
| ./provenance/boundary_corrections/7/name | string | run_event_block |
| ./provenance/boundary_corrections/7/was | string | jne |
| ./provenance/boundary_corrections/8 | object | 5 |
| ./provenance/boundary_corrections/8/start | string | 0x12da0 |
| ./provenance/boundary_corrections/8/from | integer | 77351 |
| ./provenance/boundary_corrections/8/to | integer | 77383 |
| ./provenance/boundary_corrections/8/name | string | stopmusic |
| ./provenance/boundary_corrections/8/was | string | je |
| ./provenance/boundary_corrections/9 | object | 5 |
| ./provenance/boundary_corrections/9/start | string | 0x19890 |
| ./provenance/boundary_corrections/9/from | integer | 105186 |
| ./provenance/boundary_corrections/9/to | integer | 105224 |
| ./provenance/boundary_corrections/9/name | string | mainloop |
| ./provenance/boundary_corrections/9/was | string | sub |
| ./provenance/boundary_corrections/10 | object | 5 |
| ./provenance/boundary_corrections/10/start | string | 0x23a54 |
| ./provenance/boundary_corrections/10/from | integer | 146084 |
| ./provenance/boundary_corrections/10/to | integer | 146085 |
| ./provenance/boundary_corrections/10/name | string | GetLanguageString |
| ./provenance/boundary_corrections/10/was | string | leave |
| ./counts | object | 17 |
| ./counts/before | object | 5 |
| ./counts/before/entries | integer | 293 |
| ./counts/before/distinct_starts | integer | 282 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 95 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 95 |
| ./counts/before/export_functions_total | integer | 95 |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 660 |
| ./counts/after/distinct_starts | integer | 642 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 95 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 95 |
| ./counts/after/export_functions_total | integer | 95 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 557 |
| ./counts/entries_by_match/fuzzy | integer | 58 |
| ./counts/entries_by_match/export | integer | 45 |
| ./counts/entries_by_kind | object | 3 |
| ./counts/entries_by_kind/transferred | integer | 597 |
| ./counts/entries_by_kind/export-boundary | integer | 45 |
| ./counts/entries_by_kind/export-alias | integer | 18 |
| ./counts/entries_by_method | object | 8 |
| ./counts/entries_by_method/exact | integer | 472 |
| ./counts/entries_by_method/exact-order | integer | 2 |
| ./counts/entries_by_method/fuzzy | integer | 49 |
| ./counts/entries_by_method/export-boundary | integer | 45 |
| ./counts/entries_by_method/export-alias | integer | 18 |
| ./counts/entries_by_method/export-anchor-exact | integer | 44 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 6 |
| ./counts/entries_by_method/exact-monotonic | integer | 24 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.06 | integer | 597 |
| ./counts/entries_by_source_version/2.07 | integer | 63 |
| ./counts/entries_by_origin_version | object | 2 |
| ./counts/entries_by_origin_version/2.06 | integer | 597 |
| ./counts/entries_by_origin_version/2.07 | integer | 63 |
| ./counts/transferred_exact | integer | 542 |
| ./counts/transferred_fuzzy | integer | 55 |
| ./counts/export_aliases | integer | 18 |
| ./counts/export_boundary_only | integer | 45 |
| ./counts/boundary_corrections | integer | 11 |
| ./counts/unresolved_base_groups | integer | 16 |
| ./counts/unresolved_base_entries | integer | 16 |
| ./counts/mislabels_dropped | integer | 1 |
| ./counts/homonym_names | integer | 3 |
| ./counts/duplicate_names | integer | 16 |
| ./validation | object | 8 |
| ./validation/format_ok | boolean | true |
| ./validation/sorted_by_start | boolean | true |
| ./validation/duplicate_name_start | integer | 0 |
| ./validation/range_valid | boolean | true |
| ./validation/overlapping_starts | integer | 0 |
| ./validation/overlaps | array | 0 |
| ./validation/all_export_function_addresses_have_their_export_name | boolean | true |
| ./validation/end_boundary_bad | integer | 0 |
| ./exports | array | 95 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x10f8c |
| ./exports/0/symbol_start | string | 0x10f8c |
| ./exports/0/status | string | export-alias |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateObject |
| ./exports/1/address | string | 0xffe0 |
| ./exports/1/symbol_start | string | 0xffe0 |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AreCharObjColliding |
| ./exports/2/address | string | 0x10728 |
| ./exports/2/symbol_start | string | 0x10728 |
| ./exports/2/status | string | export-boundary |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreObjectsColliding |
| ./exports/3/address | string | 0x10340 |
| ./exports/3/symbol_start | string | 0x10340 |
| ./exports/3/status | string | export-boundary |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | CapturedPrint |
| ./exports/4/address | string | 0xf994 |
| ./exports/4/symbol_start | string | 0xf994 |
| ./exports/4/status | string | export-boundary |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | CaptureScreen |
| ./exports/5/address | string | 0xf8a8 |
| ./exports/5/symbol_start | string | 0xf8a8 |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CDAudio |
| ./exports/6/address | string | 0x15074 |
| ./exports/6/symbol_start | string | 0x15074 |
| ./exports/6/status | string | export-boundary |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | ChangeCharacterView |
| ./exports/7/address | string | 0x1478c |
| ./exports/7/symbol_start | string | 0x1478c |
| ./exports/7/status | string | export-boundary |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | CyclePalette |
| ./exports/8/address | string | 0x13f0c |
| ./exports/8/symbol_start | string | 0x13f0c |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | Debug |
| ./exports/9/address | string | 0x14e28 |
| ./exports/9/symbol_start | string | 0x14e28 |
| ./exports/9/status | string | export-boundary |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | DisableCursorMode |
| ./exports/10/address | string | 0x9f20 |
| ./exports/10/symbol_start | string | 0x9f20 |
| ./exports/10/status | string | export-alias |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | DisableInterface |
| ./exports/11/address | string | 0x13a40 |
| ./exports/11/symbol_start | string | 0x13a40 |
| ./exports/11/status | string | export-boundary |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | Display |
| ./exports/12/address | string | 0xf5e0 |
| ./exports/12/symbol_start | string | 0xf5e0 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | DisplayAt |
| ./exports/13/address | string | 0xedc8 |
| ./exports/13/symbol_start | string | 0xedc8 |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | DisplayMessage |
| ./exports/14/address | string | 0xf73c |
| ./exports/14/symbol_start | string | 0xf73c |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisplaySpeech |
| ./exports/15/address | string | 0xf6a4 |
| ./exports/15/symbol_start | string | 0xf6a4 |
| ./exports/15/status | string | export-alias |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | EnableCursorMode |
| ./exports/16/address | string | 0x9dc8 |
| ./exports/16/symbol_start | string | 0x9dc8 |
| ./exports/16/status | string | export-alias |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | EnableInterface |
| ./exports/17/address | string | 0x13a58 |
| ./exports/17/symbol_start | string | 0x13a58 |
| ./exports/17/status | string | export-boundary |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | EndCapture |
| ./exports/18/address | string | 0xf938 |
| ./exports/18/symbol_start | string | 0xf938 |
| ./exports/18/status | string | export-boundary |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | FaceCharacter |
| ./exports/19/address | string | 0x14990 |
| ./exports/19/symbol_start | string | 0x14990 |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | FaceLocation |
| ./exports/20/address | string | 0x14828 |
| ./exports/20/symbol_start | string | 0x14828 |
| ./exports/20/status | string | export-boundary |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | FadeIn |
| ./exports/21/address | string | 0x13fb0 |
| ./exports/21/symbol_start | string | 0x13fb0 |
| ./exports/21/status | string | transferred |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | FadeOut |
| ./exports/22/address | string | 0x7ce0 |
| ./exports/22/symbol_start | string | 0x7ce0 |
| ./exports/22/status | string | transferred |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | FileClose |
| ./exports/23/address | string | 0x134a4 |
| ./exports/23/symbol_start | string | 0x134a4 |
| ./exports/23/status | string | export-boundary |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | FileOpen |
| ./exports/24/address | string | 0x13484 |
| ./exports/24/symbol_start | string | 0x13484 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | FileRead |
| ./exports/25/address | string | 0x1352c |
| ./exports/25/symbol_start | string | 0x1352c |
| ./exports/25/status | string | export-boundary |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | FileReadInt |
| ./exports/26/address | string | 0x135d8 |
| ./exports/26/symbol_start | string | 0x135d8 |
| ./exports/26/status | string | export-boundary |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | FileWrite |
| ./exports/27/address | string | 0x134b8 |
| ./exports/27/symbol_start | string | 0x134b8 |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | FileWriteInt |
| ./exports/28/address | string | 0x13588 |
| ./exports/28/symbol_start | string | 0x13588 |
| ./exports/28/status | string | export-boundary |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | GetCurrentMusic |
| ./exports/29/address | string | 0x13060 |
| ./exports/29/symbol_start | string | 0x13060 |
| ./exports/29/status | string | export-boundary |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | GetCursorMode |
| ./exports/30/address | string | 0x1401c |
| ./exports/30/symbol_start | string | 0x1401c |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | GetGlobalInt |
| ./exports/31/address | string | 0x14cbc |
| ./exports/31/symbol_start | string | 0x14cbc |
| ./exports/31/status | string | export-boundary |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | GetInvName |
| ./exports/32/address | string | 0x14540 |
| ./exports/32/symbol_start | string | 0x14540 |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | GetLanguageString |
| ./exports/33/address | string | 0x14bec |
| ./exports/33/symbol_start | string | 0x14bec |
| ./exports/33/status | string | export-boundary |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | GetLocationName |
| ./exports/34/address | string | 0x14068 |
| ./exports/34/symbol_start | string | 0x14068 |
| ./exports/34/status | string | transferred |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | GetPalette |
| ./exports/35/address | string | 0x13f9c |
| ./exports/35/symbol_start | string | 0x13f9c |
| ./exports/35/status | string | export-boundary |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | GetPlayerCharacter |
| ./exports/36/address | string | 0x145f8 |
| ./exports/36/symbol_start | string | 0x145f8 |
| ./exports/36/status | string | export-boundary |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | GiveScore |
| ./exports/37/address | string | 0x14030 |
| ./exports/37/symbol_start | string | 0x14030 |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | InterfaceOff |
| ./exports/38/address | string | 0x13758 |
| ./exports/38/symbol_start | string | 0x13758 |
| ./exports/38/status | string | export-boundary |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | InterfaceOn |
| ./exports/39/address | string | 0x13638 |
| ./exports/39/symbol_start | string | 0x13638 |
| ./exports/39/status | string | export-boundary |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | InventoryScreen |
| ./exports/40/address | string | 0x18c58 |
| ./exports/40/symbol_start | string | 0x18c58 |
| ./exports/40/status | string | export-alias |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | IsGamePaused |
| ./exports/41/address | string | 0x13854 |
| ./exports/41/symbol_start | string | 0x13854 |
| ./exports/41/status | string | transferred |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | LoseInventory |
| ./exports/42/address | string | 0x10ff8 |
| ./exports/42/symbol_start | string | 0x10ff8 |
| ./exports/42/status | string | export-boundary |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | MoveCharacter |
| ./exports/43/address | string | 0x14598 |
| ./exports/43/symbol_start | string | 0x14598 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | MoveCharacterDirect |
| ./exports/44/address | string | 0x145b8 |
| ./exports/44/symbol_start | string | 0x145b8 |
| ./exports/44/status | string | export-boundary |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | MoveCharacterToHotspot |
| ./exports/45/address | string | 0x14aec |
| ./exports/45/symbol_start | string | 0x14aec |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | MoveCharacterToObject |
| ./exports/46/address | string | 0x14a44 |
| ./exports/46/symbol_start | string | 0x14a44 |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | MoveObject |
| ./exports/47/address | string | 0x145d8 |
| ./exports/47/symbol_start | string | 0x145d8 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | NewRoom |
| ./exports/48/address | string | 0x13ab0 |
| ./exports/48/symbol_start | string | 0x13ab0 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | NewRoomEx |
| ./exports/49/address | string | 0x13b40 |
| ./exports/49/symbol_start | string | 0x13b40 |
| ./exports/49/status | string | export-boundary |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | ObjectOff |
| ./exports/50/address | string | 0x101d0 |
| ./exports/50/symbol_start | string | 0x101d0 |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | ObjectOn |
| ./exports/51/address | string | 0x10238 |
| ./exports/51/symbol_start | string | 0x10238 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | PauseGame |
| ./exports/52/address | string | 0x13870 |
| ./exports/52/symbol_start | string | 0x13870 |
| ./exports/52/status | string | export-boundary |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | PlayFlic |
| ./exports/53/address | string | 0x10c64 |
| ./exports/53/symbol_start | string | 0x10c64 |
| ./exports/53/status | string | export-alias |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | PlayMusic |
| ./exports/54/address | string | 0x130e4 |
| ./exports/54/symbol_start | string | 0x130e4 |
| ./exports/54/status | string | export-boundary |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | PlaySound |
| ./exports/55/address | string | 0x10eb0 |
| ./exports/55/symbol_start | string | 0x10eb0 |
| ./exports/55/status | string | export-alias |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | ProcessClick |
| ./exports/56/address | string | 0x12584 |
| ./exports/56/symbol_start | string | 0x12584 |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | QuitGame |
| ./exports/57/address | string | 0x1344c |
| ./exports/57/symbol_start | string | 0x1344c |
| ./exports/57/status | string | export-boundary |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | Random |
| ./exports/58/address | string | 0x13fc8 |
| ./exports/58/symbol_start | string | 0x13fc8 |
| ./exports/58/status | string | export-alias |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | RefreshMouse |
| ./exports/59/address | string | 0x13fe8 |
| ./exports/59/symbol_start | string | 0x13fe8 |
| ./exports/59/status | string | transferred |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | ReleaseCharacterView |
| ./exports/60/address | string | 0x146f8 |
| ./exports/60/symbol_start | string | 0x146f8 |
| ./exports/60/status | string | export-boundary |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | RemoveWalkableArea |
| ./exports/61/address | string | 0x12cdc |
| ./exports/61/symbol_start | string | 0x12cdc |
| ./exports/61/status | string | export-boundary |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | RestartGame |
| ./exports/62/address | string | 0x736c |
| ./exports/62/symbol_start | string | 0x736c |
| ./exports/62/status | string | export-boundary |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | RestoreGameDialog |
| ./exports/63/address | string | 0x755c |
| ./exports/63/symbol_start | string | 0x755c |
| ./exports/63/status | string | export-alias |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | RestoreWalkableArea |
| ./exports/64/address | string | 0x12d5c |
| ./exports/64/symbol_start | string | 0x12d5c |
| ./exports/64/status | string | export-boundary |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | RunDialog |
| ./exports/65/address | string | 0x110c4 |
| ./exports/65/symbol_start | string | 0x110c4 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | SaveGameDialog |
| ./exports/66/address | string | 0x75b8 |
| ./exports/66/symbol_start | string | 0x75b8 |
| ./exports/66/status | string | export-alias |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | SaveScreenShot |
| ./exports/67/address | string | 0xfaa0 |
| ./exports/67/symbol_start | string | 0xfaa0 |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | SetBackgroundFrame |
| ./exports/68/address | string | 0x14d38 |
| ./exports/68/symbol_start | string | 0x14d38 |
| ./exports/68/status | string | export-boundary |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | SetCharacterView |
| ./exports/69/address | string | 0x1463c |
| ./exports/69/symbol_start | string | 0x1463c |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | SetCursorMode |
| ./exports/70/address | string | 0x9d84 |
| ./exports/70/symbol_start | string | 0x9d84 |
| ./exports/70/status | string | export-alias |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | SetDefaultCursor |
| ./exports/71/address | string | 0x9cdc |
| ./exports/71/symbol_start | string | 0x9cdc |
| ./exports/71/status | string | export-alias |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | SetDialogOption |
| ./exports/72/address | string | 0x13c20 |
| ./exports/72/symbol_start | string | 0x13c20 |
| ./exports/72/status | string | export-boundary |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | SetGameSpeed |
| ./exports/73/address | string | 0x13b90 |
| ./exports/73/symbol_start | string | 0x13b90 |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | SetGlobalInt |
| ./exports/74/address | string | 0x14c5c |
| ./exports/74/symbol_start | string | 0x14c5c |
| ./exports/74/status | string | export-boundary |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | SetLabelText |
| ./exports/75/address | string | 0x13918 |
| ./exports/75/symbol_start | string | 0x13918 |
| ./exports/75/status | string | export-boundary |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | SetMouseCursor |
| ./exports/76/address | string | 0x9c44 |
| ./exports/76/symbol_start | string | 0x9c44 |
| ./exports/76/status | string | export-alias |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | SetMusicMasterVolume |
| ./exports/77/address | string | 0x12fb0 |
| ./exports/77/symbol_start | string | 0x12fb0 |
| ./exports/77/status | string | export-boundary |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | SetMusicRepeat |
| ./exports/78/address | string | 0x13074 |
| ./exports/78/symbol_start | string | 0x13074 |
| ./exports/78/status | string | export-boundary |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | SetMusicVolume |
| ./exports/79/address | string | 0x12f48 |
| ./exports/79/symbol_start | string | 0x12f48 |
| ./exports/79/status | string | export-boundary |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | SetObjectFrame |
| ./exports/80/address | string | 0xfccc |
| ./exports/80/symbol_start | string | 0xfccc |
| ./exports/80/status | string | export-boundary |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | SetObjectGraphic |
| ./exports/81/address | string | 0x102a8 |
| ./exports/81/symbol_start | string | 0x102a8 |
| ./exports/81/status | string | export-boundary |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | SetObjectView |
| ./exports/82/address | string | 0xfb28 |
| ./exports/82/symbol_start | string | 0xfb28 |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | SetPalette |
| ./exports/83/address | string | 0x13f80 |
| ./exports/83/symbol_start | string | 0x13f80 |
| ./exports/83/status | string | export-alias |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | SetPalRGB |
| ./exports/84/address | string | 0x13f44 |
| ./exports/84/symbol_start | string | 0x13f44 |
| ./exports/84/status | string | transferred |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | SetPlayerCharacter |
| ./exports/85/address | string | 0x133cc |
| ./exports/85/symbol_start | string | 0x133cc |
| ./exports/85/status | string | export-boundary |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | SetSoundVolume |
| ./exports/86/address | string | 0x13024 |
| ./exports/86/symbol_start | string | 0x13024 |
| ./exports/86/status | string | export-boundary |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | ShakeScreen |
| ./exports/87/address | string | 0x13e48 |
| ./exports/87/symbol_start | string | 0x13e48 |
| ./exports/87/status | string | export-boundary |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | StopMoving |
| ./exports/88/address | string | 0x14b98 |
| ./exports/88/symbol_start | string | 0x14b98 |
| ./exports/88/status | string | transferred |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | StrCat |
| ./exports/89/address | string | 0x1520c |
| ./exports/89/symbol_start | string | 0x1520c |
| ./exports/89/status | string | export-alias |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | StrComp |
| ./exports/90/address | string | 0xa2ff4 |
| ./exports/90/symbol_start | string | 0xa2ff4 |
| ./exports/90/status | string | export-alias |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | StrCopy |
| ./exports/91/address | string | 0xa363c |
| ./exports/91/symbol_start | string | 0xa363c |
| ./exports/91/status | string | export-alias |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | StrLen |
| ./exports/92/address | string | 0xa326c |
| ./exports/92/symbol_start | string | 0xa326c |
| ./exports/92/status | string | export-alias |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | UnPauseGame |
| ./exports/93/address | string | 0x1387c |
| ./exports/93/symbol_start | string | 0x1387c |
| ./exports/93/status | string | export-boundary |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | Wait |
| ./exports/94/address | string | 0x10b20 |
| ./exports/94/symbol_start | string | 0x10b20 |
| ./exports/94/status | string | export-boundary |
| ./exports_without_body_evidence | array | 45 |
| ./exports_without_body_evidence/0 | string | AreCharObjColliding |
| ./exports_without_body_evidence/1 | string | AreObjectsColliding |
| ./exports_without_body_evidence/2 | string | CDAudio |
| ./exports_without_body_evidence/3 | string | CapturedPrint |
| ./exports_without_body_evidence/4 | string | ChangeCharacterView |
| ./exports_without_body_evidence/5 | string | Debug |
| ./exports_without_body_evidence/6 | string | DisableInterface |
| ./exports_without_body_evidence/7 | string | EnableInterface |
| ./exports_without_body_evidence/8 | string | EndCapture |
| ./exports_without_body_evidence/9 | string | FaceLocation |
| ./exports_without_body_evidence/10 | string | FileClose |
| ./exports_without_body_evidence/11 | string | FileRead |
| ./exports_without_body_evidence/12 | string | FileReadInt |
| ./exports_without_body_evidence/13 | string | FileWriteInt |
| ./exports_without_body_evidence/14 | string | GetCurrentMusic |
| ./exports_without_body_evidence/15 | string | GetGlobalInt |
| ./exports_without_body_evidence/16 | string | GetLanguageString |
| ./exports_without_body_evidence/17 | string | GetPalette |
| ./exports_without_body_evidence/18 | string | GetPlayerCharacter |
| ./exports_without_body_evidence/19 | string | InterfaceOff |
| ./exports_without_body_evidence/20 | string | InterfaceOn |
| ./exports_without_body_evidence/21 | string | LoseInventory |
| ./exports_without_body_evidence/22 | string | MoveCharacterDirect |
| ./exports_without_body_evidence/23 | string | NewRoomEx |
| ./exports_without_body_evidence/24 | string | PauseGame |
| ./exports_without_body_evidence/25 | string | PlayMusic |
| ./exports_without_body_evidence/26 | string | QuitGame |
| ./exports_without_body_evidence/27 | string | ReleaseCharacterView |
| ./exports_without_body_evidence/28 | string | RemoveWalkableArea |
| ./exports_without_body_evidence/29 | string | RestartGame |
| ./exports_without_body_evidence/30 | string | RestoreWalkableArea |
| ./exports_without_body_evidence/31 | string | SetBackgroundFrame |
| ./exports_without_body_evidence/32 | string | SetDialogOption |
| ./exports_without_body_evidence/33 | string | SetGlobalInt |
| ./exports_without_body_evidence/34 | string | SetLabelText |
| ./exports_without_body_evidence/35 | string | SetMusicMasterVolume |
| ./exports_without_body_evidence/36 | string | SetMusicRepeat |
| ./exports_without_body_evidence/37 | string | SetMusicVolume |
| ./exports_without_body_evidence/38 | string | SetObjectFrame |
| ./exports_without_body_evidence/39 | string | SetObjectGraphic |
| ./exports_without_body_evidence/40 | string | SetPlayerCharacter |
| ./exports_without_body_evidence/41 | string | SetSoundVolume |
| ./exports_without_body_evidence/42 | string | ShakeScreen |
| ./exports_without_body_evidence/43 | string | UnPauseGame |
| ./exports_without_body_evidence/44 | string | Wait |
| ./object_exports | array | 7 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | interface |
| ./object_exports/0/address | string | 0x000be058 |
| ./object_exports/0/site | string | 0x019831 |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | game |
| ./object_exports/1/address | string | 0x000cbc7c |
| ./object_exports/1/site | string | 0x019843 |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | gs_globals |
| ./object_exports/2/address | string | 0x000cbc90 |
| ./object_exports/2/site | string | 0x019855 |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | mouse |
| ./object_exports/3/address | string | 0x000d0684 |
| ./object_exports/3/site | string | 0x019867 |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | system |
| ./object_exports/4/address | string | 0x000d068c |
| ./object_exports/4/site | string | 0x019879 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 6 |
| ./object_exports/5/name | string | character |
| ./object_exports/5/address | string | (runtime pointer) |
| ./object_exports/5/pointer_source_global | string | 0x000c0494 |
| ./object_exports/5/site | string | 0x00dea9 |
| ./object_exports/5/kind | string | object-computed |
| ./object_exports/5/note | string | computed pointer registered outside the cluster (not a function boundary) |
| ./object_exports/6 | object | 6 |
| ./object_exports/6/name | string | player |
| ./object_exports/6/address | string | (runtime pointer) |
| ./object_exports/6/pointer_source_global | string | 0x000d0680 |
| ./object_exports/6/site | string | 0x00dedc |
| ./object_exports/6/kind | string | object-computed |
| ./object_exports/6/note | string | computed pointer registered outside the cluster (not a function boundary) |
| ./export_aliases | array | 18 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | AddInventory |
| ./export_aliases/0/addr | string | 0x10f8c |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | add_inventory |
| ./export_aliases/0/exact | boolean | false |
| ./export_aliases/0/quality | number | 0.8077 |
| ./export_aliases/1 | object | 5 |
| ./export_aliases/1/name | string | DisableCursorMode |
| ./export_aliases/1/addr | string | 0x9f20 |
| ./export_aliases/1/transferred_names | array | 1 |
| ./export_aliases/1/transferred_names/0 | string | disable_cursor_mode |
| ./export_aliases/1/exact | boolean | false |
| ./export_aliases/1/quality | number | 0.4322 |
| ./export_aliases/2 | object | 5 |
| ./export_aliases/2/name | string | DisplaySpeech |
| ./export_aliases/2/addr | string | 0xf6a4 |
| ./export_aliases/2/transferred_names | array | 1 |
| ./export_aliases/2/transferred_names/0 | string | __sc_displayspeech |
| ./export_aliases/2/exact | boolean | true |
| ./export_aliases/2/quality | integer | 1 |
| ./export_aliases/3 | object | 5 |
| ./export_aliases/3/name | string | EnableCursorMode |
| ./export_aliases/3/addr | string | 0x9dc8 |
| ./export_aliases/3/transferred_names | array | 1 |
| ./export_aliases/3/transferred_names/0 | string | enable_cursor_mode |
| ./export_aliases/3/exact | boolean | false |
| ./export_aliases/3/quality | number | 0.3964 |
| ./export_aliases/4 | object | 5 |
| ./export_aliases/4/name | string | InventoryScreen |
| ./export_aliases/4/addr | string | 0x18c58 |
| ./export_aliases/4/transferred_names | array | 1 |
| ./export_aliases/4/transferred_names/0 | string | sc_invscreen |
| ./export_aliases/4/exact | boolean | true |
| ./export_aliases/4/quality | integer | 1 |
| ./export_aliases/5 | object | 5 |
| ./export_aliases/5/name | string | PlayFlic |
| ./export_aliases/5/addr | string | 0x10c64 |
| ./export_aliases/5/transferred_names | array | 1 |
| ./export_aliases/5/transferred_names/0 | string | play_flc_file |
| ./export_aliases/5/exact | boolean | true |
| ./export_aliases/5/quality | integer | 1 |
| ./export_aliases/6 | object | 5 |
| ./export_aliases/6/name | string | PlaySound |
| ./export_aliases/6/addr | string | 0x10eb0 |
| ./export_aliases/6/transferred_names | array | 1 |
| ./export_aliases/6/transferred_names/0 | string | play_audio_clip_by_index |
| ./export_aliases/6/exact | boolean | true |
| ./export_aliases/6/quality | integer | 1 |
| ./export_aliases/7 | object | 5 |
| ./export_aliases/7/name | string | Random |
| ./export_aliases/7/addr | string | 0x13fc8 |
| ./export_aliases/7/transferred_names | array | 1 |
| ./export_aliases/7/transferred_names/0 | string | __Rand |
| ./export_aliases/7/exact | boolean | true |
| ./export_aliases/7/quality | integer | 1 |
| ./export_aliases/8 | object | 5 |
| ./export_aliases/8/name | string | RestoreGameDialog |
| ./export_aliases/8/addr | string | 0x755c |
| ./export_aliases/8/transferred_names | array | 1 |
| ./export_aliases/8/transferred_names/0 | string | restore_game_dialog |
| ./export_aliases/8/exact | boolean | true |
| ./export_aliases/8/quality | integer | 1 |
| ./export_aliases/9 | object | 5 |
| ./export_aliases/9/name | string | SaveGameDialog |
| ./export_aliases/9/addr | string | 0x75b8 |
| ./export_aliases/9/transferred_names | array | 1 |
| ./export_aliases/9/transferred_names/0 | string | save_game_dialog |
| ./export_aliases/9/exact | boolean | true |
| ./export_aliases/9/quality | integer | 1 |
| ./export_aliases/10 | object | 5 |
| ./export_aliases/10/name | string | SetCursorMode |
| ./export_aliases/10/addr | string | 0x9d84 |
| ./export_aliases/10/transferred_names | array | 1 |
| ./export_aliases/10/transferred_names/0 | string | set_cursor_mode |
| ./export_aliases/10/exact | boolean | true |
| ./export_aliases/10/quality | integer | 1 |
| ./export_aliases/11 | object | 5 |
| ./export_aliases/11/name | string | SetDefaultCursor |
| ./export_aliases/11/addr | string | 0x9cdc |
| ./export_aliases/11/transferred_names | array | 1 |
| ./export_aliases/11/transferred_names/0 | string | set_default_cursor |
| ./export_aliases/11/exact | boolean | true |
| ./export_aliases/11/quality | integer | 1 |
| ./export_aliases/12 | object | 5 |
| ./export_aliases/12/name | string | SetMouseCursor |
| ./export_aliases/12/addr | string | 0x9c44 |
| ./export_aliases/12/transferred_names | array | 1 |
| ./export_aliases/12/transferred_names/0 | string | set_mouse_cursor |
| ./export_aliases/12/exact | boolean | true |
| ./export_aliases/12/quality | integer | 1 |
| ./export_aliases/13 | object | 5 |
| ./export_aliases/13/name | string | SetPalette |
| ./export_aliases/13/addr | string | 0x13f80 |
| ./export_aliases/13/transferred_names | array | 1 |
| ./export_aliases/13/transferred_names/0 | string | scSetPal |
| ./export_aliases/13/exact | boolean | true |
| ./export_aliases/13/quality | integer | 1 |
| ./export_aliases/14 | object | 5 |
| ./export_aliases/14/name | string | StrCat |
| ./export_aliases/14/addr | string | 0x1520c |
| ./export_aliases/14/transferred_names | array | 1 |
| ./export_aliases/14/transferred_names/0 | string | _sc_strcat |
| ./export_aliases/14/exact | boolean | true |
| ./export_aliases/14/quality | integer | 1 |
| ./export_aliases/15 | object | 5 |
| ./export_aliases/15/name | string | StrComp |
| ./export_aliases/15/addr | string | 0xa2ff4 |
| ./export_aliases/15/transferred_names | array | 1 |
| ./export_aliases/15/transferred_names/0 | string | strcmp |
| ./export_aliases/15/exact | boolean | true |
| ./export_aliases/15/quality | integer | 1 |
| ./export_aliases/16 | object | 5 |
| ./export_aliases/16/name | string | StrCopy |
| ./export_aliases/16/addr | string | 0xa363c |
| ./export_aliases/16/transferred_names | array | 1 |
| ./export_aliases/16/transferred_names/0 | string | strcpy |
| ./export_aliases/16/exact | boolean | true |
| ./export_aliases/16/quality | integer | 1 |
| ./export_aliases/17 | object | 5 |
| ./export_aliases/17/name | string | StrLen |
| ./export_aliases/17/addr | string | 0xa326c |
| ./export_aliases/17/transferred_names | array | 1 |
| ./export_aliases/17/transferred_names/0 | string | strlen |
| ./export_aliases/17/exact | boolean | true |
| ./export_aliases/17/quality | integer | 1 |
| ./mislabels_dropped | array | 1 |
| ./mislabels_dropped/0 | object | 5 |
| ./mislabels_dropped/0/base_name | string | RunDialog |
| ./mislabels_dropped/0/base_start | string | 0x13e74 |
| ./mislabels_dropped/0/export_anchor | string | SetBackgroundFrame |
| ./mislabels_dropped/0/target_start | string | 0x14d38 |
| ./mislabels_dropped/0/other_export_address | string | 0x110c4 |
| ./homonyms | array | 3 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0xd78c |
| ./homonyms/0/export_address | string | 0x134a4 |
| ./homonyms/1 | object | 3 |
| ./homonyms/1/name | string | DisplaySpeech |
| ./homonyms/1/start | string | 0xeeec |
| ./homonyms/1/export_address | string | 0xf6a4 |
| ./homonyms/2 | object | 3 |
| ./homonyms/2/name | string | GetLanguageString |
| ./homonyms/2/start | string | 0x23a54 |
| ./homonyms/2/export_address | string | 0x14bec |
| ./unresolved | array | 16 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | load_new_room |
| ./unresolved/0/base_start | integer | 30752 |
| ./unresolved/0/base_end | integer | 35452 |
| ./unresolved/0/base_insns | integer | 1307 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | object | 5 |
| ./unresolved/0/fuzzy_best/ratio | number | 0.7957 |
| ./unresolved/0/fuzzy_best/second | null |  |
| ./unresolved/0/fuzzy_best/margin | null |  |
| ./unresolved/0/fuzzy_best/addr | string | 0x8084 |
| ./unresolved/0/fuzzy_best/ninsn_target | integer | 1307 |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | remove_popup_interface |
| ./unresolved/1/base_start | integer | 39344 |
| ./unresolved/1/base_end | integer | 39521 |
| ./unresolved/1/base_insns | integer | 46 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.44 |
| ./unresolved/1/fuzzy_best/second | number | 0.1616 |
| ./unresolved/1/fuzzy_best/margin | number | 0.2784 |
| ./unresolved/1/fuzzy_best/addr | string | 0xa090 |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 54 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | process_interface_click |
| ./unresolved/2/base_start | integer | 39540 |
| ./unresolved/2/base_end | integer | 39702 |
| ./unresolved/2/base_insns | integer | 56 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.5688 |
| ./unresolved/2/fuzzy_best/second | number | 0.208 |
| ./unresolved/2/fuzzy_best/margin | number | 0.3608 |
| ./unresolved/2/fuzzy_best/addr | string | 0xa168 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 53 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | check_controls |
| ./unresolved/3/base_start | integer | 40084 |
| ./unresolved/3/base_end | integer | 41598 |
| ./unresolved/3/base_insns | integer | 443 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.2302 |
| ./unresolved/3/fuzzy_best/second | null |  |
| ./unresolved/3/fuzzy_best/margin | null |  |
| ./unresolved/3/fuzzy_best/addr | string | 0xa398 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 443 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | printtext |
| ./unresolved/4/base_start | integer | 44916 |
| ./unresolved/4/base_end | integer | 45750 |
| ./unresolved/4/base_insns | integer | 273 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | null |  |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | draw_interface |
| ./unresolved/5/base_start | integer | 45932 |
| ./unresolved/5/base_end | integer | 47956 |
| ./unresolved/5/base_insns | integer | 597 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | null |  |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | draw_topbar |
| ./unresolved/6/base_start | integer | 52676 |
| ./unresolved/6/base_end | integer | 52986 |
| ./unresolved/6/base_insns | integer | 89 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | null |  |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | setup_sierra_interface |
| ./unresolved/7/base_start | integer | 54692 |
| ./unresolved/7/base_end | integer | 55141 |
| ./unresolved/7/base_insns | integer | 117 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.1111 |
| ./unresolved/7/fuzzy_best/second | null |  |
| ./unresolved/7/fuzzy_best/margin | null |  |
| ./unresolved/7/fuzzy_best/addr | string | 0xd844 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 117 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | draw_button_background |
| ./unresolved/8/base_start | integer | 57096 |
| ./unresolved/8/base_end | integer | 57638 |
| ./unresolved/8/base_insns | integer | 197 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | object | 5 |
| ./unresolved/8/fuzzy_best/ratio | number | 0.7259 |
| ./unresolved/8/fuzzy_best/second | number | 0.1269 |
| ./unresolved/8/fuzzy_best/margin | number | 0.599 |
| ./unresolved/8/fuzzy_best/addr | string | 0xe0c8 |
| ./unresolved/8/fuzzy_best/ninsn_target | integer | 197 |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | _display_at |
| ./unresolved/9/base_start | integer | 58608 |
| ./unresolved/9/base_end | integer | 60312 |
| ./unresolved/9/base_insns | integer | 530 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | null |  |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | is_pos_on_character |
| ./unresolved/10/base_start | integer | 72008 |
| ./unresolved/10/base_end | integer | 72771 |
| ./unresolved/10/base_insns | integer | 239 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | object | 5 |
| ./unresolved/10/fuzzy_best/ratio | number | 0.3347 |
| ./unresolved/10/fuzzy_best/second | null |  |
| ./unresolved/10/fuzzy_best/margin | null |  |
| ./unresolved/10/fuzzy_best/addr | string | 0x11de4 |
| ./unresolved/10/fuzzy_best/ninsn_target | integer | 239 |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | walk_character |
| ./unresolved/11/base_start | integer | 73484 |
| ./unresolved/11/base_end | integer | 73693 |
| ./unresolved/11/base_insns | integer | 73 |
| ./unresolved/11/exact_candidates | integer | 0 |
| ./unresolved/11/fuzzy_best | object | 5 |
| ./unresolved/11/fuzzy_best/ratio | number | 0.8118 |
| ./unresolved/11/fuzzy_best/second | null |  |
| ./unresolved/11/fuzzy_best/margin | null |  |
| ./unresolved/11/fuzzy_best/addr | string | 0x12478 |
| ./unresolved/11/fuzzy_best/ninsn_target | integer | 97 |
| ./unresolved/11/notes | array | 0 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | update_music_volume |
| ./unresolved/12/base_start | integer | 75680 |
| ./unresolved/12/base_end | integer | 75805 |
| ./unresolved/12/base_insns | integer | 40 |
| ./unresolved/12/exact_candidates | integer | 0 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.775 |
| ./unresolved/12/fuzzy_best/second | number | 0.24 |
| ./unresolved/12/fuzzy_best/margin | number | 0.535 |
| ./unresolved/12/fuzzy_best/addr | string | 0x12e48 |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 40 |
| ./unresolved/12/notes | array | 0 |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | main |
| ./unresolved/13/base_start | integer | 103676 |
| ./unresolved/13/base_end | integer | 112684 |
| ./unresolved/13/base_insns | integer | 1776 |
| ./unresolved/13/exact_candidates | integer | 0 |
| ./unresolved/13/fuzzy_best | object | 5 |
| ./unresolved/13/fuzzy_best/ratio | number | 0.7562 |
| ./unresolved/13/fuzzy_best/second | null |  |
| ./unresolved/13/fuzzy_best/margin | null |  |
| ./unresolved/13/fuzzy_best/addr | string | 0x1a61c |
| ./unresolved/13/fuzzy_best/ninsn_target | integer | 1776 |
| ./unresolved/13/notes | array | 0 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | set |
| ./unresolved/14/base_start | integer | 114256 |
| ./unresolved/14/base_end | integer | 114326 |
| ./unresolved/14/base_insns | integer | 26 |
| ./unresolved/14/exact_candidates | integer | 0 |
| ./unresolved/14/fuzzy_best | null |  |
| ./unresolved/14/notes | array | 0 |
| ./unresolved/15 | object | 7 |
| ./unresolved/15/names | array | 1 |
| ./unresolved/15/names/0 | string | __crt1_startup |
| ./unresolved/15/base_start | integer | 654640 |
| ./unresolved/15/base_end | integer | 654779 |
| ./unresolved/15/base_insns | integer | 36 |
| ./unresolved/15/exact_candidates | integer | 0 |
| ./unresolved/15/fuzzy_best | null |  |
| ./unresolved/15/notes | array | 0 |
| ./entries | array | 660 |
| ./entries/0 | object | 17 |
| ./entries/0/name | string | vga256 |
| ./entries/0/start | integer | 5576 |
| ./entries/0/end | integer | 5648 |
| ./entries/0/kind | string | transferred |
| ./entries/0/source_version | string | 2.06 |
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
| ./entries/1/source_version | string | 2.06 |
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
| ./entries/2/source_version | string | 2.06 |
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
| ./entries/3/name | string | wtextcolor |
| ./entries/3/start | integer | 5736 |
| ./entries/3/end | integer | 5749 |
| ./entries/3/kind | string | transferred |
| ./entries/3/source_version | string | 2.06 |
| ./entries/3/method | string | exact |
| ./entries/3/quality | integer | 1 |
| ./entries/3/exact | boolean | true |
| ./entries/3/base_start | integer | 5736 |
| ./entries/3/base_end | integer | 5749 |
| ./entries/3/base_insns | integer | 6 |
| ./entries/3/target_insns | integer | 6 |
| ./entries/3/export_name_of_target | null |  |
| ./entries/3/note | string |  |
| ./entries/3/origin_version | string | 2.06 |
| ./entries/3/match | string | exact |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/4 | object | 17 |
| ./entries/4/name | string | wsetscreen |
| ./entries/4/start | integer | 5752 |
| ./entries/4/end | integer | 5785 |
| ./entries/4/kind | string | transferred |
| ./entries/4/source_version | string | 2.06 |
| ./entries/4/method | string | exact |
| ./entries/4/quality | integer | 1 |
| ./entries/4/exact | boolean | true |
| ./entries/4/base_start | integer | 5752 |
| ./entries/4/base_end | integer | 5785 |
| ./entries/4/base_insns | integer | 12 |
| ./entries/4/target_insns | integer | 12 |
| ./entries/4/export_name_of_target | null |  |
| ./entries/4/note | string |  |
| ./entries/4/origin_version | string | 2.06 |
| ./entries/4/match | string | exact |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/5 | object | 17 |
| ./entries/5/name | string | wsetrgb |
| ./entries/5/start | integer | 5788 |
| ./entries/5/end | integer | 5851 |
| ./entries/5/kind | string | transferred |
| ./entries/5/source_version | string | 2.06 |
| ./entries/5/method | string | exact |
| ./entries/5/quality | integer | 1 |
| ./entries/5/exact | boolean | true |
| ./entries/5/base_start | integer | 5788 |
| ./entries/5/base_end | integer | 5851 |
| ./entries/5/base_insns | integer | 19 |
| ./entries/5/target_insns | integer | 19 |
| ./entries/5/export_name_of_target | null |  |
| ./entries/5/note | string |  |
| ./entries/5/origin_version | string | 2.06 |
| ./entries/5/match | string | exact |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/6 | object | 17 |
| ./entries/6/name | string | wcolrotate |
| ./entries/6/start | integer | 5980 |
| ./entries/6/end | integer | 6108 |
| ./entries/6/kind | string | transferred |
| ./entries/6/source_version | string | 2.06 |
| ./entries/6/method | string | exact |
| ./entries/6/quality | integer | 1 |
| ./entries/6/exact | boolean | true |
| ./entries/6/base_start | integer | 5980 |
| ./entries/6/base_end | integer | 6108 |
| ./entries/6/base_insns | integer | 41 |
| ./entries/6/target_insns | integer | 41 |
| ./entries/6/export_name_of_target | null |  |
| ./entries/6/note | string |  |
| ./entries/6/origin_version | string | 2.06 |
| ./entries/6/match | string | exact |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/7 | object | 17 |
| ./entries/7/name | string | wnewblock |
| ./entries/7/start | integer | 6112 |
| ./entries/7/end | integer | 6269 |
| ./entries/7/kind | string | transferred |
| ./entries/7/source_version | string | 2.06 |
| ./entries/7/method | string | exact |
| ./entries/7/quality | integer | 1 |
| ./entries/7/exact | boolean | true |
| ./entries/7/base_start | integer | 6112 |
| ./entries/7/base_end | integer | 6269 |
| ./entries/7/base_insns | integer | 55 |
| ./entries/7/target_insns | integer | 55 |
| ./entries/7/export_name_of_target | null |  |
| ./entries/7/note | string |  |
| ./entries/7/origin_version | string | 2.06 |
| ./entries/7/match | string | exact |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/8 | object | 17 |
| ./entries/8/name | string | getshort |
| ./entries/8/start | integer | 6272 |
| ./entries/8/end | integer | 6309 |
| ./entries/8/kind | string | transferred |
| ./entries/8/source_version | string | 2.06 |
| ./entries/8/method | string | exact |
| ./entries/8/quality | integer | 1 |
| ./entries/8/exact | boolean | true |
| ./entries/8/base_start | integer | 6272 |
| ./entries/8/base_end | integer | 6309 |
| ./entries/8/base_insns | integer | 17 |
| ./entries/8/target_insns | integer | 17 |
| ./entries/8/export_name_of_target | null |  |
| ./entries/8/note | string |  |
| ./entries/8/origin_version | string | 2.06 |
| ./entries/8/match | string | exact |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/9 | object | 17 |
| ./entries/9/name | string | wloadblock |
| ./entries/9/start | integer | 6312 |
| ./entries/9/end | integer | 6509 |
| ./entries/9/kind | string | transferred |
| ./entries/9/source_version | string | 2.06 |
| ./entries/9/method | string | exact |
| ./entries/9/quality | integer | 1 |
| ./entries/9/exact | boolean | true |
| ./entries/9/base_start | integer | 6312 |
| ./entries/9/base_end | integer | 6509 |
| ./entries/9/base_insns | integer | 67 |
| ./entries/9/target_insns | integer | 67 |
| ./entries/9/export_name_of_target | null |  |
| ./entries/9/note | string |  |
| ./entries/9/origin_version | string | 2.06 |
| ./entries/9/match | string | exact |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/10 | object | 17 |
| ./entries/10/name | string | wloadsprites |
| ./entries/10/start | integer | 6512 |
| ./entries/10/end | integer | 7153 |
| ./entries/10/kind | string | transferred |
| ./entries/10/source_version | string | 2.06 |
| ./entries/10/method | string | exact |
| ./entries/10/quality | integer | 1 |
| ./entries/10/exact | boolean | true |
| ./entries/10/base_start | integer | 6512 |
| ./entries/10/base_end | integer | 7153 |
| ./entries/10/base_insns | integer | 208 |
| ./entries/10/target_insns | integer | 208 |
| ./entries/10/export_name_of_target | null |  |
| ./entries/10/note | string |  |
| ./entries/10/origin_version | string | 2.06 |
| ./entries/10/match | string | exact |
| ./entries/10/boundary_source | string | matched instruction window |
| ./entries/11 | object | 17 |
| ./entries/11/name | string | wfreesprites |
| ./entries/11/start | integer | 7156 |
| ./entries/11/end | integer | 7253 |
| ./entries/11/kind | string | transferred |
| ./entries/11/source_version | string | 2.06 |
| ./entries/11/method | string | exact |
| ./entries/11/quality | integer | 1 |
| ./entries/11/exact | boolean | true |
| ./entries/11/base_start | integer | 7156 |
| ./entries/11/base_end | integer | 7253 |
| ./entries/11/base_insns | integer | 31 |
| ./entries/11/target_insns | integer | 31 |
| ./entries/11/export_name_of_target | null |  |
| ./entries/11/note | string |  |
| ./entries/11/origin_version | string | 2.06 |
| ./entries/11/match | string | exact |
| ./entries/11/boundary_source | string | matched instruction window |
| ./entries/12 | object | 17 |
| ./entries/12/name | string | wsavesprites |
| ./entries/12/start | integer | 7272 |
| ./entries/12/end | integer | 7773 |
| ./entries/12/kind | string | transferred |
| ./entries/12/source_version | string | 2.06 |
| ./entries/12/method | string | exact |
| ./entries/12/quality | integer | 1 |
| ./entries/12/exact | boolean | true |
| ./entries/12/base_start | integer | 7272 |
| ./entries/12/base_end | integer | 7773 |
| ./entries/12/base_insns | integer | 165 |
| ./entries/12/target_insns | integer | 165 |
| ./entries/12/export_name_of_target | null |  |
| ./entries/12/note | string |  |
| ./entries/12/origin_version | string | 2.06 |
| ./entries/12/match | string | exact |
| ./entries/12/boundary_source | string | matched instruction window |
| ./entries/13 | object | 17 |
| ./entries/13/name | string | wloadfont |
| ./entries/13/start | integer | 7792 |
| ./entries/13/end | integer | 8045 |
| ./entries/13/kind | string | transferred |
| ./entries/13/source_version | string | 2.06 |
| ./entries/13/method | string | exact |
| ./entries/13/quality | integer | 1 |
| ./entries/13/exact | boolean | true |
| ./entries/13/base_start | integer | 7792 |
| ./entries/13/base_end | integer | 8045 |
| ./entries/13/base_insns | integer | 87 |
| ./entries/13/target_insns | integer | 87 |
| ./entries/13/export_name_of_target | null |  |
| ./entries/13/note | string |  |
| ./entries/13/origin_version | string | 2.06 |
| ./entries/13/match | string | exact |
| ./entries/13/boundary_source | string | matched instruction window |
| ./entries/14 | object | 17 |
| ./entries/14/name | string | wtextbackground |
| ./entries/14/start | integer | 8048 |
| ./entries/14/end | integer | 8060 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.06 |
| ./entries/14/method | string | exact-order |
| ./entries/14/quality | integer | 1 |
| ./entries/14/exact | boolean | true |
| ./entries/14/base_start | integer | 8048 |
| ./entries/14/base_end | integer | 8060 |
| ./entries/14/base_insns | integer | 6 |
| ./entries/14/target_insns | integer | 6 |
| ./entries/14/export_name_of_target | null |  |
| ./entries/14/note | string | order-preserving within anchored interval |
| ./entries/14/origin_version | string | 2.06 |
| ./entries/14/match | string | exact |
| ./entries/14/boundary_source | string | matched instruction window |
| ./entries/15 | object | 18 |
| ./entries/15/name | string | printchar |
| ./entries/15/start | integer | 8080 |
| ./entries/15/end | integer | 8626 |
| ./entries/15/kind | string | transferred |
| ./entries/15/source_version | string | 2.06 |
| ./entries/15/method | string | fuzzy |
| ./entries/15/quality | number | 0.9429 |
| ./entries/15/exact | boolean | false |
| ./entries/15/base_start | integer | 8064 |
| ./entries/15/base_end | integer | 8469 |
| ./entries/15/base_insns | integer | 140 |
| ./entries/15/target_insns | integer | 140 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected 2129 -> 21b2 (base end was 'add') |
| ./entries/15/origin_version | string | 2.06 |
| ./entries/15/match | string | fuzzy |
| ./entries/15/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/15/boundary_correction | object | 3 |
| ./entries/15/boundary_correction/from | integer | 8489 |
| ./entries/15/boundary_correction/to | integer | 8626 |
| ./entries/15/boundary_correction/reason | string | base boundary ended on 'add' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/16 | object | 18 |
| ./entries/16/name | string | wgettextwidth |
| ./entries/16/start | integer | 8628 |
| ./entries/16/end | integer | 8761 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.06 |
| ./entries/16/method | string | exact |
| ./entries/16/quality | integer | 1 |
| ./entries/16/exact | boolean | true |
| ./entries/16/base_start | integer | 8628 |
| ./entries/16/base_end | integer | 8760 |
| ./entries/16/base_insns | integer | 44 |
| ./entries/16/target_insns | integer | 44 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string | end corrected 2238 -> 2239 (base end was 'leave') |
| ./entries/16/origin_version | string | 2.06 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/16/boundary_correction | object | 3 |
| ./entries/16/boundary_correction/from | integer | 8760 |
| ./entries/16/boundary_correction/to | integer | 8761 |
| ./entries/16/boundary_correction/reason | string | base boundary ended on 'leave' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/17 | object | 18 |
| ./entries/17/name | string | wgettextheight |
| ./entries/17/start | integer | 8764 |
| ./entries/17/end | integer | 8913 |
| ./entries/17/kind | string | transferred |
| ./entries/17/source_version | string | 2.06 |
| ./entries/17/method | string | exact |
| ./entries/17/quality | integer | 1 |
| ./entries/17/exact | boolean | true |
| ./entries/17/base_start | integer | 8764 |
| ./entries/17/base_end | integer | 8912 |
| ./entries/17/base_insns | integer | 50 |
| ./entries/17/target_insns | integer | 50 |
| ./entries/17/export_name_of_target | null |  |
| ./entries/17/note | string | end corrected 22d0 -> 22d1 (base end was 'leave') |
| ./entries/17/origin_version | string | 2.06 |
| ./entries/17/match | string | exact |
| ./entries/17/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/17/boundary_correction | object | 3 |
| ./entries/17/boundary_correction/from | integer | 8912 |
| ./entries/17/boundary_correction/to | integer | 8913 |
| ./entries/17/boundary_correction/reason | string | base boundary ended on 'leave' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/18 | object | 17 |
| ./entries/18/name | string | wouttextxy |
| ./entries/18/start | integer | 8916 |
| ./entries/18/end | integer | 9013 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.06 |
| ./entries/18/method | string | exact |
| ./entries/18/quality | integer | 1 |
| ./entries/18/exact | boolean | true |
| ./entries/18/base_start | integer | 8916 |
| ./entries/18/base_end | integer | 9013 |
| ./entries/18/base_insns | integer | 38 |
| ./entries/18/target_insns | integer | 38 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string |  |
| ./entries/18/origin_version | string | 2.06 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/19 | object | 17 |
| ./entries/19/name | string | wgtprintf |
| ./entries/19/start | integer | 9016 |
| ./entries/19/end | integer | 9088 |
| ./entries/19/kind | string | transferred |
| ./entries/19/source_version | string | 2.06 |
| ./entries/19/method | string | exact |
| ./entries/19/quality | integer | 1 |
| ./entries/19/exact | boolean | true |
| ./entries/19/base_start | integer | 9016 |
| ./entries/19/base_end | integer | 9088 |
| ./entries/19/base_insns | integer | 25 |
| ./entries/19/target_insns | integer | 25 |
| ./entries/19/export_name_of_target | null |  |
| ./entries/19/note | string |  |
| ./entries/19/origin_version | string | 2.06 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/20 | object | 17 |
| ./entries/20/name | string | wputblock |
| ./entries/20/start | integer | 9092 |
| ./entries/20/end | integer | 9176 |
| ./entries/20/kind | string | transferred |
| ./entries/20/source_version | string | 2.06 |
| ./entries/20/method | string | exact |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | boolean | true |
| ./entries/20/base_start | integer | 9092 |
| ./entries/20/base_end | integer | 9176 |
| ./entries/20/base_insns | integer | 36 |
| ./entries/20/target_insns | integer | 36 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string |  |
| ./entries/20/origin_version | string | 2.06 |
| ./entries/20/match | string | exact |
| ./entries/20/boundary_source | string | matched instruction window |
| ./entries/21 | object | 17 |
| ./entries/21/name | string | wremap |
| ./entries/21/start | integer | 9180 |
| ./entries/21/end | integer | 9731 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.06 |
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
| ./entries/22/start | integer | 9732 |
| ./entries/22/end | integer | 9768 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.06 |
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
| ./entries/23/start | integer | 9772 |
| ./entries/23/end | integer | 9776 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.06 |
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
| ./entries/24/start | integer | 9788 |
| ./entries/24/end | integer | 9797 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.06 |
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
| ./entries/25/start | integer | 9800 |
| ./entries/25/end | integer | 10038 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.06 |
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
| ./entries/26/start | integer | 10040 |
| ./entries/26/end | integer | 10128 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.06 |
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
| ./entries/27/name | string | wbutt |
| ./entries/27/start | integer | 10132 |
| ./entries/27/end | integer | 10353 |
| ./entries/27/kind | string | transferred |
| ./entries/27/source_version | string | 2.06 |
| ./entries/27/method | string | exact |
| ./entries/27/quality | integer | 1 |
| ./entries/27/exact | boolean | true |
| ./entries/27/base_start | integer | 10132 |
| ./entries/27/base_end | integer | 10353 |
| ./entries/27/base_insns | integer | 87 |
| ./entries/27/target_insns | integer | 87 |
| ./entries/27/export_name_of_target | null |  |
| ./entries/27/note | string |  |
| ./entries/27/origin_version | string | 2.06 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/28 | object | 17 |
| ./entries/28/name | string | cpackbitl |
| ./entries/28/start | integer | 10356 |
| ./entries/28/end | integer | 10748 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.06 |
| ./entries/28/method | string | exact |
| ./entries/28/quality | integer | 1 |
| ./entries/28/exact | boolean | true |
| ./entries/28/base_start | integer | 10356 |
| ./entries/28/base_end | integer | 10748 |
| ./entries/28/base_insns | integer | 153 |
| ./entries/28/target_insns | integer | 153 |
| ./entries/28/export_name_of_target | null |  |
| ./entries/28/note | string |  |
| ./entries/28/origin_version | string | 2.06 |
| ./entries/28/match | string | exact |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/29 | object | 17 |
| ./entries/29/name | string | csavecompressed |
| ./entries/29/start | integer | 10756 |
| ./entries/29/end | integer | 11231 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.06 |
| ./entries/29/method | string | exact |
| ./entries/29/quality | integer | 1 |
| ./entries/29/exact | boolean | true |
| ./entries/29/base_start | integer | 10756 |
| ./entries/29/base_end | integer | 11231 |
| ./entries/29/base_insns | integer | 169 |
| ./entries/29/target_insns | integer | 169 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string |  |
| ./entries/29/origin_version | string | 2.06 |
| ./entries/29/match | string | exact |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/30 | object | 17 |
| ./entries/30/name | string | cunpackbitl |
| ./entries/30/start | integer | 11232 |
| ./entries/30/end | integer | 11510 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.06 |
| ./entries/30/method | string | exact |
| ./entries/30/quality | integer | 1 |
| ./entries/30/exact | boolean | true |
| ./entries/30/base_start | integer | 11232 |
| ./entries/30/base_end | integer | 11510 |
| ./entries/30/base_insns | integer | 102 |
| ./entries/30/target_insns | integer | 102 |
| ./entries/30/export_name_of_target | null |  |
| ./entries/30/note | string |  |
| ./entries/30/origin_version | string | 2.06 |
| ./entries/30/match | string | exact |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/31 | object | 17 |
| ./entries/31/name | string | fputstring |
| ./entries/31/start | integer | 11628 |
| ./entries/31/end | integer | 11703 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.06 |
| ./entries/31/method | string | fuzzy |
| ./entries/31/quality | number | 0.8923 |
| ./entries/31/exact | boolean | false |
| ./entries/31/base_start | integer | 11628 |
| ./entries/31/base_end | integer | 11703 |
| ./entries/31/base_insns | integer | 29 |
| ./entries/31/target_insns | integer | 36 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/31/origin_version | string | 2.06 |
| ./entries/31/match | string | fuzzy |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/32 | object | 17 |
| ./entries/32/name | string | fgetstring |
| ./entries/32/start | integer | 11704 |
| ./entries/32/end | integer | 11785 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.06 |
| ./entries/32/method | string | exact |
| ./entries/32/quality | integer | 1 |
| ./entries/32/exact | boolean | true |
| ./entries/32/base_start | integer | 11704 |
| ./entries/32/base_end | integer | 11785 |
| ./entries/32/base_insns | integer | 33 |
| ./entries/32/target_insns | integer | 33 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string |  |
| ./entries/32/origin_version | string | 2.06 |
| ./entries/32/match | string | exact |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/33 | object | 17 |
| ./entries/33/name | string | allocall |
| ./entries/33/start | integer | 11876 |
| ./entries/33/end | integer | 12020 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.06 |
| ./entries/33/method | string | fuzzy |
| ./entries/33/quality | number | 0.9882 |
| ./entries/33/exact | boolean | false |
| ./entries/33/base_start | integer | 11876 |
| ./entries/33/base_end | integer | 12020 |
| ./entries/33/base_insns | integer | 42 |
| ./entries/33/target_insns | integer | 43 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/33/origin_version | string | 2.06 |
| ./entries/33/match | string | fuzzy |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/34 | object | 17 |
| ./entries/34/name | string | freemessage |
| ./entries/34/start | integer | 12024 |
| ./entries/34/end | integer | 12116 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.06 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 12024 |
| ./entries/34/base_end | integer | 12116 |
| ./entries/34/base_insns | integer | 29 |
| ./entries/34/target_insns | integer | 29 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.06 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/35 | object | 17 |
| ./entries/35/name | string | freeall |
| ./entries/35/start | integer | 12120 |
| ./entries/35/end | integer | 12205 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.06 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 12120 |
| ./entries/35/base_end | integer | 12205 |
| ./entries/35/base_insns | integer | 32 |
| ./entries/35/target_insns | integer | 32 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.06 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/36 | object | 17 |
| ./entries/36/name | string | save_lzw |
| ./entries/36/start | integer | 12224 |
| ./entries/36/end | integer | 12641 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.06 |
| ./entries/36/method | string | exact |
| ./entries/36/quality | integer | 1 |
| ./entries/36/exact | boolean | true |
| ./entries/36/base_start | integer | 12224 |
| ./entries/36/base_end | integer | 12641 |
| ./entries/36/base_insns | integer | 152 |
| ./entries/36/target_insns | integer | 152 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string |  |
| ./entries/36/origin_version | string | 2.06 |
| ./entries/36/match | string | exact |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/37 | object | 17 |
| ./entries/37/name | string | load_lzw |
| ./entries/37/start | integer | 12644 |
| ./entries/37/end | integer | 12981 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.06 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 12644 |
| ./entries/37/base_end | integer | 12981 |
| ./entries/37/base_insns | integer | 116 |
| ./entries/37/target_insns | integer | 116 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.06 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/38 | object | 17 |
| ./entries/38/name | string | savecompressed_allegro |
| ./entries/38/start | integer | 12984 |
| ./entries/38/end | integer | 13137 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.06 |
| ./entries/38/method | string | exact |
| ./entries/38/quality | integer | 1 |
| ./entries/38/exact | boolean | true |
| ./entries/38/base_start | integer | 12984 |
| ./entries/38/base_end | integer | 13137 |
| ./entries/38/base_insns | integer | 58 |
| ./entries/38/target_insns | integer | 58 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string |  |
| ./entries/38/origin_version | string | 2.06 |
| ./entries/38/match | string | exact |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/39 | object | 17 |
| ./entries/39/name | string | loadcompressed_allegro |
| ./entries/39/start | integer | 13140 |
| ./entries/39/end | integer | 13345 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.06 |
| ./entries/39/method | string | fuzzy |
| ./entries/39/quality | number | 0.9434 |
| ./entries/39/exact | boolean | false |
| ./entries/39/base_start | integer | 13140 |
| ./entries/39/base_end | integer | 13365 |
| ./entries/39/base_insns | integer | 83 |
| ./entries/39/target_insns | integer | 76 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/39/origin_version | string | 2.06 |
| ./entries/39/match | string | fuzzy |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/40 | object | 17 |
| ./entries/40/name | string | save_room |
| ./entries/40/start | integer | 13408 |
| ./entries/40/end | integer | 17447 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.06 |
| ./entries/40/method | string | exact |
| ./entries/40/quality | integer | 1 |
| ./entries/40/exact | boolean | true |
| ./entries/40/base_start | integer | 13428 |
| ./entries/40/base_end | integer | 17467 |
| ./entries/40/base_insns | integer | 1237 |
| ./entries/40/target_insns | integer | 1237 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string |  |
| ./entries/40/origin_version | string | 2.06 |
| ./entries/40/match | string | exact |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/41 | object | 17 |
| ./entries/41/name | string | encrypt_text |
| ./entries/41/start | integer | 17448 |
| ./entries/41/end | integer | 17552 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.06 |
| ./entries/41/method | string | exact |
| ./entries/41/quality | integer | 1 |
| ./entries/41/exact | boolean | true |
| ./entries/41/base_start | integer | 17468 |
| ./entries/41/base_end | integer | 17572 |
| ./entries/41/base_insns | integer | 35 |
| ./entries/41/target_insns | integer | 35 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string |  |
| ./entries/41/origin_version | string | 2.06 |
| ./entries/41/match | string | exact |
| ./entries/41/boundary_source | string | matched instruction window |
| ./entries/42 | object | 17 |
| ./entries/42/name | string | decrypt_text |
| ./entries/42/start | integer | 17556 |
| ./entries/42/end | integer | 17648 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.06 |
| ./entries/42/method | string | exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 17576 |
| ./entries/42/base_end | integer | 17668 |
| ./entries/42/base_insns | integer | 34 |
| ./entries/42/target_insns | integer | 34 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string |  |
| ./entries/42/origin_version | string | 2.06 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/43 | object | 17 |
| ./entries/43/name | string | freadmissout |
| ./entries/43/start | integer | 17652 |
| ./entries/43/end | integer | 17721 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.06 |
| ./entries/43/method | string | exact |
| ./entries/43/quality | integer | 1 |
| ./entries/43/exact | boolean | true |
| ./entries/43/base_start | integer | 17672 |
| ./entries/43/base_end | integer | 17741 |
| ./entries/43/base_insns | integer | 27 |
| ./entries/43/target_insns | integer | 27 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string |  |
| ./entries/43/origin_version | string | 2.06 |
| ./entries/43/match | string | exact |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/44 | object | 17 |
| ./entries/44/name | string | add_to_eventblock |
| ./entries/44/start | integer | 17724 |
| ./entries/44/end | integer | 17891 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.06 |
| ./entries/44/method | string | exact |
| ./entries/44/quality | integer | 1 |
| ./entries/44/exact | boolean | true |
| ./entries/44/base_start | integer | 17744 |
| ./entries/44/base_end | integer | 17911 |
| ./entries/44/base_insns | integer | 44 |
| ./entries/44/target_insns | integer | 44 |
| ./entries/44/export_name_of_target | null |  |
| ./entries/44/note | string |  |
| ./entries/44/origin_version | string | 2.06 |
| ./entries/44/match | string | exact |
| ./entries/44/boundary_source | string | matched instruction window |
| ./entries/45 | object | 17 |
| ./entries/45/name | string | load_main_block |
| ./entries/45/start | integer | 17916 |
| ./entries/45/end | integer | 24066 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.06 |
| ./entries/45/method | string | fuzzy |
| ./entries/45/quality | number | 0.9967 |
| ./entries/45/exact | boolean | false |
| ./entries/45/base_start | integer | 17936 |
| ./entries/45/base_end | integer | 24046 |
| ./entries/45/base_insns | integer | 1344 |
| ./entries/45/target_insns | integer | 1353 |
| ./entries/45/export_name_of_target | null |  |
| ./entries/45/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/45/origin_version | string | 2.06 |
| ./entries/45/match | string | fuzzy |
| ./entries/45/boundary_source | string | matched instruction window |
| ./entries/46 | object | 17 |
| ./entries/46/name | string | load_room |
| ./entries/46/start | integer | 24348 |
| ./entries/46/end | integer | 26283 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.06 |
| ./entries/46/method | string | fuzzy |
| ./entries/46/quality | number | 0.992 |
| ./entries/46/exact | boolean | false |
| ./entries/46/base_start | integer | 24328 |
| ./entries/46/base_end | integer | 26235 |
| ./entries/46/base_insns | integer | 556 |
| ./entries/46/target_insns | integer | 565 |
| ./entries/46/export_name_of_target | null |  |
| ./entries/46/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/46/origin_version | string | 2.06 |
| ./entries/46/match | string | fuzzy |
| ./entries/46/boundary_source | string | matched instruction window |
| ./entries/47 | object | 17 |
| ./entries/47/name | string | INIerror |
| ./entries/47/start | integer | 26504 |
| ./entries/47/end | integer | 26586 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.06 |
| ./entries/47/method | string | exact |
| ./entries/47/quality | integer | 1 |
| ./entries/47/exact | boolean | true |
| ./entries/47/base_start | integer | 26456 |
| ./entries/47/base_end | integer | 26538 |
| ./entries/47/base_insns | integer | 31 |
| ./entries/47/target_insns | integer | 31 |
| ./entries/47/export_name_of_target | null |  |
| ./entries/47/note | string |  |
| ./entries/47/origin_version | string | 2.06 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/48 | object | 17 |
| ./entries/48/name | string | INIeof |
| ./entries/48/start | integer | 26588 |
| ./entries/48/end | integer | 26617 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.06 |
| ./entries/48/method | string | exact |
| ./entries/48/quality | integer | 1 |
| ./entries/48/exact | boolean | true |
| ./entries/48/base_start | integer | 26540 |
| ./entries/48/base_end | integer | 26569 |
| ./entries/48/base_insns | integer | 12 |
| ./entries/48/target_insns | integer | 12 |
| ./entries/48/export_name_of_target | null |  |
| ./entries/48/note | string |  |
| ./entries/48/origin_version | string | 2.06 |
| ./entries/48/match | string | exact |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/49 | object | 17 |
| ./entries/49/name | string | INIreadchar |
| ./entries/49/start | integer | 26620 |
| ./entries/49/end | integer | 26649 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.06 |
| ./entries/49/method | string | exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 26572 |
| ./entries/49/base_end | integer | 26601 |
| ./entries/49/base_insns | integer | 13 |
| ./entries/49/target_insns | integer | 13 |
| ./entries/49/export_name_of_target | null |  |
| ./entries/49/note | string |  |
| ./entries/49/origin_version | string | 2.06 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/50 | object | 17 |
| ./entries/50/name | string | INIreaditem |
| ./entries/50/start | integer | 26652 |
| ./entries/50/end | integer | 27792 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.06 |
| ./entries/50/method | string | exact |
| ./entries/50/quality | integer | 1 |
| ./entries/50/exact | boolean | true |
| ./entries/50/base_start | integer | 26604 |
| ./entries/50/base_end | integer | 27744 |
| ./entries/50/base_insns | integer | 399 |
| ./entries/50/target_insns | integer | 399 |
| ./entries/50/export_name_of_target | null |  |
| ./entries/50/note | string |  |
| ./entries/50/origin_version | string | 2.06 |
| ./entries/50/match | string | exact |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/51 | object | 17 |
| ./entries/51/name | string | INIreadint |
| ./entries/51/start | integer | 27796 |
| ./entries/51/end | integer | 27881 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.06 |
| ./entries/51/method | string | exact |
| ./entries/51/quality | integer | 1 |
| ./entries/51/exact | boolean | true |
| ./entries/51/base_start | integer | 27748 |
| ./entries/51/base_end | integer | 27833 |
| ./entries/51/base_insns | integer | 34 |
| ./entries/51/target_insns | integer | 34 |
| ./entries/51/export_name_of_target | null |  |
| ./entries/51/note | string |  |
| ./entries/51/origin_version | string | 2.06 |
| ./entries/51/match | string | exact |
| ./entries/51/boundary_source | string | matched instruction window |
| ./entries/52 | object | 17 |
| ./entries/52/name | string | INIgetdirec |
| ./entries/52/start | integer | 27884 |
| ./entries/52/end | integer | 28021 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.06 |
| ./entries/52/method | string | exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 27836 |
| ./entries/52/base_end | integer | 27973 |
| ./entries/52/base_insns | integer | 54 |
| ./entries/52/target_insns | integer | 54 |
| ./entries/52/export_name_of_target | null |  |
| ./entries/52/note | string |  |
| ./entries/52/origin_version | string | 2.06 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/53 | object | 12 |
| ./entries/53/name | string | RestartGame |
| ./entries/53/start | integer | 29548 |
| ./entries/53/end | integer | 29584 |
| ./entries/53/kind | string | export-boundary |
| ./entries/53/source_version | string | 2.07 |
| ./entries/53/method | string | export-boundary |
| ./entries/53/quality | null |  |
| ./entries/53/exact | null |  |
| ./entries/53/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/53/origin_version | string | 2.07 |
| ./entries/53/match | string | export |
| ./entries/53/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/54 | object | 17 |
| ./entries/54/name | string | setpal |
| ./entries/54/start | integer | 29588 |
| ./entries/54/end | integer | 29614 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.06 |
| ./entries/54/method | string | exact |
| ./entries/54/quality | integer | 1 |
| ./entries/54/exact | boolean | true |
| ./entries/54/base_start | integer | 28100 |
| ./entries/54/base_end | integer | 28126 |
| ./entries/54/base_insns | integer | 10 |
| ./entries/54/target_insns | integer | 10 |
| ./entries/54/export_name_of_target | null |  |
| ./entries/54/note | string |  |
| ./entries/54/origin_version | string | 2.06 |
| ./entries/54/match | string | exact |
| ./entries/54/boundary_source | string | matched instruction window |
| ./entries/55 | object | 17 |
| ./entries/55/name | string | pack_fopen |
| ./entries/55/start | integer | 29616 |
| ./entries/55/end | integer | 29753 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.06 |
| ./entries/55/method | string | exact |
| ./entries/55/quality | integer | 1 |
| ./entries/55/exact | boolean | true |
| ./entries/55/base_start | integer | 28128 |
| ./entries/55/base_end | integer | 28265 |
| ./entries/55/base_insns | integer | 51 |
| ./entries/55/target_insns | integer | 51 |
| ./entries/55/export_name_of_target | null |  |
| ./entries/55/note | string |  |
| ./entries/55/origin_version | string | 2.06 |
| ./entries/55/match | string | exact |
| ./entries/55/boundary_source | string | matched instruction window |
| ./entries/56 | object | 17 |
| ./entries/56/name | string | dj_timer_handler |
| ./entries/56/start | integer | 29756 |
| ./entries/56/end | integer | 29774 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.06 |
| ./entries/56/method | string | exact |
| ./entries/56/quality | integer | 1 |
| ./entries/56/exact | boolean | true |
| ./entries/56/base_start | integer | 28268 |
| ./entries/56/base_end | integer | 28286 |
| ./entries/56/base_insns | integer | 7 |
| ./entries/56/target_insns | integer | 7 |
| ./entries/56/export_name_of_target | null |  |
| ./entries/56/note | string |  |
| ./entries/56/origin_version | string | 2.06 |
| ./entries/56/match | string | exact |
| ./entries/56/boundary_source | string | matched instruction window |
| ./entries/57 | object | 17 |
| ./entries/57/name | string | set_game_speed |
| ./entries/57/start | integer | 29784 |
| ./entries/57/end | integer | 29854 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.06 |
| ./entries/57/method | string | exact |
| ./entries/57/quality | integer | 1 |
| ./entries/57/exact | boolean | true |
| ./entries/57/base_start | integer | 28296 |
| ./entries/57/base_end | integer | 28366 |
| ./entries/57/base_insns | integer | 25 |
| ./entries/57/target_insns | integer | 25 |
| ./entries/57/export_name_of_target | null |  |
| ./entries/57/note | string |  |
| ./entries/57/origin_version | string | 2.06 |
| ./entries/57/match | string | exact |
| ./entries/57/boundary_source | string | matched instruction window |
| ./entries/58 | object | 17 |
| ./entries/58/name | string | write_screen |
| ./entries/58/start | integer | 29856 |
| ./entries/58/end | integer | 29890 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.06 |
| ./entries/58/method | string | exact |
| ./entries/58/quality | integer | 1 |
| ./entries/58/exact | boolean | true |
| ./entries/58/base_start | integer | 28368 |
| ./entries/58/base_end | integer | 28402 |
| ./entries/58/base_insns | integer | 13 |
| ./entries/58/target_insns | integer | 13 |
| ./entries/58/export_name_of_target | null |  |
| ./entries/58/note | string |  |
| ./entries/58/origin_version | string | 2.06 |
| ./entries/58/match | string | exact |
| ./entries/58/boundary_source | string | matched instruction window |
| ./entries/59 | object | 17 |
| ./entries/59/name | string | cremovemenu |
| ./entries/59/start | integer | 29892 |
| ./entries/59/end | integer | 29930 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.06 |
| ./entries/59/method | string | exact |
| ./entries/59/quality | integer | 1 |
| ./entries/59/exact | boolean | true |
| ./entries/59/base_start | integer | 28404 |
| ./entries/59/base_end | integer | 28442 |
| ./entries/59/base_insns | integer | 15 |
| ./entries/59/target_insns | integer | 15 |
| ./entries/59/export_name_of_target | null |  |
| ./entries/59/note | string |  |
| ./entries/59/origin_version | string | 2.06 |
| ./entries/59/match | string | exact |
| ./entries/59/boundary_source | string | matched instruction window |
| ./entries/60 | object | 17 |
| ./entries/60/name | string | setup_for_dialog |
| ./entries/60/start | integer | 29932 |
| ./entries/60/end | integer | 29971 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.06 |
| ./entries/60/method | string | exact |
| ./entries/60/quality | integer | 1 |
| ./entries/60/exact | boolean | true |
| ./entries/60/base_start | integer | 28444 |
| ./entries/60/base_end | integer | 28483 |
| ./entries/60/base_insns | integer | 13 |
| ./entries/60/target_insns | integer | 13 |
| ./entries/60/export_name_of_target | null |  |
| ./entries/60/note | string |  |
| ./entries/60/origin_version | string | 2.06 |
| ./entries/60/match | string | exact |
| ./entries/60/boundary_source | string | matched instruction window |
| ./entries/61 | object | 17 |
| ./entries/61/name | string | restore_after_dialog |
| ./entries/61/start | integer | 29972 |
| ./entries/61/end | integer | 30005 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.06 |
| ./entries/61/method | string | exact |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | boolean | true |
| ./entries/61/base_start | integer | 28484 |
| ./entries/61/base_end | integer | 28517 |
| ./entries/61/base_insns | integer | 12 |
| ./entries/61/target_insns | integer | 12 |
| ./entries/61/export_name_of_target | null |  |
| ./entries/61/note | string |  |
| ./entries/61/origin_version | string | 2.06 |
| ./entries/61/match | string | exact |
| ./entries/61/boundary_source | string | matched instruction window |
| ./entries/62 | object | 12 |
| ./entries/62/name | string | RestoreGameDialog |
| ./entries/62/start | integer | 30044 |
| ./entries/62/end | integer | 30135 |
| ./entries/62/kind | string | export-alias |
| ./entries/62/source_version | string | 2.07 |
| ./entries/62/method | string | export-alias |
| ./entries/62/quality | integer | 1 |
| ./entries/62/exact | boolean | true |
| ./entries/62/note | string | script export name for transferred restore_game_dialog |
| ./entries/62/origin_version | string | 2.07 |
| ./entries/62/match | string | exact |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/63 | object | 17 |
| ./entries/63/name | string | restore_game_dialog |
| ./entries/63/start | integer | 30044 |
| ./entries/63/end | integer | 30135 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.06 |
| ./entries/63/method | string | export-anchor-exact |
| ./entries/63/quality | integer | 1 |
| ./entries/63/exact | boolean | true |
| ./entries/63/base_start | integer | 28556 |
| ./entries/63/base_end | integer | 28647 |
| ./entries/63/base_insns | integer | 30 |
| ./entries/63/target_insns | integer | 30 |
| ./entries/63/export_name_of_target | string | RestoreGameDialog |
| ./entries/63/note | string | base export RestoreGameDialog -> target 0x755c; end by next-prologue+last-ret |
| ./entries/63/origin_version | string | 2.06 |
| ./entries/63/match | string | exact |
| ./entries/63/boundary_source | string | matched instruction window |
| ./entries/64 | object | 12 |
| ./entries/64/name | string | SaveGameDialog |
| ./entries/64/start | integer | 30136 |
| ./entries/64/end | integer | 30186 |
| ./entries/64/kind | string | export-alias |
| ./entries/64/source_version | string | 2.07 |
| ./entries/64/method | string | export-alias |
| ./entries/64/quality | integer | 1 |
| ./entries/64/exact | boolean | true |
| ./entries/64/note | string | script export name for transferred save_game_dialog |
| ./entries/64/origin_version | string | 2.07 |
| ./entries/64/match | string | exact |
| ./entries/64/boundary_source | string | matched instruction window |
| ./entries/65 | object | 17 |
| ./entries/65/name | string | save_game_dialog |
| ./entries/65/start | integer | 30136 |
| ./entries/65/end | integer | 30186 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.06 |
| ./entries/65/method | string | export-anchor-exact |
| ./entries/65/quality | integer | 1 |
| ./entries/65/exact | boolean | true |
| ./entries/65/base_start | integer | 28648 |
| ./entries/65/base_end | integer | 28698 |
| ./entries/65/base_insns | integer | 17 |
| ./entries/65/target_insns | integer | 17 |
| ./entries/65/export_name_of_target | string | SaveGameDialog |
| ./entries/65/note | string | base export SaveGameDialog -> target 0x75b8; end by next-prologue+last-ret |
| ./entries/65/origin_version | string | 2.06 |
| ./entries/65/match | string | exact |
| ./entries/65/boundary_source | string | matched instruction window |
| ./entries/66 | object | 17 |
| ./entries/66/name | string | prepare_text_script |
| ./entries/66/start | integer | 30188 |
| ./entries/66/end | integer | 30385 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.06 |
| ./entries/66/method | string | exact |
| ./entries/66/quality | integer | 1 |
| ./entries/66/exact | boolean | true |
| ./entries/66/base_start | integer | 28700 |
| ./entries/66/base_end | integer | 28897 |
| ./entries/66/base_insns | integer | 49 |
| ./entries/66/target_insns | integer | 49 |
| ./entries/66/export_name_of_target | null |  |
| ./entries/66/note | string |  |
| ./entries/66/origin_version | string | 2.06 |
| ./entries/66/match | string | exact |
| ./entries/66/boundary_source | string | matched instruction window |
| ./entries/67 | object | 17 |
| ./entries/67/name | string | post_script_cleanup |
| ./entries/67/start | integer | 30388 |
| ./entries/67/end | integer | 30615 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.06 |
| ./entries/67/method | string | fuzzy |
| ./entries/67/quality | number | 0.86 |
| ./entries/67/exact | boolean | false |
| ./entries/67/base_start | integer | 28900 |
| ./entries/67/base_end | integer | 29085 |
| ./entries/67/base_insns | integer | 44 |
| ./entries/67/target_insns | integer | 56 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string | best similarity over ret-bounded windows at function starts (margin 0.5822) |
| ./entries/67/origin_version | string | 2.06 |
| ./entries/67/match | string | fuzzy |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/68 | object | 17 |
| ./entries/68/name | string | run_text_script |
| ./entries/68/start | integer | 30656 |
| ./entries/68/end | integer | 30813 |
| ./entries/68/kind | string | transferred |
| ./entries/68/source_version | string | 2.06 |
| ./entries/68/method | string | fuzzy |
| ./entries/68/quality | number | 0.9153 |
| ./entries/68/exact | boolean | false |
| ./entries/68/base_start | integer | 29128 |
| ./entries/68/base_end | integer | 29285 |
| ./entries/68/base_insns | integer | 54 |
| ./entries/68/target_insns | integer | 64 |
| ./entries/68/export_name_of_target | null |  |
| ./entries/68/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/68/origin_version | string | 2.06 |
| ./entries/68/match | string | fuzzy |
| ./entries/68/boundary_source | string | matched instruction window |
| ./entries/69 | object | 17 |
| ./entries/69/name | string | run_text_script_iparam |
| ./entries/69/start | integer | 30816 |
| ./entries/69/end | integer | 30897 |
| ./entries/69/kind | string | transferred |
| ./entries/69/source_version | string | 2.06 |
| ./entries/69/method | string | exact |
| ./entries/69/quality | integer | 1 |
| ./entries/69/exact | boolean | true |
| ./entries/69/base_start | integer | 29288 |
| ./entries/69/base_end | integer | 29369 |
| ./entries/69/base_insns | integer | 33 |
| ./entries/69/target_insns | integer | 33 |
| ./entries/69/export_name_of_target | null |  |
| ./entries/69/note | string |  |
| ./entries/69/origin_version | string | 2.06 |
| ./entries/69/match | string | exact |
| ./entries/69/boundary_source | string | matched instruction window |
| ./entries/70 | object | 17 |
| ./entries/70/name | string | run_text_script_2iparam |
| ./entries/70/start | integer | 30900 |
| ./entries/70/end | integer | 30985 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.06 |
| ./entries/70/method | string | exact |
| ./entries/70/quality | integer | 1 |
| ./entries/70/exact | boolean | true |
| ./entries/70/base_start | integer | 29372 |
| ./entries/70/base_end | integer | 29457 |
| ./entries/70/base_insns | integer | 35 |
| ./entries/70/target_insns | integer | 35 |
| ./entries/70/export_name_of_target | null |  |
| ./entries/70/note | string |  |
| ./entries/70/origin_version | string | 2.06 |
| ./entries/70/match | string | exact |
| ./entries/70/boundary_source | string | matched instruction window |
| ./entries/71 | object | 17 |
| ./entries/71/name | string | remove_screen_overlay |
| ./entries/71/start | integer | 30988 |
| ./entries/71/end | integer | 31355 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.06 |
| ./entries/71/method | string | exact |
| ./entries/71/quality | integer | 1 |
| ./entries/71/exact | boolean | true |
| ./entries/71/base_start | integer | 29460 |
| ./entries/71/base_end | integer | 29827 |
| ./entries/71/base_insns | integer | 111 |
| ./entries/71/target_insns | integer | 111 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string |  |
| ./entries/71/origin_version | string | 2.06 |
| ./entries/71/match | string | exact |
| ./entries/71/boundary_source | string | matched instruction window |
| ./entries/72 | object | 17 |
| ./entries/72/name | string | add_screen_overlay |
| ./entries/72/start | integer | 31392 |
| ./entries/72/end | integer | 31621 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.06 |
| ./entries/72/method | string | fuzzy |
| ./entries/72/quality | number | 0.9302 |
| ./entries/72/exact | boolean | false |
| ./entries/72/base_start | integer | 29864 |
| ./entries/72/base_end | integer | 30093 |
| ./entries/72/base_insns | integer | 60 |
| ./entries/72/target_insns | integer | 69 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/72/origin_version | string | 2.06 |
| ./entries/72/match | string | fuzzy |
| ./entries/72/boundary_source | string | matched instruction window |
| ./entries/73 | object | 17 |
| ./entries/73/name | string | my_fade_from_range |
| ./entries/73/start | integer | 31624 |
| ./entries/73/end | integer | 31905 |
| ./entries/73/kind | string | transferred |
| ./entries/73/source_version | string | 2.06 |
| ./entries/73/method | string | exact |
| ./entries/73/quality | integer | 1 |
| ./entries/73/exact | boolean | true |
| ./entries/73/base_start | integer | 30096 |
| ./entries/73/base_end | integer | 30377 |
| ./entries/73/base_insns | integer | 81 |
| ./entries/73/target_insns | integer | 81 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string |  |
| ./entries/73/origin_version | string | 2.06 |
| ./entries/73/match | string | exact |
| ./entries/73/boundary_source | string | matched instruction window |
| ./entries/74 | object | 17 |
| ./entries/74/name | string | my_fade_out |
| ./entries/74/start | integer | 31908 |
| ./entries/74/end | integer | 31965 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.06 |
| ./entries/74/method | string | exact |
| ./entries/74/quality | integer | 1 |
| ./entries/74/exact | boolean | true |
| ./entries/74/base_start | integer | 30380 |
| ./entries/74/base_end | integer | 30437 |
| ./entries/74/base_insns | integer | 20 |
| ./entries/74/target_insns | integer | 20 |
| ./entries/74/export_name_of_target | null |  |
| ./entries/74/note | string |  |
| ./entries/74/origin_version | string | 2.06 |
| ./entries/74/match | string | exact |
| ./entries/74/boundary_source | string | matched instruction window |
| ./entries/75 | object | 17 |
| ./entries/75/name | string | FadeOut |
| ./entries/75/start | integer | 31968 |
| ./entries/75/end | integer | 31991 |
| ./entries/75/kind | string | transferred |
| ./entries/75/source_version | string | 2.06 |
| ./entries/75/method | string | export-anchor-exact |
| ./entries/75/quality | integer | 1 |
| ./entries/75/exact | boolean | true |
| ./entries/75/base_start | integer | 30440 |
| ./entries/75/base_end | integer | 30463 |
| ./entries/75/base_insns | integer | 10 |
| ./entries/75/target_insns | integer | 10 |
| ./entries/75/export_name_of_target | string | FadeOut |
| ./entries/75/note | string | base export FadeOut -> target 0x7ce0; end by next-prologue+last-ret |
| ./entries/75/origin_version | string | 2.06 |
| ./entries/75/match | string | exact |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/76 | object | 17 |
| ./entries/76/name | string | my_fade_in |
| ./entries/76/start | integer | 31992 |
| ./entries/76/end | integer | 32024 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.06 |
| ./entries/76/method | string | exact |
| ./entries/76/quality | integer | 1 |
| ./entries/76/exact | boolean | true |
| ./entries/76/base_start | integer | 30464 |
| ./entries/76/base_end | integer | 30496 |
| ./entries/76/base_insns | integer | 13 |
| ./entries/76/target_insns | integer | 13 |
| ./entries/76/export_name_of_target | null |  |
| ./entries/76/note | string |  |
| ./entries/76/origin_version | string | 2.06 |
| ./entries/76/match | string | exact |
| ./entries/76/boundary_source | string | matched instruction window |
| ./entries/77 | object | 17 |
| ./entries/77/name | string | fix_bitmap_size |
| ./entries/77/start | integer | 32028 |
| ./entries/77/end | integer | 32277 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.06 |
| ./entries/77/method | string | exact |
| ./entries/77/quality | integer | 1 |
| ./entries/77/exact | boolean | true |
| ./entries/77/base_start | integer | 30500 |
| ./entries/77/base_end | integer | 30749 |
| ./entries/77/base_insns | integer | 95 |
| ./entries/77/target_insns | integer | 95 |
| ./entries/77/export_name_of_target | null |  |
| ./entries/77/note | string |  |
| ./entries/77/origin_version | string | 2.06 |
| ./entries/77/match | string | exact |
| ./entries/77/boundary_source | string | matched instruction window |
| ./entries/78 | object | 17 |
| ./entries/78/name | string | new_room |
| ./entries/78/start | integer | 37780 |
| ./entries/78/end | integer | 37805 |
| ./entries/78/kind | string | transferred |
| ./entries/78/source_version | string | 2.06 |
| ./entries/78/method | string | exact |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | boolean | true |
| ./entries/78/base_start | integer | 35860 |
| ./entries/78/base_end | integer | 35885 |
| ./entries/78/base_insns | integer | 11 |
| ./entries/78/target_insns | integer | 11 |
| ./entries/78/export_name_of_target | null |  |
| ./entries/78/note | string |  |
| ./entries/78/origin_version | string | 2.06 |
| ./entries/78/match | string | exact |
| ./entries/78/boundary_source | string | matched instruction window |
| ./entries/79 | object | 17 |
| ./entries/79/name | string | main_loop_until |
| ./entries/79/start | integer | 37808 |
| ./entries/79/end | integer | 37849 |
| ./entries/79/kind | string | transferred |
| ./entries/79/source_version | string | 2.06 |
| ./entries/79/method | string | exact |
| ./entries/79/quality | integer | 1 |
| ./entries/79/exact | boolean | true |
| ./entries/79/base_start | integer | 35888 |
| ./entries/79/base_end | integer | 35929 |
| ./entries/79/base_insns | integer | 14 |
| ./entries/79/target_insns | integer | 14 |
| ./entries/79/export_name_of_target | null |  |
| ./entries/79/note | string |  |
| ./entries/79/origin_version | string | 2.06 |
| ./entries/79/match | string | exact |
| ./entries/79/boundary_source | string | matched instruction window |
| ./entries/80 | object | 17 |
| ./entries/80/name | string | run_animation |
| ./entries/80/start | integer | 38984 |
| ./entries/80/end | integer | 39121 |
| ./entries/80/kind | string | transferred |
| ./entries/80/source_version | string | 2.06 |
| ./entries/80/method | string | exact |
| ./entries/80/quality | integer | 1 |
| ./entries/80/exact | boolean | true |
| ./entries/80/base_start | integer | 37064 |
| ./entries/80/base_end | integer | 37201 |
| ./entries/80/base_insns | integer | 44 |
| ./entries/80/target_insns | integer | 44 |
| ./entries/80/export_name_of_target | null |  |
| ./entries/80/note | string |  |
| ./entries/80/origin_version | string | 2.06 |
| ./entries/80/match | string | exact |
| ./entries/80/boundary_source | string | matched instruction window |
| ./entries/81 | object | 17 |
| ./entries/81/name | string | setevent |
| ./entries/81/start | integer | 39148 |
| ./entries/81/end | integer | 39342 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.06 |
| ./entries/81/method | string | fuzzy |
| ./entries/81/quality | number | 0.9804 |
| ./entries/81/exact | boolean | false |
| ./entries/81/base_start | integer | 37228 |
| ./entries/81/base_end | integer | 37422 |
| ./entries/81/base_insns | integer | 50 |
| ./entries/81/target_insns | integer | 52 |
| ./entries/81/export_name_of_target | null |  |
| ./entries/81/note | string | best similarity over ret-bounded windows at function starts (margin 0.8004) |
| ./entries/81/origin_version | string | 2.06 |
| ./entries/81/match | string | fuzzy |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/82 | object | 18 |
| ./entries/82/name | string | process_event |
| ./entries/82/start | integer | 39444 |
| ./entries/82/end | integer | 39898 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.06 |
| ./entries/82/method | string | fuzzy |
| ./entries/82/quality | number | 0.9913 |
| ./entries/82/exact | boolean | false |
| ./entries/82/base_start | integer | 37524 |
| ./entries/82/base_end | integer | 37935 |
| ./entries/82/base_insns | integer | 115 |
| ./entries/82/target_insns | integer | 115 |
| ./entries/82/export_name_of_target | null |  |
| ./entries/82/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected 9baf -> 9bda (base end was 'cmp') |
| ./entries/82/origin_version | string | 2.06 |
| ./entries/82/match | string | fuzzy |
| ./entries/82/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/82/boundary_correction | object | 3 |
| ./entries/82/boundary_correction/from | integer | 39855 |
| ./entries/82/boundary_correction/to | integer | 39898 |
| ./entries/82/boundary_correction/reason | string | base boundary ended on 'cmp' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/83 | object | 17 |
| ./entries/83/name | string | processallevents |
| ./entries/83/start | integer | 39900 |
| ./entries/83/end | integer | 40003 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.06 |
| ./entries/83/method | string | exact |
| ./entries/83/quality | integer | 1 |
| ./entries/83/exact | boolean | true |
| ./entries/83/base_start | integer | 37980 |
| ./entries/83/base_end | integer | 38083 |
| ./entries/83/base_insns | integer | 34 |
| ./entries/83/target_insns | integer | 34 |
| ./entries/83/export_name_of_target | null |  |
| ./entries/83/note | string |  |
| ./entries/83/origin_version | string | 2.06 |
| ./entries/83/match | string | exact |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/84 | object | 12 |
| ./entries/84/name | string | SetMouseCursor |
| ./entries/84/start | integer | 40004 |
| ./entries/84/end | integer | 40155 |
| ./entries/84/kind | string | export-alias |
| ./entries/84/source_version | string | 2.07 |
| ./entries/84/method | string | export-alias |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/note | string | script export name for transferred set_mouse_cursor |
| ./entries/84/origin_version | string | 2.07 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/85 | object | 17 |
| ./entries/85/name | string | set_mouse_cursor |
| ./entries/85/start | integer | 40004 |
| ./entries/85/end | integer | 40155 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.06 |
| ./entries/85/method | string | export-anchor-exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 38084 |
| ./entries/85/base_end | integer | 38235 |
| ./entries/85/base_insns | integer | 38 |
| ./entries/85/target_insns | integer | 38 |
| ./entries/85/export_name_of_target | string | SetMouseCursor |
| ./entries/85/note | string | base export SetMouseCursor -> target 0x9c44; end by next-prologue+last-ret |
| ./entries/85/origin_version | string | 2.06 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/86 | object | 12 |
| ./entries/86/name | string | SetDefaultCursor |
| ./entries/86/start | integer | 40156 |
| ./entries/86/end | integer | 40174 |
| ./entries/86/kind | string | export-alias |
| ./entries/86/source_version | string | 2.07 |
| ./entries/86/method | string | export-alias |
| ./entries/86/quality | integer | 1 |
| ./entries/86/exact | boolean | true |
| ./entries/86/note | string | script export name for transferred set_default_cursor |
| ./entries/86/origin_version | string | 2.07 |
| ./entries/86/match | string | exact |
| ./entries/86/boundary_source | string | matched instruction window |
| ./entries/87 | object | 17 |
| ./entries/87/name | string | set_default_cursor |
| ./entries/87/start | integer | 40156 |
| ./entries/87/end | integer | 40174 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.06 |
| ./entries/87/method | string | export-anchor-exact |
| ./entries/87/quality | integer | 1 |
| ./entries/87/exact | boolean | true |
| ./entries/87/base_start | integer | 38236 |
| ./entries/87/base_end | integer | 38254 |
| ./entries/87/base_insns | integer | 8 |
| ./entries/87/target_insns | integer | 8 |
| ./entries/87/export_name_of_target | string | SetDefaultCursor |
| ./entries/87/note | string | base export SetDefaultCursor -> target 0x9cdc; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.06 |
| ./entries/87/match | string | exact |
| ./entries/87/boundary_source | string | matched instruction window |
| ./entries/88 | object | 17 |
| ./entries/88/name | string | find_next_enabled_cursor |
| ./entries/88/start | integer | 40176 |
| ./entries/88/end | integer | 40321 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.06 |
| ./entries/88/method | string | exact |
| ./entries/88/quality | integer | 1 |
| ./entries/88/exact | boolean | true |
| ./entries/88/base_start | integer | 38256 |
| ./entries/88/base_end | integer | 38401 |
| ./entries/88/base_insns | integer | 49 |
| ./entries/88/target_insns | integer | 49 |
| ./entries/88/export_name_of_target | null |  |
| ./entries/88/note | string |  |
| ./entries/88/origin_version | string | 2.06 |
| ./entries/88/match | string | exact |
| ./entries/88/boundary_source | string | matched instruction window |
| ./entries/89 | object | 12 |
| ./entries/89/name | string | SetCursorMode |
| ./entries/89/start | integer | 40324 |
| ./entries/89/end | integer | 40390 |
| ./entries/89/kind | string | export-alias |
| ./entries/89/source_version | string | 2.07 |
| ./entries/89/method | string | export-alias |
| ./entries/89/quality | integer | 1 |
| ./entries/89/exact | boolean | true |
| ./entries/89/note | string | script export name for transferred set_cursor_mode |
| ./entries/89/origin_version | string | 2.07 |
| ./entries/89/match | string | exact |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/90 | object | 17 |
| ./entries/90/name | string | set_cursor_mode |
| ./entries/90/start | integer | 40324 |
| ./entries/90/end | integer | 40390 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.06 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 38404 |
| ./entries/90/base_end | integer | 38470 |
| ./entries/90/base_insns | integer | 22 |
| ./entries/90/target_insns | integer | 22 |
| ./entries/90/export_name_of_target | string | SetCursorMode |
| ./entries/90/note | string | base export SetCursorMode -> target 0x9d84; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.06 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/91 | object | 12 |
| ./entries/91/name | string | EnableCursorMode |
| ./entries/91/start | integer | 40392 |
| ./entries/91/end | integer | 40734 |
| ./entries/91/kind | string | export-alias |
| ./entries/91/source_version | string | 2.07 |
| ./entries/91/method | string | export-alias |
| ./entries/91/quality | number | 0.3964 |
| ./entries/91/exact | boolean | false |
| ./entries/91/note | string | script export name for transferred enable_cursor_mode |
| ./entries/91/origin_version | string | 2.07 |
| ./entries/91/match | string | fuzzy |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/92 | object | 17 |
| ./entries/92/name | string | enable_cursor_mode |
| ./entries/92/start | integer | 40392 |
| ./entries/92/end | integer | 40734 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.06 |
| ./entries/92/method | string | export-anchor-fuzzy |
| ./entries/92/quality | number | 0.3964 |
| ./entries/92/exact | boolean | false |
| ./entries/92/base_start | integer | 38472 |
| ./entries/92/base_end | integer | 38895 |
| ./entries/92/base_insns | integer | 118 |
| ./entries/92/target_insns | integer | 104 |
| ./entries/92/export_name_of_target | string | EnableCursorMode |
| ./entries/92/note | string | base export EnableCursorMode -> target 0x9dc8; end by next-prologue+last-ret |
| ./entries/92/origin_version | string | 2.06 |
| ./entries/92/match | string | fuzzy |
| ./entries/92/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/93 | object | 12 |
| ./entries/93/name | string | DisableCursorMode |
| ./entries/93/start | integer | 40736 |
| ./entries/93/end | integer | 41100 |
| ./entries/93/kind | string | export-alias |
| ./entries/93/source_version | string | 2.07 |
| ./entries/93/method | string | export-alias |
| ./entries/93/quality | number | 0.4322 |
| ./entries/93/exact | boolean | false |
| ./entries/93/note | string | script export name for transferred disable_cursor_mode |
| ./entries/93/origin_version | string | 2.07 |
| ./entries/93/match | string | fuzzy |
| ./entries/93/boundary_source | string | matched instruction window |
| ./entries/94 | object | 17 |
| ./entries/94/name | string | disable_cursor_mode |
| ./entries/94/start | integer | 40736 |
| ./entries/94/end | integer | 41100 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.06 |
| ./entries/94/method | string | export-anchor-fuzzy |
| ./entries/94/quality | number | 0.4322 |
| ./entries/94/exact | boolean | false |
| ./entries/94/base_start | integer | 38896 |
| ./entries/94/base_end | integer | 39341 |
| ./entries/94/base_insns | integer | 125 |
| ./entries/94/target_insns | integer | 111 |
| ./entries/94/export_name_of_target | string | DisableCursorMode |
| ./entries/94/note | string | base export DisableCursorMode -> target 0x9f20; end by next-prologue+last-ret |
| ./entries/94/origin_version | string | 2.06 |
| ./entries/94/match | string | fuzzy |
| ./entries/94/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/95 | object | 17 |
| ./entries/95/name | string | offset_over_inv |
| ./entries/95/start | integer | 41468 |
| ./entries/95/end | integer | 41678 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.06 |
| ./entries/95/method | string | fuzzy |
| ./entries/95/quality | number | 0.9855 |
| ./entries/95/exact | boolean | false |
| ./entries/95/base_start | integer | 39704 |
| ./entries/95/base_end | integer | 39914 |
| ./entries/95/base_insns | integer | 69 |
| ./entries/95/target_insns | integer | 69 |
| ./entries/95/export_name_of_target | null |  |
| ./entries/95/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/95/origin_version | string | 2.06 |
| ./entries/95/match | string | fuzzy |
| ./entries/95/boundary_source | string | matched instruction window |
| ./entries/96 | object | 17 |
| ./entries/96/name | string | run_event_block_inv |
| ./entries/96/start | integer | 41692 |
| ./entries/96/end | integer | 41798 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.06 |
| ./entries/96/method | string | exact |
| ./entries/96/quality | integer | 1 |
| ./entries/96/exact | boolean | true |
| ./entries/96/base_start | integer | 39928 |
| ./entries/96/base_end | integer | 40034 |
| ./entries/96/base_insns | integer | 34 |
| ./entries/96/target_insns | integer | 34 |
| ./entries/96/export_name_of_target | null |  |
| ./entries/96/note | string |  |
| ./entries/96/origin_version | string | 2.06 |
| ./entries/96/match | string | exact |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/97 | object | 17 |
| ./entries/97/name | string | fix_player_sprite |
| ./entries/97/start | integer | 44144 |
| ./entries/97/end | integer | 44492 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.06 |
| ./entries/97/method | string | exact |
| ./entries/97/quality | integer | 1 |
| ./entries/97/exact | boolean | true |
| ./entries/97/base_start | integer | 41804 |
| ./entries/97/base_end | integer | 42152 |
| ./entries/97/base_insns | integer | 104 |
| ./entries/97/target_insns | integer | 104 |
| ./entries/97/export_name_of_target | null |  |
| ./entries/97/note | string |  |
| ./entries/97/origin_version | string | 2.06 |
| ./entries/97/match | string | exact |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/98 | object | 17 |
| ./entries/98/name | string | update_stuff |
| ./entries/98/start | integer | 44496 |
| ./entries/98/end | integer | 47200 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.06 |
| ./entries/98/method | string | exact |
| ./entries/98/quality | integer | 1 |
| ./entries/98/exact | boolean | true |
| ./entries/98/base_start | integer | 42156 |
| ./entries/98/base_end | integer | 44860 |
| ./entries/98/base_insns | integer | 709 |
| ./entries/98/target_insns | integer | 709 |
| ./entries/98/export_name_of_target | null |  |
| ./entries/98/note | string |  |
| ./entries/98/origin_version | string | 2.06 |
| ./entries/98/match | string | exact |
| ./entries/98/boundary_source | string | matched instruction window |
| ./entries/99 | object | 17 |
| ./entries/99/name | string | update_invorder |
| ./entries/99/start | integer | 47808 |
| ./entries/99/end | integer | 47917 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.06 |
| ./entries/99/method | string | fuzzy |
| ./entries/99/quality | number | 0.9643 |
| ./entries/99/exact | boolean | false |
| ./entries/99/base_start | integer | 45752 |
| ./entries/99/base_end | integer | 45861 |
| ./entries/99/base_insns | integer | 28 |
| ./entries/99/target_insns | integer | 28 |
| ./entries/99/export_name_of_target | null |  |
| ./entries/99/note | string | best similarity over ret-bounded windows at function starts (margin 0.8214) |
| ./entries/99/origin_version | string | 2.06 |
| ./entries/99/match | string | fuzzy |
| ./entries/99/boundary_source | string | matched instruction window |
| ./entries/100 | object | 17 |
| ./entries/100/name | string | sort_out_walk_behinds |
| ./entries/100/start | integer | 48328 |
| ./entries/100/end | integer | 48537 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.06 |
| ./entries/100/method | string | exact |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 47960 |
| ./entries/100/base_end | integer | 48169 |
| ./entries/100/base_insns | integer | 72 |
| ./entries/100/target_insns | integer | 72 |
| ./entries/100/export_name_of_target | null |  |
| ./entries/100/note | string |  |
| ./entries/100/origin_version | string | 2.06 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/101 | object | 17 |
| ./entries/101/name | string | clear_sprite_list |
| ./entries/101/start | integer | 48540 |
| ./entries/101/end | integer | 48554 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.06 |
| ./entries/101/method | string | exact-monotonic |
| ./entries/101/quality | integer | 1 |
| ./entries/101/exact | boolean | true |
| ./entries/101/base_start | integer | 48172 |
| ./entries/101/base_end | integer | 48186 |
| ./entries/101/base_insns | integer | 5 |
| ./entries/101/target_insns | integer | 5 |
| ./entries/101/export_name_of_target | null |  |
| ./entries/101/note | string | unique inside neighbour bounds |
| ./entries/101/origin_version | string | 2.06 |
| ./entries/101/match | string | exact |
| ./entries/101/boundary_source | string | matched instruction window |
| ./entries/102 | object | 17 |
| ./entries/102/name | string | add_to_sprite_list |
| ./entries/102/start | integer | 48596 |
| ./entries/102/end | integer | 48723 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.06 |
| ./entries/102/method | string | fuzzy |
| ./entries/102/quality | number | 0.962 |
| ./entries/102/exact | boolean | false |
| ./entries/102/base_start | integer | 48228 |
| ./entries/102/base_end | integer | 48355 |
| ./entries/102/base_insns | integer | 38 |
| ./entries/102/target_insns | integer | 41 |
| ./entries/102/export_name_of_target | null |  |
| ./entries/102/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/102/origin_version | string | 2.06 |
| ./entries/102/match | string | fuzzy |
| ./entries/102/boundary_source | string | matched instruction window |
| ./entries/103 | object | 17 |
| ./entries/103/name | string | draw_sprite_list |
| ./entries/103/start | integer | 48724 |
| ./entries/103/end | integer | 49273 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.06 |
| ./entries/103/method | string | exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 48356 |
| ./entries/103/base_end | integer | 48905 |
| ./entries/103/base_insns | integer | 136 |
| ./entries/103/target_insns | integer | 136 |
| ./entries/103/export_name_of_target | null |  |
| ./entries/103/note | string |  |
| ./entries/103/origin_version | string | 2.06 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/104 | object | 18 |
| ./entries/104/name | string | draw_screen_background |
| ./entries/104/start | integer | 49276 |
| ./entries/104/end | integer | 53315 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.06 |
| ./entries/104/method | string | fuzzy |
| ./entries/104/quality | number | 0.9484 |
| ./entries/104/exact | boolean | false |
| ./entries/104/base_start | integer | 48908 |
| ./entries/104/base_end | integer | 52666 |
| ./entries/104/base_insns | integer | 1027 |
| ./entries/104/target_insns | integer | 1027 |
| ./entries/104/export_name_of_target | null |  |
| ./entries/104/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected cf3e -> d043 (base end was 'and') |
| ./entries/104/origin_version | string | 2.06 |
| ./entries/104/match | string | fuzzy |
| ./entries/104/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/104/boundary_correction | object | 3 |
| ./entries/104/boundary_correction/from | integer | 53054 |
| ./entries/104/boundary_correction/to | integer | 53315 |
| ./entries/104/boundary_correction/reason | string | base boundary ended on 'and' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/105 | object | 17 |
| ./entries/105/name | string | update_screen |
| ./entries/105/start | integer | 53444 |
| ./entries/105/end | integer | 54217 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.06 |
| ./entries/105/method | string | exact |
| ./entries/105/quality | integer | 1 |
| ./entries/105/exact | boolean | true |
| ./entries/105/base_start | integer | 52988 |
| ./entries/105/base_end | integer | 53761 |
| ./entries/105/base_insns | integer | 204 |
| ./entries/105/target_insns | integer | 204 |
| ./entries/105/export_name_of_target | null |  |
| ./entries/105/note | string |  |
| ./entries/105/origin_version | string | 2.06 |
| ./entries/105/match | string | exact |
| ./entries/105/boundary_source | string | matched instruction window |
| ./entries/106 | object | 17 |
| ./entries/106/name | string | atexit_handler |
| ./entries/106/start | integer | 54484 |
| ./entries/106/end | integer | 54534 |
| ./entries/106/kind | string | transferred |
| ./entries/106/source_version | string | 2.06 |
| ./entries/106/method | string | exact |
| ./entries/106/quality | integer | 1 |
| ./entries/106/exact | boolean | true |
| ./entries/106/base_start | integer | 54028 |
| ./entries/106/base_end | integer | 54078 |
| ./entries/106/base_insns | integer | 15 |
| ./entries/106/target_insns | integer | 15 |
| ./entries/106/export_name_of_target | null |  |
| ./entries/106/note | string |  |
| ./entries/106/origin_version | string | 2.06 |
| ./entries/106/match | string | exact |
| ./entries/106/boundary_source | string | matched instruction window |
| ./entries/107 | object | 18 |
| ./entries/107/name | string | quit |
| ./entries/107/start | integer | 54896 |
| ./entries/107/end | integer | 55177 |
| ./entries/107/kind | string | transferred |
| ./entries/107/source_version | string | 2.06 |
| ./entries/107/method | string | fuzzy |
| ./entries/107/quality | number | 0.875 |
| ./entries/107/exact | boolean | false |
| ./entries/107/base_start | integer | 54444 |
| ./entries/107/base_end | integer | 54633 |
| ./entries/107/base_insns | integer | 56 |
| ./entries/107/target_insns | integer | 56 |
| ./entries/107/export_name_of_target | null |  |
| ./entries/107/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected d725 -> d789 (base end was 'mov') |
| ./entries/107/origin_version | string | 2.06 |
| ./entries/107/match | string | fuzzy |
| ./entries/107/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/107/boundary_correction | object | 3 |
| ./entries/107/boundary_correction/from | integer | 55077 |
| ./entries/107/boundary_correction/to | integer | 55177 |
| ./entries/107/boundary_correction/reason | string | base boundary ended on 'mov' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/108 | object | 17 |
| ./entries/108/name | string | FileClose |
| ./entries/108/start | integer | 55180 |
| ./entries/108/end | integer | 55196 |
| ./entries/108/kind | string | transferred |
| ./entries/108/source_version | string | 2.06 |
| ./entries/108/method | string | exact-monotonic |
| ./entries/108/quality | integer | 1 |
| ./entries/108/exact | boolean | true |
| ./entries/108/base_start | integer | 54648 |
| ./entries/108/base_end | integer | 54664 |
| ./entries/108/base_insns | integer | 8 |
| ./entries/108/target_insns | integer | 8 |
| ./entries/108/export_name_of_target | null |  |
| ./entries/108/note | string | unique inside neighbour bounds; same name as export registered at 0x134a4 |
| ./entries/108/origin_version | string | 2.06 |
| ./entries/108/match | string | exact |
| ./entries/108/boundary_source | string | matched instruction window |
| ./entries/109 | object | 17 |
| ./entries/109/name | string | poll_mp3 |
| ./entries/109/start | integer | 57320 |
| ./entries/109/end | integer | 57359 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.06 |
| ./entries/109/method | string | exact |
| ./entries/109/quality | integer | 1 |
| ./entries/109/exact | boolean | true |
| ./entries/109/base_start | integer | 56936 |
| ./entries/109/base_end | integer | 56975 |
| ./entries/109/base_insns | integer | 12 |
| ./entries/109/target_insns | integer | 12 |
| ./entries/109/export_name_of_target | null |  |
| ./entries/109/note | string |  |
| ./entries/109/origin_version | string | 2.06 |
| ./entries/109/match | string | exact |
| ./entries/109/boundary_source | string | matched instruction window |
| ./entries/110 | object | 17 |
| ./entries/110/name | string | do_corner |
| ./entries/110/start | integer | 57360 |
| ./entries/110/end | integer | 57478 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.06 |
| ./entries/110/method | string | exact |
| ./entries/110/quality | integer | 1 |
| ./entries/110/exact | boolean | true |
| ./entries/110/base_start | integer | 56976 |
| ./entries/110/base_end | integer | 57094 |
| ./entries/110/base_insns | integer | 40 |
| ./entries/110/target_insns | integer | 40 |
| ./entries/110/export_name_of_target | null |  |
| ./entries/110/note | string |  |
| ./entries/110/origin_version | string | 2.06 |
| ./entries/110/match | string | exact |
| ./entries/110/boundary_source | string | matched instruction window |
| ./entries/111 | object | 17 |
| ./entries/111/name | string | break_up_text_into_lines |
| ./entries/111/start | integer | 58248 |
| ./entries/111/end | integer | 59016 |
| ./entries/111/kind | string | transferred |
| ./entries/111/source_version | string | 2.06 |
| ./entries/111/method | string | fuzzy |
| ./entries/111/quality | number | 0.972 |
| ./entries/111/exact | boolean | false |
| ./entries/111/base_start | integer | 57728 |
| ./entries/111/base_end | integer | 58496 |
| ./entries/111/base_insns | integer | 226 |
| ./entries/111/target_insns | integer | 239 |
| ./entries/111/export_name_of_target | null |  |
| ./entries/111/note | string | best similarity over ret-bounded windows at function starts (margin 0.8468) |
| ./entries/111/origin_version | string | 2.06 |
| ./entries/111/match | string | fuzzy |
| ./entries/111/boundary_source | string | matched instruction window |
| ./entries/112 | object | 17 |
| ./entries/112/name | string | ensure_text_valid |
| ./entries/112/start | integer | 59080 |
| ./entries/112/end | integer | 59125 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.06 |
| ./entries/112/method | string | exact |
| ./entries/112/quality | integer | 1 |
| ./entries/112/exact | boolean | true |
| ./entries/112/base_start | integer | 58560 |
| ./entries/112/base_end | integer | 58605 |
| ./entries/112/base_insns | integer | 19 |
| ./entries/112/target_insns | integer | 19 |
| ./entries/112/export_name_of_target | null |  |
| ./entries/112/note | string |  |
| ./entries/112/origin_version | string | 2.06 |
| ./entries/112/match | string | exact |
| ./entries/112/boundary_source | string | matched instruction window |
| ./entries/113 | object | 17 |
| ./entries/113/name | string | DisplayAt |
| ./entries/113/start | integer | 60872 |
| ./entries/113/end | integer | 61086 |
| ./entries/113/kind | string | transferred |
| ./entries/113/source_version | string | 2.06 |
| ./entries/113/method | string | export-anchor-exact |
| ./entries/113/quality | integer | 1 |
| ./entries/113/exact | boolean | true |
| ./entries/113/base_start | integer | 60316 |
| ./entries/113/base_end | integer | 60530 |
| ./entries/113/base_insns | integer | 73 |
| ./entries/113/target_insns | integer | 73 |
| ./entries/113/export_name_of_target | string | DisplayAt |
| ./entries/113/note | string | base export DisplayAt -> target 0xedc8; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.06 |
| ./entries/113/match | string | exact |
| ./entries/113/boundary_source | string | matched instruction window |
| ./entries/114 | object | 18 |
| ./entries/114/name | string | DisplaySpeech |
| ./entries/114/start | integer | 61164 |
| ./entries/114/end | integer | 62942 |
| ./entries/114/kind | string | transferred |
| ./entries/114/source_version | string | 2.06 |
| ./entries/114/method | string | fuzzy |
| ./entries/114/quality | number | 0.9327 |
| ./entries/114/exact | boolean | false |
| ./entries/114/base_start | integer | 60608 |
| ./entries/114/base_end | integer | 62163 |
| ./entries/114/base_insns | integer | 431 |
| ./entries/114/target_insns | integer | 431 |
| ./entries/114/export_name_of_target | null |  |
| ./entries/114/note | string | best similarity over ret-bounded windows at function starts (margin None); same name as export registered at 0xf6a4; end corrected f501 -> f5de (base end was 'mov') |
| ./entries/114/origin_version | string | 2.06 |
| ./entries/114/match | string | fuzzy |
| ./entries/114/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/114/boundary_correction | object | 3 |
| ./entries/114/boundary_correction/from | integer | 62721 |
| ./entries/114/boundary_correction/to | integer | 62942 |
| ./entries/114/boundary_correction/reason | string | base boundary ended on 'mov' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/115 | object | 17 |
| ./entries/115/name | string | Display |
| ./entries/115/start | integer | 62944 |
| ./entries/115/end | integer | 63092 |
| ./entries/115/kind | string | transferred |
| ./entries/115/source_version | string | 2.06 |
| ./entries/115/method | string | export-anchor-exact |
| ./entries/115/quality | integer | 1 |
| ./entries/115/exact | boolean | true |
| ./entries/115/base_start | integer | 62316 |
| ./entries/115/base_end | integer | 62464 |
| ./entries/115/base_insns | integer | 50 |
| ./entries/115/target_insns | integer | 50 |
| ./entries/115/export_name_of_target | string | Display |
| ./entries/115/note | string | base export Display -> target 0xf5e0; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.06 |
| ./entries/115/match | string | exact |
| ./entries/115/boundary_source | string | matched instruction window |
| ./entries/116 | object | 12 |
| ./entries/116/name | string | DisplaySpeech |
| ./entries/116/start | integer | 63140 |
| ./entries/116/end | integer | 63196 |
| ./entries/116/kind | string | export-alias |
| ./entries/116/source_version | string | 2.07 |
| ./entries/116/method | string | export-alias |
| ./entries/116/quality | integer | 1 |
| ./entries/116/exact | boolean | true |
| ./entries/116/note | string | script export name for transferred __sc_displayspeech |
| ./entries/116/origin_version | string | 2.07 |
| ./entries/116/match | string | exact |
| ./entries/116/boundary_source | string | matched instruction window |
| ./entries/117 | object | 17 |
| ./entries/117/name | string | __sc_displayspeech |
| ./entries/117/start | integer | 63140 |
| ./entries/117/end | integer | 63196 |
| ./entries/117/kind | string | transferred |
| ./entries/117/source_version | string | 2.06 |
| ./entries/117/method | string | export-anchor-exact |
| ./entries/117/quality | integer | 1 |
| ./entries/117/exact | boolean | true |
| ./entries/117/base_start | integer | 62512 |
| ./entries/117/base_end | integer | 62568 |
| ./entries/117/base_insns | integer | 21 |
| ./entries/117/target_insns | integer | 21 |
| ./entries/117/export_name_of_target | string | DisplaySpeech |
| ./entries/117/note | string | base export DisplaySpeech -> target 0xf6a4; end by next-prologue+last-ret |
| ./entries/117/origin_version | string | 2.06 |
| ./entries/117/match | string | exact |
| ./entries/117/boundary_source | string | matched instruction window |
| ./entries/118 | object | 17 |
| ./entries/118/name | string | DisplayMessage |
| ./entries/118/start | integer | 63292 |
| ./entries/118/end | integer | 63653 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.06 |
| ./entries/118/method | string | export-anchor-exact |
| ./entries/118/quality | integer | 1 |
| ./entries/118/exact | boolean | true |
| ./entries/118/base_start | integer | 62664 |
| ./entries/118/base_end | integer | 63025 |
| ./entries/118/base_insns | integer | 92 |
| ./entries/118/target_insns | integer | 92 |
| ./entries/118/export_name_of_target | string | DisplayMessage |
| ./entries/118/note | string | base export DisplayMessage -> target 0xf73c; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.06 |
| ./entries/118/match | string | exact |
| ./entries/118/boundary_source | string | matched instruction window |
| ./entries/119 | object | 17 |
| ./entries/119/name | string | CaptureScreen |
| ./entries/119/start | integer | 63656 |
| ./entries/119/end | integer | 63745 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.06 |
| ./entries/119/method | string | export-anchor-exact |
| ./entries/119/quality | integer | 1 |
| ./entries/119/exact | boolean | true |
| ./entries/119/base_start | integer | 63028 |
| ./entries/119/base_end | integer | 63117 |
| ./entries/119/base_insns | integer | 32 |
| ./entries/119/target_insns | integer | 32 |
| ./entries/119/export_name_of_target | string | CaptureScreen |
| ./entries/119/note | string | base export CaptureScreen -> target 0xf8a8; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.06 |
| ./entries/119/match | string | exact |
| ./entries/119/boundary_source | string | matched instruction window |
| ./entries/120 | object | 12 |
| ./entries/120/name | string | EndCapture |
| ./entries/120/start | integer | 63800 |
| ./entries/120/end | integer | 63836 |
| ./entries/120/kind | string | export-boundary |
| ./entries/120/source_version | string | 2.07 |
| ./entries/120/method | string | export-boundary |
| ./entries/120/quality | null |  |
| ./entries/120/exact | null |  |
| ./entries/120/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.07 |
| ./entries/120/match | string | export |
| ./entries/120/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/121 | object | 12 |
| ./entries/121/name | string | CapturedPrint |
| ./entries/121/start | integer | 63892 |
| ./entries/121/end | integer | 64156 |
| ./entries/121/kind | string | export-boundary |
| ./entries/121/source_version | string | 2.07 |
| ./entries/121/method | string | export-boundary |
| ./entries/121/quality | null |  |
| ./entries/121/exact | null |  |
| ./entries/121/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.07 |
| ./entries/121/match | string | export |
| ./entries/121/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/122 | object | 17 |
| ./entries/122/name | string | SaveScreenShot |
| ./entries/122/start | integer | 64160 |
| ./entries/122/end | integer | 64205 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.06 |
| ./entries/122/method | string | export-anchor-exact |
| ./entries/122/quality | integer | 1 |
| ./entries/122/exact | boolean | true |
| ./entries/122/base_start | integer | 63532 |
| ./entries/122/base_end | integer | 63577 |
| ./entries/122/base_insns | integer | 19 |
| ./entries/122/target_insns | integer | 19 |
| ./entries/122/export_name_of_target | string | SaveScreenShot |
| ./entries/122/note | string | base export SaveScreenShot -> target 0xfaa0; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.06 |
| ./entries/122/match | string | exact |
| ./entries/122/boundary_source | string | matched instruction window |
| ./entries/123 | object | 17 |
| ./entries/123/name | string | SetObjectView |
| ./entries/123/start | integer | 64296 |
| ./entries/123/end | integer | 64580 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.06 |
| ./entries/123/method | string | export-anchor-exact |
| ./entries/123/quality | integer | 1 |
| ./entries/123/exact | boolean | true |
| ./entries/123/base_start | integer | 63668 |
| ./entries/123/base_end | integer | 63952 |
| ./entries/123/base_insns | integer | 74 |
| ./entries/123/target_insns | integer | 74 |
| ./entries/123/export_name_of_target | string | SetObjectView |
| ./entries/123/note | string | base export SetObjectView -> target 0xfb28; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.06 |
| ./entries/123/match | string | exact |
| ./entries/123/boundary_source | string | matched instruction window |
| ./entries/124 | object | 12 |
| ./entries/124/name | string | SetObjectFrame |
| ./entries/124/start | integer | 64716 |
| ./entries/124/end | integer | 65151 |
| ./entries/124/kind | string | export-boundary |
| ./entries/124/source_version | string | 2.07 |
| ./entries/124/method | string | export-boundary |
| ./entries/124/quality | null |  |
| ./entries/124/exact | null |  |
| ./entries/124/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.07 |
| ./entries/124/match | string | export |
| ./entries/124/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/125 | object | 17 |
| ./entries/125/name | string | AnimateCharacter |
| ./entries/125/start | integer | 65152 |
| ./entries/125/end | integer | 65403 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.06 |
| ./entries/125/method | string | exact |
| ./entries/125/quality | integer | 1 |
| ./entries/125/exact | boolean | true |
| ./entries/125/base_start | integer | 64524 |
| ./entries/125/base_end | integer | 64775 |
| ./entries/125/base_insns | integer | 80 |
| ./entries/125/target_insns | integer | 80 |
| ./entries/125/export_name_of_target | null |  |
| ./entries/125/note | string |  |
| ./entries/125/origin_version | string | 2.06 |
| ./entries/125/match | string | exact |
| ./entries/125/boundary_source | string | matched instruction window |
| ./entries/126 | object | 17 |
| ./entries/126/name | string | AnimateObject |
| ./entries/126/start | integer | 65504 |
| ./entries/126/end | integer | 65961 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.06 |
| ./entries/126/method | string | export-anchor-exact |
| ./entries/126/quality | integer | 1 |
| ./entries/126/exact | boolean | true |
| ./entries/126/base_start | integer | 64876 |
| ./entries/126/base_end | integer | 65333 |
| ./entries/126/base_insns | integer | 126 |
| ./entries/126/target_insns | integer | 126 |
| ./entries/126/export_name_of_target | string | AnimateObject |
| ./entries/126/note | string | base export AnimateObject -> target 0xffe0; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.06 |
| ./entries/126/match | string | exact |
| ./entries/126/boundary_source | string | matched instruction window |
| ./entries/127 | object | 17 |
| ./entries/127/name | string | ObjectOff |
| ./entries/127/start | integer | 66000 |
| ./entries/127/end | integer | 66067 |
| ./entries/127/kind | string | transferred |
| ./entries/127/source_version | string | 2.06 |
| ./entries/127/method | string | export-anchor-fuzzy |
| ./entries/127/quality | number | 0.875 |
| ./entries/127/exact | boolean | false |
| ./entries/127/base_start | integer | 65372 |
| ./entries/127/base_end | integer | 65439 |
| ./entries/127/base_insns | integer | 21 |
| ./entries/127/target_insns | integer | 27 |
| ./entries/127/export_name_of_target | string | ObjectOff |
| ./entries/127/note | string | base export ObjectOff -> target 0x101d0; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.06 |
| ./entries/127/match | string | fuzzy |
| ./entries/127/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/128 | object | 17 |
| ./entries/128/name | string | ObjectOn |
| ./entries/128/start | integer | 66104 |
| ./entries/128/end | integer | 66171 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.06 |
| ./entries/128/method | string | export-anchor-exact |
| ./entries/128/quality | integer | 1 |
| ./entries/128/exact | boolean | true |
| ./entries/128/base_start | integer | 65476 |
| ./entries/128/base_end | integer | 65543 |
| ./entries/128/base_insns | integer | 21 |
| ./entries/128/target_insns | integer | 21 |
| ./entries/128/export_name_of_target | string | ObjectOn |
| ./entries/128/note | string | base export ObjectOn -> target 0x10238; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.06 |
| ./entries/128/match | string | exact |
| ./entries/128/boundary_source | string | matched instruction window |
| ./entries/129 | object | 12 |
| ./entries/129/name | string | SetObjectGraphic |
| ./entries/129/start | integer | 66216 |
| ./entries/129/end | integer | 66318 |
| ./entries/129/kind | string | export-boundary |
| ./entries/129/source_version | string | 2.07 |
| ./entries/129/method | string | export-boundary |
| ./entries/129/quality | null |  |
| ./entries/129/exact | null |  |
| ./entries/129/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.07 |
| ./entries/129/match | string | export |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/130 | object | 12 |
| ./entries/130/name | string | AreObjectsColliding |
| ./entries/130/start | integer | 66368 |
| ./entries/130/end | integer | 67283 |
| ./entries/130/kind | string | export-boundary |
| ./entries/130/source_version | string | 2.07 |
| ./entries/130/method | string | export-boundary |
| ./entries/130/quality | null |  |
| ./entries/130/exact | null |  |
| ./entries/130/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.07 |
| ./entries/130/match | string | export |
| ./entries/130/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/131 | object | 12 |
| ./entries/131/name | string | AreCharObjColliding |
| ./entries/131/start | integer | 67368 |
| ./entries/131/end | integer | 68383 |
| ./entries/131/kind | string | export-boundary |
| ./entries/131/source_version | string | 2.07 |
| ./entries/131/method | string | export-boundary |
| ./entries/131/quality | null |  |
| ./entries/131/exact | null |  |
| ./entries/131/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.07 |
| ./entries/131/match | string | export |
| ./entries/131/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132 | object | 12 |
| ./entries/132/name | string | Wait |
| ./entries/132/start | integer | 68384 |
| ./entries/132/end | integer | 68411 |
| ./entries/132/kind | string | export-boundary |
| ./entries/132/source_version | string | 2.07 |
| ./entries/132/method | string | export-boundary |
| ./entries/132/quality | null |  |
| ./entries/132/exact | null |  |
| ./entries/132/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.07 |
| ./entries/132/match | string | export |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133 | object | 17 |
| ./entries/133/name | string | make_ts_func_name |
| ./entries/133/start | integer | 68420 |
| ./entries/133/end | integer | 68485 |
| ./entries/133/kind | string | transferred |
| ./entries/133/source_version | string | 2.06 |
| ./entries/133/method | string | exact |
| ./entries/133/quality | integer | 1 |
| ./entries/133/exact | boolean | true |
| ./entries/133/base_start | integer | 67792 |
| ./entries/133/base_end | integer | 67857 |
| ./entries/133/base_insns | integer | 22 |
| ./entries/133/target_insns | integer | 22 |
| ./entries/133/export_name_of_target | null |  |
| ./entries/133/note | string |  |
| ./entries/133/origin_version | string | 2.06 |
| ./entries/133/match | string | exact |
| ./entries/133/boundary_source | string | matched instruction window |
| ./entries/134 | object | 17 |
| ./entries/134/name | string | fli_callback |
| ./entries/134/start | integer | 68488 |
| ./entries/134/end | integer | 68593 |
| ./entries/134/kind | string | transferred |
| ./entries/134/source_version | string | 2.06 |
| ./entries/134/method | string | exact |
| ./entries/134/quality | integer | 1 |
| ./entries/134/exact | boolean | true |
| ./entries/134/base_start | integer | 67860 |
| ./entries/134/base_end | integer | 67965 |
| ./entries/134/base_insns | integer | 37 |
| ./entries/134/target_insns | integer | 37 |
| ./entries/134/export_name_of_target | null |  |
| ./entries/134/note | string |  |
| ./entries/134/origin_version | string | 2.06 |
| ./entries/134/match | string | exact |
| ./entries/134/boundary_source | string | matched instruction window |
| ./entries/135 | object | 12 |
| ./entries/135/name | string | PlayFlic |
| ./entries/135/start | integer | 68708 |
| ./entries/135/end | integer | 69112 |
| ./entries/135/kind | string | export-alias |
| ./entries/135/source_version | string | 2.07 |
| ./entries/135/method | string | export-alias |
| ./entries/135/quality | integer | 1 |
| ./entries/135/exact | boolean | true |
| ./entries/135/note | string | script export name for transferred play_flc_file |
| ./entries/135/origin_version | string | 2.07 |
| ./entries/135/match | string | exact |
| ./entries/135/boundary_source | string | matched instruction window |
| ./entries/136 | object | 17 |
| ./entries/136/name | string | play_flc_file |
| ./entries/136/start | integer | 68708 |
| ./entries/136/end | integer | 69112 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.06 |
| ./entries/136/method | string | export-anchor-exact |
| ./entries/136/quality | integer | 1 |
| ./entries/136/exact | boolean | true |
| ./entries/136/base_start | integer | 68080 |
| ./entries/136/base_end | integer | 68484 |
| ./entries/136/base_insns | integer | 112 |
| ./entries/136/target_insns | integer | 112 |
| ./entries/136/export_name_of_target | string | PlayFlic |
| ./entries/136/note | string | base export PlayFlic -> target 0x10c64; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.06 |
| ./entries/136/match | string | exact |
| ./entries/136/boundary_source | string | matched instruction window |
| ./entries/137 | object | 17 |
| ./entries/137/name | string | play_sound |
| ./entries/137/start | integer | 69148 |
| ./entries/137/end | integer | 69270 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.06 |
| ./entries/137/method | string | fuzzy |
| ./entries/137/quality | number | 0.9048 |
| ./entries/137/exact | boolean | false |
| ./entries/137/base_start | integer | 68520 |
| ./entries/137/base_end | integer | 68642 |
| ./entries/137/base_insns | integer | 38 |
| ./entries/137/target_insns | integer | 46 |
| ./entries/137/export_name_of_target | null |  |
| ./entries/137/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/137/origin_version | string | 2.06 |
| ./entries/137/match | string | fuzzy |
| ./entries/137/boundary_source | string | matched instruction window |
| ./entries/138 | object | 12 |
| ./entries/138/name | string | PlaySound |
| ./entries/138/start | integer | 69296 |
| ./entries/138/end | integer | 69475 |
| ./entries/138/kind | string | export-alias |
| ./entries/138/source_version | string | 2.07 |
| ./entries/138/method | string | export-alias |
| ./entries/138/quality | integer | 1 |
| ./entries/138/exact | boolean | true |
| ./entries/138/note | string | script export name for transferred play_audio_clip_by_index |
| ./entries/138/origin_version | string | 2.07 |
| ./entries/138/match | string | exact |
| ./entries/138/boundary_source | string | matched instruction window |
| ./entries/139 | object | 17 |
| ./entries/139/name | string | play_audio_clip_by_index |
| ./entries/139/start | integer | 69296 |
| ./entries/139/end | integer | 69475 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.06 |
| ./entries/139/method | string | export-anchor-exact |
| ./entries/139/quality | integer | 1 |
| ./entries/139/exact | boolean | true |
| ./entries/139/base_start | integer | 68668 |
| ./entries/139/base_end | integer | 68847 |
| ./entries/139/base_insns | integer | 60 |
| ./entries/139/target_insns | integer | 60 |
| ./entries/139/export_name_of_target | string | PlaySound |
| ./entries/139/note | string | base export PlaySound -> target 0x10eb0; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.06 |
| ./entries/139/match | string | exact |
| ./entries/139/boundary_source | string | matched instruction window |
| ./entries/140 | object | 12 |
| ./entries/140/name | string | AddInventory |
| ./entries/140/start | integer | 69516 |
| ./entries/140/end | integer | 69582 |
| ./entries/140/kind | string | export-alias |
| ./entries/140/source_version | string | 2.07 |
| ./entries/140/method | string | export-alias |
| ./entries/140/quality | number | 0.8077 |
| ./entries/140/exact | boolean | false |
| ./entries/140/note | string | script export name for transferred add_inventory |
| ./entries/140/origin_version | string | 2.07 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | matched instruction window |
| ./entries/141 | object | 17 |
| ./entries/141/name | string | add_inventory |
| ./entries/141/start | integer | 69516 |
| ./entries/141/end | integer | 69582 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.06 |
| ./entries/141/method | string | export-anchor-fuzzy |
| ./entries/141/quality | number | 0.8077 |
| ./entries/141/exact | boolean | false |
| ./entries/141/base_start | integer | 68888 |
| ./entries/141/base_end | integer | 68954 |
| ./entries/141/base_insns | integer | 21 |
| ./entries/141/target_insns | integer | 31 |
| ./entries/141/export_name_of_target | string | AddInventory |
| ./entries/141/note | string | base export AddInventory -> target 0x10f8c; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.06 |
| ./entries/141/match | string | fuzzy |
| ./entries/141/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/142 | object | 12 |
| ./entries/142/name | string | LoseInventory |
| ./entries/142/start | integer | 69624 |
| ./entries/142/end | integer | 69784 |
| ./entries/142/kind | string | export-boundary |
| ./entries/142/source_version | string | 2.07 |
| ./entries/142/method | string | export-boundary |
| ./entries/142/quality | null |  |
| ./entries/142/exact | null |  |
| ./entries/142/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/142/origin_version | string | 2.07 |
| ./entries/142/match | string | export |
| ./entries/142/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/143 | object | 17 |
| ./entries/143/name | string | RunDialog |
| ./entries/143/start | integer | 69828 |
| ./entries/143/end | integer | 69905 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.06 |
| ./entries/143/method | string | export-anchor-exact |
| ./entries/143/quality | integer | 1 |
| ./entries/143/exact | boolean | true |
| ./entries/143/base_start | integer | 69000 |
| ./entries/143/base_end | integer | 69077 |
| ./entries/143/base_insns | integer | 26 |
| ./entries/143/target_insns | integer | 26 |
| ./entries/143/export_name_of_target | string | RunDialog |
| ./entries/143/note | string | base export RunDialog -> target 0x110c4; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.06 |
| ./entries/143/match | string | exact |
| ./entries/143/boundary_source | string | matched instruction window |
| ./entries/144 | object | 18 |
| ./entries/144/name | string | run_event_block |
| ./entries/144/start | integer | 70196 |
| ./entries/144/end | integer | 72309 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.06 |
| ./entries/144/method | string | fuzzy |
| ./entries/144/quality | number | 0.9612 |
| ./entries/144/exact | boolean | false |
| ./entries/144/base_start | integer | 69340 |
| ./entries/144/base_end | integer | 71142 |
| ./entries/144/base_insns | integer | 515 |
| ./entries/144/target_insns | integer | 515 |
| ./entries/144/export_name_of_target | null |  |
| ./entries/144/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected 1194c -> 11a75 (base end was 'jne') |
| ./entries/144/origin_version | string | 2.06 |
| ./entries/144/match | string | fuzzy |
| ./entries/144/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/144/boundary_correction | object | 3 |
| ./entries/144/boundary_correction/from | integer | 72012 |
| ./entries/144/boundary_correction/to | integer | 72309 |
| ./entries/144/boundary_correction/reason | string | base boundary ended on 'jne' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/145 | object | 17 |
| ./entries/145/name | string | isposinbox |
| ./entries/145/start | integer | 72312 |
| ./entries/145/end | integer | 72389 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.06 |
| ./entries/145/method | string | exact |
| ./entries/145/quality | integer | 1 |
| ./entries/145/exact | boolean | true |
| ./entries/145/base_start | integer | 71144 |
| ./entries/145/base_end | integer | 71221 |
| ./entries/145/base_insns | integer | 31 |
| ./entries/145/target_insns | integer | 31 |
| ./entries/145/export_name_of_target | null |  |
| ./entries/145/note | string |  |
| ./entries/145/origin_version | string | 2.06 |
| ./entries/145/match | string | exact |
| ./entries/145/boundary_source | string | matched instruction window |
| ./entries/146 | object | 17 |
| ./entries/146/name | string | is_pos_in_sprite |
| ./entries/146/start | integer | 72392 |
| ./entries/146/end | integer | 72712 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.06 |
| ./entries/146/method | string | fuzzy |
| ./entries/146/quality | number | 0.9808 |
| ./entries/146/exact | boolean | false |
| ./entries/146/base_start | integer | 71224 |
| ./entries/146/base_end | integer | 71532 |
| ./entries/146/base_insns | integer | 102 |
| ./entries/146/target_insns | integer | 106 |
| ./entries/146/export_name_of_target | null |  |
| ./entries/146/note | string | best similarity over ret-bounded windows at function starts (margin 0.8422) |
| ./entries/146/origin_version | string | 2.06 |
| ./entries/146/match | string | fuzzy |
| ./entries/146/boundary_source | string | matched instruction window |
| ./entries/147 | object | 17 |
| ./entries/147/name | string | check_click_on_object |
| ./entries/147/start | integer | 72724 |
| ./entries/147/end | integer | 73185 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.06 |
| ./entries/147/method | string | fuzzy |
| ./entries/147/quality | number | 0.9805 |
| ./entries/147/exact | boolean | false |
| ./entries/147/base_start | integer | 71544 |
| ./entries/147/base_end | integer | 72005 |
| ./entries/147/base_insns | integer | 128 |
| ./entries/147/target_insns | integer | 129 |
| ./entries/147/export_name_of_target | null |  |
| ./entries/147/note | string | best similarity over ret-bounded windows at function starts (margin 0.9102) |
| ./entries/147/origin_version | string | 2.06 |
| ./entries/147/match | string | fuzzy |
| ./entries/147/boundary_source | string | matched instruction window |
| ./entries/148 | object | 17 |
| ./entries/148/name | string | check_click_on_character |
| ./entries/148/start | integer | 74172 |
| ./entries/148/end | integer | 74433 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.06 |
| ./entries/148/method | string | fuzzy |
| ./entries/148/quality | number | 0.9586 |
| ./entries/148/exact | boolean | false |
| ./entries/148/base_start | integer | 72784 |
| ./entries/148/base_end | integer | 73045 |
| ./entries/148/base_insns | integer | 81 |
| ./entries/148/target_insns | integer | 88 |
| ./entries/148/export_name_of_target | null |  |
| ./entries/148/note | string | best similarity over ret-bounded windows at function starts (margin 0.8013) |
| ./entries/148/origin_version | string | 2.06 |
| ./entries/148/match | string | fuzzy |
| ./entries/148/boundary_source | string | matched instruction window |
| ./entries/149 | object | 17 |
| ./entries/149/name | string | move_object |
| ./entries/149/start | integer | 74516 |
| ./entries/149/end | integer | 74803 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.06 |
| ./entries/149/method | string | fuzzy |
| ./entries/149/quality | number | 0.9231 |
| ./entries/149/exact | boolean | false |
| ./entries/149/base_start | integer | 73128 |
| ./entries/149/base_end | integer | 73415 |
| ./entries/149/base_insns | integer | 84 |
| ./entries/149/target_insns | integer | 98 |
| ./entries/149/export_name_of_target | null |  |
| ./entries/149/note | string | best similarity over ret-bounded windows at function starts (margin 0.6689) |
| ./entries/149/origin_version | string | 2.06 |
| ./entries/149/match | string | fuzzy |
| ./entries/149/boundary_source | string | matched instruction window |
| ./entries/150 | object | 17 |
| ./entries/150/name | string | ProcessClick |
| ./entries/150/start | integer | 75140 |
| ./entries/150/end | integer | 75751 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.06 |
| ./entries/150/method | string | export-anchor-exact |
| ./entries/150/quality | integer | 1 |
| ./entries/150/exact | boolean | true |
| ./entries/150/base_start | integer | 73696 |
| ./entries/150/base_end | integer | 74307 |
| ./entries/150/base_insns | integer | 187 |
| ./entries/150/target_insns | integer | 187 |
| ./entries/150/export_name_of_target | string | ProcessClick |
| ./entries/150/note | string | base export ProcessClick -> target 0x12584; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.06 |
| ./entries/150/match | string | exact |
| ./entries/150/boundary_source | string | matched instruction window |
| ./entries/151 | object | 17 |
| ./entries/151/name | string | do_movelist_move |
| ./entries/151/start | integer | 75812 |
| ./entries/151/end | integer | 76960 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.06 |
| ./entries/151/method | string | exact |
| ./entries/151/quality | integer | 1 |
| ./entries/151/exact | boolean | true |
| ./entries/151/base_start | integer | 74368 |
| ./entries/151/base_end | integer | 75516 |
| ./entries/151/base_insns | integer | 333 |
| ./entries/151/target_insns | integer | 333 |
| ./entries/151/export_name_of_target | null |  |
| ./entries/151/note | string |  |
| ./entries/151/origin_version | string | 2.06 |
| ./entries/151/match | string | exact |
| ./entries/151/boundary_source | string | matched instruction window |
| ./entries/152 | object | 12 |
| ./entries/152/name | string | RemoveWalkableArea |
| ./entries/152/start | integer | 77020 |
| ./entries/152/end | integer | 77084 |
| ./entries/152/kind | string | export-boundary |
| ./entries/152/source_version | string | 2.07 |
| ./entries/152/method | string | export-boundary |
| ./entries/152/quality | null |  |
| ./entries/152/exact | null |  |
| ./entries/152/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.07 |
| ./entries/152/match | string | export |
| ./entries/152/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/153 | object | 12 |
| ./entries/153/name | string | RestoreWalkableArea |
| ./entries/153/start | integer | 77148 |
| ./entries/153/end | integer | 77212 |
| ./entries/153/kind | string | export-boundary |
| ./entries/153/source_version | string | 2.07 |
| ./entries/153/method | string | export-boundary |
| ./entries/153/quality | null |  |
| ./entries/153/exact | null |  |
| ./entries/153/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.07 |
| ./entries/153/match | string | export |
| ./entries/153/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/154 | object | 18 |
| ./entries/154/name | string | stopmusic |
| ./entries/154/start | integer | 77216 |
| ./entries/154/end | integer | 77383 |
| ./entries/154/kind | string | transferred |
| ./entries/154/source_version | string | 2.06 |
| ./entries/154/method | string | fuzzy |
| ./entries/154/quality | number | 0.9667 |
| ./entries/154/exact | boolean | false |
| ./entries/154/base_start | integer | 75520 |
| ./entries/154/base_end | integer | 75647 |
| ./entries/154/base_insns | integer | 30 |
| ./entries/154/target_insns | integer | 30 |
| ./entries/154/export_name_of_target | null |  |
| ./entries/154/note | string | best similarity over ret-bounded windows at function starts (margin 0.5444); end corrected 12e27 -> 12e47 (base end was 'je') |
| ./entries/154/origin_version | string | 2.06 |
| ./entries/154/match | string | fuzzy |
| ./entries/154/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/154/boundary_correction | object | 3 |
| ./entries/154/boundary_correction/from | integer | 77351 |
| ./entries/154/boundary_correction/to | integer | 77383 |
| ./entries/154/boundary_correction/reason | string | base boundary ended on 'je' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/155 | object | 12 |
| ./entries/155/name | string | SetMusicVolume |
| ./entries/155/start | integer | 77640 |
| ./entries/155/end | integer | 77688 |
| ./entries/155/kind | string | export-boundary |
| ./entries/155/source_version | string | 2.07 |
| ./entries/155/method | string | export-boundary |
| ./entries/155/quality | null |  |
| ./entries/155/exact | null |  |
| ./entries/155/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.07 |
| ./entries/155/match | string | export |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/156 | object | 12 |
| ./entries/156/name | string | SetMusicMasterVolume |
| ./entries/156/start | integer | 77744 |
| ./entries/156/end | integer | 77804 |
| ./entries/156/kind | string | export-boundary |
| ./entries/156/source_version | string | 2.07 |
| ./entries/156/method | string | export-boundary |
| ./entries/156/quality | null |  |
| ./entries/156/exact | null |  |
| ./entries/156/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.07 |
| ./entries/156/match | string | export |
| ./entries/156/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157 | object | 12 |
| ./entries/157/name | string | SetSoundVolume |
| ./entries/157/start | integer | 77860 |
| ./entries/157/end | integer | 77916 |
| ./entries/157/kind | string | export-boundary |
| ./entries/157/source_version | string | 2.07 |
| ./entries/157/method | string | export-boundary |
| ./entries/157/quality | null |  |
| ./entries/157/exact | null |  |
| ./entries/157/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.07 |
| ./entries/157/match | string | export |
| ./entries/157/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/158 | object | 12 |
| ./entries/158/name | string | GetCurrentMusic |
| ./entries/158/start | integer | 77920 |
| ./entries/158/end | integer | 77937 |
| ./entries/158/kind | string | export-boundary |
| ./entries/158/source_version | string | 2.07 |
| ./entries/158/method | string | export-boundary |
| ./entries/158/quality | null |  |
| ./entries/158/exact | null |  |
| ./entries/158/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/158/origin_version | string | 2.07 |
| ./entries/158/match | string | export |
| ./entries/158/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159 | object | 12 |
| ./entries/159/name | string | SetMusicRepeat |
| ./entries/159/start | integer | 77940 |
| ./entries/159/end | integer | 77952 |
| ./entries/159/kind | string | export-boundary |
| ./entries/159/source_version | string | 2.07 |
| ./entries/159/method | string | export-boundary |
| ./entries/159/quality | null |  |
| ./entries/159/exact | null |  |
| ./entries/159/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.07 |
| ./entries/159/match | string | export |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160 | object | 12 |
| ./entries/160/name | string | PlayMusic |
| ./entries/160/start | integer | 78052 |
| ./entries/160/end | integer | 78743 |
| ./entries/160/kind | string | export-boundary |
| ./entries/160/source_version | string | 2.07 |
| ./entries/160/method | string | export-boundary |
| ./entries/160/quality | null |  |
| ./entries/160/exact | null |  |
| ./entries/160/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.07 |
| ./entries/160/match | string | export |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/161 | object | 12 |
| ./entries/161/name | string | SetPlayerCharacter |
| ./entries/161/start | integer | 78796 |
| ./entries/161/end | integer | 78903 |
| ./entries/161/kind | string | export-boundary |
| ./entries/161/source_version | string | 2.07 |
| ./entries/161/method | string | export-boundary |
| ./entries/161/quality | null |  |
| ./entries/161/exact | null |  |
| ./entries/161/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.07 |
| ./entries/161/match | string | export |
| ./entries/161/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162 | object | 12 |
| ./entries/162/name | string | QuitGame |
| ./entries/162/start | integer | 78924 |
| ./entries/162/end | integer | 78978 |
| ./entries/162/kind | string | export-boundary |
| ./entries/162/source_version | string | 2.07 |
| ./entries/162/method | string | export-boundary |
| ./entries/162/quality | null |  |
| ./entries/162/exact | null |  |
| ./entries/162/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.07 |
| ./entries/162/match | string | export |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/163 | object | 17 |
| ./entries/163/name | string | FileOpen |
| ./entries/163/start | integer | 78980 |
| ./entries/163/end | integer | 79009 |
| ./entries/163/kind | string | transferred |
| ./entries/163/source_version | string | 2.06 |
| ./entries/163/method | string | export-anchor-exact |
| ./entries/163/quality | integer | 1 |
| ./entries/163/exact | boolean | true |
| ./entries/163/base_start | integer | 76768 |
| ./entries/163/base_end | integer | 76797 |
| ./entries/163/base_insns | integer | 14 |
| ./entries/163/target_insns | integer | 14 |
| ./entries/163/export_name_of_target | string | FileOpen |
| ./entries/163/note | string | base export FileOpen -> target 0x13484; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.06 |
| ./entries/163/match | string | exact |
| ./entries/163/boundary_source | string | matched instruction window |
| ./entries/164 | object | 12 |
| ./entries/164/name | string | FileClose |
| ./entries/164/start | integer | 79012 |
| ./entries/164/end | integer | 79028 |
| ./entries/164/kind | string | export-boundary |
| ./entries/164/source_version | string | 2.07 |
| ./entries/164/method | string | export-boundary |
| ./entries/164/quality | null |  |
| ./entries/164/exact | null |  |
| ./entries/164/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.07 |
| ./entries/164/match | string | export |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165 | object | 17 |
| ./entries/165/name | string | FileWrite |
| ./entries/165/start | integer | 79032 |
| ./entries/165/end | integer | 79102 |
| ./entries/165/kind | string | transferred |
| ./entries/165/source_version | string | 2.06 |
| ./entries/165/method | string | export-anchor-exact |
| ./entries/165/quality | integer | 1 |
| ./entries/165/exact | boolean | true |
| ./entries/165/base_start | integer | 76820 |
| ./entries/165/base_end | integer | 76890 |
| ./entries/165/base_insns | integer | 29 |
| ./entries/165/target_insns | integer | 29 |
| ./entries/165/export_name_of_target | string | FileWrite |
| ./entries/165/note | string | base export FileWrite -> target 0x134b8; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.06 |
| ./entries/165/match | string | exact |
| ./entries/165/boundary_source | string | matched instruction window |
| ./entries/166 | object | 12 |
| ./entries/166/name | string | FileRead |
| ./entries/166/start | integer | 79148 |
| ./entries/166/end | integer | 79236 |
| ./entries/166/kind | string | export-boundary |
| ./entries/166/source_version | string | 2.07 |
| ./entries/166/method | string | export-boundary |
| ./entries/166/quality | null |  |
| ./entries/166/exact | null |  |
| ./entries/166/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/166/origin_version | string | 2.07 |
| ./entries/166/match | string | export |
| ./entries/166/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/167 | object | 12 |
| ./entries/167/name | string | FileWriteInt |
| ./entries/167/start | integer | 79240 |
| ./entries/167/end | integer | 79274 |
| ./entries/167/kind | string | export-boundary |
| ./entries/167/source_version | string | 2.07 |
| ./entries/167/method | string | export-boundary |
| ./entries/167/quality | null |  |
| ./entries/167/exact | null |  |
| ./entries/167/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.07 |
| ./entries/167/match | string | export |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168 | object | 12 |
| ./entries/168/name | string | FileReadInt |
| ./entries/168/start | integer | 79320 |
| ./entries/168/end | integer | 79377 |
| ./entries/168/kind | string | export-boundary |
| ./entries/168/source_version | string | 2.07 |
| ./entries/168/method | string | export-boundary |
| ./entries/168/quality | null |  |
| ./entries/168/exact | null |  |
| ./entries/168/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.07 |
| ./entries/168/match | string | export |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/169 | object | 12 |
| ./entries/169/name | string | InterfaceOn |
| ./entries/169/start | integer | 79416 |
| ./entries/169/end | integer | 79665 |
| ./entries/169/kind | string | export-boundary |
| ./entries/169/source_version | string | 2.07 |
| ./entries/169/method | string | export-boundary |
| ./entries/169/quality | null |  |
| ./entries/169/exact | null |  |
| ./entries/169/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.07 |
| ./entries/169/match | string | export |
| ./entries/169/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/170 | object | 12 |
| ./entries/170/name | string | InterfaceOff |
| ./entries/170/start | integer | 79704 |
| ./entries/170/end | integer | 79953 |
| ./entries/170/kind | string | export-boundary |
| ./entries/170/source_version | string | 2.07 |
| ./entries/170/method | string | export-boundary |
| ./entries/170/quality | null |  |
| ./entries/170/exact | null |  |
| ./entries/170/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.07 |
| ./entries/170/match | string | export |
| ./entries/170/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/171 | object | 17 |
| ./entries/171/name | string | IsGamePaused |
| ./entries/171/start | integer | 79956 |
| ./entries/171/end | integer | 79981 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.06 |
| ./entries/171/method | string | export-anchor-exact |
| ./entries/171/quality | integer | 1 |
| ./entries/171/exact | boolean | true |
| ./entries/171/base_start | integer | 77360 |
| ./entries/171/base_end | integer | 77385 |
| ./entries/171/base_insns | integer | 11 |
| ./entries/171/target_insns | integer | 11 |
| ./entries/171/export_name_of_target | string | IsGamePaused |
| ./entries/171/note | string | base export IsGamePaused -> target 0x13854; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.06 |
| ./entries/171/match | string | exact |
| ./entries/171/boundary_source | string | matched instruction window |
| ./entries/172 | object | 12 |
| ./entries/172/name | string | PauseGame |
| ./entries/172/start | integer | 79984 |
| ./entries/172/end | integer | 79994 |
| ./entries/172/kind | string | export-boundary |
| ./entries/172/source_version | string | 2.07 |
| ./entries/172/method | string | export-boundary |
| ./entries/172/quality | null |  |
| ./entries/172/exact | null |  |
| ./entries/172/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.07 |
| ./entries/172/match | string | export |
| ./entries/172/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/173 | object | 12 |
| ./entries/173/name | string | UnPauseGame |
| ./entries/173/start | integer | 79996 |
| ./entries/173/end | integer | 80006 |
| ./entries/173/kind | string | export-boundary |
| ./entries/173/source_version | string | 2.07 |
| ./entries/173/method | string | export-boundary |
| ./entries/173/quality | null |  |
| ./entries/173/exact | null |  |
| ./entries/173/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.07 |
| ./entries/173/match | string | export |
| ./entries/173/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/174 | object | 12 |
| ./entries/174/name | string | SetLabelText |
| ./entries/174/start | integer | 80152 |
| ./entries/174/end | integer | 80447 |
| ./entries/174/kind | string | export-boundary |
| ./entries/174/source_version | string | 2.07 |
| ./entries/174/method | string | export-boundary |
| ./entries/174/quality | null |  |
| ./entries/174/exact | null |  |
| ./entries/174/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.07 |
| ./entries/174/match | string | export |
| ./entries/174/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/175 | object | 12 |
| ./entries/175/name | string | DisableInterface |
| ./entries/175/start | integer | 80448 |
| ./entries/175/end | integer | 80468 |
| ./entries/175/kind | string | export-boundary |
| ./entries/175/source_version | string | 2.07 |
| ./entries/175/method | string | export-boundary |
| ./entries/175/quality | null |  |
| ./entries/175/exact | null |  |
| ./entries/175/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.07 |
| ./entries/175/match | string | export |
| ./entries/175/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/176 | object | 12 |
| ./entries/176/name | string | EnableInterface |
| ./entries/176/start | integer | 80472 |
| ./entries/176/end | integer | 80506 |
| ./entries/176/kind | string | export-boundary |
| ./entries/176/source_version | string | 2.07 |
| ./entries/176/method | string | export-boundary |
| ./entries/176/quality | null |  |
| ./entries/176/exact | null |  |
| ./entries/176/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.07 |
| ./entries/176/match | string | export |
| ./entries/176/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/177 | object | 17 |
| ./entries/177/name | string | NewRoom |
| ./entries/177/start | integer | 80560 |
| ./entries/177/end | integer | 80647 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.06 |
| ./entries/177/method | string | export-anchor-fuzzy |
| ./entries/177/quality | number | 0.7671 |
| ./entries/177/exact | boolean | false |
| ./entries/177/base_start | integer | 77500 |
| ./entries/177/base_end | integer | 77587 |
| ./entries/177/base_insns | integer | 28 |
| ./entries/177/target_insns | integer | 45 |
| ./entries/177/export_name_of_target | string | NewRoom |
| ./entries/177/note | string | base export NewRoom -> target 0x13ab0; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.06 |
| ./entries/177/match | string | fuzzy |
| ./entries/177/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/178 | object | 12 |
| ./entries/178/name | string | NewRoomEx |
| ./entries/178/start | integer | 80704 |
| ./entries/178/end | integer | 80783 |
| ./entries/178/kind | string | export-boundary |
| ./entries/178/source_version | string | 2.07 |
| ./entries/178/method | string | export-boundary |
| ./entries/178/quality | null |  |
| ./entries/178/exact | null |  |
| ./entries/178/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.07 |
| ./entries/178/match | string | export |
| ./entries/178/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/179 | object | 17 |
| ./entries/179/name | string | SetGameSpeed |
| ./entries/179/start | integer | 80784 |
| ./entries/179/end | integer | 80826 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.06 |
| ./entries/179/method | string | export-anchor-exact |
| ./entries/179/quality | integer | 1 |
| ./entries/179/exact | boolean | true |
| ./entries/179/base_start | integer | 77744 |
| ./entries/179/base_end | integer | 77786 |
| ./entries/179/base_insns | integer | 14 |
| ./entries/179/target_insns | integer | 14 |
| ./entries/179/export_name_of_target | string | SetGameSpeed |
| ./entries/179/note | string | base export SetGameSpeed -> target 0x13b90; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.06 |
| ./entries/179/match | string | exact |
| ./entries/179/boundary_source | string | matched instruction window |
| ./entries/180 | object | 12 |
| ./entries/180/name | string | SetDialogOption |
| ./entries/180/start | integer | 80928 |
| ./entries/180/end | integer | 81478 |
| ./entries/180/kind | string | export-boundary |
| ./entries/180/source_version | string | 2.07 |
| ./entries/180/method | string | export-boundary |
| ./entries/180/quality | null |  |
| ./entries/180/exact | null |  |
| ./entries/180/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.07 |
| ./entries/180/match | string | export |
| ./entries/180/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181 | object | 12 |
| ./entries/181/name | string | ShakeScreen |
| ./entries/181/start | integer | 81480 |
| ./entries/181/end | integer | 81675 |
| ./entries/181/kind | string | export-boundary |
| ./entries/181/source_version | string | 2.07 |
| ./entries/181/method | string | export-boundary |
| ./entries/181/quality | null |  |
| ./entries/181/exact | null |  |
| ./entries/181/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.07 |
| ./entries/181/match | string | export |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/182 | object | 17 |
| ./entries/182/name | string | CyclePalette |
| ./entries/182/start | integer | 81676 |
| ./entries/182/end | integer | 81728 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.06 |
| ./entries/182/method | string | export-anchor-exact |
| ./entries/182/quality | integer | 1 |
| ./entries/182/exact | boolean | true |
| ./entries/182/base_start | integer | 78440 |
| ./entries/182/base_end | integer | 78492 |
| ./entries/182/base_insns | integer | 20 |
| ./entries/182/target_insns | integer | 20 |
| ./entries/182/export_name_of_target | string | CyclePalette |
| ./entries/182/note | string | base export CyclePalette -> target 0x13f0c; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.06 |
| ./entries/182/match | string | exact |
| ./entries/182/boundary_source | string | matched instruction window |
| ./entries/183 | object | 17 |
| ./entries/183/name | string | SetPalRGB |
| ./entries/183/start | integer | 81732 |
| ./entries/183/end | integer | 81788 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.06 |
| ./entries/183/method | string | export-anchor-exact |
| ./entries/183/quality | integer | 1 |
| ./entries/183/exact | boolean | true |
| ./entries/183/base_start | integer | 78496 |
| ./entries/183/base_end | integer | 78552 |
| ./entries/183/base_insns | integer | 23 |
| ./entries/183/target_insns | integer | 23 |
| ./entries/183/export_name_of_target | string | SetPalRGB |
| ./entries/183/note | string | base export SetPalRGB -> target 0x13f44; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.06 |
| ./entries/183/match | string | exact |
| ./entries/183/boundary_source | string | matched instruction window |
| ./entries/184 | object | 12 |
| ./entries/184/name | string | SetPalette |
| ./entries/184/start | integer | 81792 |
| ./entries/184/end | integer | 81817 |
| ./entries/184/kind | string | export-alias |
| ./entries/184/source_version | string | 2.07 |
| ./entries/184/method | string | export-alias |
| ./entries/184/quality | integer | 1 |
| ./entries/184/exact | boolean | true |
| ./entries/184/note | string | script export name for transferred scSetPal |
| ./entries/184/origin_version | string | 2.07 |
| ./entries/184/match | string | exact |
| ./entries/184/boundary_source | string | matched instruction window |
| ./entries/185 | object | 17 |
| ./entries/185/name | string | scSetPal |
| ./entries/185/start | integer | 81792 |
| ./entries/185/end | integer | 81817 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.06 |
| ./entries/185/method | string | export-anchor-exact |
| ./entries/185/quality | integer | 1 |
| ./entries/185/exact | boolean | true |
| ./entries/185/base_start | integer | 78556 |
| ./entries/185/base_end | integer | 78581 |
| ./entries/185/base_insns | integer | 11 |
| ./entries/185/target_insns | integer | 11 |
| ./entries/185/export_name_of_target | string | SetPalette |
| ./entries/185/note | string | base export SetPalette -> target 0x13f80; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.06 |
| ./entries/185/match | string | exact |
| ./entries/185/boundary_source | string | matched instruction window |
| ./entries/186 | object | 12 |
| ./entries/186/name | string | GetPalette |
| ./entries/186/start | integer | 81820 |
| ./entries/186/end | integer | 81836 |
| ./entries/186/kind | string | export-boundary |
| ./entries/186/source_version | string | 2.07 |
| ./entries/186/method | string | export-boundary |
| ./entries/186/quality | null |  |
| ./entries/186/exact | null |  |
| ./entries/186/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.07 |
| ./entries/186/match | string | export |
| ./entries/186/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/187 | object | 17 |
| ./entries/187/name | string | FadeIn |
| ./entries/187/start | integer | 81840 |
| ./entries/187/end | integer | 81861 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.06 |
| ./entries/187/method | string | export-anchor-exact |
| ./entries/187/quality | integer | 1 |
| ./entries/187/exact | boolean | true |
| ./entries/187/base_start | integer | 78604 |
| ./entries/187/base_end | integer | 78625 |
| ./entries/187/base_insns | integer | 9 |
| ./entries/187/target_insns | integer | 9 |
| ./entries/187/export_name_of_target | string | FadeIn |
| ./entries/187/note | string | base export FadeIn -> target 0x13fb0; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.06 |
| ./entries/187/match | string | exact |
| ./entries/187/boundary_source | string | matched instruction window |
| ./entries/188 | object | 12 |
| ./entries/188/name | string | Random |
| ./entries/188/start | integer | 81864 |
| ./entries/188/end | integer | 81893 |
| ./entries/188/kind | string | export-alias |
| ./entries/188/source_version | string | 2.07 |
| ./entries/188/method | string | export-alias |
| ./entries/188/quality | integer | 1 |
| ./entries/188/exact | boolean | true |
| ./entries/188/note | string | script export name for transferred __Rand |
| ./entries/188/origin_version | string | 2.07 |
| ./entries/188/match | string | exact |
| ./entries/188/boundary_source | string | matched instruction window |
| ./entries/189 | object | 17 |
| ./entries/189/name | string | __Rand |
| ./entries/189/start | integer | 81864 |
| ./entries/189/end | integer | 81893 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.06 |
| ./entries/189/method | string | export-anchor-exact |
| ./entries/189/quality | integer | 1 |
| ./entries/189/exact | boolean | true |
| ./entries/189/base_start | integer | 78628 |
| ./entries/189/base_end | integer | 78657 |
| ./entries/189/base_insns | integer | 14 |
| ./entries/189/target_insns | integer | 14 |
| ./entries/189/export_name_of_target | string | Random |
| ./entries/189/note | string | base export Random -> target 0x13fc8; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.06 |
| ./entries/189/match | string | exact |
| ./entries/189/boundary_source | string | matched instruction window |
| ./entries/190 | object | 17 |
| ./entries/190/name | string | RefreshMouse |
| ./entries/190/start | integer | 81896 |
| ./entries/190/end | integer | 81945 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.06 |
| ./entries/190/method | string | export-anchor-exact |
| ./entries/190/quality | integer | 1 |
| ./entries/190/exact | boolean | true |
| ./entries/190/base_start | integer | 78660 |
| ./entries/190/base_end | integer | 78709 |
| ./entries/190/base_insns | integer | 15 |
| ./entries/190/target_insns | integer | 15 |
| ./entries/190/export_name_of_target | string | RefreshMouse |
| ./entries/190/note | string | base export RefreshMouse -> target 0x13fe8; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.06 |
| ./entries/190/match | string | exact |
| ./entries/190/boundary_source | string | matched instruction window |
| ./entries/191 | object | 17 |
| ./entries/191/name | string | GetCursorMode |
| ./entries/191/start | integer | 81948 |
| ./entries/191/end | integer | 81965 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.06 |
| ./entries/191/method | string | export-anchor-exact |
| ./entries/191/quality | integer | 1 |
| ./entries/191/exact | boolean | true |
| ./entries/191/base_start | integer | 78712 |
| ./entries/191/base_end | integer | 78729 |
| ./entries/191/base_insns | integer | 8 |
| ./entries/191/target_insns | integer | 8 |
| ./entries/191/export_name_of_target | string | GetCursorMode |
| ./entries/191/note | string | base export GetCursorMode -> target 0x1401c; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.06 |
| ./entries/191/match | string | exact |
| ./entries/191/boundary_source | string | matched instruction window |
| ./entries/192 | object | 17 |
| ./entries/192/name | string | GiveScore |
| ./entries/192/start | integer | 81968 |
| ./entries/192/end | integer | 82012 |
| ./entries/192/kind | string | transferred |
| ./entries/192/source_version | string | 2.06 |
| ./entries/192/method | string | export-anchor-exact |
| ./entries/192/quality | integer | 1 |
| ./entries/192/exact | boolean | true |
| ./entries/192/base_start | integer | 78732 |
| ./entries/192/base_end | integer | 78776 |
| ./entries/192/base_insns | integer | 14 |
| ./entries/192/target_insns | integer | 14 |
| ./entries/192/export_name_of_target | string | GiveScore |
| ./entries/192/note | string | base export GiveScore -> target 0x14030; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.06 |
| ./entries/192/match | string | exact |
| ./entries/192/boundary_source | string | matched instruction window |
| ./entries/193 | object | 17 |
| ./entries/193/name | string | GetLocationName |
| ./entries/193/start | integer | 82024 |
| ./entries/193/end | integer | 83215 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.06 |
| ./entries/193/method | string | export-anchor-fuzzy |
| ./entries/193/quality | number | 0.7043 |
| ./entries/193/exact | boolean | false |
| ./entries/193/base_start | integer | 78788 |
| ./entries/193/base_end | integer | 79630 |
| ./entries/193/base_insns | integer | 250 |
| ./entries/193/target_insns | integer | 352 |
| ./entries/193/export_name_of_target | string | GetLocationName |
| ./entries/193/note | string | base export GetLocationName -> target 0x14068; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.06 |
| ./entries/193/match | string | fuzzy |
| ./entries/193/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/194 | object | 17 |
| ./entries/194/name | string | GetInvName |
| ./entries/194/start | integer | 83264 |
| ./entries/194/end | integer | 83349 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.06 |
| ./entries/194/method | string | export-anchor-exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 79680 |
| ./entries/194/base_end | integer | 79765 |
| ./entries/194/base_insns | integer | 29 |
| ./entries/194/target_insns | integer | 29 |
| ./entries/194/export_name_of_target | string | GetInvName |
| ./entries/194/note | string | base export GetInvName -> target 0x14540; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.06 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/195 | object | 17 |
| ./entries/195/name | string | MoveCharacter |
| ./entries/195/start | integer | 83352 |
| ./entries/195/end | integer | 83380 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.06 |
| ./entries/195/method | string | export-anchor-exact |
| ./entries/195/quality | integer | 1 |
| ./entries/195/exact | boolean | true |
| ./entries/195/base_start | integer | 79768 |
| ./entries/195/base_end | integer | 79796 |
| ./entries/195/base_insns | integer | 14 |
| ./entries/195/target_insns | integer | 14 |
| ./entries/195/export_name_of_target | string | MoveCharacter |
| ./entries/195/note | string | base export MoveCharacter -> target 0x14598; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.06 |
| ./entries/195/match | string | exact |
| ./entries/195/boundary_source | string | matched instruction window |
| ./entries/196 | object | 12 |
| ./entries/196/name | string | MoveCharacterDirect |
| ./entries/196/start | integer | 83384 |
| ./entries/196/end | integer | 83412 |
| ./entries/196/kind | string | export-boundary |
| ./entries/196/source_version | string | 2.07 |
| ./entries/196/method | string | export-boundary |
| ./entries/196/quality | null |  |
| ./entries/196/exact | null |  |
| ./entries/196/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.07 |
| ./entries/196/match | string | export |
| ./entries/196/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197 | object | 17 |
| ./entries/197/name | string | MoveObject |
| ./entries/197/start | integer | 83416 |
| ./entries/197/end | integer | 83446 |
| ./entries/197/kind | string | transferred |
| ./entries/197/source_version | string | 2.06 |
| ./entries/197/method | string | export-anchor-exact |
| ./entries/197/quality | integer | 1 |
| ./entries/197/exact | boolean | true |
| ./entries/197/base_start | integer | 79800 |
| ./entries/197/base_end | integer | 79830 |
| ./entries/197/base_insns | integer | 15 |
| ./entries/197/target_insns | integer | 15 |
| ./entries/197/export_name_of_target | string | MoveObject |
| ./entries/197/note | string | base export MoveObject -> target 0x145d8; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.06 |
| ./entries/197/match | string | exact |
| ./entries/197/boundary_source | string | matched instruction window |
| ./entries/198 | object | 12 |
| ./entries/198/name | string | GetPlayerCharacter |
| ./entries/198/start | integer | 83448 |
| ./entries/198/end | integer | 83465 |
| ./entries/198/kind | string | export-boundary |
| ./entries/198/source_version | string | 2.07 |
| ./entries/198/method | string | export-boundary |
| ./entries/198/quality | null |  |
| ./entries/198/exact | null |  |
| ./entries/198/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.07 |
| ./entries/198/match | string | export |
| ./entries/198/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/199 | object | 17 |
| ./entries/199/name | string | SetCharacterView |
| ./entries/199/start | integer | 83516 |
| ./entries/199/end | integer | 83653 |
| ./entries/199/kind | string | transferred |
| ./entries/199/source_version | string | 2.06 |
| ./entries/199/method | string | export-anchor-exact |
| ./entries/199/quality | integer | 1 |
| ./entries/199/exact | boolean | true |
| ./entries/199/base_start | integer | 79900 |
| ./entries/199/base_end | integer | 80037 |
| ./entries/199/base_insns | integer | 43 |
| ./entries/199/target_insns | integer | 43 |
| ./entries/199/export_name_of_target | string | SetCharacterView |
| ./entries/199/note | string | base export SetCharacterView -> target 0x1463c; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.06 |
| ./entries/199/match | string | exact |
| ./entries/199/boundary_source | string | matched instruction window |
| ./entries/200 | object | 12 |
| ./entries/200/name | string | ReleaseCharacterView |
| ./entries/200/start | integer | 83704 |
| ./entries/200/end | integer | 83799 |
| ./entries/200/kind | string | export-boundary |
| ./entries/200/source_version | string | 2.07 |
| ./entries/200/method | string | export-boundary |
| ./entries/200/quality | null |  |
| ./entries/200/exact | null |  |
| ./entries/200/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.07 |
| ./entries/200/match | string | export |
| ./entries/200/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/201 | object | 12 |
| ./entries/201/name | string | ChangeCharacterView |
| ./entries/201/start | integer | 83852 |
| ./entries/201/end | integer | 83964 |
| ./entries/201/kind | string | export-boundary |
| ./entries/201/source_version | string | 2.07 |
| ./entries/201/method | string | export-boundary |
| ./entries/201/quality | null |  |
| ./entries/201/exact | null |  |
| ./entries/201/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.07 |
| ./entries/201/match | string | export |
| ./entries/201/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/202 | object | 12 |
| ./entries/202/name | string | FaceLocation |
| ./entries/202/start | integer | 84008 |
| ./entries/202/end | integer | 84270 |
| ./entries/202/kind | string | export-boundary |
| ./entries/202/source_version | string | 2.07 |
| ./entries/202/method | string | export-boundary |
| ./entries/202/quality | null |  |
| ./entries/202/exact | null |  |
| ./entries/202/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.07 |
| ./entries/202/match | string | export |
| ./entries/202/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/203 | object | 17 |
| ./entries/203/name | string | FaceCharacter |
| ./entries/203/start | integer | 84368 |
| ./entries/203/end | integer | 84544 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.06 |
| ./entries/203/method | string | export-anchor-exact |
| ./entries/203/quality | integer | 1 |
| ./entries/203/exact | boolean | true |
| ./entries/203/base_start | integer | 80588 |
| ./entries/203/base_end | integer | 80764 |
| ./entries/203/base_insns | integer | 66 |
| ./entries/203/target_insns | integer | 66 |
| ./entries/203/export_name_of_target | string | FaceCharacter |
| ./entries/203/note | string | base export FaceCharacter -> target 0x14990; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.06 |
| ./entries/203/match | string | exact |
| ./entries/203/boundary_source | string | matched instruction window |
| ./entries/204 | object | 17 |
| ./entries/204/name | string | MoveCharacterToObject |
| ./entries/204/start | integer | 84548 |
| ./entries/204/end | integer | 84674 |
| ./entries/204/kind | string | transferred |
| ./entries/204/source_version | string | 2.06 |
| ./entries/204/method | string | export-anchor-exact |
| ./entries/204/quality | integer | 1 |
| ./entries/204/exact | boolean | true |
| ./entries/204/base_start | integer | 80768 |
| ./entries/204/base_end | integer | 80894 |
| ./entries/204/base_insns | integer | 41 |
| ./entries/204/target_insns | integer | 41 |
| ./entries/204/export_name_of_target | string | MoveCharacterToObject |
| ./entries/204/note | string | base export MoveCharacterToObject -> target 0x14a44; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.06 |
| ./entries/204/match | string | exact |
| ./entries/204/boundary_source | string | matched instruction window |
| ./entries/205 | object | 17 |
| ./entries/205/name | string | MoveCharacterToHotspot |
| ./entries/205/start | integer | 84716 |
| ./entries/205/end | integer | 84886 |
| ./entries/205/kind | string | transferred |
| ./entries/205/source_version | string | 2.06 |
| ./entries/205/method | string | export-anchor-exact |
| ./entries/205/quality | integer | 1 |
| ./entries/205/exact | boolean | true |
| ./entries/205/base_start | integer | 80936 |
| ./entries/205/base_end | integer | 81106 |
| ./entries/205/base_insns | integer | 52 |
| ./entries/205/target_insns | integer | 52 |
| ./entries/205/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/205/note | string | base export MoveCharacterToHotspot -> target 0x14aec; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.06 |
| ./entries/205/match | string | exact |
| ./entries/205/boundary_source | string | matched instruction window |
| ./entries/206 | object | 17 |
| ./entries/206/name | string | StopMoving |
| ./entries/206/start | integer | 84888 |
| ./entries/206/end | integer | 84946 |
| ./entries/206/kind | string | transferred |
| ./entries/206/source_version | string | 2.06 |
| ./entries/206/method | string | export-anchor-exact |
| ./entries/206/quality | integer | 1 |
| ./entries/206/exact | boolean | true |
| ./entries/206/base_start | integer | 81108 |
| ./entries/206/base_end | integer | 81166 |
| ./entries/206/base_insns | integer | 20 |
| ./entries/206/target_insns | integer | 20 |
| ./entries/206/export_name_of_target | string | StopMoving |
| ./entries/206/note | string | base export StopMoving -> target 0x14b98; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.06 |
| ./entries/206/match | string | exact |
| ./entries/206/boundary_source | string | matched instruction window |
| ./entries/207 | object | 12 |
| ./entries/207/name | string | GetLanguageString |
| ./entries/207/start | integer | 84972 |
| ./entries/207/end | integer | 85053 |
| ./entries/207/kind | string | export-boundary |
| ./entries/207/source_version | string | 2.07 |
| ./entries/207/method | string | export-boundary |
| ./entries/207/quality | null |  |
| ./entries/207/exact | null |  |
| ./entries/207/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.07 |
| ./entries/207/match | string | export |
| ./entries/207/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208 | object | 12 |
| ./entries/208/name | string | SetGlobalInt |
| ./entries/208/start | integer | 85084 |
| ./entries/208/end | integer | 85150 |
| ./entries/208/kind | string | export-boundary |
| ./entries/208/source_version | string | 2.07 |
| ./entries/208/method | string | export-boundary |
| ./entries/208/quality | null |  |
| ./entries/208/exact | null |  |
| ./entries/208/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.07 |
| ./entries/208/match | string | export |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209 | object | 12 |
| ./entries/209/name | string | GetGlobalInt |
| ./entries/209/start | integer | 85180 |
| ./entries/209/end | integer | 85249 |
| ./entries/209/kind | string | export-boundary |
| ./entries/209/source_version | string | 2.07 |
| ./entries/209/method | string | export-boundary |
| ./entries/209/quality | null |  |
| ./entries/209/exact | null |  |
| ./entries/209/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.07 |
| ./entries/209/match | string | export |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210 | object | 12 |
| ./entries/210/name | string | SetBackgroundFrame |
| ./entries/210/start | integer | 85304 |
| ./entries/210/end | integer | 85391 |
| ./entries/210/kind | string | export-boundary |
| ./entries/210/source_version | string | 2.07 |
| ./entries/210/method | string | export-boundary |
| ./entries/210/quality | null |  |
| ./entries/210/exact | null |  |
| ./entries/210/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.07 |
| ./entries/210/match | string | export |
| ./entries/210/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/211 | object | 12 |
| ./entries/211/name | string | Debug |
| ./entries/211/start | integer | 85544 |
| ./entries/211/end | integer | 86098 |
| ./entries/211/kind | string | export-boundary |
| ./entries/211/source_version | string | 2.07 |
| ./entries/211/method | string | export-boundary |
| ./entries/211/quality | null |  |
| ./entries/211/exact | null |  |
| ./entries/211/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.07 |
| ./entries/211/match | string | export |
| ./entries/211/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/212 | object | 12 |
| ./entries/212/name | string | CDAudio |
| ./entries/212/start | integer | 86132 |
| ./entries/212/end | integer | 86537 |
| ./entries/212/kind | string | export-boundary |
| ./entries/212/source_version | string | 2.07 |
| ./entries/212/method | string | export-boundary |
| ./entries/212/quality | null |  |
| ./entries/212/exact | null |  |
| ./entries/212/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.07 |
| ./entries/212/match | string | export |
| ./entries/212/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/213 | object | 12 |
| ./entries/213/name | string | StrCat |
| ./entries/213/start | integer | 86540 |
| ./entries/213/end | integer | 86654 |
| ./entries/213/kind | string | export-alias |
| ./entries/213/source_version | string | 2.07 |
| ./entries/213/method | string | export-alias |
| ./entries/213/quality | integer | 1 |
| ./entries/213/exact | boolean | true |
| ./entries/213/note | string | script export name for transferred _sc_strcat |
| ./entries/213/origin_version | string | 2.07 |
| ./entries/213/match | string | exact |
| ./entries/213/boundary_source | string | matched instruction window |
| ./entries/214 | object | 17 |
| ./entries/214/name | string | _sc_strcat |
| ./entries/214/start | integer | 86540 |
| ./entries/214/end | integer | 86654 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.06 |
| ./entries/214/method | string | export-anchor-exact |
| ./entries/214/quality | integer | 1 |
| ./entries/214/exact | boolean | true |
| ./entries/214/base_start | integer | 82760 |
| ./entries/214/base_end | integer | 82874 |
| ./entries/214/base_insns | integer | 39 |
| ./entries/214/target_insns | integer | 39 |
| ./entries/214/export_name_of_target | string | StrCat |
| ./entries/214/note | string | base export StrCat -> target 0x1520c; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.06 |
| ./entries/214/match | string | exact |
| ./entries/214/boundary_source | string | matched instruction window |
| ./entries/215 | object | 17 |
| ./entries/215/name | string | get_graph_variable |
| ./entries/215/start | integer | 86656 |
| ./entries/215/end | integer | 86728 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.06 |
| ./entries/215/method | string | exact |
| ./entries/215/quality | integer | 1 |
| ./entries/215/exact | boolean | true |
| ./entries/215/base_start | integer | 82876 |
| ./entries/215/base_end | integer | 82948 |
| ./entries/215/base_insns | integer | 23 |
| ./entries/215/target_insns | integer | 23 |
| ./entries/215/export_name_of_target | null |  |
| ./entries/215/note | string |  |
| ./entries/215/origin_version | string | 2.06 |
| ./entries/215/match | string | exact |
| ./entries/215/boundary_source | string | matched instruction window |
| ./entries/216 | object | 17 |
| ./entries/216/name | string | set_graph_variable |
| ./entries/216/start | integer | 86732 |
| ./entries/216/end | integer | 86797 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.06 |
| ./entries/216/method | string | exact |
| ./entries/216/quality | integer | 1 |
| ./entries/216/exact | boolean | true |
| ./entries/216/base_start | integer | 82952 |
| ./entries/216/base_end | integer | 83017 |
| ./entries/216/base_insns | integer | 19 |
| ./entries/216/target_insns | integer | 19 |
| ./entries/216/export_name_of_target | null |  |
| ./entries/216/note | string |  |
| ./entries/216/origin_version | string | 2.06 |
| ./entries/216/match | string | exact |
| ./entries/216/boundary_source | string | matched instruction window |
| ./entries/217 | object | 17 |
| ./entries/217/name | string | fget_long |
| ./entries/217/start | integer | 89520 |
| ./entries/217/end | integer | 89557 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.06 |
| ./entries/217/method | string | exact-monotonic |
| ./entries/217/quality | integer | 1 |
| ./entries/217/exact | boolean | true |
| ./entries/217/base_start | integer | 85888 |
| ./entries/217/base_end | integer | 85925 |
| ./entries/217/base_insns | integer | 17 |
| ./entries/217/target_insns | integer | 17 |
| ./entries/217/export_name_of_target | null |  |
| ./entries/217/note | string | unique inside neighbour bounds |
| ./entries/217/origin_version | string | 2.06 |
| ./entries/217/match | string | exact |
| ./entries/217/boundary_source | string | matched instruction window |
| ./entries/218 | object | 17 |
| ./entries/218/name | string | run_graph_script |
| ./entries/218/start | integer | 89680 |
| ./entries/218/end | integer | 90006 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.06 |
| ./entries/218/method | string | exact |
| ./entries/218/quality | integer | 1 |
| ./entries/218/exact | boolean | true |
| ./entries/218/base_start | integer | 86048 |
| ./entries/218/base_end | integer | 86374 |
| ./entries/218/base_insns | integer | 100 |
| ./entries/218/target_insns | integer | 100 |
| ./entries/218/export_name_of_target | null |  |
| ./entries/218/note | string |  |
| ./entries/218/origin_version | string | 2.06 |
| ./entries/218/match | string | exact |
| ./entries/218/boundary_source | string | matched instruction window |
| ./entries/219 | object | 17 |
| ./entries/219/name | string | do_conversation |
| ./entries/219/start | integer | 90676 |
| ./entries/219/end | integer | 92104 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.06 |
| ./entries/219/method | string | fuzzy |
| ./entries/219/quality | number | 0.924 |
| ./entries/219/exact | boolean | false |
| ./entries/219/base_start | integer | 87044 |
| ./entries/219/base_end | integer | 88428 |
| ./entries/219/base_insns | integer | 425 |
| ./entries/219/target_insns | integer | 443 |
| ./entries/219/export_name_of_target | null |  |
| ./entries/219/note | string | best similarity over ret-bounded windows at function starts (margin 0.8228) |
| ./entries/219/origin_version | string | 2.06 |
| ./entries/219/match | string | fuzzy |
| ./entries/219/boundary_source | string | matched instruction window |
| ./entries/220 | object | 17 |
| ./entries/220/name | string | find_highest_room_entered |
| ./entries/220/start | integer | 92188 |
| ./entries/220/end | integer | 92305 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.06 |
| ./entries/220/method | string | fuzzy |
| ./entries/220/quality | number | 0.8602 |
| ./entries/220/exact | boolean | false |
| ./entries/220/base_start | integer | 88512 |
| ./entries/220/base_end | integer | 88629 |
| ./entries/220/base_insns | integer | 40 |
| ./entries/220/target_insns | integer | 53 |
| ./entries/220/export_name_of_target | null |  |
| ./entries/220/note | string | best similarity over ret-bounded windows at function starts (margin 0.7102) |
| ./entries/220/origin_version | string | 2.06 |
| ./entries/220/match | string | fuzzy |
| ./entries/220/boundary_source | string | matched instruction window |
| ./entries/221 | object | 17 |
| ./entries/221/name | string | __actual_invscreen |
| ./entries/221/start | integer | 96136 |
| ./entries/221/end | integer | 101397 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.06 |
| ./entries/221/method | string | fuzzy |
| ./entries/221/quality | number | 0.9981 |
| ./entries/221/exact | boolean | false |
| ./entries/221/base_start | integer | 92296 |
| ./entries/221/base_end | integer | 97545 |
| ./entries/221/base_insns | integer | 1058 |
| ./entries/221/target_insns | integer | 1060 |
| ./entries/221/export_name_of_target | null |  |
| ./entries/221/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/221/origin_version | string | 2.06 |
| ./entries/221/match | string | fuzzy |
| ./entries/221/boundary_source | string | matched instruction window |
| ./entries/222 | object | 17 |
| ./entries/222/name | string | invscreen |
| ./entries/222/start | integer | 101400 |
| ./entries/222/end | integer | 101461 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.06 |
| ./entries/222/method | string | exact |
| ./entries/222/quality | integer | 1 |
| ./entries/222/exact | boolean | true |
| ./entries/222/base_start | integer | 97548 |
| ./entries/222/base_end | integer | 97609 |
| ./entries/222/base_insns | integer | 22 |
| ./entries/222/target_insns | integer | 22 |
| ./entries/222/export_name_of_target | null |  |
| ./entries/222/note | string |  |
| ./entries/222/origin_version | string | 2.06 |
| ./entries/222/match | string | exact |
| ./entries/222/boundary_source | string | matched instruction window |
| ./entries/223 | object | 12 |
| ./entries/223/name | string | InventoryScreen |
| ./entries/223/start | integer | 101464 |
| ./entries/223/end | integer | 101478 |
| ./entries/223/kind | string | export-alias |
| ./entries/223/source_version | string | 2.07 |
| ./entries/223/method | string | export-alias |
| ./entries/223/quality | integer | 1 |
| ./entries/223/exact | boolean | true |
| ./entries/223/note | string | script export name for transferred sc_invscreen |
| ./entries/223/origin_version | string | 2.07 |
| ./entries/223/match | string | exact |
| ./entries/223/boundary_source | string | matched instruction window |
| ./entries/224 | object | 17 |
| ./entries/224/name | string | sc_invscreen |
| ./entries/224/start | integer | 101464 |
| ./entries/224/end | integer | 101478 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.06 |
| ./entries/224/method | string | export-anchor-exact |
| ./entries/224/quality | integer | 1 |
| ./entries/224/exact | boolean | true |
| ./entries/224/base_start | integer | 97612 |
| ./entries/224/base_end | integer | 97626 |
| ./entries/224/base_insns | integer | 5 |
| ./entries/224/target_insns | integer | 5 |
| ./entries/224/export_name_of_target | string | InventoryScreen |
| ./entries/224/note | string | base export InventoryScreen -> target 0x18c58; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.06 |
| ./entries/224/match | string | exact |
| ./entries/224/boundary_source | string | matched instruction window |
| ./entries/225 | object | 18 |
| ./entries/225/name | string | mainloop |
| ./entries/225/start | integer | 104592 |
| ./entries/225/end | integer | 105224 |
| ./entries/225/kind | string | transferred |
| ./entries/225/source_version | string | 2.06 |
| ./entries/225/method | string | fuzzy |
| ./entries/225/quality | number | 0.98 |
| ./entries/225/exact | boolean | false |
| ./entries/225/base_start | integer | 100208 |
| ./entries/225/base_end | integer | 100802 |
| ./entries/225/base_insns | integer | 150 |
| ./entries/225/target_insns | integer | 150 |
| ./entries/225/export_name_of_target | null |  |
| ./entries/225/note | string | best similarity over ret-bounded windows at function starts (margin 0.9333); end corrected 19ae2 -> 19b08 (base end was 'sub') |
| ./entries/225/origin_version | string | 2.06 |
| ./entries/225/match | string | fuzzy |
| ./entries/225/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/225/boundary_correction | object | 3 |
| ./entries/225/boundary_correction/from | integer | 105186 |
| ./entries/225/boundary_correction/to | integer | 105224 |
| ./entries/225/boundary_correction/reason | string | base boundary ended on 'sub' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/226 | object | 17 |
| ./entries/226/name | string | check_write_access |
| ./entries/226/start | integer | 105272 |
| ./entries/226/end | integer | 105441 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.06 |
| ./entries/226/method | string | exact |
| ./entries/226/quality | integer | 1 |
| ./entries/226/exact | boolean | true |
| ./entries/226/base_start | integer | 100888 |
| ./entries/226/base_end | integer | 101057 |
| ./entries/226/base_insns | integer | 58 |
| ./entries/226/target_insns | integer | 58 |
| ./entries/226/export_name_of_target | null |  |
| ./entries/226/note | string |  |
| ./entries/226/origin_version | string | 2.06 |
| ./entries/226/match | string | exact |
| ./entries/226/boundary_source | string | matched instruction window |
| ./entries/227 | object | 17 |
| ./entries/227/name | string | do_main_cycle |
| ./entries/227/start | integer | 105884 |
| ./entries/227/end | integer | 105933 |
| ./entries/227/kind | string | transferred |
| ./entries/227/source_version | string | 2.06 |
| ./entries/227/method | string | exact |
| ./entries/227/quality | integer | 1 |
| ./entries/227/exact | boolean | true |
| ./entries/227/base_start | integer | 101500 |
| ./entries/227/base_end | integer | 101549 |
| ./entries/227/base_insns | integer | 19 |
| ./entries/227/target_insns | integer | 19 |
| ./entries/227/export_name_of_target | null |  |
| ./entries/227/note | string |  |
| ./entries/227/origin_version | string | 2.06 |
| ./entries/227/match | string | exact |
| ./entries/227/boundary_source | string | matched instruction window |
| ./entries/228 | object | 17 |
| ./entries/228/name | string | init_cd_player |
| ./entries/228/start | integer | 105936 |
| ./entries/228/end | integer | 106045 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.06 |
| ./entries/228/method | string | exact |
| ./entries/228/quality | integer | 1 |
| ./entries/228/exact | boolean | true |
| ./entries/228/base_start | integer | 101552 |
| ./entries/228/base_end | integer | 101661 |
| ./entries/228/base_insns | integer | 29 |
| ./entries/228/target_insns | integer | 29 |
| ./entries/228/export_name_of_target | null |  |
| ./entries/228/note | string |  |
| ./entries/228/origin_version | string | 2.06 |
| ./entries/228/match | string | exact |
| ./entries/228/boundary_source | string | matched instruction window |
| ./entries/229 | object | 17 |
| ./entries/229/name | string | GameStruct |
| ./entries/229/start | integer | 117616 |
| ./entries/229/end | integer | 117751 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.06 |
| ./entries/229/method | string | exact |
| ./entries/229/quality | integer | 1 |
| ./entries/229/exact | boolean | true |
| ./entries/229/base_start | integer | 113220 |
| ./entries/229/base_end | integer | 113355 |
| ./entries/229/base_insns | integer | 50 |
| ./entries/229/target_insns | integer | 50 |
| ./entries/229/export_name_of_target | null |  |
| ./entries/229/note | string |  |
| ./entries/229/origin_version | string | 2.06 |
| ./entries/229/match | string | exact |
| ./entries/229/boundary_source | string | matched instruction window |
| ./entries/230 | object | 17 |
| ./entries/230/name | string | GameStruct |
| ./entries/230/start | integer | 117752 |
| ./entries/230/end | integer | 117776 |
| ./entries/230/kind | string | transferred |
| ./entries/230/source_version | string | 2.06 |
| ./entries/230/method | string | exact |
| ./entries/230/quality | integer | 1 |
| ./entries/230/exact | boolean | true |
| ./entries/230/base_start | integer | 113356 |
| ./entries/230/base_end | integer | 113380 |
| ./entries/230/base_insns | integer | 12 |
| ./entries/230/target_insns | integer | 12 |
| ./entries/230/export_name_of_target | null |  |
| ./entries/230/note | string |  |
| ./entries/230/origin_version | string | 2.06 |
| ./entries/230/match | string | exact |
| ./entries/230/boundary_source | string | matched instruction window |
| ./entries/231 | object | 17 |
| ./entries/231/name | string | is_valid_object |
| ./entries/231/start | integer | 118072 |
| ./entries/231/end | integer | 118124 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.06 |
| ./entries/231/method | string | exact |
| ./entries/231/quality | integer | 1 |
| ./entries/231/exact | boolean | true |
| ./entries/231/base_start | integer | 113444 |
| ./entries/231/base_end | integer | 113496 |
| ./entries/231/base_insns | integer | 22 |
| ./entries/231/target_insns | integer | 22 |
| ./entries/231/export_name_of_target | null |  |
| ./entries/231/note | string |  |
| ./entries/231/origin_version | string | 2.06 |
| ./entries/231/match | string | exact |
| ./entries/231/boundary_source | string | matched instruction window |
| ./entries/232 | object | 17 |
| ./entries/232/name | string | is_valid_character |
| ./entries/232/start | integer | 118128 |
| ./entries/232/end | integer | 118176 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.06 |
| ./entries/232/method | string | exact |
| ./entries/232/quality | integer | 1 |
| ./entries/232/exact | boolean | true |
| ./entries/232/base_start | integer | 113500 |
| ./entries/232/base_end | integer | 113548 |
| ./entries/232/base_insns | integer | 21 |
| ./entries/232/target_insns | integer | 21 |
| ./entries/232/export_name_of_target | null |  |
| ./entries/232/note | string |  |
| ./entries/232/origin_version | string | 2.06 |
| ./entries/232/match | string | exact |
| ./entries/232/boundary_source | string | matched instruction window |
| ./entries/233 | object | 17 |
| ./entries/233/name | string | GameSetup |
| ./entries/233/start | integer | 118180 |
| ./entries/233/end | integer | 118225 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.06 |
| ./entries/233/method | string | exact |
| ./entries/233/quality | integer | 1 |
| ./entries/233/exact | boolean | true |
| ./entries/233/base_start | integer | 113552 |
| ./entries/233/base_end | integer | 113597 |
| ./entries/233/base_insns | integer | 12 |
| ./entries/233/target_insns | integer | 12 |
| ./entries/233/export_name_of_target | null |  |
| ./entries/233/note | string |  |
| ./entries/233/origin_version | string | 2.06 |
| ./entries/233/match | string | exact |
| ./entries/233/boundary_source | string | matched instruction window |
| ./entries/234 | object | 17 |
| ./entries/234/name | string | RoomStatus |
| ./entries/234/start | integer | 118228 |
| ./entries/234/end | integer | 118273 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.06 |
| ./entries/234/method | string | exact |
| ./entries/234/quality | integer | 1 |
| ./entries/234/exact | boolean | true |
| ./entries/234/base_start | integer | 113600 |
| ./entries/234/base_end | integer | 113645 |
| ./entries/234/base_insns | integer | 12 |
| ./entries/234/target_insns | integer | 12 |
| ./entries/234/export_name_of_target | null |  |
| ./entries/234/note | string |  |
| ./entries/234/origin_version | string | 2.06 |
| ./entries/234/match | string | exact |
| ./entries/234/boundary_source | string | matched instruction window |
| ./entries/235 | object | 17 |
| ./entries/235/name | string | MouseCursor |
| ./entries/235/start | integer | 120988 |
| ./entries/235/end | integer | 121033 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.06 |
| ./entries/235/method | string | exact |
| ./entries/235/quality | integer | 1 |
| ./entries/235/exact | boolean | true |
| ./entries/235/base_start | integer | 113648 |
| ./entries/235/base_end | integer | 113693 |
| ./entries/235/base_insns | integer | 14 |
| ./entries/235/target_insns | integer | 14 |
| ./entries/235/export_name_of_target | null |  |
| ./entries/235/note | string |  |
| ./entries/235/origin_version | string | 2.06 |
| ./entries/235/match | string | exact |
| ./entries/235/boundary_source | string | matched instruction window |
| ./entries/236 | object | 17 |
| ./entries/236/name | string | roomstruct |
| ./entries/236/start | integer | 121036 |
| ./entries/236/end | integer | 121499 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.06 |
| ./entries/236/method | string | exact |
| ./entries/236/quality | integer | 1 |
| ./entries/236/exact | boolean | true |
| ./entries/236/base_start | integer | 113696 |
| ./entries/236/base_end | integer | 114159 |
| ./entries/236/base_insns | integer | 106 |
| ./entries/236/target_insns | integer | 106 |
| ./entries/236/export_name_of_target | null |  |
| ./entries/236/note | string |  |
| ./entries/236/origin_version | string | 2.06 |
| ./entries/236/match | string | exact |
| ./entries/236/boundary_source | string | matched instruction window |
| ./entries/237 | object | 17 |
| ./entries/237/name | string | InterfaceElement |
| ./entries/237/start | integer | 121500 |
| ./entries/237/end | integer | 121592 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.06 |
| ./entries/237/method | string | exact |
| ./entries/237/quality | integer | 1 |
| ./entries/237/exact | boolean | true |
| ./entries/237/base_start | integer | 114160 |
| ./entries/237/base_end | integer | 114252 |
| ./entries/237/base_insns | integer | 23 |
| ./entries/237/target_insns | integer | 23 |
| ./entries/237/export_name_of_target | null |  |
| ./entries/237/note | string |  |
| ./entries/237/origin_version | string | 2.06 |
| ./entries/237/match | string | exact |
| ./entries/237/boundary_source | string | matched instruction window |
| ./entries/238 | object | 17 |
| ./entries/238/name | string | PolyPoints |
| ./entries/238/start | integer | 121596 |
| ./entries/238/end | integer | 121617 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.06 |
| ./entries/238/method | string | exact |
| ./entries/238/quality | integer | 1 |
| ./entries/238/exact | boolean | true |
| ./entries/238/base_start | integer | 114328 |
| ./entries/238/base_end | integer | 114349 |
| ./entries/238/base_insns | integer | 8 |
| ./entries/238/target_insns | integer | 8 |
| ./entries/238/export_name_of_target | null |  |
| ./entries/238/note | string |  |
| ./entries/238/origin_version | string | 2.06 |
| ./entries/238/match | string | exact |
| ./entries/238/boundary_source | string | matched instruction window |
| ./entries/239 | object | 17 |
| ./entries/239/name | string | FullAnimation |
| ./entries/239/start | integer | 121620 |
| ./entries/239/end | integer | 121699 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.06 |
| ./entries/239/method | string | exact |
| ./entries/239/quality | integer | 1 |
| ./entries/239/exact | boolean | true |
| ./entries/239/base_start | integer | 114352 |
| ./entries/239/base_end | integer | 114431 |
| ./entries/239/base_insns | integer | 34 |
| ./entries/239/target_insns | integer | 34 |
| ./entries/239/export_name_of_target | null |  |
| ./entries/239/note | string |  |
| ./entries/239/origin_version | string | 2.06 |
| ./entries/239/match | string | exact |
| ./entries/239/boundary_source | string | matched instruction window |
| ./entries/240 | object | 17 |
| ./entries/240/name | string | AnimationStruct |
| ./entries/240/start | integer | 121700 |
| ./entries/240/end | integer | 121733 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.06 |
| ./entries/240/method | string | exact |
| ./entries/240/quality | integer | 1 |
| ./entries/240/exact | boolean | true |
| ./entries/240/base_start | integer | 114432 |
| ./entries/240/base_end | integer | 114465 |
| ./entries/240/base_insns | integer | 11 |
| ./entries/240/target_insns | integer | 11 |
| ./entries/240/export_name_of_target | null |  |
| ./entries/240/note | string |  |
| ./entries/240/origin_version | string | 2.06 |
| ./entries/240/match | string | exact |
| ./entries/240/boundary_source | string | matched instruction window |
| ./entries/241 | object | 17 |
| ./entries/241/name | string | sprstruc |
| ./entries/241/start | integer | 121736 |
| ./entries/241/end | integer | 121753 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.06 |
| ./entries/241/method | string | exact |
| ./entries/241/quality | integer | 1 |
| ./entries/241/exact | boolean | true |
| ./entries/241/base_start | integer | 114468 |
| ./entries/241/base_end | integer | 114485 |
| ./entries/241/base_insns | integer | 8 |
| ./entries/241/target_insns | integer | 8 |
| ./entries/241/export_name_of_target | null |  |
| ./entries/241/note | string |  |
| ./entries/241/origin_version | string | 2.06 |
| ./entries/241/match | string | exact |
| ./entries/241/boundary_source | string | matched instruction window |
| ./entries/242 | object | 17 |
| ./entries/242/name | string | fixtof |
| ./entries/242/start | integer | 121764 |
| ./entries/242/end | integer | 121797 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.06 |
| ./entries/242/method | string | exact |
| ./entries/242/quality | integer | 1 |
| ./entries/242/exact | boolean | true |
| ./entries/242/base_start | integer | 114496 |
| ./entries/242/base_end | integer | 114529 |
| ./entries/242/base_insns | integer | 14 |
| ./entries/242/target_insns | integer | 14 |
| ./entries/242/export_name_of_target | null |  |
| ./entries/242/note | string |  |
| ./entries/242/origin_version | string | 2.06 |
| ./entries/242/match | string | exact |
| ./entries/242/boundary_source | string | matched instruction window |
| ./entries/243 | object | 17 |
| ./entries/243/name | string | fixtoi |
| ./entries/243/start | integer | 121800 |
| ./entries/243/end | integer | 121836 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.06 |
| ./entries/243/method | string | exact-monotonic |
| ./entries/243/quality | integer | 1 |
| ./entries/243/exact | boolean | true |
| ./entries/243/base_start | integer | 114532 |
| ./entries/243/base_end | integer | 114568 |
| ./entries/243/base_insns | integer | 17 |
| ./entries/243/target_insns | integer | 17 |
| ./entries/243/export_name_of_target | null |  |
| ./entries/243/note | string | unique inside neighbour bounds |
| ./entries/243/origin_version | string | 2.06 |
| ./entries/243/match | string | exact |
| ./entries/243/boundary_source | string | matched instruction window |
| ./entries/244 | object | 17 |
| ./entries/244/name | string | _getpixel |
| ./entries/244/start | integer | 121840 |
| ./entries/244/end | integer | 121899 |
| ./entries/244/kind | string | transferred |
| ./entries/244/source_version | string | 2.06 |
| ./entries/244/method | string | exact-monotonic |
| ./entries/244/quality | integer | 1 |
| ./entries/244/exact | boolean | true |
| ./entries/244/base_start | integer | 114572 |
| ./entries/244/base_end | integer | 114631 |
| ./entries/244/base_insns | integer | 27 |
| ./entries/244/target_insns | integer | 27 |
| ./entries/244/export_name_of_target | null |  |
| ./entries/244/note | string | unique inside neighbour bounds |
| ./entries/244/origin_version | string | 2.06 |
| ./entries/244/match | string | exact |
| ./entries/244/boundary_source | string | matched instruction window |
| ./entries/245 | object | 17 |
| ./entries/245/name | string | _putpixel |
| ./entries/245/start | integer | 121900 |
| ./entries/245/end | integer | 121954 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.06 |
| ./entries/245/method | string | exact-monotonic |
| ./entries/245/quality | integer | 1 |
| ./entries/245/exact | boolean | true |
| ./entries/245/base_start | integer | 114632 |
| ./entries/245/base_end | integer | 114686 |
| ./entries/245/base_insns | integer | 25 |
| ./entries/245/target_insns | integer | 25 |
| ./entries/245/export_name_of_target | null |  |
| ./entries/245/note | string | unique inside neighbour bounds |
| ./entries/245/origin_version | string | 2.06 |
| ./entries/245/match | string | exact |
| ./entries/245/boundary_source | string | matched instruction window |
| ./entries/246 | object | 17 |
| ./entries/246/name | string | bmp_read_line |
| ./entries/246/start | integer | 121956 |
| ./entries/246/end | integer | 121994 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.06 |
| ./entries/246/method | string | exact-monotonic |
| ./entries/246/quality | integer | 1 |
| ./entries/246/exact | boolean | true |
| ./entries/246/base_start | integer | 114688 |
| ./entries/246/base_end | integer | 114726 |
| ./entries/246/base_insns | integer | 20 |
| ./entries/246/target_insns | integer | 20 |
| ./entries/246/export_name_of_target | null |  |
| ./entries/246/note | string | unique inside neighbour bounds |
| ./entries/246/origin_version | string | 2.06 |
| ./entries/246/match | string | exact |
| ./entries/246/boundary_source | string | matched instruction window |
| ./entries/247 | object | 17 |
| ./entries/247/name | string | bmp_write_line |
| ./entries/247/start | integer | 121996 |
| ./entries/247/end | integer | 122034 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.06 |
| ./entries/247/method | string | exact-monotonic |
| ./entries/247/quality | integer | 1 |
| ./entries/247/exact | boolean | true |
| ./entries/247/base_start | integer | 114728 |
| ./entries/247/base_end | integer | 114766 |
| ./entries/247/base_insns | integer | 20 |
| ./entries/247/target_insns | integer | 20 |
| ./entries/247/export_name_of_target | null |  |
| ./entries/247/note | string | unique inside neighbour bounds |
| ./entries/247/origin_version | string | 2.06 |
| ./entries/247/match | string | exact |
| ./entries/247/boundary_source | string | matched instruction window |
| ./entries/248 | object | 17 |
| ./entries/248/name | string | clear_to_color |
| ./entries/248/start | integer | 122036 |
| ./entries/248/end | integer | 122068 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.06 |
| ./entries/248/method | string | exact |
| ./entries/248/quality | integer | 1 |
| ./entries/248/exact | boolean | true |
| ./entries/248/base_start | integer | 114768 |
| ./entries/248/base_end | integer | 114800 |
| ./entries/248/base_insns | integer | 19 |
| ./entries/248/target_insns | integer | 19 |
| ./entries/248/export_name_of_target | null |  |
| ./entries/248/note | string |  |
| ./entries/248/origin_version | string | 2.06 |
| ./entries/248/match | string | exact |
| ./entries/248/boundary_source | string | matched instruction window |
| ./entries/249 | object | 17 |
| ./entries/249/name | string | draw_sprite |
| ./entries/249/start | integer | 122072 |
| ./entries/249/end | integer | 122161 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.06 |
| ./entries/249/method | string | exact |
| ./entries/249/quality | integer | 1 |
| ./entries/249/exact | boolean | true |
| ./entries/249/base_start | integer | 114804 |
| ./entries/249/base_end | integer | 114893 |
| ./entries/249/base_insns | integer | 42 |
| ./entries/249/target_insns | integer | 42 |
| ./entries/249/export_name_of_target | null |  |
| ./entries/249/note | string |  |
| ./entries/249/origin_version | string | 2.06 |
| ./entries/249/match | string | exact |
| ./entries/249/boundary_source | string | matched instruction window |
| ./entries/250 | object | 17 |
| ./entries/250/name | string | rectfill |
| ./entries/250/start | integer | 122164 |
| ./entries/250/end | integer | 122221 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.06 |
| ./entries/250/method | string | exact-monotonic |
| ./entries/250/quality | integer | 1 |
| ./entries/250/exact | boolean | true |
| ./entries/250/base_start | integer | 114896 |
| ./entries/250/base_end | integer | 114953 |
| ./entries/250/base_insns | integer | 28 |
| ./entries/250/target_insns | integer | 28 |
| ./entries/250/export_name_of_target | null |  |
| ./entries/250/note | string | unique inside neighbour bounds |
| ./entries/250/origin_version | string | 2.06 |
| ./entries/250/match | string | exact |
| ./entries/250/boundary_source | string | matched instruction window |
| ./entries/251 | object | 17 |
| ./entries/251/name | string | line |
| ./entries/251/start | integer | 122224 |
| ./entries/251/end | integer | 122281 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.06 |
| ./entries/251/method | string | exact-monotonic |
| ./entries/251/quality | integer | 1 |
| ./entries/251/exact | boolean | true |
| ./entries/251/base_start | integer | 114956 |
| ./entries/251/base_end | integer | 115013 |
| ./entries/251/base_insns | integer | 28 |
| ./entries/251/target_insns | integer | 28 |
| ./entries/251/export_name_of_target | null |  |
| ./entries/251/note | string | unique inside neighbour bounds |
| ./entries/251/origin_version | string | 2.06 |
| ./entries/251/match | string | exact |
| ./entries/251/boundary_source | string | matched instruction window |
| ./entries/252 | object | 17 |
| ./entries/252/name | string | hline |
| ./entries/252/start | integer | 122284 |
| ./entries/252/end | integer | 122338 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.06 |
| ./entries/252/method | string | exact |
| ./entries/252/quality | integer | 1 |
| ./entries/252/exact | boolean | true |
| ./entries/252/base_start | integer | 115016 |
| ./entries/252/base_end | integer | 115070 |
| ./entries/252/base_insns | integer | 27 |
| ./entries/252/target_insns | integer | 27 |
| ./entries/252/export_name_of_target | null |  |
| ./entries/252/note | string |  |
| ./entries/252/origin_version | string | 2.06 |
| ./entries/252/match | string | exact |
| ./entries/252/boundary_source | string | matched instruction window |
| ./entries/253 | object | 17 |
| ./entries/253/name | string | putpixel |
| ./entries/253/start | integer | 122340 |
| ./entries/253/end | integer | 122391 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.06 |
| ./entries/253/method | string | exact |
| ./entries/253/quality | integer | 1 |
| ./entries/253/exact | boolean | true |
| ./entries/253/base_start | integer | 115072 |
| ./entries/253/base_end | integer | 115123 |
| ./entries/253/base_insns | integer | 26 |
| ./entries/253/target_insns | integer | 26 |
| ./entries/253/export_name_of_target | null |  |
| ./entries/253/note | string |  |
| ./entries/253/origin_version | string | 2.06 |
| ./entries/253/match | string | exact |
| ./entries/253/boundary_source | string | matched instruction window |
| ./entries/254 | object | 17 |
| ./entries/254/name | string | getpixel |
| ./entries/254/start | integer | 122392 |
| ./entries/254/end | integer | 122443 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.06 |
| ./entries/254/method | string | exact-monotonic |
| ./entries/254/quality | integer | 1 |
| ./entries/254/exact | boolean | true |
| ./entries/254/base_start | integer | 115124 |
| ./entries/254/base_end | integer | 115175 |
| ./entries/254/base_insns | integer | 27 |
| ./entries/254/target_insns | integer | 27 |
| ./entries/254/export_name_of_target | null |  |
| ./entries/254/note | string | unique inside neighbour bounds |
| ./entries/254/origin_version | string | 2.06 |
| ./entries/254/match | string | exact |
| ./entries/254/boundary_source | string | matched instruction window |
| ./entries/255 | object | 17 |
| ./entries/255/name | string | __my_wbutt |
| ./entries/255/start | integer | 124956 |
| ./entries/255/end | integer | 125050 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.06 |
| ./entries/255/method | string | exact |
| ./entries/255/quality | integer | 1 |
| ./entries/255/exact | boolean | true |
| ./entries/255/base_start | integer | 115200 |
| ./entries/255/base_end | integer | 115294 |
| ./entries/255/base_insns | integer | 34 |
| ./entries/255/target_insns | integer | 34 |
| ./entries/255/export_name_of_target | null |  |
| ./entries/255/note | string |  |
| ./entries/255/origin_version | string | 2.06 |
| ./entries/255/match | string | exact |
| ./entries/255/boundary_source | string | matched instruction window |
| ./entries/256 | object | 17 |
| ./entries/256/name | string | multiply_up |
| ./entries/256/start | integer | 125116 |
| ./entries/256/end | integer | 125188 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.06 |
| ./entries/256/method | string | exact |
| ./entries/256/quality | integer | 1 |
| ./entries/256/exact | boolean | true |
| ./entries/256/base_start | integer | 115360 |
| ./entries/256/base_end | integer | 115432 |
| ./entries/256/base_insns | integer | 24 |
| ./entries/256/target_insns | integer | 24 |
| ./entries/256/export_name_of_target | null |  |
| ./entries/256/note | string |  |
| ./entries/256/origin_version | string | 2.06 |
| ./entries/256/match | string | exact |
| ./entries/256/boundary_source | string | matched instruction window |
| ./entries/257 | object | 17 |
| ./entries/257/name | string | CSCIEraseWindow |
| ./entries/257/start | integer | 125564 |
| ./entries/257/end | integer | 125736 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.06 |
| ./entries/257/method | string | exact |
| ./entries/257/quality | integer | 1 |
| ./entries/257/exact | boolean | true |
| ./entries/257/base_start | integer | 115808 |
| ./entries/257/base_end | integer | 115980 |
| ./entries/257/base_insns | integer | 57 |
| ./entries/257/target_insns | integer | 57 |
| ./entries/257/export_name_of_target | null |  |
| ./entries/257/note | string |  |
| ./entries/257/origin_version | string | 2.06 |
| ./entries/257/match | string | exact |
| ./entries/257/boundary_source | string | matched instruction window |
| ./entries/258 | object | 17 |
| ./entries/258/name | string | checkcontrols |
| ./entries/258/start | integer | 125740 |
| ./entries/258/end | integer | 125935 |
| ./entries/258/kind | string | transferred |
| ./entries/258/source_version | string | 2.06 |
| ./entries/258/method | string | exact |
| ./entries/258/quality | integer | 1 |
| ./entries/258/exact | boolean | true |
| ./entries/258/base_start | integer | 115984 |
| ./entries/258/base_end | integer | 116179 |
| ./entries/258/base_insns | integer | 63 |
| ./entries/258/target_insns | integer | 63 |
| ./entries/258/export_name_of_target | null |  |
| ./entries/258/note | string |  |
| ./entries/258/origin_version | string | 2.06 |
| ./entries/258/match | string | exact |
| ./entries/258/boundary_source | string | matched instruction window |
| ./entries/259 | object | 17 |
| ./entries/259/name | string | finddefaultcontrol |
| ./entries/259/start | integer | 125936 |
| ./entries/259/end | integer | 126081 |
| ./entries/259/kind | string | transferred |
| ./entries/259/source_version | string | 2.06 |
| ./entries/259/method | string | exact |
| ./entries/259/quality | integer | 1 |
| ./entries/259/exact | boolean | true |
| ./entries/259/base_start | integer | 116180 |
| ./entries/259/base_end | integer | 116325 |
| ./entries/259/base_insns | integer | 47 |
| ./entries/259/target_insns | integer | 47 |
| ./entries/259/export_name_of_target | null |  |
| ./entries/259/note | string |  |
| ./entries/259/origin_version | string | 2.06 |
| ./entries/259/match | string | exact |
| ./entries/259/boundary_source | string | matched instruction window |
| ./entries/260 | object | 17 |
| ./entries/260/name | string | CSCIWaitMessage |
| ./entries/260/start | integer | 126084 |
| ./entries/260/end | integer | 126739 |
| ./entries/260/kind | string | transferred |
| ./entries/260/source_version | string | 2.06 |
| ./entries/260/method | string | exact |
| ./entries/260/quality | integer | 1 |
| ./entries/260/exact | boolean | true |
| ./entries/260/base_start | integer | 116328 |
| ./entries/260/base_end | integer | 116983 |
| ./entries/260/base_insns | integer | 205 |
| ./entries/260/target_insns | integer | 205 |
| ./entries/260/export_name_of_target | null |  |
| ./entries/260/note | string |  |
| ./entries/260/origin_version | string | 2.06 |
| ./entries/260/match | string | exact |
| ./entries/260/boundary_source | string | matched instruction window |
| ./entries/261 | object | 17 |
| ./entries/261/name | string | CSCIDeleteControl |
| ./entries/261/start | integer | 127676 |
| ./entries/261/end | integer | 127733 |
| ./entries/261/kind | string | transferred |
| ./entries/261/source_version | string | 2.06 |
| ./entries/261/method | string | exact |
| ./entries/261/quality | integer | 1 |
| ./entries/261/exact | boolean | true |
| ./entries/261/base_start | integer | 117920 |
| ./entries/261/base_end | integer | 117977 |
| ./entries/261/base_insns | integer | 17 |
| ./entries/261/target_insns | integer | 17 |
| ./entries/261/export_name_of_target | null |  |
| ./entries/261/note | string |  |
| ./entries/261/origin_version | string | 2.06 |
| ./entries/261/match | string | exact |
| ./entries/261/boundary_source | string | matched instruction window |
| ./entries/262 | object | 17 |
| ./entries/262/name | string | CSCISendControlMessage |
| ./entries/262/start | integer | 127736 |
| ./entries/262/end | integer | 127859 |
| ./entries/262/kind | string | transferred |
| ./entries/262/source_version | string | 2.06 |
| ./entries/262/method | string | exact |
| ./entries/262/quality | integer | 1 |
| ./entries/262/exact | boolean | true |
| ./entries/262/base_start | integer | 117980 |
| ./entries/262/base_end | integer | 118103 |
| ./entries/262/base_insns | integer | 47 |
| ./entries/262/target_insns | integer | 47 |
| ./entries/262/export_name_of_target | null |  |
| ./entries/262/note | string |  |
| ./entries/262/origin_version | string | 2.06 |
| ./entries/262/match | string | exact |
| ./entries/262/boundary_source | string | matched instruction window |
| ./entries/263 | object | 17 |
| ./entries/263/name | string | loadgamedialog |
| ./entries/263/start | integer | 128820 |
| ./entries/263/end | integer | 129422 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.06 |
| ./entries/263/method | string | exact |
| ./entries/263/quality | integer | 1 |
| ./entries/263/exact | boolean | true |
| ./entries/263/base_start | integer | 119064 |
| ./entries/263/base_end | integer | 119666 |
| ./entries/263/base_insns | integer | 206 |
| ./entries/263/target_insns | integer | 206 |
| ./entries/263/export_name_of_target | null |  |
| ./entries/263/note | string |  |
| ./entries/263/origin_version | string | 2.06 |
| ./entries/263/match | string | exact |
| ./entries/263/boundary_source | string | matched instruction window |
| ./entries/264 | object | 17 |
| ./entries/264/name | string | savegamedialog |
| ./entries/264/start | integer | 129760 |
| ./entries/264/end | integer | 131555 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.06 |
| ./entries/264/method | string | exact |
| ./entries/264/quality | integer | 1 |
| ./entries/264/exact | boolean | true |
| ./entries/264/base_start | integer | 120004 |
| ./entries/264/base_end | integer | 121799 |
| ./entries/264/base_insns | integer | 542 |
| ./entries/264/target_insns | integer | 542 |
| ./entries/264/export_name_of_target | null |  |
| ./entries/264/note | string |  |
| ./entries/264/origin_version | string | 2.06 |
| ./entries/264/match | string | exact |
| ./entries/264/boundary_source | string | matched instruction window |
| ./entries/265 | object | 17 |
| ./entries/265/name | string | myscimessagebox |
| ./entries/265/start | integer | 131556 |
| ./entries/265/end | integer | 131833 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.06 |
| ./entries/265/method | string | exact |
| ./entries/265/quality | integer | 1 |
| ./entries/265/exact | boolean | true |
| ./entries/265/base_start | integer | 121800 |
| ./entries/265/base_end | integer | 122077 |
| ./entries/265/base_insns | integer | 93 |
| ./entries/265/target_insns | integer | 93 |
| ./entries/265/export_name_of_target | null |  |
| ./entries/265/note | string |  |
| ./entries/265/origin_version | string | 2.06 |
| ./entries/265/match | string | exact |
| ./entries/265/boundary_source | string | matched instruction window |
| ./entries/266 | object | 17 |
| ./entries/266/name | string | introdialog |
| ./entries/266/start | integer | 131836 |
| ./entries/266/end | integer | 132185 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.06 |
| ./entries/266/method | string | exact |
| ./entries/266/quality | integer | 1 |
| ./entries/266/exact | boolean | true |
| ./entries/266/base_start | integer | 122080 |
| ./entries/266/base_end | integer | 122429 |
| ./entries/266/base_insns | integer | 118 |
| ./entries/266/target_insns | integer | 118 |
| ./entries/266/export_name_of_target | null |  |
| ./entries/266/note | string |  |
| ./entries/266/origin_version | string | 2.06 |
| ./entries/266/match | string | exact |
| ./entries/266/boundary_source | string | matched instruction window |
| ./entries/267 | object | 17 |
| ./entries/267/name | string | quitdialog |
| ./entries/267/start | integer | 132188 |
| ./entries/267/end | integer | 132281 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.06 |
| ./entries/267/method | string | exact |
| ./entries/267/quality | integer | 1 |
| ./entries/267/exact | boolean | true |
| ./entries/267/base_start | integer | 122432 |
| ./entries/267/base_end | integer | 122525 |
| ./entries/267/base_insns | integer | 38 |
| ./entries/267/target_insns | integer | 38 |
| ./entries/267/export_name_of_target | null |  |
| ./entries/267/note | string |  |
| ./entries/267/origin_version | string | 2.06 |
| ./entries/267/match | string | exact |
| ./entries/267/boundary_source | string | matched instruction window |
| ./entries/268 | object | 17 |
| ./entries/268/name | string | MyTextBox |
| ./entries/268/start | integer | 132284 |
| ./entries/268/end | integer | 132399 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.06 |
| ./entries/268/method | string | exact |
| ./entries/268/quality | integer | 1 |
| ./entries/268/exact | boolean | true |
| ./entries/268/base_start | integer | 122528 |
| ./entries/268/base_end | integer | 122643 |
| ./entries/268/base_insns | integer | 44 |
| ./entries/268/target_insns | integer | 44 |
| ./entries/268/export_name_of_target | null |  |
| ./entries/268/note | string |  |
| ./entries/268/origin_version | string | 2.06 |
| ./entries/268/match | string | exact |
| ./entries/268/boundary_source | string | matched instruction window |
| ./entries/269 | object | 17 |
| ./entries/269/name | string | MyLabel |
| ./entries/269/start | integer | 132400 |
| ./entries/269/end | integer | 132495 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.06 |
| ./entries/269/method | string | exact |
| ./entries/269/quality | integer | 1 |
| ./entries/269/exact | boolean | true |
| ./entries/269/base_start | integer | 122644 |
| ./entries/269/base_end | integer | 122739 |
| ./entries/269/base_insns | integer | 37 |
| ./entries/269/target_insns | integer | 37 |
| ./entries/269/export_name_of_target | null |  |
| ./entries/269/note | string |  |
| ./entries/269/origin_version | string | 2.06 |
| ./entries/269/match | string | exact |
| ./entries/269/boundary_source | string | matched instruction window |
| ./entries/270 | object | 17 |
| ./entries/270/name | string | MyListBox |
| ./entries/270/start | integer | 132496 |
| ./entries/270/end | integer | 132659 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.06 |
| ./entries/270/method | string | exact |
| ./entries/270/quality | integer | 1 |
| ./entries/270/exact | boolean | true |
| ./entries/270/base_start | integer | 122740 |
| ./entries/270/base_end | integer | 122903 |
| ./entries/270/base_insns | integer | 56 |
| ./entries/270/target_insns | integer | 56 |
| ./entries/270/export_name_of_target | null |  |
| ./entries/270/note | string |  |
| ./entries/270/origin_version | string | 2.06 |
| ./entries/270/match | string | exact |
| ./entries/270/boundary_source | string | matched instruction window |
| ./entries/271 | object | 17 |
| ./entries/271/name | string | PushButton |
| ./entries/271/start | integer | 132660 |
| ./entries/271/end | integer | 132763 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.06 |
| ./entries/271/method | string | exact |
| ./entries/271/quality | integer | 1 |
| ./entries/271/exact | boolean | true |
| ./entries/271/base_start | integer | 122904 |
| ./entries/271/base_end | integer | 123007 |
| ./entries/271/base_insns | integer | 39 |
| ./entries/271/target_insns | integer | 39 |
| ./entries/271/export_name_of_target | null |  |
| ./entries/271/note | string |  |
| ./entries/271/origin_version | string | 2.06 |
| ./entries/271/match | string | exact |
| ./entries/271/boundary_source | string | matched instruction window |
| ./entries/272 | object | 17 |
| ./entries/272/name | string | drawifneeded |
| ./entries/272/start | integer | 132764 |
| ./entries/272/end | integer | 132826 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.06 |
| ./entries/272/method | string | exact |
| ./entries/272/quality | integer | 1 |
| ./entries/272/exact | boolean | true |
| ./entries/272/base_start | integer | 123008 |
| ./entries/272/base_end | integer | 123070 |
| ./entries/272/base_insns | integer | 28 |
| ./entries/272/target_insns | integer | 28 |
| ./entries/272/export_name_of_target | null |  |
| ./entries/272/note | string |  |
| ./entries/272/origin_version | string | 2.06 |
| ./entries/272/match | string | exact |
| ./entries/272/boundary_source | string | matched instruction window |
| ./entries/273 | object | 17 |
| ./entries/273/name | string | mouseisinarea |
| ./entries/273/start | integer | 132828 |
| ./entries/273/end | integer | 132944 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.06 |
| ./entries/273/method | string | exact |
| ./entries/273/quality | integer | 1 |
| ./entries/273/exact | boolean | true |
| ./entries/273/base_start | integer | 123072 |
| ./entries/273/base_end | integer | 123188 |
| ./entries/273/base_insns | integer | 42 |
| ./entries/273/target_insns | integer | 42 |
| ./entries/273/export_name_of_target | null |  |
| ./entries/273/note | string |  |
| ./entries/273/origin_version | string | 2.06 |
| ./entries/273/match | string | exact |
| ./entries/273/boundary_source | string | matched instruction window |
| ./entries/274 | object | 17 |
| ./entries/274/name | string | NewControl |
| ./entries/274/start | integer | 132948 |
| ./entries/274/end | integer | 132977 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.06 |
| ./entries/274/method | string | exact |
| ./entries/274/quality | integer | 1 |
| ./entries/274/exact | boolean | true |
| ./entries/274/base_start | integer | 123192 |
| ./entries/274/base_end | integer | 123221 |
| ./entries/274/base_insns | integer | 11 |
| ./entries/274/target_insns | integer | 11 |
| ./entries/274/export_name_of_target | null |  |
| ./entries/274/note | string |  |
| ./entries/274/origin_version | string | 2.06 |
| ./entries/274/match | string | exact |
| ./entries/274/boundary_source | string | matched instruction window |
| ./entries/275 | object | 17 |
| ./entries/275/name | string | rectfill |
| ./entries/275/start | integer | 132980 |
| ./entries/275/end | integer | 133037 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.06 |
| ./entries/275/method | string | exact-monotonic |
| ./entries/275/quality | integer | 1 |
| ./entries/275/exact | boolean | true |
| ./entries/275/base_start | integer | 123224 |
| ./entries/275/base_end | integer | 123281 |
| ./entries/275/base_insns | integer | 28 |
| ./entries/275/target_insns | integer | 28 |
| ./entries/275/export_name_of_target | null |  |
| ./entries/275/note | string | unique inside neighbour bounds |
| ./entries/275/origin_version | string | 2.06 |
| ./entries/275/match | string | exact |
| ./entries/275/boundary_source | string | matched instruction window |
| ./entries/276 | object | 17 |
| ./entries/276/name | string | pressedon |
| ./entries/276/start | integer | 133520 |
| ./entries/276/end | integer | 133533 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.06 |
| ./entries/276/method | string | exact-monotonic |
| ./entries/276/quality | integer | 1 |
| ./entries/276/exact | boolean | true |
| ./entries/276/base_start | integer | 123764 |
| ./entries/276/base_end | integer | 123777 |
| ./entries/276/base_insns | integer | 8 |
| ./entries/276/target_insns | integer | 8 |
| ./entries/276/export_name_of_target | null |  |
| ./entries/276/note | string | unique inside neighbour bounds |
| ./entries/276/origin_version | string | 2.06 |
| ./entries/276/match | string | exact |
| ./entries/276/boundary_source | string | matched instruction window |
| ./entries/277 | object | 17 |
| ./entries/277/name | string | draw |
| ./entries/277/start | integer | 133536 |
| ./entries/277/end | integer | 133761 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.06 |
| ./entries/277/method | string | exact |
| ./entries/277/quality | integer | 1 |
| ./entries/277/exact | boolean | true |
| ./entries/277/base_start | integer | 123780 |
| ./entries/277/base_end | integer | 124005 |
| ./entries/277/base_insns | integer | 84 |
| ./entries/277/target_insns | integer | 84 |
| ./entries/277/export_name_of_target | null |  |
| ./entries/277/note | string |  |
| ./entries/277/origin_version | string | 2.06 |
| ./entries/277/match | string | exact |
| ./entries/277/boundary_source | string | matched instruction window |
| ./entries/278 | object | 17 |
| ./entries/278/name | string | processmessage |
| ./entries/278/start | integer | 133832 |
| ./entries/278/end | integer | 133862 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.06 |
| ./entries/278/method | string | exact-monotonic |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 124076 |
| ./entries/278/base_end | integer | 124106 |
| ./entries/278/base_insns | integer | 15 |
| ./entries/278/target_insns | integer | 15 |
| ./entries/278/export_name_of_target | null |  |
| ./entries/278/note | string | unique inside neighbour bounds |
| ./entries/278/origin_version | string | 2.06 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/279 | object | 17 |
| ./entries/279/name | string | draw |
| ./entries/279/start | integer | 133880 |
| ./entries/279/end | integer | 134195 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.06 |
| ./entries/279/method | string | exact |
| ./entries/279/quality | integer | 1 |
| ./entries/279/exact | boolean | true |
| ./entries/279/base_start | integer | 124124 |
| ./entries/279/base_end | integer | 124439 |
| ./entries/279/base_insns | integer | 114 |
| ./entries/279/target_insns | integer | 114 |
| ./entries/279/export_name_of_target | null |  |
| ./entries/279/note | string |  |
| ./entries/279/origin_version | string | 2.06 |
| ./entries/279/match | string | exact |
| ./entries/279/boundary_source | string | matched instruction window |
| ./entries/280 | object | 17 |
| ./entries/280/name | string | processmessage |
| ./entries/280/start | integer | 134264 |
| ./entries/280/end | integer | 134859 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.06 |
| ./entries/280/method | string | exact |
| ./entries/280/quality | integer | 1 |
| ./entries/280/exact | boolean | true |
| ./entries/280/base_start | integer | 124508 |
| ./entries/280/base_end | integer | 125103 |
| ./entries/280/base_insns | integer | 199 |
| ./entries/280/target_insns | integer | 199 |
| ./entries/280/export_name_of_target | null |  |
| ./entries/280/note | string |  |
| ./entries/280/origin_version | string | 2.06 |
| ./entries/280/match | string | exact |
| ./entries/280/boundary_source | string | matched instruction window |
| ./entries/281 | object | 17 |
| ./entries/281/name | string | additem |
| ./entries/281/start | integer | 134860 |
| ./entries/281/end | integer | 134970 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.06 |
| ./entries/281/method | string | exact |
| ./entries/281/quality | integer | 1 |
| ./entries/281/exact | boolean | true |
| ./entries/281/base_start | integer | 125104 |
| ./entries/281/base_end | integer | 125214 |
| ./entries/281/base_insns | integer | 39 |
| ./entries/281/target_insns | integer | 39 |
| ./entries/281/export_name_of_target | null |  |
| ./entries/281/note | string |  |
| ./entries/281/origin_version | string | 2.06 |
| ./entries/281/match | string | exact |
| ./entries/281/boundary_source | string | matched instruction window |
| ./entries/282 | object | 17 |
| ./entries/282/name | string | pressedon |
| ./entries/282/start | integer | 134972 |
| ./entries/282/end | integer | 135255 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.06 |
| ./entries/282/method | string | exact |
| ./entries/282/quality | integer | 1 |
| ./entries/282/exact | boolean | true |
| ./entries/282/base_start | integer | 125216 |
| ./entries/282/base_end | integer | 125499 |
| ./entries/282/base_insns | integer | 105 |
| ./entries/282/target_insns | integer | 105 |
| ./entries/282/export_name_of_target | null |  |
| ./entries/282/note | string |  |
| ./entries/282/origin_version | string | 2.06 |
| ./entries/282/match | string | exact |
| ./entries/282/boundary_source | string | matched instruction window |
| ./entries/283 | object | 17 |
| ./entries/283/name | string | draw |
| ./entries/283/start | integer | 135256 |
| ./entries/283/end | integer | 136149 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.06 |
| ./entries/283/method | string | exact |
| ./entries/283/quality | integer | 1 |
| ./entries/283/exact | boolean | true |
| ./entries/283/base_start | integer | 125500 |
| ./entries/283/base_end | integer | 126393 |
| ./entries/283/base_insns | integer | 322 |
| ./entries/283/target_insns | integer | 322 |
| ./entries/283/export_name_of_target | null |  |
| ./entries/283/note | string |  |
| ./entries/283/origin_version | string | 2.06 |
| ./entries/283/match | string | exact |
| ./entries/283/boundary_source | string | matched instruction window |
| ./entries/284 | object | 17 |
| ./entries/284/name | string | clearlist |
| ./entries/284/start | integer | 136152 |
| ./entries/284/end | integer | 136223 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.06 |
| ./entries/284/method | string | exact |
| ./entries/284/quality | integer | 1 |
| ./entries/284/exact | boolean | true |
| ./entries/284/base_start | integer | 126396 |
| ./entries/284/base_end | integer | 126467 |
| ./entries/284/base_insns | integer | 25 |
| ./entries/284/target_insns | integer | 25 |
| ./entries/284/export_name_of_target | null |  |
| ./entries/284/note | string |  |
| ./entries/284/origin_version | string | 2.06 |
| ./entries/284/match | string | exact |
| ./entries/284/boundary_source | string | matched instruction window |
| ./entries/285 | object | 17 |
| ./entries/285/name | string | pressedon |
| ./entries/285/start | integer | 136324 |
| ./entries/285/end | integer | 136519 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.06 |
| ./entries/285/method | string | exact |
| ./entries/285/quality | integer | 1 |
| ./entries/285/exact | boolean | true |
| ./entries/285/base_start | integer | 126568 |
| ./entries/285/base_end | integer | 126763 |
| ./entries/285/base_insns | integer | 75 |
| ./entries/285/target_insns | integer | 75 |
| ./entries/285/export_name_of_target | null |  |
| ./entries/285/note | string |  |
| ./entries/285/origin_version | string | 2.06 |
| ./entries/285/match | string | exact |
| ./entries/285/boundary_source | string | matched instruction window |
| ./entries/286 | object | 17 |
| ./entries/286/name | string | draw |
| ./entries/286/start | integer | 136520 |
| ./entries/286/end | integer | 136976 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.06 |
| ./entries/286/method | string | exact |
| ./entries/286/quality | integer | 1 |
| ./entries/286/exact | boolean | true |
| ./entries/286/base_start | integer | 126764 |
| ./entries/286/base_end | integer | 127220 |
| ./entries/286/base_insns | integer | 165 |
| ./entries/286/target_insns | integer | 165 |
| ./entries/286/export_name_of_target | null |  |
| ./entries/286/note | string |  |
| ./entries/286/origin_version | string | 2.06 |
| ./entries/286/match | string | exact |
| ./entries/286/boundary_source | string | matched instruction window |
| ./entries/287 | object | 17 |
| ./entries/287/name | string | drawandmouse |
| ./entries/287/start | integer | 137048 |
| ./entries/287/end | integer | 137105 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.06 |
| ./entries/287/method | string | exact |
| ./entries/287/quality | integer | 1 |
| ./entries/287/exact | boolean | true |
| ./entries/287/base_start | integer | 127292 |
| ./entries/287/base_end | integer | 127349 |
| ./entries/287/base_insns | integer | 26 |
| ./entries/287/target_insns | integer | 26 |
| ./entries/287/export_name_of_target | null |  |
| ./entries/287/note | string |  |
| ./entries/287/origin_version | string | 2.06 |
| ./entries/287/match | string | exact |
| ./entries/287/boundary_source | string | matched instruction window |
| ./entries/288 | object | 17 |
| ./entries/288/name | string | line |
| ./entries/288/start | integer | 137164 |
| ./entries/288/end | integer | 137221 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.06 |
| ./entries/288/method | string | exact-monotonic |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 127408 |
| ./entries/288/base_end | integer | 127465 |
| ./entries/288/base_insns | integer | 28 |
| ./entries/288/target_insns | integer | 28 |
| ./entries/288/export_name_of_target | null |  |
| ./entries/288/note | string | unique inside neighbour bounds |
| ./entries/288/origin_version | string | 2.06 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/289 | object | 17 |
| ./entries/289/name | string | init_language_text |
| ./entries/289/start | integer | 138116 |
| ./entries/289/end | integer | 138345 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.06 |
| ./entries/289/method | string | exact |
| ./entries/289/quality | integer | 1 |
| ./entries/289/exact | boolean | true |
| ./entries/289/base_start | integer | 128360 |
| ./entries/289/base_end | integer | 128589 |
| ./entries/289/base_insns | integer | 70 |
| ./entries/289/target_insns | integer | 70 |
| ./entries/289/export_name_of_target | null |  |
| ./entries/289/note | string |  |
| ./entries/289/origin_version | string | 2.06 |
| ./entries/289/match | string | exact |
| ./entries/289/boundary_source | string | matched instruction window |
| ./entries/290 | object | 17 |
| ./entries/290/name | string | draw_box |
| ./entries/290/start | integer | 138376 |
| ./entries/290/end | integer | 139109 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.06 |
| ./entries/290/method | string | exact |
| ./entries/290/quality | integer | 1 |
| ./entries/290/exact | boolean | true |
| ./entries/290/base_start | integer | 128620 |
| ./entries/290/base_end | integer | 129353 |
| ./entries/290/base_insns | integer | 211 |
| ./entries/290/target_insns | integer | 211 |
| ./entries/290/export_name_of_target | null |  |
| ./entries/290/note | string |  |
| ./entries/290/origin_version | string | 2.06 |
| ./entries/290/match | string | exact |
| ./entries/290/boundary_source | string | matched instruction window |
| ./entries/291 | object | 17 |
| ./entries/291/name | string | restore_backup_line |
| ./entries/291/start | integer | 139112 |
| ./entries/291/end | integer | 139285 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.06 |
| ./entries/291/method | string | exact |
| ./entries/291/quality | integer | 1 |
| ./entries/291/exact | boolean | true |
| ./entries/291/base_start | integer | 129356 |
| ./entries/291/base_end | integer | 129529 |
| ./entries/291/base_insns | integer | 52 |
| ./entries/291/target_insns | integer | 52 |
| ./entries/291/export_name_of_target | null |  |
| ./entries/291/note | string |  |
| ./entries/291/origin_version | string | 2.06 |
| ./entries/291/match | string | exact |
| ./entries/291/boundary_source | string | matched instruction window |
| ./entries/292 | object | 17 |
| ./entries/292/name | string | set_text_color |
| ./entries/292/start | integer | 139288 |
| ./entries/292/end | integer | 139334 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.06 |
| ./entries/292/method | string | exact |
| ./entries/292/quality | integer | 1 |
| ./entries/292/exact | boolean | true |
| ./entries/292/base_start | integer | 129532 |
| ./entries/292/base_end | integer | 129578 |
| ./entries/292/base_insns | integer | 16 |
| ./entries/292/target_insns | integer | 16 |
| ./entries/292/export_name_of_target | null |  |
| ./entries/292/note | string |  |
| ./entries/292/origin_version | string | 2.06 |
| ./entries/292/match | string | exact |
| ./entries/292/boundary_source | string | matched instruction window |
| ./entries/293 | object | 17 |
| ./entries/293/name | string | draw_text_centre |
| ./entries/293/start | integer | 139336 |
| ./entries/293/end | integer | 139393 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.06 |
| ./entries/293/method | string | exact |
| ./entries/293/quality | integer | 1 |
| ./entries/293/exact | boolean | true |
| ./entries/293/base_start | integer | 129580 |
| ./entries/293/base_end | integer | 129637 |
| ./entries/293/base_insns | integer | 23 |
| ./entries/293/target_insns | integer | 23 |
| ./entries/293/export_name_of_target | null |  |
| ./entries/293/note | string |  |
| ./entries/293/origin_version | string | 2.06 |
| ./entries/293/match | string | exact |
| ./entries/293/boundary_source | string | matched instruction window |
| ./entries/294 | object | 17 |
| ./entries/294/name | string | cgetch |
| ./entries/294/start | integer | 139396 |
| ./entries/294/end | integer | 139445 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.06 |
| ./entries/294/method | string | exact |
| ./entries/294/quality | integer | 1 |
| ./entries/294/exact | boolean | true |
| ./entries/294/base_start | integer | 129640 |
| ./entries/294/base_end | integer | 129689 |
| ./entries/294/base_insns | integer | 18 |
| ./entries/294/target_insns | integer | 18 |
| ./entries/294/export_name_of_target | null |  |
| ./entries/294/note | string |  |
| ./entries/294/origin_version | string | 2.06 |
| ./entries/294/match | string | exact |
| ./entries/294/boundary_source | string | matched instruction window |
| ./entries/295 | object | 17 |
| ./entries/295/name | string | domessagebox |
| ./entries/295/start | integer | 141128 |
| ./entries/295/end | integer | 141358 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.06 |
| ./entries/295/method | string | exact |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 131372 |
| ./entries/295/base_end | integer | 131602 |
| ./entries/295/base_insns | integer | 79 |
| ./entries/295/target_insns | integer | 79 |
| ./entries/295/export_name_of_target | null |  |
| ./entries/295/note | string |  |
| ./entries/295/origin_version | string | 2.06 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/296 | object | 17 |
| ./entries/296/name | string | setupmain |
| ./entries/296/start | integer | 142216 |
| ./entries/296/end | integer | 143942 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.06 |
| ./entries/296/method | string | exact |
| ./entries/296/quality | integer | 1 |
| ./entries/296/exact | boolean | true |
| ./entries/296/base_start | integer | 132460 |
| ./entries/296/base_end | integer | 134186 |
| ./entries/296/base_insns | integer | 500 |
| ./entries/296/target_insns | integer | 500 |
| ./entries/296/export_name_of_target | null |  |
| ./entries/296/note | string |  |
| ./entries/296/origin_version | string | 2.06 |
| ./entries/296/match | string | exact |
| ./entries/296/boundary_source | string | matched instruction window |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | GetLanguageString |
| ./entries/297/start | integer | 146004 |
| ./entries/297/end | integer | 146085 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.06 |
| ./entries/297/method | string | exact |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 136248 |
| ./entries/297/base_end | integer | 136328 |
| ./entries/297/base_insns | integer | 29 |
| ./entries/297/target_insns | integer | 29 |
| ./entries/297/export_name_of_target | null |  |
| ./entries/297/note | string | same name as export registered at 0x14bec; end corrected 23aa4 -> 23aa5 (base end was 'leave') |
| ./entries/297/origin_version | string | 2.06 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/297/boundary_correction | object | 3 |
| ./entries/297/boundary_correction/from | integer | 146084 |
| ./entries/297/boundary_correction/to | integer | 146085 |
| ./entries/297/boundary_correction/reason | string | base boundary ended on 'leave' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/298 | object | 17 |
| ./entries/298/name | string | cd_installed |
| ./entries/298/start | integer | 148976 |
| ./entries/298/end | integer | 149057 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.06 |
| ./entries/298/method | string | exact |
| ./entries/298/quality | integer | 1 |
| ./entries/298/exact | boolean | true |
| ./entries/298/base_start | integer | 139220 |
| ./entries/298/base_end | integer | 139301 |
| ./entries/298/base_insns | integer | 24 |
| ./entries/298/target_insns | integer | 24 |
| ./entries/298/export_name_of_target | null |  |
| ./entries/298/note | string |  |
| ./entries/298/origin_version | string | 2.06 |
| ./entries/298/match | string | exact |
| ./entries/298/boundary_source | string | matched instruction window |
| ./entries/299 | object | 17 |
| ./entries/299/name | string | cd_getversion |
| ./entries/299/start | integer | 149060 |
| ./entries/299/end | integer | 149129 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.06 |
| ./entries/299/method | string | exact |
| ./entries/299/quality | integer | 1 |
| ./entries/299/exact | boolean | true |
| ./entries/299/base_start | integer | 139304 |
| ./entries/299/base_end | integer | 139373 |
| ./entries/299/base_insns | integer | 19 |
| ./entries/299/target_insns | integer | 19 |
| ./entries/299/export_name_of_target | null |  |
| ./entries/299/note | string |  |
| ./entries/299/origin_version | string | 2.06 |
| ./entries/299/match | string | exact |
| ./entries/299/boundary_source | string | matched instruction window |
| ./entries/300 | object | 17 |
| ./entries/300/name | string | cd_getdriveletters |
| ./entries/300/start | integer | 149132 |
| ./entries/300/end | integer | 149225 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.06 |
| ./entries/300/method | string | exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 139376 |
| ./entries/300/base_end | integer | 139469 |
| ./entries/300/base_insns | integer | 28 |
| ./entries/300/target_insns | integer | 28 |
| ./entries/300/export_name_of_target | null |  |
| ./entries/300/note | string |  |
| ./entries/300/origin_version | string | 2.06 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/301 | object | 17 |
| ./entries/301/name | string | cd_sendrequest |
| ./entries/301/start | integer | 149228 |
| ./entries/301/end | integer | 149362 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.06 |
| ./entries/301/method | string | exact |
| ./entries/301/quality | integer | 1 |
| ./entries/301/exact | boolean | true |
| ./entries/301/base_start | integer | 139472 |
| ./entries/301/base_end | integer | 139606 |
| ./entries/301/base_insns | integer | 40 |
| ./entries/301/target_insns | integer | 40 |
| ./entries/301/export_name_of_target | null |  |
| ./entries/301/note | string |  |
| ./entries/301/origin_version | string | 2.06 |
| ./entries/301/match | string | exact |
| ./entries/301/boundary_source | string | matched instruction window |
| ./entries/302 | object | 17 |
| ./entries/302/name | string | cd_ioctl |
| ./entries/302/start | integer | 149364 |
| ./entries/302/end | integer | 149514 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.06 |
| ./entries/302/method | string | exact |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 139608 |
| ./entries/302/base_end | integer | 139758 |
| ./entries/302/base_insns | integer | 44 |
| ./entries/302/target_insns | integer | 44 |
| ./entries/302/export_name_of_target | null |  |
| ./entries/302/note | string |  |
| ./entries/302/origin_version | string | 2.06 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/303 | object | 17 |
| ./entries/303/name | string | cd_ioctloutput |
| ./entries/303/start | integer | 149516 |
| ./entries/303/end | integer | 149538 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.06 |
| ./entries/303/method | string | exact |
| ./entries/303/quality | integer | 1 |
| ./entries/303/exact | boolean | true |
| ./entries/303/base_start | integer | 139760 |
| ./entries/303/base_end | integer | 139782 |
| ./entries/303/base_insns | integer | 11 |
| ./entries/303/target_insns | integer | 11 |
| ./entries/303/export_name_of_target | null |  |
| ./entries/303/note | string |  |
| ./entries/303/origin_version | string | 2.06 |
| ./entries/303/match | string | exact |
| ./entries/303/boundary_source | string | matched instruction window |
| ./entries/304 | object | 17 |
| ./entries/304/name | string | cd_ioctlinput |
| ./entries/304/start | integer | 149540 |
| ./entries/304/end | integer | 149562 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.06 |
| ./entries/304/method | string | exact |
| ./entries/304/quality | integer | 1 |
| ./entries/304/exact | boolean | true |
| ./entries/304/base_start | integer | 139784 |
| ./entries/304/base_end | integer | 139806 |
| ./entries/304/base_insns | integer | 11 |
| ./entries/304/target_insns | integer | 11 |
| ./entries/304/export_name_of_target | null |  |
| ./entries/304/note | string |  |
| ./entries/304/origin_version | string | 2.06 |
| ./entries/304/match | string | exact |
| ./entries/304/boundary_source | string | matched instruction window |
| ./entries/305 | object | 17 |
| ./entries/305/name | string | cd_driverinit |
| ./entries/305/start | integer | 149564 |
| ./entries/305/end | integer | 149592 |
| ./entries/305/kind | string | transferred |
| ./entries/305/source_version | string | 2.06 |
| ./entries/305/method | string | exact |
| ./entries/305/quality | integer | 1 |
| ./entries/305/exact | boolean | true |
| ./entries/305/base_start | integer | 139808 |
| ./entries/305/base_end | integer | 139836 |
| ./entries/305/base_insns | integer | 10 |
| ./entries/305/target_insns | integer | 10 |
| ./entries/305/export_name_of_target | null |  |
| ./entries/305/note | string |  |
| ./entries/305/origin_version | string | 2.06 |
| ./entries/305/match | string | exact |
| ./entries/305/boundary_source | string | matched instruction window |
| ./entries/306 | object | 17 |
| ./entries/306/name | string | cd_driverclose |
| ./entries/306/start | integer | 149596 |
| ./entries/306/end | integer | 149624 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.06 |
| ./entries/306/method | string | exact |
| ./entries/306/quality | integer | 1 |
| ./entries/306/exact | boolean | true |
| ./entries/306/base_start | integer | 139840 |
| ./entries/306/base_end | integer | 139868 |
| ./entries/306/base_insns | integer | 10 |
| ./entries/306/target_insns | integer | 10 |
| ./entries/306/export_name_of_target | null |  |
| ./entries/306/note | string |  |
| ./entries/306/origin_version | string | 2.06 |
| ./entries/306/match | string | exact |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/307 | object | 17 |
| ./entries/307/name | string | cd_getstatus |
| ./entries/307/start | integer | 149628 |
| ./entries/307/end | integer | 149692 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.06 |
| ./entries/307/method | string | exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 139872 |
| ./entries/307/base_end | integer | 139936 |
| ./entries/307/base_insns | integer | 27 |
| ./entries/307/target_insns | integer | 27 |
| ./entries/307/export_name_of_target | null |  |
| ./entries/307/note | string |  |
| ./entries/307/origin_version | string | 2.06 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/308 | object | 17 |
| ./entries/308/name | string | cd_stopmusic |
| ./entries/308/start | integer | 149696 |
| ./entries/308/end | integer | 149724 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.06 |
| ./entries/308/method | string | exact |
| ./entries/308/quality | integer | 1 |
| ./entries/308/exact | boolean | true |
| ./entries/308/base_start | integer | 139940 |
| ./entries/308/base_end | integer | 139968 |
| ./entries/308/base_insns | integer | 10 |
| ./entries/308/target_insns | integer | 10 |
| ./entries/308/export_name_of_target | null |  |
| ./entries/308/note | string |  |
| ./entries/308/origin_version | string | 2.06 |
| ./entries/308/match | string | exact |
| ./entries/308/boundary_source | string | matched instruction window |
| ./entries/309 | object | 17 |
| ./entries/309/name | string | cd_resumemusic |
| ./entries/309/start | integer | 149728 |
| ./entries/309/end | integer | 149756 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.06 |
| ./entries/309/method | string | exact |
| ./entries/309/quality | integer | 1 |
| ./entries/309/exact | boolean | true |
| ./entries/309/base_start | integer | 139972 |
| ./entries/309/base_end | integer | 140000 |
| ./entries/309/base_insns | integer | 10 |
| ./entries/309/target_insns | integer | 10 |
| ./entries/309/export_name_of_target | null |  |
| ./entries/309/note | string |  |
| ./entries/309/origin_version | string | 2.06 |
| ./entries/309/match | string | exact |
| ./entries/309/boundary_source | string | matched instruction window |
| ./entries/310 | object | 17 |
| ./entries/310/name | string | cd_eject |
| ./entries/310/start | integer | 149760 |
| ./entries/310/end | integer | 149798 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.06 |
| ./entries/310/method | string | exact |
| ./entries/310/quality | integer | 1 |
| ./entries/310/exact | boolean | true |
| ./entries/310/base_start | integer | 140004 |
| ./entries/310/base_end | integer | 140042 |
| ./entries/310/base_insns | integer | 14 |
| ./entries/310/target_insns | integer | 14 |
| ./entries/310/export_name_of_target | null |  |
| ./entries/310/note | string |  |
| ./entries/310/origin_version | string | 2.06 |
| ./entries/310/match | string | exact |
| ./entries/310/boundary_source | string | matched instruction window |
| ./entries/311 | object | 17 |
| ./entries/311/name | string | cd_uneject |
| ./entries/311/start | integer | 149800 |
| ./entries/311/end | integer | 149845 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.06 |
| ./entries/311/method | string | exact |
| ./entries/311/quality | integer | 1 |
| ./entries/311/exact | boolean | true |
| ./entries/311/base_start | integer | 140044 |
| ./entries/311/base_end | integer | 140089 |
| ./entries/311/base_insns | integer | 15 |
| ./entries/311/target_insns | integer | 15 |
| ./entries/311/export_name_of_target | null |  |
| ./entries/311/note | string |  |
| ./entries/311/origin_version | string | 2.06 |
| ./entries/311/match | string | exact |
| ./entries/311/boundary_source | string | matched instruction window |
| ./entries/312 | object | 17 |
| ./entries/312/name | string | cd_getlastsector |
| ./entries/312/start | integer | 149848 |
| ./entries/312/end | integer | 149913 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.06 |
| ./entries/312/method | string | exact |
| ./entries/312/quality | integer | 1 |
| ./entries/312/exact | boolean | true |
| ./entries/312/base_start | integer | 140092 |
| ./entries/312/base_end | integer | 140157 |
| ./entries/312/base_insns | integer | 22 |
| ./entries/312/target_insns | integer | 22 |
| ./entries/312/export_name_of_target | null |  |
| ./entries/312/note | string |  |
| ./entries/312/origin_version | string | 2.06 |
| ./entries/312/match | string | exact |
| ./entries/312/boundary_source | string | matched instruction window |
| ./entries/313 | object | 17 |
| ./entries/313/name | string | cd_getlasttrack |
| ./entries/313/start | integer | 149916 |
| ./entries/313/end | integer | 149945 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.06 |
| ./entries/313/method | string | exact |
| ./entries/313/quality | integer | 1 |
| ./entries/313/exact | boolean | true |
| ./entries/313/base_start | integer | 140160 |
| ./entries/313/base_end | integer | 140189 |
| ./entries/313/base_insns | integer | 12 |
| ./entries/313/target_insns | integer | 12 |
| ./entries/313/export_name_of_target | null |  |
| ./entries/313/note | string |  |
| ./entries/313/origin_version | string | 2.06 |
| ./entries/313/match | string | exact |
| ./entries/313/boundary_source | string | matched instruction window |
| ./entries/314 | object | 17 |
| ./entries/314/name | string | cd_gettrackaddr |
| ./entries/314/start | integer | 149948 |
| ./entries/314/end | integer | 150021 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.06 |
| ./entries/314/method | string | exact |
| ./entries/314/quality | integer | 1 |
| ./entries/314/exact | boolean | true |
| ./entries/314/base_start | integer | 140192 |
| ./entries/314/base_end | integer | 140265 |
| ./entries/314/base_insns | integer | 23 |
| ./entries/314/target_insns | integer | 23 |
| ./entries/314/export_name_of_target | null |  |
| ./entries/314/note | string |  |
| ./entries/314/origin_version | string | 2.06 |
| ./entries/314/match | string | exact |
| ./entries/314/boundary_source | string | matched instruction window |
| ./entries/315 | object | 17 |
| ./entries/315/name | string | cd_isplayingaudio |
| ./entries/315/start | integer | 150024 |
| ./entries/315/end | integer | 150065 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.06 |
| ./entries/315/method | string | exact |
| ./entries/315/quality | integer | 1 |
| ./entries/315/exact | boolean | true |
| ./entries/315/base_start | integer | 140268 |
| ./entries/315/base_end | integer | 140309 |
| ./entries/315/base_insns | integer | 16 |
| ./entries/315/target_insns | integer | 16 |
| ./entries/315/export_name_of_target | null |  |
| ./entries/315/note | string |  |
| ./entries/315/origin_version | string | 2.06 |
| ./entries/315/match | string | exact |
| ./entries/315/boundary_source | string | matched instruction window |
| ./entries/316 | object | 17 |
| ./entries/316/name | string | cd_playtrack |
| ./entries/316/start | integer | 150068 |
| ./entries/316/end | integer | 150189 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.06 |
| ./entries/316/method | string | exact |
| ./entries/316/quality | integer | 1 |
| ./entries/316/exact | boolean | true |
| ./entries/316/base_start | integer | 140312 |
| ./entries/316/base_end | integer | 140433 |
| ./entries/316/base_insns | integer | 38 |
| ./entries/316/target_insns | integer | 38 |
| ./entries/316/export_name_of_target | null |  |
| ./entries/316/note | string |  |
| ./entries/316/origin_version | string | 2.06 |
| ./entries/316/match | string | exact |
| ./entries/316/boundary_source | string | matched instruction window |
| ./entries/317 | object | 17 |
| ./entries/317/name | string | CD_IOCTL |
| ./entries/317/start | integer | 150224 |
| ./entries/317/end | integer | 150257 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.06 |
| ./entries/317/method | string | exact |
| ./entries/317/quality | integer | 1 |
| ./entries/317/exact | boolean | true |
| ./entries/317/base_start | integer | 140468 |
| ./entries/317/base_end | integer | 140501 |
| ./entries/317/base_insns | integer | 12 |
| ./entries/317/target_insns | integer | 12 |
| ./entries/317/export_name_of_target | null |  |
| ./entries/317/note | string |  |
| ./entries/317/origin_version | string | 2.06 |
| ./entries/317/match | string | exact |
| ./entries/317/boundary_source | string | matched instruction window |
| ./entries/318 | object | 17 |
| ./entries/318/name | string | CD_DEVINFO |
| ./entries/318/start | integer | 150260 |
| ./entries/318/end | integer | 150281 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.06 |
| ./entries/318/method | string | exact |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 140504 |
| ./entries/318/base_end | integer | 140525 |
| ./entries/318/base_insns | integer | 10 |
| ./entries/318/target_insns | integer | 10 |
| ./entries/318/export_name_of_target | null |  |
| ./entries/318/note | string |  |
| ./entries/318/origin_version | string | 2.06 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/319 | object | 17 |
| ./entries/319/name | string | clibfilesize |
| ./entries/319/start | integer | 151092 |
| ./entries/319/end | integer | 151241 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.06 |
| ./entries/319/method | string | exact |
| ./entries/319/quality | integer | 1 |
| ./entries/319/exact | boolean | true |
| ./entries/319/base_start | integer | 141336 |
| ./entries/319/base_end | integer | 141485 |
| ./entries/319/base_insns | integer | 48 |
| ./entries/319/target_insns | integer | 48 |
| ./entries/319/export_name_of_target | null |  |
| ./entries/319/note | string |  |
| ./entries/319/origin_version | string | 2.06 |
| ./entries/319/match | string | exact |
| ./entries/319/boundary_source | string | matched instruction window |
| ./entries/320 | object | 17 |
| ./entries/320/name | string | cliboffset |
| ./entries/320/start | integer | 151244 |
| ./entries/320/end | integer | 151413 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.06 |
| ./entries/320/method | string | exact |
| ./entries/320/quality | integer | 1 |
| ./entries/320/exact | boolean | true |
| ./entries/320/base_start | integer | 141488 |
| ./entries/320/base_end | integer | 141657 |
| ./entries/320/base_insns | integer | 50 |
| ./entries/320/target_insns | integer | 50 |
| ./entries/320/export_name_of_target | null |  |
| ./entries/320/note | string |  |
| ./entries/320/origin_version | string | 2.06 |
| ./entries/320/match | string | exact |
| ./entries/320/boundary_source | string | matched instruction window |
| ./entries/321 | object | 17 |
| ./entries/321/name | string | clibfopen |
| ./entries/321/start | integer | 151416 |
| ./entries/321/end | integer | 151817 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.06 |
| ./entries/321/method | string | exact |
| ./entries/321/quality | integer | 1 |
| ./entries/321/exact | boolean | true |
| ./entries/321/base_start | integer | 141660 |
| ./entries/321/base_end | integer | 142061 |
| ./entries/321/base_insns | integer | 130 |
| ./entries/321/target_insns | integer | 130 |
| ./entries/321/export_name_of_target | null |  |
| ./entries/321/note | string |  |
| ./entries/321/origin_version | string | 2.06 |
| ./entries/321/match | string | exact |
| ./entries/321/boundary_source | string | matched instruction window |
| ./entries/322 | object | 17 |
| ./entries/322/name | string | insert |
| ./entries/322/start | integer | 183504 |
| ./entries/322/end | integer | 184228 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.06 |
| ./entries/322/method | string | exact |
| ./entries/322/quality | integer | 1 |
| ./entries/322/exact | boolean | true |
| ./entries/322/base_start | integer | 173748 |
| ./entries/322/base_end | integer | 174472 |
| ./entries/322/base_insns | integer | 198 |
| ./entries/322/target_insns | integer | 198 |
| ./entries/322/export_name_of_target | null |  |
| ./entries/322/note | string |  |
| ./entries/322/origin_version | string | 2.06 |
| ./entries/322/match | string | exact |
| ./entries/322/boundary_source | string | matched instruction window |
| ./entries/323 | object | 17 |
| ./entries/323/name | string | _delete |
| ./entries/323/start | integer | 184232 |
| ./entries/323/end | integer | 185055 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.06 |
| ./entries/323/method | string | exact |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 174476 |
| ./entries/323/base_end | integer | 175299 |
| ./entries/323/base_insns | integer | 205 |
| ./entries/323/target_insns | integer | 205 |
| ./entries/323/export_name_of_target | null |  |
| ./entries/323/note | string |  |
| ./entries/323/origin_version | string | 2.06 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/324 | object | 17 |
| ./entries/324/name | string | myputc |
| ./entries/324/start | integer | 185812 |
| ./entries/324/end | integer | 185901 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.06 |
| ./entries/324/method | string | exact |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 176056 |
| ./entries/324/base_end | integer | 176145 |
| ./entries/324/base_insns | integer | 27 |
| ./entries/324/target_insns | integer | 27 |
| ./entries/324/export_name_of_target | null |  |
| ./entries/324/note | string |  |
| ./entries/324/origin_version | string | 2.06 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/325 | object | 17 |
| ./entries/325/name | string | lzwexpand_to_mem |
| ./entries/325/start | integer | 186328 |
| ./entries/325/end | integer | 186397 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.06 |
| ./entries/325/method | string | exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 176572 |
| ./entries/325/base_end | integer | 176641 |
| ./entries/325/base_insns | integer | 23 |
| ./entries/325/target_insns | integer | 23 |
| ./entries/325/export_name_of_target | null |  |
| ./entries/325/note | string |  |
| ./entries/325/origin_version | string | 2.06 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/326 | object | 17 |
| ./entries/326/name | string | intr |
| ./entries/326/start | integer | 209316 |
| ./entries/326/end | integer | 209452 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.06 |
| ./entries/326/method | string | exact |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | boolean | true |
| ./entries/326/base_start | integer | 199560 |
| ./entries/326/base_end | integer | 199696 |
| ./entries/326/base_insns | integer | 34 |
| ./entries/326/target_insns | integer | 34 |
| ./entries/326/export_name_of_target | null |  |
| ./entries/326/note | string |  |
| ./entries/326/origin_version | string | 2.06 |
| ./entries/326/match | string | exact |
| ./entries/326/boundary_source | string | matched instruction window |
| ./entries/327 | object | 17 |
| ./entries/327/name | string | mgetgraphpos |
| ./entries/327/start | integer | 209492 |
| ./entries/327/end | integer | 209849 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.06 |
| ./entries/327/method | string | exact |
| ./entries/327/quality | integer | 1 |
| ./entries/327/exact | boolean | true |
| ./entries/327/base_start | integer | 199736 |
| ./entries/327/base_end | integer | 200093 |
| ./entries/327/base_insns | integer | 96 |
| ./entries/327/target_insns | integer | 96 |
| ./entries/327/export_name_of_target | null |  |
| ./entries/327/note | string |  |
| ./entries/327/origin_version | string | 2.06 |
| ./entries/327/match | string | exact |
| ./entries/327/boundary_source | string | matched instruction window |
| ./entries/328 | object | 17 |
| ./entries/328/name | string | domouse |
| ./entries/328/start | integer | 209852 |
| ./entries/328/end | integer | 210544 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.06 |
| ./entries/328/method | string | exact |
| ./entries/328/quality | integer | 1 |
| ./entries/328/exact | boolean | true |
| ./entries/328/base_start | integer | 200096 |
| ./entries/328/base_end | integer | 200788 |
| ./entries/328/base_insns | integer | 199 |
| ./entries/328/target_insns | integer | 199 |
| ./entries/328/export_name_of_target | null |  |
| ./entries/328/note | string |  |
| ./entries/328/origin_version | string | 2.06 |
| ./entries/328/match | string | exact |
| ./entries/328/boundary_source | string | matched instruction window |
| ./entries/329 | object | 17 |
| ./entries/329/name | string | ismouseinbox |
| ./entries/329/start | integer | 210548 |
| ./entries/329/end | integer | 210637 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.06 |
| ./entries/329/method | string | exact |
| ./entries/329/quality | integer | 1 |
| ./entries/329/exact | boolean | true |
| ./entries/329/base_start | integer | 200792 |
| ./entries/329/base_end | integer | 200881 |
| ./entries/329/base_insns | integer | 32 |
| ./entries/329/target_insns | integer | 32 |
| ./entries/329/export_name_of_target | null |  |
| ./entries/329/note | string |  |
| ./entries/329/origin_version | string | 2.06 |
| ./entries/329/match | string | exact |
| ./entries/329/boundary_source | string | matched instruction window |
| ./entries/330 | object | 17 |
| ./entries/330/name | string | mfreemem |
| ./entries/330/start | integer | 210640 |
| ./entries/330/end | integer | 210729 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.06 |
| ./entries/330/method | string | exact |
| ./entries/330/quality | integer | 1 |
| ./entries/330/exact | boolean | true |
| ./entries/330/base_start | integer | 200884 |
| ./entries/330/base_end | integer | 200973 |
| ./entries/330/base_insns | integer | 28 |
| ./entries/330/target_insns | integer | 28 |
| ./entries/330/export_name_of_target | null |  |
| ./entries/330/note | string |  |
| ./entries/330/origin_version | string | 2.06 |
| ./entries/330/match | string | exact |
| ./entries/330/boundary_source | string | matched instruction window |
| ./entries/331 | object | 17 |
| ./entries/331/name | string | mnewcursor |
| ./entries/331/start | integer | 210732 |
| ./entries/331/end | integer | 210774 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.06 |
| ./entries/331/method | string | exact |
| ./entries/331/quality | integer | 1 |
| ./entries/331/exact | boolean | true |
| ./entries/331/base_start | integer | 200976 |
| ./entries/331/base_end | integer | 201018 |
| ./entries/331/base_insns | integer | 15 |
| ./entries/331/target_insns | integer | 15 |
| ./entries/331/export_name_of_target | null |  |
| ./entries/331/note | string |  |
| ./entries/331/origin_version | string | 2.06 |
| ./entries/331/match | string | exact |
| ./entries/331/boundary_source | string | matched instruction window |
| ./entries/332 | object | 17 |
| ./entries/332/name | string | mgetbutton |
| ./entries/332/start | integer | 210896 |
| ./entries/332/end | integer | 211089 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.06 |
| ./entries/332/method | string | exact |
| ./entries/332/quality | integer | 1 |
| ./entries/332/exact | boolean | true |
| ./entries/332/base_start | integer | 201140 |
| ./entries/332/base_end | integer | 201333 |
| ./entries/332/base_insns | integer | 40 |
| ./entries/332/target_insns | integer | 40 |
| ./entries/332/export_name_of_target | null |  |
| ./entries/332/note | string |  |
| ./entries/332/origin_version | string | 2.06 |
| ./entries/332/match | string | exact |
| ./entries/332/boundary_source | string | matched instruction window |
| ./entries/333 | object | 17 |
| ./entries/333/name | string | mbutrelease |
| ./entries/333/start | integer | 211092 |
| ./entries/333/end | integer | 211181 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.06 |
| ./entries/333/method | string | exact |
| ./entries/333/quality | integer | 1 |
| ./entries/333/exact | boolean | true |
| ./entries/333/base_start | integer | 201336 |
| ./entries/333/base_end | integer | 201425 |
| ./entries/333/base_insns | integer | 20 |
| ./entries/333/target_insns | integer | 20 |
| ./entries/333/export_name_of_target | null |  |
| ./entries/333/note | string |  |
| ./entries/333/origin_version | string | 2.06 |
| ./entries/333/match | string | exact |
| ./entries/333/boundary_source | string | matched instruction window |
| ./entries/334 | object | 17 |
| ./entries/334/name | string | misbuttondown |
| ./entries/334/start | integer | 211184 |
| ./entries/334/end | integer | 211265 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.06 |
| ./entries/334/method | string | exact |
| ./entries/334/quality | integer | 1 |
| ./entries/334/exact | boolean | true |
| ./entries/334/base_start | integer | 201428 |
| ./entries/334/base_end | integer | 201509 |
| ./entries/334/base_insns | integer | 25 |
| ./entries/334/target_insns | integer | 25 |
| ./entries/334/export_name_of_target | null |  |
| ./entries/334/note | string |  |
| ./entries/334/origin_version | string | 2.06 |
| ./entries/334/match | string | exact |
| ./entries/334/boundary_source | string | matched instruction window |
| ./entries/335 | object | 17 |
| ./entries/335/name | string | mgetbuttonmask |
| ./entries/335/start | integer | 211268 |
| ./entries/335/end | integer | 211309 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.06 |
| ./entries/335/method | string | exact |
| ./entries/335/quality | integer | 1 |
| ./entries/335/exact | boolean | true |
| ./entries/335/base_start | integer | 201512 |
| ./entries/335/base_end | integer | 201553 |
| ./entries/335/base_insns | integer | 13 |
| ./entries/335/target_insns | integer | 13 |
| ./entries/335/export_name_of_target | null |  |
| ./entries/335/note | string |  |
| ./entries/335/origin_version | string | 2.06 |
| ./entries/335/match | string | exact |
| ./entries/335/boundary_source | string | matched instruction window |
| ./entries/336 | object | 17 |
| ./entries/336/name | string | mconfine |
| ./entries/336/start | integer | 211312 |
| ./entries/336/end | integer | 211436 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.06 |
| ./entries/336/method | string | exact |
| ./entries/336/quality | integer | 1 |
| ./entries/336/exact | boolean | true |
| ./entries/336/base_start | integer | 201556 |
| ./entries/336/base_end | integer | 201680 |
| ./entries/336/base_insns | integer | 30 |
| ./entries/336/target_insns | integer | 30 |
| ./entries/336/export_name_of_target | null |  |
| ./entries/336/note | string |  |
| ./entries/336/origin_version | string | 2.06 |
| ./entries/336/match | string | exact |
| ./entries/336/boundary_source | string | matched instruction window |
| ./entries/337 | object | 17 |
| ./entries/337/name | string | mgraphconfine |
| ./entries/337/start | integer | 211440 |
| ./entries/337/end | integer | 211546 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.06 |
| ./entries/337/method | string | exact |
| ./entries/337/quality | integer | 1 |
| ./entries/337/exact | boolean | true |
| ./entries/337/base_start | integer | 201684 |
| ./entries/337/base_end | integer | 201790 |
| ./entries/337/base_insns | integer | 26 |
| ./entries/337/target_insns | integer | 26 |
| ./entries/337/export_name_of_target | null |  |
| ./entries/337/note | string |  |
| ./entries/337/origin_version | string | 2.06 |
| ./entries/337/match | string | exact |
| ./entries/337/boundary_source | string | matched instruction window |
| ./entries/338 | object | 17 |
| ./entries/338/name | string | mgetpos |
| ./entries/338/start | integer | 211548 |
| ./entries/338/end | integer | 211626 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.06 |
| ./entries/338/method | string | exact |
| ./entries/338/quality | integer | 1 |
| ./entries/338/exact | boolean | true |
| ./entries/338/base_start | integer | 201792 |
| ./entries/338/base_end | integer | 201870 |
| ./entries/338/base_insns | integer | 21 |
| ./entries/338/target_insns | integer | 21 |
| ./entries/338/export_name_of_target | null |  |
| ./entries/338/note | string |  |
| ./entries/338/origin_version | string | 2.06 |
| ./entries/338/match | string | exact |
| ./entries/338/boundary_source | string | matched instruction window |
| ./entries/339 | object | 17 |
| ./entries/339/name | string | msetpos |
| ./entries/339/start | integer | 211628 |
| ./entries/339/end | integer | 211692 |
| ./entries/339/kind | string | transferred |
| ./entries/339/source_version | string | 2.06 |
| ./entries/339/method | string | exact |
| ./entries/339/quality | integer | 1 |
| ./entries/339/exact | boolean | true |
| ./entries/339/base_start | integer | 201872 |
| ./entries/339/base_end | integer | 201936 |
| ./entries/339/base_insns | integer | 17 |
| ./entries/339/target_insns | integer | 17 |
| ./entries/339/export_name_of_target | null |  |
| ./entries/339/note | string |  |
| ./entries/339/origin_version | string | 2.06 |
| ./entries/339/match | string | exact |
| ./entries/339/boundary_source | string | matched instruction window |
| ./entries/340 | object | 17 |
| ./entries/340/name | string | msetgraphpos |
| ./entries/340/start | integer | 211696 |
| ./entries/340/end | integer | 212074 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.06 |
| ./entries/340/method | string | exact |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | boolean | true |
| ./entries/340/base_start | integer | 201940 |
| ./entries/340/base_end | integer | 202318 |
| ./entries/340/base_insns | integer | 101 |
| ./entries/340/target_insns | integer | 101 |
| ./entries/340/export_name_of_target | null |  |
| ./entries/340/note | string |  |
| ./entries/340/origin_version | string | 2.06 |
| ./entries/340/match | string | exact |
| ./entries/340/boundary_source | string | matched instruction window |
| ./entries/341 | object | 17 |
| ./entries/341/name | string | mchangestyle |
| ./entries/341/start | integer | 212076 |
| ./entries/341/end | integer | 212131 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.06 |
| ./entries/341/method | string | exact |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | boolean | true |
| ./entries/341/base_start | integer | 202320 |
| ./entries/341/base_end | integer | 202375 |
| ./entries/341/base_insns | integer | 14 |
| ./entries/341/target_insns | integer | 14 |
| ./entries/341/export_name_of_target | null |  |
| ./entries/341/note | string |  |
| ./entries/341/origin_version | string | 2.06 |
| ./entries/341/match | string | exact |
| ./entries/341/boundary_source | string | matched instruction window |
| ./entries/342 | object | 17 |
| ./entries/342/name | string | mshow |
| ./entries/342/start | integer | 212132 |
| ./entries/342/end | integer | 212160 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.06 |
| ./entries/342/method | string | exact |
| ./entries/342/quality | integer | 1 |
| ./entries/342/exact | boolean | true |
| ./entries/342/base_start | integer | 202376 |
| ./entries/342/base_end | integer | 202404 |
| ./entries/342/base_insns | integer | 9 |
| ./entries/342/target_insns | integer | 9 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string |  |
| ./entries/342/origin_version | string | 2.06 |
| ./entries/342/match | string | exact |
| ./entries/342/boundary_source | string | matched instruction window |
| ./entries/343 | object | 17 |
| ./entries/343/name | string | mhide |
| ./entries/343/start | integer | 212164 |
| ./entries/343/end | integer | 212192 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.06 |
| ./entries/343/method | string | exact |
| ./entries/343/quality | integer | 1 |
| ./entries/343/exact | boolean | true |
| ./entries/343/base_start | integer | 202408 |
| ./entries/343/base_end | integer | 202436 |
| ./entries/343/base_insns | integer | 9 |
| ./entries/343/target_insns | integer | 9 |
| ./entries/343/export_name_of_target | null |  |
| ./entries/343/note | string |  |
| ./entries/343/origin_version | string | 2.06 |
| ./entries/343/match | string | exact |
| ./entries/343/boundary_source | string | matched instruction window |
| ./entries/344 | object | 17 |
| ./entries/344/name | string | msethotspot |
| ./entries/344/start | integer | 212196 |
| ./entries/344/end | integer | 212216 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.06 |
| ./entries/344/method | string | exact |
| ./entries/344/quality | integer | 1 |
| ./entries/344/exact | boolean | true |
| ./entries/344/base_start | integer | 202440 |
| ./entries/344/base_end | integer | 202460 |
| ./entries/344/base_insns | integer | 8 |
| ./entries/344/target_insns | integer | 8 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string |  |
| ./entries/344/origin_version | string | 2.06 |
| ./entries/344/match | string | exact |
| ./entries/344/boundary_source | string | matched instruction window |
| ./entries/345 | object | 17 |
| ./entries/345/name | string | minstalled |
| ./entries/345/start | integer | 212220 |
| ./entries/345/end | integer | 212277 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.06 |
| ./entries/345/method | string | exact |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | boolean | true |
| ./entries/345/base_start | integer | 202464 |
| ./entries/345/base_end | integer | 202521 |
| ./entries/345/base_insns | integer | 18 |
| ./entries/345/target_insns | integer | 18 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string |  |
| ./entries/345/origin_version | string | 2.06 |
| ./entries/345/match | string | exact |
| ./entries/345/boundary_source | string | matched instruction window |
| ./entries/346 | object | 17 |
| ./entries/346/name | string | can_see_from |
| ./entries/346/start | integer | 213592 |
| ./entries/346/end | integer | 213685 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.06 |
| ./entries/346/method | string | exact |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 203836 |
| ./entries/346/base_end | integer | 203929 |
| ./entries/346/base_insns | integer | 28 |
| ./entries/346/target_insns | integer | 28 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string |  |
| ./entries/346/origin_version | string | 2.06 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/347 | object | 17 |
| ./entries/347/name | string | try_this_square |
| ./entries/347/start | integer | 214348 |
| ./entries/347/end | integer | 215322 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.06 |
| ./entries/347/method | string | exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 204592 |
| ./entries/347/base_end | integer | 205566 |
| ./entries/347/base_insns | integer | 303 |
| ./entries/347/target_insns | integer | 303 |
| ./entries/347/export_name_of_target | null |  |
| ./entries/347/note | string |  |
| ./entries/347/origin_version | string | 2.06 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/348 | object | 17 |
| ./entries/348/name | string | __find_route |
| ./entries/348/start | integer | 215324 |
| ./entries/348/end | integer | 215637 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.06 |
| ./entries/348/method | string | exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 205568 |
| ./entries/348/base_end | integer | 205881 |
| ./entries/348/base_insns | integer | 107 |
| ./entries/348/target_insns | integer | 107 |
| ./entries/348/export_name_of_target | null |  |
| ./entries/348/note | string |  |
| ./entries/348/origin_version | string | 2.06 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/349 | object | 17 |
| ./entries/349/name | string | fixtoi |
| ./entries/349/start | integer | 218200 |
| ./entries/349/end | integer | 218236 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.06 |
| ./entries/349/method | string | exact-monotonic |
| ./entries/349/quality | integer | 1 |
| ./entries/349/exact | boolean | true |
| ./entries/349/base_start | integer | 208444 |
| ./entries/349/base_end | integer | 208480 |
| ./entries/349/base_insns | integer | 17 |
| ./entries/349/target_insns | integer | 17 |
| ./entries/349/export_name_of_target | null |  |
| ./entries/349/note | string | unique inside neighbour bounds |
| ./entries/349/origin_version | string | 2.06 |
| ./entries/349/match | string | exact |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/350 | object | 17 |
| ./entries/350/name | string | _getpixel |
| ./entries/350/start | integer | 218260 |
| ./entries/350/end | integer | 218319 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.06 |
| ./entries/350/method | string | exact-monotonic |
| ./entries/350/quality | integer | 1 |
| ./entries/350/exact | boolean | true |
| ./entries/350/base_start | integer | 208504 |
| ./entries/350/base_end | integer | 208563 |
| ./entries/350/base_insns | integer | 27 |
| ./entries/350/target_insns | integer | 27 |
| ./entries/350/export_name_of_target | null |  |
| ./entries/350/note | string | unique inside neighbour bounds |
| ./entries/350/origin_version | string | 2.06 |
| ./entries/350/match | string | exact |
| ./entries/350/boundary_source | string | matched instruction window |
| ./entries/351 | object | 17 |
| ./entries/351/name | string | _putpixel |
| ./entries/351/start | integer | 218320 |
| ./entries/351/end | integer | 218374 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.06 |
| ./entries/351/method | string | exact-monotonic |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 208564 |
| ./entries/351/base_end | integer | 208618 |
| ./entries/351/base_insns | integer | 25 |
| ./entries/351/target_insns | integer | 25 |
| ./entries/351/export_name_of_target | null |  |
| ./entries/351/note | string | unique inside neighbour bounds |
| ./entries/351/origin_version | string | 2.06 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/352 | object | 17 |
| ./entries/352/name | string | bmp_read_line |
| ./entries/352/start | integer | 218376 |
| ./entries/352/end | integer | 218414 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.06 |
| ./entries/352/method | string | exact-monotonic |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 208620 |
| ./entries/352/base_end | integer | 208658 |
| ./entries/352/base_insns | integer | 20 |
| ./entries/352/target_insns | integer | 20 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string | unique inside neighbour bounds |
| ./entries/352/origin_version | string | 2.06 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/353 | object | 17 |
| ./entries/353/name | string | bmp_write_line |
| ./entries/353/start | integer | 218416 |
| ./entries/353/end | integer | 218454 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.06 |
| ./entries/353/method | string | exact-monotonic |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 208660 |
| ./entries/353/base_end | integer | 208698 |
| ./entries/353/base_insns | integer | 20 |
| ./entries/353/target_insns | integer | 20 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string | unique inside neighbour bounds |
| ./entries/353/origin_version | string | 2.06 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/354 | object | 17 |
| ./entries/354/name | string | getpixel |
| ./entries/354/start | integer | 218456 |
| ./entries/354/end | integer | 218507 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.06 |
| ./entries/354/method | string | exact-monotonic |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 208700 |
| ./entries/354/base_end | integer | 208751 |
| ./entries/354/base_insns | integer | 27 |
| ./entries/354/target_insns | integer | 27 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string | unique inside neighbour bounds |
| ./entries/354/origin_version | string | 2.06 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/355 | object | 17 |
| ./entries/355/name | string | fget_long |
| ./entries/355/start | integer | 218644 |
| ./entries/355/end | integer | 218681 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.06 |
| ./entries/355/method | string | exact-monotonic |
| ./entries/355/quality | integer | 1 |
| ./entries/355/exact | boolean | true |
| ./entries/355/base_start | integer | 208888 |
| ./entries/355/base_end | integer | 208925 |
| ./entries/355/base_insns | integer | 17 |
| ./entries/355/target_insns | integer | 17 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string | unique inside neighbour bounds |
| ./entries/355/origin_version | string | 2.06 |
| ./entries/355/match | string | exact |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/356 | object | 17 |
| ./entries/356/name | string | load_script_configuration |
| ./entries/356/start | integer | 218780 |
| ./entries/356/end | integer | 218893 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.06 |
| ./entries/356/method | string | exact |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 209024 |
| ./entries/356/base_end | integer | 209137 |
| ./entries/356/base_insns | integer | 41 |
| ./entries/356/target_insns | integer | 41 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string |  |
| ./entries/356/origin_version | string | 2.06 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/357 | object | 17 |
| ./entries/357/name | string | save_script_configuration |
| ./entries/357/start | integer | 218896 |
| ./entries/357/end | integer | 218913 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.06 |
| ./entries/357/method | string | exact-monotonic |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 209140 |
| ./entries/357/base_end | integer | 209157 |
| ./entries/357/base_insns | integer | 7 |
| ./entries/357/target_insns | integer | 7 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string | unique inside neighbour bounds |
| ./entries/357/origin_version | string | 2.06 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/358 | object | 17 |
| ./entries/358/name | string | xfree |
| ./entries/358/start | integer | 654524 |
| ./entries/358/end | integer | 654541 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.06 |
| ./entries/358/method | string | exact |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | boolean | true |
| ./entries/358/base_start | integer | 643664 |
| ./entries/358/base_end | integer | 643681 |
| ./entries/358/base_insns | integer | 9 |
| ./entries/358/target_insns | integer | 9 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string |  |
| ./entries/358/origin_version | string | 2.06 |
| ./entries/358/match | string | exact |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/359 | object | 17 |
| ./entries/359/name | string | _npxsetup |
| ./entries/359/start | integer | 663348 |
| ./entries/359/end | integer | 663689 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.06 |
| ./entries/359/method | string | exact |
| ./entries/359/quality | integer | 1 |
| ./entries/359/exact | boolean | true |
| ./entries/359/base_start | integer | 653592 |
| ./entries/359/base_end | integer | 653933 |
| ./entries/359/base_insns | integer | 105 |
| ./entries/359/target_insns | integer | 105 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string |  |
| ./entries/359/origin_version | string | 2.06 |
| ./entries/359/match | string | exact |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/360 | object | 17 |
| ./entries/360/name | string | setup_core_selector |
| ./entries/360/start | integer | 663744 |
| ./entries/360/end | integer | 663796 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.06 |
| ./entries/360/method | string | exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 653988 |
| ./entries/360/base_end | integer | 654040 |
| ./entries/360/base_insns | integer | 18 |
| ./entries/360/target_insns | integer | 18 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string |  |
| ./entries/360/origin_version | string | 2.06 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/361 | object | 17 |
| ./entries/361/name | string | setup_screens |
| ./entries/361/start | integer | 663800 |
| ./entries/361/end | integer | 663913 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.06 |
| ./entries/361/method | string | exact |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 654044 |
| ./entries/361/base_end | integer | 654157 |
| ./entries/361/base_insns | integer | 27 |
| ./entries/361/target_insns | integer | 27 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string |  |
| ./entries/361/origin_version | string | 2.06 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/362 | object | 17 |
| ./entries/362/name | string | setup_go32_info_block |
| ./entries/362/start | integer | 663916 |
| ./entries/362/end | integer | 664054 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.06 |
| ./entries/362/method | string | exact |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 654160 |
| ./entries/362/base_end | integer | 654298 |
| ./entries/362/base_insns | integer | 32 |
| ./entries/362/target_insns | integer | 32 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string |  |
| ./entries/362/origin_version | string | 2.06 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/363 | object | 17 |
| ./entries/363/name | string | setup_environment |
| ./entries/363/start | integer | 664056 |
| ./entries/363/end | integer | 664394 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.06 |
| ./entries/363/method | string | exact |
| ./entries/363/quality | integer | 1 |
| ./entries/363/exact | boolean | true |
| ./entries/363/base_start | integer | 654300 |
| ./entries/363/base_end | integer | 654638 |
| ./entries/363/base_insns | integer | 123 |
| ./entries/363/target_insns | integer | 123 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string |  |
| ./entries/363/origin_version | string | 2.06 |
| ./entries/363/match | string | exact |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/364 | object | 17 |
| ./entries/364/name | string | __djgpp_hw_exception |
| ./entries/364/start | integer | 665380 |
| ./entries/364/end | integer | 665439 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.06 |
| ./entries/364/method | string | exact |
| ./entries/364/quality | integer | 1 |
| ./entries/364/exact | boolean | true |
| ./entries/364/base_start | integer | 655624 |
| ./entries/364/base_end | integer | 655683 |
| ./entries/364/base_insns | integer | 20 |
| ./entries/364/target_insns | integer | 20 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string |  |
| ./entries/364/origin_version | string | 2.06 |
| ./entries/364/match | string | exact |
| ./entries/364/boundary_source | string | matched instruction window |
| ./entries/365 | object | 17 |
| ./entries/365/name | string | fread |
| ./entries/365/start | integer | 666376 |
| ./entries/365/end | integer | 666673 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.06 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 656620 |
| ./entries/365/base_end | integer | 656917 |
| ./entries/365/base_insns | integer | 125 |
| ./entries/365/target_insns | integer | 125 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.06 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/366 | object | 17 |
| ./entries/366/name | string | fclose |
| ./entries/366/start | integer | 666676 |
| ./entries/366/end | integer | 666847 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.06 |
| ./entries/366/method | string | exact |
| ./entries/366/quality | integer | 1 |
| ./entries/366/exact | boolean | true |
| ./entries/366/base_start | integer | 656920 |
| ./entries/366/base_end | integer | 657091 |
| ./entries/366/base_insns | integer | 52 |
| ./entries/366/target_insns | integer | 52 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string |  |
| ./entries/366/origin_version | string | 2.06 |
| ./entries/366/match | string | exact |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/367 | object | 17 |
| ./entries/367/name | string | feof |
| ./entries/367/start | integer | 666848 |
| ./entries/367/end | integer | 666861 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.06 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 657092 |
| ./entries/367/base_end | integer | 657105 |
| ./entries/367/base_insns | integer | 7 |
| ./entries/367/target_insns | integer | 7 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.06 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/368 | object | 17 |
| ./entries/368/name | string | fseek |
| ./entries/368/start | integer | 666864 |
| ./entries/368/end | integer | 667103 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.06 |
| ./entries/368/method | string | exact |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | boolean | true |
| ./entries/368/base_start | integer | 657108 |
| ./entries/368/base_end | integer | 657347 |
| ./entries/368/base_insns | integer | 90 |
| ./entries/368/target_insns | integer | 90 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string |  |
| ./entries/368/origin_version | string | 2.06 |
| ./entries/368/match | string | exact |
| ./entries/368/boundary_source | string | matched instruction window |
| ./entries/369 | object | 17 |
| ./entries/369/name | string | fwrite |
| ./entries/369/start | integer | 667104 |
| ./entries/369/end | integer | 667633 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.06 |
| ./entries/369/method | string | exact |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 657348 |
| ./entries/369/base_end | integer | 657877 |
| ./entries/369/base_insns | integer | 210 |
| ./entries/369/target_insns | integer | 210 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string |  |
| ./entries/369/origin_version | string | 2.06 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/370 | object | 12 |
| ./entries/370/name | string | StrComp |
| ./entries/370/start | integer | 667636 |
| ./entries/370/end | integer | 667675 |
| ./entries/370/kind | string | export-alias |
| ./entries/370/source_version | string | 2.07 |
| ./entries/370/method | string | export-alias |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/note | string | script export name for transferred strcmp |
| ./entries/370/origin_version | string | 2.07 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/371 | object | 17 |
| ./entries/371/name | string | strcmp |
| ./entries/371/start | integer | 667636 |
| ./entries/371/end | integer | 667675 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.06 |
| ./entries/371/method | string | export-anchor-exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 657880 |
| ./entries/371/base_end | integer | 657919 |
| ./entries/371/base_insns | integer | 22 |
| ./entries/371/target_insns | integer | 22 |
| ./entries/371/export_name_of_target | string | StrComp |
| ./entries/371/note | string | base export StrComp -> target 0xa2ff4; end by next-prologue+last-ret |
| ./entries/371/origin_version | string | 2.06 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/372 | object | 17 |
| ./entries/372/name | string | fileno |
| ./entries/372/start | integer | 667676 |
| ./entries/372/end | integer | 667695 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.06 |
| ./entries/372/method | string | exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 657920 |
| ./entries/372/base_end | integer | 657939 |
| ./entries/372/base_insns | integer | 9 |
| ./entries/372/target_insns | integer | 9 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string |  |
| ./entries/372/origin_version | string | 2.06 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/373 | object | 17 |
| ./entries/373/name | string | malloc |
| ./entries/373/start | integer | 667704 |
| ./entries/373/end | integer | 667920 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.06 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 657948 |
| ./entries/373/base_end | integer | 658164 |
| ./entries/373/base_insns | integer | 74 |
| ./entries/373/target_insns | integer | 74 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.06 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/374 | object | 17 |
| ./entries/374/name | string | morecore |
| ./entries/374/start | integer | 667924 |
| ./entries/374/end | integer | 668025 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.06 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 658168 |
| ./entries/374/base_end | integer | 658269 |
| ./entries/374/base_insns | integer | 43 |
| ./entries/374/target_insns | integer | 43 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.06 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/375 | object | 17 |
| ./entries/375/name | string | free |
| ./entries/375/start | integer | 668028 |
| ./entries/375/end | integer | 668073 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.06 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 658272 |
| ./entries/375/base_end | integer | 658317 |
| ./entries/375/base_insns | integer | 16 |
| ./entries/375/target_insns | integer | 16 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.06 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/376 | object | 17 |
| ./entries/376/name | string | realloc |
| ./entries/376/start | integer | 668076 |
| ./entries/376/end | integer | 668266 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.06 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 658320 |
| ./entries/376/base_end | integer | 658510 |
| ./entries/376/base_insns | integer | 75 |
| ./entries/376/target_insns | integer | 75 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.06 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/377 | object | 12 |
| ./entries/377/name | string | StrLen |
| ./entries/377/start | integer | 668268 |
| ./entries/377/end | integer | 668301 |
| ./entries/377/kind | string | export-alias |
| ./entries/377/source_version | string | 2.07 |
| ./entries/377/method | string | export-alias |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/note | string | script export name for transferred strlen |
| ./entries/377/origin_version | string | 2.07 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/378 | object | 17 |
| ./entries/378/name | string | strlen |
| ./entries/378/start | integer | 668268 |
| ./entries/378/end | integer | 668301 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.06 |
| ./entries/378/method | string | export-anchor-exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 658512 |
| ./entries/378/base_end | integer | 658545 |
| ./entries/378/base_insns | integer | 20 |
| ./entries/378/target_insns | integer | 20 |
| ./entries/378/export_name_of_target | string | StrLen |
| ./entries/378/note | string | base export StrLen -> target 0xa326c; end by next-prologue+last-ret |
| ./entries/378/origin_version | string | 2.06 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/379 | object | 17 |
| ./entries/379/name | string | vsprintf |
| ./entries/379/start | integer | 668304 |
| ./entries/379/end | integer | 668358 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.06 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 658548 |
| ./entries/379/base_end | integer | 658602 |
| ./entries/379/base_insns | integer | 20 |
| ./entries/379/target_insns | integer | 20 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.06 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/380 | object | 17 |
| ./entries/380/name | string | fopen |
| ./entries/380/start | integer | 668488 |
| ./entries/380/end | integer | 668798 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.06 |
| ./entries/380/method | string | exact |
| ./entries/380/quality | integer | 1 |
| ./entries/380/exact | boolean | true |
| ./entries/380/base_start | integer | 658732 |
| ./entries/380/base_end | integer | 659042 |
| ./entries/380/base_insns | integer | 111 |
| ./entries/380/target_insns | integer | 111 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string |  |
| ./entries/380/origin_version | string | 2.06 |
| ./entries/380/match | string | exact |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/381 | object | 17 |
| ./entries/381/name | string | ftell |
| ./entries/381/start | integer | 668800 |
| ./entries/381/end | integer | 668894 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.06 |
| ./entries/381/method | string | exact |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 659044 |
| ./entries/381/base_end | integer | 659138 |
| ./entries/381/base_insns | integer | 39 |
| ./entries/381/target_insns | integer | 39 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string |  |
| ./entries/381/origin_version | string | 2.06 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/382 | object | 17 |
| ./entries/382/name | string | ferror |
| ./entries/382/start | integer | 669016 |
| ./entries/382/end | integer | 669031 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.06 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 659260 |
| ./entries/382/base_end | integer | 659275 |
| ./entries/382/base_insns | integer | 7 |
| ./entries/382/target_insns | integer | 7 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.06 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/383 | object | 17 |
| ./entries/383/name | string | putw |
| ./entries/383/start | integer | 669032 |
| ./entries/383/end | integer | 669085 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.06 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 659276 |
| ./entries/383/base_end | integer | 659329 |
| ./entries/383/base_insns | integer | 26 |
| ./entries/383/target_insns | integer | 26 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.06 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/384 | object | 17 |
| ./entries/384/name | string | memcpy |
| ./entries/384/start | integer | 669096 |
| ./entries/384/end | integer | 669121 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.06 |
| ./entries/384/method | string | exact |
| ./entries/384/quality | integer | 1 |
| ./entries/384/exact | boolean | true |
| ./entries/384/base_start | integer | 659340 |
| ./entries/384/base_end | integer | 659365 |
| ./entries/384/base_insns | integer | 13 |
| ./entries/384/target_insns | integer | 13 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string |  |
| ./entries/384/origin_version | string | 2.06 |
| ./entries/384/match | string | exact |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/385 | object | 17 |
| ./entries/385/name | string | memset |
| ./entries/385/start | integer | 669124 |
| ./entries/385/end | integer | 669184 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.06 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 659368 |
| ./entries/385/base_end | integer | 659428 |
| ./entries/385/base_insns | integer | 28 |
| ./entries/385/target_insns | integer | 28 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.06 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/386 | object | 17 |
| ./entries/386/name | string | sprintf |
| ./entries/386/start | integer | 669188 |
| ./entries/386/end | integer | 669241 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.06 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 659432 |
| ./entries/386/base_end | integer | 659485 |
| ./entries/386/base_insns | integer | 19 |
| ./entries/386/target_insns | integer | 19 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.06 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/387 | object | 12 |
| ./entries/387/name | string | StrCopy |
| ./entries/387/start | integer | 669244 |
| ./entries/387/end | integer | 669280 |
| ./entries/387/kind | string | export-alias |
| ./entries/387/source_version | string | 2.07 |
| ./entries/387/method | string | export-alias |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/note | string | script export name for transferred strcpy |
| ./entries/387/origin_version | string | 2.07 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/388 | object | 17 |
| ./entries/388/name | string | strcpy |
| ./entries/388/start | integer | 669244 |
| ./entries/388/end | integer | 669280 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.06 |
| ./entries/388/method | string | export-anchor-exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 659488 |
| ./entries/388/base_end | integer | 659524 |
| ./entries/388/base_insns | integer | 20 |
| ./entries/388/target_insns | integer | 20 |
| ./entries/388/export_name_of_target | string | StrCopy |
| ./entries/388/note | string | base export StrCopy -> target 0xa363c; end by next-prologue+last-ret |
| ./entries/388/origin_version | string | 2.06 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/389 | object | 17 |
| ./entries/389/name | string | printf |
| ./entries/389/start | integer | 669284 |
| ./entries/389/end | integer | 669323 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.06 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 659528 |
| ./entries/389/base_end | integer | 659567 |
| ./entries/389/base_insns | integer | 14 |
| ./entries/389/target_insns | integer | 14 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.06 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/390 | object | 17 |
| ./entries/390/name | string | exit |
| ./entries/390/start | integer | 669324 |
| ./entries/390/end | integer | 669422 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.06 |
| ./entries/390/method | string | fuzzy |
| ./entries/390/quality | number | 0.9722 |
| ./entries/390/exact | boolean | false |
| ./entries/390/base_start | integer | 659568 |
| ./entries/390/base_end | integer | 659666 |
| ./entries/390/base_insns | integer | 36 |
| ./entries/390/target_insns | integer | 36 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/390/origin_version | string | 2.06 |
| ./entries/390/match | string | fuzzy |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/391 | object | 17 |
| ./entries/391/name | string | getw |
| ./entries/391/start | integer | 669496 |
| ./entries/391/end | integer | 669556 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.06 |
| ./entries/391/method | string | exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 668936 |
| ./entries/391/base_end | integer | 668996 |
| ./entries/391/base_insns | integer | 28 |
| ./entries/391/target_insns | integer | 28 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string |  |
| ./entries/391/origin_version | string | 2.06 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/392 | object | 17 |
| ./entries/392/name | string | puttext |
| ./entries/392/start | integer | 669560 |
| ./entries/392/end | integer | 669674 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.06 |
| ./entries/392/method | string | exact |
| ./entries/392/quality | integer | 1 |
| ./entries/392/exact | boolean | true |
| ./entries/392/base_start | integer | 659740 |
| ./entries/392/base_end | integer | 659854 |
| ./entries/392/base_insns | integer | 46 |
| ./entries/392/target_insns | integer | 46 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string |  |
| ./entries/392/origin_version | string | 2.06 |
| ./entries/392/match | string | exact |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/393 | object | 17 |
| ./entries/393/name | string | gettext |
| ./entries/393/start | integer | 669676 |
| ./entries/393/end | integer | 669790 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.06 |
| ./entries/393/method | string | exact |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 659856 |
| ./entries/393/base_end | integer | 659970 |
| ./entries/393/base_insns | integer | 46 |
| ./entries/393/target_insns | integer | 46 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string |  |
| ./entries/393/origin_version | string | 2.06 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/394 | object | 17 |
| ./entries/394/name | string | gotoxy |
| ./entries/394/start | integer | 669792 |
| ./entries/394/end | integer | 669852 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.06 |
| ./entries/394/method | string | exact |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 659972 |
| ./entries/394/base_end | integer | 660032 |
| ./entries/394/base_insns | integer | 21 |
| ./entries/394/target_insns | integer | 21 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string |  |
| ./entries/394/origin_version | string | 2.06 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/395 | object | 17 |
| ./entries/395/name | string | wherex |
| ./entries/395/start | integer | 669856 |
| ./entries/395/end | integer | 669893 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.06 |
| ./entries/395/method | string | exact |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 660036 |
| ./entries/395/base_end | integer | 660073 |
| ./entries/395/base_insns | integer | 15 |
| ./entries/395/target_insns | integer | 15 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string |  |
| ./entries/395/origin_version | string | 2.06 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/396 | object | 17 |
| ./entries/396/name | string | textcolor |
| ./entries/396/start | integer | 670120 |
| ./entries/396/end | integer | 670152 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.06 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 660300 |
| ./entries/396/base_end | integer | 660332 |
| ./entries/396/base_insns | integer | 11 |
| ./entries/396/target_insns | integer | 11 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.06 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/397 | object | 17 |
| ./entries/397/name | string | textbackground |
| ./entries/397/start | integer | 670156 |
| ./entries/397/end | integer | 670191 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.06 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 660336 |
| ./entries/397/base_end | integer | 660371 |
| ./entries/397/base_insns | integer | 12 |
| ./entries/397/target_insns | integer | 12 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.06 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/398 | object | 17 |
| ./entries/398/name | string | _setcursortype |
| ./entries/398/start | integer | 670272 |
| ./entries/398/end | integer | 670320 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.06 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 660452 |
| ./entries/398/base_end | integer | 660500 |
| ./entries/398/base_insns | integer | 20 |
| ./entries/398/target_insns | integer | 20 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.06 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/399 | object | 17 |
| ./entries/399/name | string | setcursor |
| ./entries/399/start | integer | 670324 |
| ./entries/399/end | integer | 670353 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.06 |
| ./entries/399/method | string | exact |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 660504 |
| ./entries/399/base_end | integer | 660533 |
| ./entries/399/base_insns | integer | 12 |
| ./entries/399/target_insns | integer | 12 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string |  |
| ./entries/399/origin_version | string | 2.06 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/400 | object | 17 |
| ./entries/400/name | string | fillrow |
| ./entries/400/start | integer | 670500 |
| ./entries/400/end | integer | 670601 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.06 |
| ./entries/400/method | string | exact |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 660680 |
| ./entries/400/base_end | integer | 660781 |
| ./entries/400/base_insns | integer | 42 |
| ./entries/400/target_insns | integer | 42 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string |  |
| ./entries/400/origin_version | string | 2.06 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/401 | object | 17 |
| ./entries/401/name | string | clrscr |
| ./entries/401/start | integer | 670604 |
| ./entries/401/end | integer | 670788 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.06 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 660784 |
| ./entries/401/base_end | integer | 660968 |
| ./entries/401/base_insns | integer | 58 |
| ./entries/401/target_insns | integer | 58 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.06 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/402 | object | 17 |
| ./entries/402/name | string | putch |
| ./entries/402/start | integer | 670792 |
| ./entries/402/end | integer | 671067 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.06 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 660972 |
| ./entries/402/base_end | integer | 661247 |
| ./entries/402/base_insns | integer | 89 |
| ./entries/402/target_insns | integer | 89 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.06 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/403 | object | 17 |
| ./entries/403/name | string | getche |
| ./entries/403/start | integer | 671068 |
| ./entries/403/end | integer | 671102 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.06 |
| ./entries/403/method | string | exact |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 661248 |
| ./entries/403/base_end | integer | 661282 |
| ./entries/403/base_insns | integer | 13 |
| ./entries/403/target_insns | integer | 13 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string |  |
| ./entries/403/origin_version | string | 2.06 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/404 | object | 17 |
| ./entries/404/name | string | getch |
| ./entries/404/start | integer | 671104 |
| ./entries/404/end | integer | 671158 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.06 |
| ./entries/404/method | string | exact |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 661284 |
| ./entries/404/base_end | integer | 661338 |
| ./entries/404/base_insns | integer | 17 |
| ./entries/404/target_insns | integer | 17 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string |  |
| ./entries/404/origin_version | string | 2.06 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/405 | object | 17 |
| ./entries/405/name | string | ungetch |
| ./entries/405/start | integer | 671160 |
| ./entries/405/end | integer | 671198 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.06 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 661340 |
| ./entries/405/base_end | integer | 661378 |
| ./entries/405/base_insns | integer | 12 |
| ./entries/405/target_insns | integer | 12 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.06 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/406 | object | 17 |
| ./entries/406/name | string | _conio_kbhit |
| ./entries/406/start | integer | 671200 |
| ./entries/406/end | integer | 671226 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.06 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 661380 |
| ./entries/406/base_end | integer | 661406 |
| ./entries/406/base_insns | integer | 11 |
| ./entries/406/target_insns | integer | 11 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.06 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/407 | object | 17 |
| ./entries/407/name | string | run_setup |
| ./entries/407/start | integer | 671228 |
| ./entries/407/end | integer | 671237 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.06 |
| ./entries/407/method | string | exact-monotonic |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 661408 |
| ./entries/407/base_end | integer | 661417 |
| ./entries/407/base_insns | integer | 5 |
| ./entries/407/target_insns | integer | 5 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string | unique inside neighbour bounds |
| ./entries/407/origin_version | string | 2.06 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/408 | object | 17 |
| ./entries/408/name | string | delline |
| ./entries/408/start | integer | 671428 |
| ./entries/408/end | integer | 671615 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.06 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 661608 |
| ./entries/408/base_end | integer | 661795 |
| ./entries/408/base_insns | integer | 66 |
| ./entries/408/target_insns | integer | 66 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.06 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/409 | object | 17 |
| ./entries/409/name | string | cputs |
| ./entries/409/start | integer | 671712 |
| ./entries/409/end | integer | 672169 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.06 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 661892 |
| ./entries/409/base_end | integer | 662349 |
| ./entries/409/base_insns | integer | 141 |
| ./entries/409/target_insns | integer | 141 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.06 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/410 | object | 17 |
| ./entries/410/name | string | cprintf |
| ./entries/410/start | integer | 672172 |
| ./entries/410/end | integer | 672221 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.06 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 662352 |
| ./entries/410/base_end | integer | 662401 |
| ./entries/410/base_insns | integer | 20 |
| ./entries/410/target_insns | integer | 20 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.06 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/411 | object | 17 |
| ./entries/411/name | string | _gettextinfo |
| ./entries/411/start | integer | 672500 |
| ./entries/411/end | integer | 672602 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.06 |
| ./entries/411/method | string | exact |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 662680 |
| ./entries/411/base_end | integer | 662782 |
| ./entries/411/base_insns | integer | 34 |
| ./entries/411/target_insns | integer | 34 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string |  |
| ./entries/411/origin_version | string | 2.06 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/412 | object | 17 |
| ./entries/412/name | string | gettextinfo |
| ./entries/412/start | integer | 672604 |
| ./entries/412/end | integer | 672645 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.06 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 662784 |
| ./entries/412/base_end | integer | 662825 |
| ./entries/412/base_insns | integer | 13 |
| ./entries/412/target_insns | integer | 13 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.06 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/413 | object | 17 |
| ./entries/413/name | string | getvideomode |
| ./entries/413/start | integer | 672648 |
| ./entries/413/end | integer | 672685 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.06 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 662828 |
| ./entries/413/base_end | integer | 662865 |
| ./entries/413/base_insns | integer | 15 |
| ./entries/413/target_insns | integer | 15 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.06 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/414 | object | 17 |
| ./entries/414/name | string | bell |
| ./entries/414/start | integer | 672688 |
| ./entries/414/end | integer | 672714 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.06 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 662868 |
| ./entries/414/base_end | integer | 662894 |
| ./entries/414/base_insns | integer | 11 |
| ./entries/414/target_insns | integer | 11 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.06 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/415 | object | 17 |
| ./entries/415/name | string | get_screenattrib |
| ./entries/415/start | integer | 672716 |
| ./entries/415/end | integer | 672748 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.06 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 662896 |
| ./entries/415/base_end | integer | 662928 |
| ./entries/415/base_insns | integer | 13 |
| ./entries/415/target_insns | integer | 13 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.06 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/416 | object | 17 |
| ./entries/416/name | string | set_scan_lines_and_font |
| ./entries/416/start | integer | 672940 |
| ./entries/416/end | integer | 673032 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.06 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 663120 |
| ./entries/416/base_end | integer | 663212 |
| ./entries/416/base_insns | integer | 31 |
| ./entries/416/target_insns | integer | 31 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.06 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/417 | object | 17 |
| ./entries/417/name | string | maybe_create_8x10_font |
| ./entries/417/start | integer | 673036 |
| ./entries/417/end | integer | 673245 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.06 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 663216 |
| ./entries/417/base_end | integer | 663425 |
| ./entries/417/base_insns | integer | 67 |
| ./entries/417/target_insns | integer | 67 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.06 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/418 | object | 17 |
| ./entries/418/name | string | load_8x10_font |
| ./entries/418/start | integer | 673248 |
| ./entries/418/end | integer | 673317 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.06 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 663428 |
| ./entries/418/base_end | integer | 663497 |
| ./entries/418/base_insns | integer | 20 |
| ./entries/418/target_insns | integer | 20 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.06 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/419 | object | 17 |
| ./entries/419/name | string | set_scan_lines_and_8x10_font |
| ./entries/419/start | integer | 673320 |
| ./entries/419/end | integer | 673395 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.06 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 663500 |
| ./entries/419/base_end | integer | 663575 |
| ./entries/419/base_insns | integer | 25 |
| ./entries/419/target_insns | integer | 25 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.06 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/420 | object | 17 |
| ./entries/420/name | string | gppconio_init |
| ./entries/420/start | integer | 673820 |
| ./entries/420/end | integer | 673951 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.06 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 664000 |
| ./entries/420/base_end | integer | 664131 |
| ./entries/420/base_insns | integer | 28 |
| ./entries/420/target_insns | integer | 28 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.06 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/421 | object | 17 |
| ./entries/421/name | string | strcat |
| ./entries/421/start | integer | 673968 |
| ./entries/421/end | integer | 674012 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.06 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 664148 |
| ./entries/421/base_end | integer | 664192 |
| ./entries/421/base_insns | integer | 26 |
| ./entries/421/target_insns | integer | 26 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.06 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/422 | object | 17 |
| ./entries/422/name | string | calloc |
| ./entries/422/start | integer | 674032 |
| ./entries/422/end | integer | 674076 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.06 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 669000 |
| ./entries/422/base_end | integer | 669044 |
| ./entries/422/base_insns | integer | 22 |
| ./entries/422/target_insns | integer | 22 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.06 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/423 | object | 17 |
| ./entries/423/name | string | strstr |
| ./entries/423/start | integer | 674080 |
| ./entries/423/end | integer | 674171 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.06 |
| ./entries/423/method | string | exact |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 669048 |
| ./entries/423/base_end | integer | 669139 |
| ./entries/423/base_insns | integer | 49 |
| ./entries/423/target_insns | integer | 49 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string |  |
| ./entries/423/origin_version | string | 2.06 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/424 | object | 17 |
| ./entries/424/name | string | strnicmp |
| ./entries/424/start | integer | 674172 |
| ./entries/424/end | integer | 674258 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.06 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 671040 |
| ./entries/424/base_end | integer | 671126 |
| ./entries/424/base_insns | integer | 35 |
| ./entries/424/target_insns | integer | 35 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.06 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/425 | object | 17 |
| ./entries/425/name | string | delay |
| ./entries/425/start | integer | 674260 |
| ./entries/425/end | integer | 674346 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.06 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 677948 |
| ./entries/425/base_end | integer | 678034 |
| ./entries/425/base_insns | integer | 35 |
| ./entries/425/target_insns | integer | 35 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.06 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/426 | object | 17 |
| ./entries/426/name | string | rand |
| ./entries/426/start | integer | 674348 |
| ./entries/426/end | integer | 674463 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.06 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 669140 |
| ./entries/426/base_end | integer | 669255 |
| ./entries/426/base_insns | integer | 38 |
| ./entries/426/target_insns | integer | 38 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.06 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/427 | object | 17 |
| ./entries/427/name | string | srand |
| ./entries/427/start | integer | 674464 |
| ./entries/427/end | integer | 674485 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.06 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 669256 |
| ./entries/427/base_end | integer | 669277 |
| ./entries/427/base_insns | integer | 8 |
| ./entries/427/target_insns | integer | 8 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.06 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/428 | object | 17 |
| ./entries/428/name | string | strncpy |
| ./entries/428/start | integer | 674488 |
| ./entries/428/end | integer | 674547 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.06 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 669280 |
| ./entries/428/base_end | integer | 669339 |
| ./entries/428/base_insns | integer | 37 |
| ./entries/428/target_insns | integer | 37 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.06 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/429 | object | 17 |
| ./entries/429/name | string | gettime |
| ./entries/429/start | integer | 674548 |
| ./entries/429/end | integer | 674600 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.06 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 669340 |
| ./entries/429/base_end | integer | 669392 |
| ./entries/429/base_insns | integer | 21 |
| ./entries/429/target_insns | integer | 21 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.06 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/430 | object | 17 |
| ./entries/430/name | string | _dos_getdiskfree |
| ./entries/430/start | integer | 674604 |
| ./entries/430/end | integer | 674718 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.06 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 669396 |
| ./entries/430/base_end | integer | 669510 |
| ./entries/430/base_insns | integer | 33 |
| ./entries/430/target_insns | integer | 33 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.06 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/431 | object | 17 |
| ./entries/431/name | string | atexit |
| ./entries/431/start | integer | 674720 |
| ./entries/431/end | integer | 674773 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.06 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 669512 |
| ./entries/431/base_end | integer | 669565 |
| ./entries/431/base_insns | integer | 21 |
| ./entries/431/target_insns | integer | 21 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.06 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/432 | object | 17 |
| ./entries/432/name | string | time |
| ./entries/432/start | integer | 674776 |
| ./entries/432/end | integer | 674824 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.06 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 669568 |
| ./entries/432/base_end | integer | 669616 |
| ./entries/432/base_insns | integer | 21 |
| ./entries/432/target_insns | integer | 21 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.06 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/433 | object | 17 |
| ./entries/433/name | string | _go32_dpmi_lock_data |
| ./entries/433/start | integer | 674828 |
| ./entries/433/end | integer | 674915 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.06 |
| ./entries/433/method | string | exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 669620 |
| ./entries/433/base_end | integer | 669707 |
| ./entries/433/base_insns | integer | 37 |
| ./entries/433/target_insns | integer | 37 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string |  |
| ./entries/433/origin_version | string | 2.06 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/434 | object | 17 |
| ./entries/434/name | string | _go32_dpmi_lock_code |
| ./entries/434/start | integer | 674916 |
| ./entries/434/end | integer | 675003 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.06 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 669708 |
| ./entries/434/base_end | integer | 669795 |
| ./entries/434/base_insns | integer | 37 |
| ./entries/434/target_insns | integer | 37 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.06 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/435 | object | 17 |
| ./entries/435/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/435/start | integer | 675004 |
| ./entries/435/end | integer | 675500 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.06 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 669796 |
| ./entries/435/base_end | integer | 670292 |
| ./entries/435/base_insns | integer | 154 |
| ./entries/435/target_insns | integer | 154 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.06 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/436 | object | 17 |
| ./entries/436/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/436/start | integer | 675524 |
| ./entries/436/end | integer | 675944 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.06 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 670316 |
| ./entries/436/base_end | integer | 670736 |
| ./entries/436/base_insns | integer | 135 |
| ./entries/436/target_insns | integer | 135 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.06 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/437 | object | 17 |
| ./entries/437/name | string | fgets |
| ./entries/437/start | integer | 676012 |
| ./entries/437/end | integer | 676228 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.06 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 670820 |
| ./entries/437/base_end | integer | 671036 |
| ./entries/437/base_insns | integer | 85 |
| ./entries/437/target_insns | integer | 85 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.06 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/438 | object | 17 |
| ./entries/438/name | string | sscanf |
| ./entries/438/start | integer | 676232 |
| ./entries/438/end | integer | 676298 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.06 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 671128 |
| ./entries/438/base_end | integer | 671194 |
| ./entries/438/base_insns | integer | 25 |
| ./entries/438/target_insns | integer | 25 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.06 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/439 | object | 17 |
| ./entries/439/name | string | getenv |
| ./entries/439/start | integer | 676300 |
| ./entries/439/end | integer | 676390 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.06 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 671196 |
| ./entries/439/base_end | integer | 671286 |
| ./entries/439/base_insns | integer | 47 |
| ./entries/439/target_insns | integer | 47 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.06 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/440 | object | 17 |
| ./entries/440/name | string | fprintf |
| ./entries/440/start | integer | 676392 |
| ./entries/440/end | integer | 676521 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.06 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 671288 |
| ./entries/440/base_end | integer | 671417 |
| ./entries/440/base_insns | integer | 43 |
| ./entries/440/target_insns | integer | 43 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.06 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/441 | object | 17 |
| ./entries/441/name | string | __dpmi_int |
| ./entries/441/start | integer | 676524 |
| ./entries/441/end | integer | 676650 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.06 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 671420 |
| ./entries/441/base_end | integer | 671546 |
| ./entries/441/base_insns | integer | 37 |
| ./entries/441/target_insns | integer | 37 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.06 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/442 | object | 17 |
| ./entries/442/name | string | strncmp |
| ./entries/442/start | integer | 676668 |
| ./entries/442/end | integer | 676727 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.06 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 671564 |
| ./entries/442/base_end | integer | 671623 |
| ./entries/442/base_insns | integer | 33 |
| ./entries/442/target_insns | integer | 33 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.06 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/443 | object | 17 |
| ./entries/443/name | string | _get_volume_info |
| ./entries/443/start | integer | 676728 |
| ./entries/443/end | integer | 677155 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.06 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 671624 |
| ./entries/443/base_end | integer | 672051 |
| ./entries/443/base_insns | integer | 145 |
| ./entries/443/target_insns | integer | 145 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.06 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/444 | object | 17 |
| ./entries/444/name | string | _use_lfn |
| ./entries/444/start | integer | 677160 |
| ./entries/444/end | integer | 677434 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.06 |
| ./entries/444/method | string | fuzzy |
| ./entries/444/quality | number | 0.9822 |
| ./entries/444/exact | boolean | false |
| ./entries/444/base_start | integer | 672056 |
| ./entries/444/base_end | integer | 672330 |
| ./entries/444/base_insns | integer | 83 |
| ./entries/444/target_insns | integer | 86 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/444/origin_version | string | 2.06 |
| ./entries/444/match | string | fuzzy |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/445 | object | 17 |
| ./entries/445/name | string | strncat |
| ./entries/445/start | integer | 677436 |
| ./entries/445/end | integer | 677496 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.06 |
| ./entries/445/method | string | exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 672332 |
| ./entries/445/base_end | integer | 672392 |
| ./entries/445/base_insns | integer | 34 |
| ./entries/445/target_insns | integer | 34 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string |  |
| ./entries/445/origin_version | string | 2.06 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/446 | object | 17 |
| ./entries/446/name | string | __get_current_directory |
| ./entries/446/start | integer | 677500 |
| ./entries/446/end | integer | 677689 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.06 |
| ./entries/446/method | string | exact |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | boolean | true |
| ./entries/446/base_start | integer | 672396 |
| ./entries/446/base_end | integer | 672585 |
| ./entries/446/base_insns | integer | 64 |
| ./entries/446/target_insns | integer | 64 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string |  |
| ./entries/446/origin_version | string | 2.06 |
| ./entries/446/match | string | exact |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/447 | object | 17 |
| ./entries/447/name | string | _fixpath |
| ./entries/447/start | integer | 677692 |
| ./entries/447/end | integer | 678411 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.06 |
| ./entries/447/method | string | exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 672588 |
| ./entries/447/base_end | integer | 673307 |
| ./entries/447/base_insns | integer | 246 |
| ./entries/447/target_insns | integer | 246 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string |  |
| ./entries/447/origin_version | string | 2.06 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/448 | object | 17 |
| ./entries/448/name | string | memmove |
| ./entries/448/start | integer | 678412 |
| ./entries/448/end | integer | 678449 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.06 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 673308 |
| ./entries/448/base_end | integer | 673345 |
| ./entries/448/base_insns | integer | 23 |
| ./entries/448/target_insns | integer | 23 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.06 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/449 | object | 17 |
| ./entries/449/name | string | strchr |
| ./entries/449/start | integer | 678452 |
| ./entries/449/end | integer | 678493 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.06 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 673348 |
| ./entries/449/base_end | integer | 673389 |
| ./entries/449/base_insns | integer | 26 |
| ./entries/449/target_insns | integer | 26 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.06 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/450 | object | 17 |
| ./entries/450/name | string | try |
| ./entries/450/start | integer | 678520 |
| ./entries/450/end | integer | 678652 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.06 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 673416 |
| ./entries/450/base_end | integer | 673548 |
| ./entries/450/base_insns | integer | 41 |
| ./entries/450/target_insns | integer | 41 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.06 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/451 | object | 17 |
| ./entries/451/name | string | tmpnam |
| ./entries/451/start | integer | 678672 |
| ./entries/451/end | integer | 678905 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.06 |
| ./entries/451/method | string | fuzzy |
| ./entries/451/quality | number | 0.9924 |
| ./entries/451/exact | boolean | false |
| ./entries/451/base_start | integer | 673568 |
| ./entries/451/base_end | integer | 673801 |
| ./entries/451/base_insns | integer | 65 |
| ./entries/451/target_insns | integer | 66 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/451/origin_version | string | 2.06 |
| ./entries/451/match | string | fuzzy |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/452 | object | 17 |
| ./entries/452/name | string | pow |
| ./entries/452/start | integer | 679126 |
| ./entries/452/end | integer | 679225 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.06 |
| ./entries/452/method | string | exact |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 674022 |
| ./entries/452/base_end | integer | 674121 |
| ./entries/452/base_insns | integer | 42 |
| ./entries/452/target_insns | integer | 42 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string |  |
| ./entries/452/origin_version | string | 2.06 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/453 | object | 17 |
| ./entries/453/name | string | sin |
| ./entries/453/start | integer | 679236 |
| ./entries/453/end | integer | 679255 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.06 |
| ./entries/453/method | string | exact |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | boolean | true |
| ./entries/453/base_start | integer | 674132 |
| ./entries/453/base_end | integer | 674151 |
| ./entries/453/base_insns | integer | 8 |
| ./entries/453/target_insns | integer | 8 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string |  |
| ./entries/453/origin_version | string | 2.06 |
| ./entries/453/match | string | exact |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/454 | object | 17 |
| ./entries/454/name | string | _get_dos_version |
| ./entries/454/start | integer | 679436 |
| ./entries/454/end | integer | 679700 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.06 |
| ./entries/454/method | string | fuzzy |
| ./entries/454/quality | number | 0.9814 |
| ./entries/454/exact | boolean | false |
| ./entries/454/base_start | integer | 674332 |
| ./entries/454/base_end | integer | 674596 |
| ./entries/454/base_insns | integer | 79 |
| ./entries/454/target_insns | integer | 82 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/454/origin_version | string | 2.06 |
| ./entries/454/match | string | fuzzy |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/455 | object | 17 |
| ./entries/455/name | string | itox |
| ./entries/455/start | integer | 679704 |
| ./entries/455/end | integer | 679778 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.06 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 674600 |
| ./entries/455/base_end | integer | 674674 |
| ./entries/455/base_insns | integer | 34 |
| ./entries/455/target_insns | integer | 34 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.06 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/456 | object | 17 |
| ./entries/456/name | string | show_call_frame |
| ./entries/456/start | integer | 679988 |
| ./entries/456/end | integer | 680138 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.06 |
| ./entries/456/method | string | exact |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | boolean | true |
| ./entries/456/base_start | integer | 674884 |
| ./entries/456/base_end | integer | 675034 |
| ./entries/456/base_insns | integer | 55 |
| ./entries/456/target_insns | integer | 55 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string |  |
| ./entries/456/origin_version | string | 2.06 |
| ./entries/456/match | string | exact |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/457 | object | 17 |
| ./entries/457/name | string | dump_selector |
| ./entries/457/start | integer | 680424 |
| ./entries/457/end | integer | 680590 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.06 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 675320 |
| ./entries/457/base_end | integer | 675486 |
| ./entries/457/base_insns | integer | 59 |
| ./entries/457/target_insns | integer | 59 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.06 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/458 | object | 17 |
| ./entries/458/name | string | do_faulting_finish_message |
| ./entries/458/start | integer | 680764 |
| ./entries/458/end | integer | 681554 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.06 |
| ./entries/458/method | string | fuzzy |
| ./entries/458/quality | number | 0.9958 |
| ./entries/458/exact | boolean | false |
| ./entries/458/base_start | integer | 675660 |
| ./entries/458/base_end | integer | 676450 |
| ./entries/458/base_insns | integer | 236 |
| ./entries/458/target_insns | integer | 236 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/458/origin_version | string | 2.06 |
| ./entries/458/match | string | fuzzy |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/459 | object | 17 |
| ./entries/459/name | string | signal |
| ./entries/459/start | integer | 681560 |
| ./entries/459/end | integer | 681619 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.06 |
| ./entries/459/method | string | exact |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | boolean | true |
| ./entries/459/base_start | integer | 676456 |
| ./entries/459/base_end | integer | 676515 |
| ./entries/459/base_insns | integer | 17 |
| ./entries/459/target_insns | integer | 17 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string |  |
| ./entries/459/origin_version | string | 2.06 |
| ./entries/459/match | string | exact |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/460 | object | 17 |
| ./entries/460/name | string | raise |
| ./entries/460/start | integer | 681756 |
| ./entries/460/end | integer | 681967 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.06 |
| ./entries/460/method | string | exact |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | boolean | true |
| ./entries/460/base_start | integer | 676652 |
| ./entries/460/base_end | integer | 676863 |
| ./entries/460/base_insns | integer | 69 |
| ./entries/460/target_insns | integer | 69 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string |  |
| ./entries/460/origin_version | string | 2.06 |
| ./entries/460/match | string | exact |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/461 | object | 17 |
| ./entries/461/name | string | __djgpp_exception_toggle |
| ./entries/461/start | integer | 682124 |
| ./entries/461/end | integer | 682389 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.06 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 677020 |
| ./entries/461/base_end | integer | 677285 |
| ./entries/461/base_insns | integer | 77 |
| ./entries/461/target_insns | integer | 77 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.06 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/462 | object | 17 |
| ./entries/462/name | string | __djgpp_exception_setup |
| ./entries/462/start | integer | 682392 |
| ./entries/462/end | integer | 682689 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.06 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 677288 |
| ./entries/462/base_end | integer | 677585 |
| ./entries/462/base_insns | integer | 69 |
| ./entries/462/target_insns | integer | 69 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.06 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/463 | object | 17 |
| ./entries/463/name | string | __djgpp_set_ctrl_c |
| ./entries/463/start | integer | 682692 |
| ./entries/463/end | integer | 682739 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.06 |
| ./entries/463/method | string | exact |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 677588 |
| ./entries/463/base_end | integer | 677635 |
| ./entries/463/base_insns | integer | 17 |
| ./entries/463/target_insns | integer | 17 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string |  |
| ./entries/463/origin_version | string | 2.06 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/464 | object | 17 |
| ./entries/464/name | string | _exit |
| ./entries/464/start | integer | 682740 |
| ./entries/464/end | integer | 682779 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.06 |
| ./entries/464/method | string | fuzzy |
| ./entries/464/quality | number | 0.9091 |
| ./entries/464/exact | boolean | false |
| ./entries/464/base_start | integer | 677636 |
| ./entries/464/base_end | integer | 677675 |
| ./entries/464/base_insns | integer | 11 |
| ./entries/464/target_insns | integer | 11 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/464/origin_version | string | 2.06 |
| ./entries/464/match | string | fuzzy |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/465 | object | 17 |
| ./entries/465/name | string | _write |
| ./entries/465/start | integer | 682784 |
| ./entries/465/end | integer | 683017 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.06 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 677680 |
| ./entries/465/base_end | integer | 677913 |
| ./entries/465/base_insns | integer | 84 |
| ./entries/465/target_insns | integer | 84 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.06 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/466 | object | 17 |
| ./entries/466/name | string | fmod |
| ./entries/466/start | integer | 683020 |
| ./entries/466/end | integer | 683050 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.06 |
| ./entries/466/method | string | exact |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | boolean | true |
| ./entries/466/base_start | integer | 677916 |
| ./entries/466/base_end | integer | 677946 |
| ./entries/466/base_insns | integer | 15 |
| ./entries/466/target_insns | integer | 15 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string |  |
| ./entries/466/origin_version | string | 2.06 |
| ./entries/466/match | string | exact |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/467 | object | 17 |
| ./entries/467/name | string | strtol |
| ./entries/467/start | integer | 683052 |
| ./entries/467/end | integer | 683433 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.06 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 678036 |
| ./entries/467/base_end | integer | 678417 |
| ./entries/467/base_insns | integer | 132 |
| ./entries/467/target_insns | integer | 132 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.06 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/468 | object | 17 |
| ./entries/468/name | string | strpbrk |
| ./entries/468/start | integer | 683436 |
| ./entries/468/end | integer | 683501 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.06 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 678420 |
| ./entries/468/base_end | integer | 678485 |
| ./entries/468/base_insns | integer | 38 |
| ./entries/468/target_insns | integer | 38 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.06 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/469 | object | 17 |
| ./entries/469/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./entries/469/start | integer | 683520 |
| ./entries/469/end | integer | 683847 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.06 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 678504 |
| ./entries/469/base_end | integer | 678831 |
| ./entries/469/base_insns | integer | 107 |
| ./entries/469/target_insns | integer | 107 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.06 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/470 | object | 17 |
| ./entries/470/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./entries/470/start | integer | 683868 |
| ./entries/470/end | integer | 684199 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.06 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 678852 |
| ./entries/470/base_end | integer | 679183 |
| ./entries/470/base_insns | integer | 109 |
| ./entries/470/target_insns | integer | 109 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.06 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/471 | object | 17 |
| ./entries/471/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/471/start | integer | 684220 |
| ./entries/471/end | integer | 684270 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.06 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 679204 |
| ./entries/471/base_end | integer | 679254 |
| ./entries/471/base_insns | integer | 20 |
| ./entries/471/target_insns | integer | 20 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.06 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/472 | object | 17 |
| ./entries/472/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/472/start | integer | 684272 |
| ./entries/472/end | integer | 684315 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.06 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 679256 |
| ./entries/472/base_end | integer | 679299 |
| ./entries/472/base_insns | integer | 18 |
| ./entries/472/target_insns | integer | 18 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.06 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/473 | object | 17 |
| ./entries/473/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/473/start | integer | 684316 |
| ./entries/473/end | integer | 684359 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.06 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 679300 |
| ./entries/473/base_end | integer | 679343 |
| ./entries/473/base_insns | integer | 18 |
| ./entries/473/target_insns | integer | 18 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.06 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/474 | object | 17 |
| ./entries/474/name | string | __dpmi_allocate_dos_memory |
| ./entries/474/start | integer | 684360 |
| ./entries/474/end | integer | 684416 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.06 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 679344 |
| ./entries/474/base_end | integer | 679400 |
| ./entries/474/base_insns | integer | 23 |
| ./entries/474/target_insns | integer | 23 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.06 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/475 | object | 17 |
| ./entries/475/name | string | __dpmi_physical_address_mapping |
| ./entries/475/start | integer | 684420 |
| ./entries/475/end | integer | 684485 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.06 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 679404 |
| ./entries/475/base_end | integer | 679469 |
| ./entries/475/base_insns | integer | 26 |
| ./entries/475/target_insns | integer | 26 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.06 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/476 | object | 17 |
| ./entries/476/name | string | __dpmi_lock_linear_region |
| ./entries/476/start | integer | 684488 |
| ./entries/476/end | integer | 684542 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.06 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 679472 |
| ./entries/476/base_end | integer | 679526 |
| ./entries/476/base_insns | integer | 23 |
| ./entries/476/target_insns | integer | 23 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.06 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/477 | object | 17 |
| ./entries/477/name | string | __dpmi_free_physical_address_mapping |
| ./entries/477/start | integer | 684544 |
| ./entries/477/end | integer | 684586 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.06 |
| ./entries/477/method | string | exact |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 679528 |
| ./entries/477/base_end | integer | 679570 |
| ./entries/477/base_insns | integer | 17 |
| ./entries/477/target_insns | integer | 17 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string |  |
| ./entries/477/origin_version | string | 2.06 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/478 | object | 17 |
| ./entries/478/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/478/start | integer | 684588 |
| ./entries/478/end | integer | 684621 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.06 |
| ./entries/478/method | string | exact |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 679572 |
| ./entries/478/base_end | integer | 679605 |
| ./entries/478/base_insns | integer | 13 |
| ./entries/478/target_insns | integer | 13 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string |  |
| ./entries/478/origin_version | string | 2.06 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/479 | object | 17 |
| ./entries/479/name | string | __dpmi_set_segment_base_address |
| ./entries/479/start | integer | 684624 |
| ./entries/479/end | integer | 684666 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.06 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 679608 |
| ./entries/479/base_end | integer | 679650 |
| ./entries/479/base_insns | integer | 17 |
| ./entries/479/target_insns | integer | 17 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.06 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/480 | object | 17 |
| ./entries/480/name | string | __dpmi_set_segment_limit |
| ./entries/480/start | integer | 684668 |
| ./entries/480/end | integer | 684710 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.06 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 679652 |
| ./entries/480/base_end | integer | 679694 |
| ./entries/480/base_insns | integer | 17 |
| ./entries/480/target_insns | integer | 17 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.06 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/481 | object | 17 |
| ./entries/481/name | string | __dpmi_free_ldt_descriptor |
| ./entries/481/start | integer | 684712 |
| ./entries/481/end | integer | 684746 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.06 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 679696 |
| ./entries/481/base_end | integer | 679730 |
| ./entries/481/base_insns | integer | 15 |
| ./entries/481/target_insns | integer | 15 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.06 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/482 | object | 17 |
| ./entries/482/name | string | __dpmi_get_segment_base_address |
| ./entries/482/start | integer | 684748 |
| ./entries/482/end | integer | 684791 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.06 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 679732 |
| ./entries/482/base_end | integer | 679775 |
| ./entries/482/base_insns | integer | 18 |
| ./entries/482/target_insns | integer | 18 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.06 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/483 | object | 17 |
| ./entries/483/name | string | __dpmi_unlock_linear_region |
| ./entries/483/start | integer | 684792 |
| ./entries/483/end | integer | 684846 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.06 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 679776 |
| ./entries/483/base_end | integer | 679830 |
| ./entries/483/base_insns | integer | 23 |
| ./entries/483/target_insns | integer | 23 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.06 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/484 | object | 17 |
| ./entries/484/name | string | __djgpp_nearptr_enable |
| ./entries/484/start | integer | 684848 |
| ./entries/484/end | integer | 684942 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.06 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 679832 |
| ./entries/484/base_end | integer | 679926 |
| ./entries/484/base_insns | integer | 38 |
| ./entries/484/target_insns | integer | 38 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.06 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/485 | object | 17 |
| ./entries/485/name | string | __djgpp_nearptr_disable |
| ./entries/485/start | integer | 684944 |
| ./entries/485/end | integer | 685024 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.06 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 679928 |
| ./entries/485/base_end | integer | 680008 |
| ./entries/485/base_insns | integer | 25 |
| ./entries/485/target_insns | integer | 25 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.06 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/486 | object | 17 |
| ./entries/486/name | string | strtok |
| ./entries/486/start | integer | 685028 |
| ./entries/486/end | integer | 685159 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.06 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 680012 |
| ./entries/486/base_end | integer | 680143 |
| ./entries/486/base_insns | integer | 67 |
| ./entries/486/target_insns | integer | 67 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.06 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/487 | object | 17 |
| ./entries/487/name | string | __dpmi_free_dos_memory |
| ./entries/487/start | integer | 685160 |
| ./entries/487/end | integer | 685192 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.06 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 680144 |
| ./entries/487/base_end | integer | 680176 |
| ./entries/487/base_insns | integer | 13 |
| ./entries/487/target_insns | integer | 13 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.06 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/488 | object | 17 |
| ./entries/488/name | string | abort |
| ./entries/488/start | integer | 685196 |
| ./entries/488/end | integer | 685215 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.06 |
| ./entries/488/method | string | fuzzy |
| ./entries/488/quality | number | 0.875 |
| ./entries/488/exact | boolean | false |
| ./entries/488/base_start | integer | 680180 |
| ./entries/488/base_end | integer | 680199 |
| ./entries/488/base_insns | integer | 8 |
| ./entries/488/target_insns | integer | 8 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/488/origin_version | string | 2.06 |
| ./entries/488/match | string | fuzzy |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/489 | object | 17 |
| ./entries/489/name | string | _shell_command |
| ./entries/489/start | integer | 685308 |
| ./entries/489/end | integer | 685988 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.06 |
| ./entries/489/method | string | fuzzy |
| ./entries/489/quality | number | 0.9934 |
| ./entries/489/exact | boolean | false |
| ./entries/489/base_start | integer | 664284 |
| ./entries/489/base_end | integer | 664964 |
| ./entries/489/base_insns | integer | 227 |
| ./entries/489/target_insns | integer | 230 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string | best similarity over ret-bounded windows at function starts (margin 0.8481) |
| ./entries/489/origin_version | string | 2.06 |
| ./entries/489/match | string | fuzzy |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/490 | object | 17 |
| ./entries/490/name | string | plainsystem |
| ./entries/490/start | integer | 686020 |
| ./entries/490/end | integer | 686679 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.06 |
| ./entries/490/method | string | exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 664996 |
| ./entries/490/base_end | integer | 665655 |
| ./entries/490/base_insns | integer | 210 |
| ./entries/490/target_insns | integer | 210 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string |  |
| ./entries/490/origin_version | string | 2.06 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/491 | object | 17 |
| ./entries/491/name | string | check_for |
| ./entries/491/start | integer | 686680 |
| ./entries/491/end | integer | 686744 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.06 |
| ./entries/491/method | string | exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 665656 |
| ./entries/491/base_end | integer | 665720 |
| ./entries/491/base_insns | integer | 30 |
| ./entries/491/target_insns | integer | 30 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string |  |
| ./entries/491/origin_version | string | 2.06 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/492 | object | 17 |
| ./entries/492/name | string | system1 |
| ./entries/492/start | integer | 686852 |
| ./entries/492/end | integer | 687284 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.06 |
| ./entries/492/method | string | fuzzy |
| ./entries/492/quality | number | 0.9856 |
| ./entries/492/exact | boolean | false |
| ./entries/492/base_start | integer | 665828 |
| ./entries/492/base_end | integer | 666260 |
| ./entries/492/base_insns | integer | 137 |
| ./entries/492/target_insns | integer | 141 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/492/origin_version | string | 2.06 |
| ./entries/492/match | string | fuzzy |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/493 | object | 17 |
| ./entries/493/name | string | __unquote |
| ./entries/493/start | integer | 687288 |
| ./entries/493/end | integer | 687408 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.06 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 666264 |
| ./entries/493/base_end | integer | 666384 |
| ./entries/493/base_insns | integer | 59 |
| ./entries/493/target_insns | integer | 59 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.06 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/494 | object | 17 |
| ./entries/494/name | string | get_sym |
| ./entries/494/start | integer | 687416 |
| ./entries/494/end | integer | 687759 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.06 |
| ./entries/494/method | string | fuzzy |
| ./entries/494/quality | number | 0.9963 |
| ./entries/494/exact | boolean | false |
| ./entries/494/base_start | integer | 666392 |
| ./entries/494/base_end | integer | 666735 |
| ./entries/494/base_insns | integer | 134 |
| ./entries/494/target_insns | integer | 135 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string | bounds inverted (0xa7cb8 > 0xa3738); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.7799) |
| ./entries/494/origin_version | string | 2.06 |
| ./entries/494/match | string | fuzzy |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/495 | object | 17 |
| ./entries/495/name | string | remove |
| ./entries/495/start | integer | 689984 |
| ./entries/495/end | integer | 690168 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.06 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 680228 |
| ./entries/495/base_end | integer | 680412 |
| ./entries/495/base_insns | integer | 65 |
| ./entries/495/target_insns | integer | 65 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.06 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/496 | object | 17 |
| ./entries/496/name | string | init_stack |
| ./entries/496/start | integer | 690172 |
| ./entries/496/end | integer | 690331 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.06 |
| ./entries/496/method | string | exact |
| ./entries/496/quality | integer | 1 |
| ./entries/496/exact | boolean | true |
| ./entries/496/base_start | integer | 680416 |
| ./entries/496/base_end | integer | 680575 |
| ./entries/496/base_insns | integer | 37 |
| ./entries/496/target_insns | integer | 37 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string |  |
| ./entries/496/origin_version | string | 2.06 |
| ./entries/496/match | string | exact |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/497 | object | 17 |
| ./entries/497/name | string | push_dir |
| ./entries/497/start | integer | 690332 |
| ./entries/497/end | integer | 690572 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.06 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 680576 |
| ./entries/497/base_end | integer | 680816 |
| ./entries/497/base_insns | integer | 78 |
| ./entries/497/target_insns | integer | 78 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.06 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/498 | object | 17 |
| ./entries/498/name | string | pop_dir |
| ./entries/498/start | integer | 690576 |
| ./entries/498/end | integer | 690617 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.06 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 680820 |
| ./entries/498/base_end | integer | 680861 |
| ./entries/498/base_insns | integer | 17 |
| ./entries/498/target_insns | integer | 17 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.06 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/499 | object | 17 |
| ./entries/499/name | string | is_parent |
| ./entries/499/start | integer | 690620 |
| ./entries/499/end | integer | 690708 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.06 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 680864 |
| ./entries/499/base_end | integer | 680952 |
| ./entries/499/base_insns | integer | 37 |
| ./entries/499/target_insns | integer | 37 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.06 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/500 | object | 17 |
| ./entries/500/name | string | _dos_setfileattr |
| ./entries/500/start | integer | 691924 |
| ./entries/500/end | integer | 692022 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.06 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 682168 |
| ./entries/500/base_end | integer | 682266 |
| ./entries/500/base_insns | integer | 33 |
| ./entries/500/target_insns | integer | 33 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.06 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/501 | object | 17 |
| ./entries/501/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/501/start | integer | 692024 |
| ./entries/501/end | integer | 692081 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.06 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 682268 |
| ./entries/501/base_end | integer | 682325 |
| ./entries/501/base_insns | integer | 23 |
| ./entries/501/target_insns | integer | 23 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.06 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/502 | object | 17 |
| ./entries/502/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/502/start | integer | 692084 |
| ./entries/502/end | integer | 692139 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.06 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 682328 |
| ./entries/502/base_end | integer | 682383 |
| ./entries/502/base_insns | integer | 23 |
| ./entries/502/target_insns | integer | 23 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.06 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/503 | object | 17 |
| ./entries/503/name | string | __dpmi_get_free_memory_information |
| ./entries/503/start | integer | 692140 |
| ./entries/503/end | integer | 692174 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.06 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 682384 |
| ./entries/503/base_end | integer | 682418 |
| ./entries/503/base_insns | integer | 15 |
| ./entries/503/target_insns | integer | 15 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.06 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/504 | object | 17 |
| ./entries/504/name | string | fflush |
| ./entries/504/start | integer | 692180 |
| ./entries/504/end | integer | 692307 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.06 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 682424 |
| ./entries/504/base_end | integer | 682551 |
| ./entries/504/base_insns | integer | 53 |
| ./entries/504/target_insns | integer | 53 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.06 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/505 | object | 17 |
| ./entries/505/name | string | gethostname |
| ./entries/505/start | integer | 692328 |
| ./entries/505/end | integer | 692497 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.06 |
| ./entries/505/method | string | fuzzy |
| ./entries/505/quality | number | 0.9748 |
| ./entries/505/exact | boolean | false |
| ./entries/505/base_start | integer | 682572 |
| ./entries/505/base_end | integer | 682741 |
| ./entries/505/base_insns | integer | 58 |
| ./entries/505/target_insns | integer | 61 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/505/origin_version | string | 2.06 |
| ./entries/505/match | string | fuzzy |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/506 | object | 17 |
| ./entries/506/name | string | log10 |
| ./entries/506/start | integer | 692500 |
| ./entries/506/end | integer | 692508 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.06 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 682744 |
| ./entries/506/base_end | integer | 682752 |
| ./entries/506/base_insns | integer | 4 |
| ./entries/506/target_insns | integer | 4 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.06 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/507 | object | 17 |
| ./entries/507/name | string | init_dirent_table |
| ./entries/507/start | integer | 692512 |
| ./entries/507/end | integer | 692955 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.06 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 682756 |
| ./entries/507/base_end | integer | 683199 |
| ./entries/507/base_insns | integer | 127 |
| ./entries/507/target_insns | integer | 127 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.06 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/508 | object | 17 |
| ./entries/508/name | string | get_inode_from_sda |
| ./entries/508/start | integer | 692956 |
| ./entries/508/end | integer | 693305 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.06 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 683200 |
| ./entries/508/base_end | integer | 683549 |
| ./entries/508/base_insns | integer | 112 |
| ./entries/508/target_insns | integer | 112 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.06 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/509 | object | 17 |
| ./entries/509/name | string | stat_assist |
| ./entries/509/start | integer | 693336 |
| ./entries/509/end | integer | 695172 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.06 |
| ./entries/509/method | string | fuzzy |
| ./entries/509/quality | number | 0.9951 |
| ./entries/509/exact | boolean | false |
| ./entries/509/base_start | integer | 683580 |
| ./entries/509/base_end | integer | 685416 |
| ./entries/509/base_insns | integer | 507 |
| ./entries/509/target_insns | integer | 512 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/509/origin_version | string | 2.06 |
| ./entries/509/match | string | fuzzy |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/510 | object | 17 |
| ./entries/510/name | string | stat |
| ./entries/510/start | integer | 695176 |
| ./entries/510/end | integer | 695371 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.06 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 685420 |
| ./entries/510/base_end | integer | 685615 |
| ./entries/510/base_insns | integer | 65 |
| ./entries/510/target_insns | integer | 65 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.06 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/511 | object | 17 |
| ./entries/511/name | string | longjmp |
| ./entries/511/start | integer | 695372 |
| ./entries/511/end | integer | 695484 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.06 |
| ./entries/511/method | string | exact |
| ./entries/511/quality | integer | 1 |
| ./entries/511/exact | boolean | true |
| ./entries/511/base_start | integer | 685616 |
| ./entries/511/base_end | integer | 685728 |
| ./entries/511/base_insns | integer | 35 |
| ./entries/511/target_insns | integer | 35 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string |  |
| ./entries/511/origin_version | string | 2.06 |
| ./entries/511/match | string | exact |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/512 | object | 17 |
| ./entries/512/name | string | strdup |
| ./entries/512/start | integer | 695488 |
| ./entries/512/end | integer | 695561 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.06 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 685732 |
| ./entries/512/base_end | integer | 685805 |
| ./entries/512/base_insns | integer | 37 |
| ./entries/512/target_insns | integer | 37 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.06 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/513 | object | 17 |
| ./entries/513/name | string | strtoul |
| ./entries/513/start | integer | 695564 |
| ./entries/513/end | integer | 695905 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.06 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 685808 |
| ./entries/513/base_end | integer | 686149 |
| ./entries/513/base_insns | integer | 120 |
| ./entries/513/target_insns | integer | 120 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.06 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/514 | object | 17 |
| ./entries/514/name | string | itoa |
| ./entries/514/start | integer | 695908 |
| ./entries/514/end | integer | 696082 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.06 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 686152 |
| ./entries/514/base_end | integer | 686326 |
| ./entries/514/base_insns | integer | 80 |
| ./entries/514/target_insns | integer | 80 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.06 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/515 | object | 17 |
| ./entries/515/name | string | strtod |
| ./entries/515/start | integer | 696112 |
| ./entries/515/end | integer | 696499 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.06 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 686356 |
| ./entries/515/base_end | integer | 686743 |
| ./entries/515/base_insns | integer | 162 |
| ./entries/515/target_insns | integer | 162 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.06 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/516 | object | 17 |
| ./entries/516/name | string | setjmp |
| ./entries/516/start | integer | 696500 |
| ./entries/516/end | integer | 696587 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.06 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 686744 |
| ./entries/516/base_end | integer | 686831 |
| ./entries/516/base_insns | integer | 32 |
| ./entries/516/target_insns | integer | 32 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.06 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/517 | object | 17 |
| ./entries/517/name | string | random |
| ./entries/517/start | integer | 697396 |
| ./entries/517/end | integer | 697532 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.06 |
| ./entries/517/method | string | exact |
| ./entries/517/quality | integer | 1 |
| ./entries/517/exact | boolean | true |
| ./entries/517/base_start | integer | 687640 |
| ./entries/517/base_end | integer | 687776 |
| ./entries/517/base_insns | integer | 36 |
| ./entries/517/target_insns | integer | 36 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string |  |
| ./entries/517/origin_version | string | 2.06 |
| ./entries/517/match | string | exact |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/518 | object | 17 |
| ./entries/518/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/518/start | integer | 697536 |
| ./entries/518/end | integer | 697574 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.06 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 687780 |
| ./entries/518/base_end | integer | 687818 |
| ./entries/518/base_insns | integer | 19 |
| ./entries/518/target_insns | integer | 19 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.06 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/519 | object | 17 |
| ./entries/519/name | string | _detect_80387 |
| ./entries/519/start | integer | 697576 |
| ./entries/519/end | integer | 697650 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.06 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 687820 |
| ./entries/519/base_end | integer | 687894 |
| ./entries/519/base_insns | integer | 34 |
| ./entries/519/target_insns | integer | 34 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.06 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/520 | object | 17 |
| ./entries/520/name | string | _control87 |
| ./entries/520/start | integer | 697652 |
| ./entries/520/end | integer | 697689 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.06 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 687896 |
| ./entries/520/base_end | integer | 687933 |
| ./entries/520/base_insns | integer | 19 |
| ./entries/520/target_insns | integer | 19 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.06 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/521 | object | 17 |
| ./entries/521/name | string | _dxe_load |
| ./entries/521/start | integer | 697692 |
| ./entries/521/end | integer | 697884 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.06 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 687936 |
| ./entries/521/base_end | integer | 688128 |
| ./entries/521/base_insns | integer | 72 |
| ./entries/521/target_insns | integer | 72 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.06 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/522 | object | 17 |
| ./entries/522/name | string | __dpmi_get_version |
| ./entries/522/start | integer | 697888 |
| ./entries/522/end | integer | 697942 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.06 |
| ./entries/522/method | string | exact |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | boolean | true |
| ./entries/522/base_start | integer | 688132 |
| ./entries/522/base_end | integer | 688186 |
| ./entries/522/base_insns | integer | 23 |
| ./entries/522/target_insns | integer | 23 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string |  |
| ./entries/522/origin_version | string | 2.06 |
| ./entries/522/match | string | exact |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/523 | object | 17 |
| ./entries/523/name | string | __movedata |
| ./entries/523/start | integer | 697944 |
| ./entries/523/end | integer | 697984 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.06 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 688188 |
| ./entries/523/base_end | integer | 688228 |
| ./entries/523/base_insns | integer | 19 |
| ./entries/523/target_insns | integer | 19 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.06 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/524 | object | 17 |
| ./entries/524/name | string | __putenv |
| ./entries/524/start | integer | 697988 |
| ./entries/524/end | integer | 698599 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.06 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 688232 |
| ./entries/524/base_end | integer | 688843 |
| ./entries/524/base_insns | integer | 177 |
| ./entries/524/target_insns | integer | 177 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.06 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/525 | object | 17 |
| ./entries/525/name | string | c1xmalloc |
| ./entries/525/start | integer | 698632 |
| ./entries/525/end | integer | 698673 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.06 |
| ./entries/525/method | string | fuzzy |
| ./entries/525/quality | number | 0.9412 |
| ./entries/525/exact | boolean | false |
| ./entries/525/base_start | integer | 688876 |
| ./entries/525/base_end | integer | 688917 |
| ./entries/525/base_insns | integer | 16 |
| ./entries/525/target_insns | integer | 18 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/525/origin_version | string | 2.06 |
| ./entries/525/match | string | fuzzy |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/526 | object | 17 |
| ./entries/526/name | string | far_strlen |
| ./entries/526/start | integer | 698676 |
| ./entries/526/end | integer | 698705 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.06 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 688920 |
| ./entries/526/base_end | integer | 688949 |
| ./entries/526/base_insns | integer | 15 |
| ./entries/526/target_insns | integer | 15 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.06 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/527 | object | 17 |
| ./entries/527/name | string | atohex |
| ./entries/527/start | integer | 698708 |
| ./entries/527/end | integer | 698756 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.06 |
| ./entries/527/method | string | exact |
| ./entries/527/quality | integer | 1 |
| ./entries/527/exact | boolean | true |
| ./entries/527/base_start | integer | 688952 |
| ./entries/527/base_end | integer | 689000 |
| ./entries/527/base_insns | integer | 22 |
| ./entries/527/target_insns | integer | 22 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string |  |
| ./entries/527/origin_version | string | 2.06 |
| ./entries/527/match | string | exact |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/528 | object | 17 |
| ./entries/528/name | string | new_arg |
| ./entries/528/start | integer | 698760 |
| ./entries/528/end | integer | 698789 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.06 |
| ./entries/528/method | string | exact |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | boolean | true |
| ./entries/528/base_start | integer | 689004 |
| ./entries/528/base_end | integer | 689033 |
| ./entries/528/base_insns | integer | 14 |
| ./entries/528/target_insns | integer | 14 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string |  |
| ./entries/528/origin_version | string | 2.06 |
| ./entries/528/match | string | exact |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/529 | object | 17 |
| ./entries/529/name | string | delete_arg |
| ./entries/529/start | integer | 698792 |
| ./entries/529/end | integer | 698892 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.06 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 689036 |
| ./entries/529/base_end | integer | 689136 |
| ./entries/529/base_insns | integer | 41 |
| ./entries/529/target_insns | integer | 41 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.06 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/530 | object | 17 |
| ./entries/530/name | string | new_arglist |
| ./entries/530/start | integer | 698896 |
| ./entries/530/end | integer | 698948 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.06 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 689140 |
| ./entries/530/base_end | integer | 689192 |
| ./entries/530/base_insns | integer | 23 |
| ./entries/530/target_insns | integer | 23 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.06 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/531 | object | 17 |
| ./entries/531/name | string | delete_arglist |
| ./entries/531/start | integer | 698952 |
| ./entries/531/end | integer | 699007 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.06 |
| ./entries/531/method | string | exact |
| ./entries/531/quality | integer | 1 |
| ./entries/531/exact | boolean | true |
| ./entries/531/base_start | integer | 689196 |
| ./entries/531/base_end | integer | 689251 |
| ./entries/531/base_insns | integer | 25 |
| ./entries/531/target_insns | integer | 25 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string |  |
| ./entries/531/origin_version | string | 2.06 |
| ./entries/531/match | string | exact |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/532 | object | 17 |
| ./entries/532/name | string | parse_arg |
| ./entries/532/start | integer | 699020 |
| ./entries/532/end | integer | 699226 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.06 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 689264 |
| ./entries/532/base_end | integer | 689470 |
| ./entries/532/base_insns | integer | 82 |
| ./entries/532/target_insns | integer | 82 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.06 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/533 | object | 17 |
| ./entries/533/name | string | parse_bytes |
| ./entries/533/start | integer | 699228 |
| ./entries/533/end | integer | 699416 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.06 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 689472 |
| ./entries/533/base_end | integer | 689660 |
| ./entries/533/base_insns | integer | 77 |
| ./entries/533/target_insns | integer | 77 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.06 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/534 | object | 17 |
| ./entries/534/name | string | count_args |
| ./entries/534/start | integer | 699420 |
| ./entries/534/end | integer | 699507 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.06 |
| ./entries/534/method | string | exact |
| ./entries/534/quality | integer | 1 |
| ./entries/534/exact | boolean | true |
| ./entries/534/base_start | integer | 689664 |
| ./entries/534/base_end | integer | 689751 |
| ./entries/534/base_insns | integer | 44 |
| ./entries/534/target_insns | integer | 44 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string |  |
| ./entries/534/origin_version | string | 2.06 |
| ./entries/534/match | string | exact |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/535 | object | 17 |
| ./entries/535/name | string | fill_args |
| ./entries/535/start | integer | 699508 |
| ./entries/535/end | integer | 699671 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.06 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 689752 |
| ./entries/535/base_end | integer | 689915 |
| ./entries/535/base_insns | integer | 66 |
| ./entries/535/target_insns | integer | 66 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.06 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/536 | object | 17 |
| ./entries/536/name | string | expand_response_files |
| ./entries/536/start | integer | 699672 |
| ./entries/536/end | integer | 699854 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.06 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 689916 |
| ./entries/536/base_end | integer | 690098 |
| ./entries/536/base_insns | integer | 72 |
| ./entries/536/target_insns | integer | 72 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.06 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/537 | object | 17 |
| ./entries/537/name | string | expand_wildcards |
| ./entries/537/start | integer | 699856 |
| ./entries/537/end | integer | 699934 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.06 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 690100 |
| ./entries/537/base_end | integer | 690178 |
| ./entries/537/base_insns | integer | 35 |
| ./entries/537/target_insns | integer | 35 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.06 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/538 | object | 17 |
| ./entries/538/name | string | __crt0_setup_arguments |
| ./entries/538/start | integer | 699936 |
| ./entries/538/end | integer | 701168 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.06 |
| ./entries/538/method | string | exact |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 690180 |
| ./entries/538/base_end | integer | 691412 |
| ./entries/538/base_insns | integer | 346 |
| ./entries/538/target_insns | integer | 346 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string |  |
| ./entries/538/origin_version | string | 2.06 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/539 | object | 17 |
| ./entries/539/name | string | __main |
| ./entries/539/start | integer | 702584 |
| ./entries/539/end | integer | 702648 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.06 |
| ./entries/539/method | string | exact |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | boolean | true |
| ./entries/539/base_start | integer | 692828 |
| ./entries/539/base_end | integer | 692892 |
| ./entries/539/base_insns | integer | 25 |
| ./entries/539/target_insns | integer | 25 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string |  |
| ./entries/539/origin_version | string | 2.06 |
| ./entries/539/match | string | exact |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/540 | object | 17 |
| ./entries/540/name | string | __file_handle_set |
| ./entries/540/start | integer | 702908 |
| ./entries/540/end | integer | 703092 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.06 |
| ./entries/540/method | string | exact |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | boolean | true |
| ./entries/540/base_start | integer | 693152 |
| ./entries/540/base_end | integer | 693336 |
| ./entries/540/base_insns | integer | 54 |
| ./entries/540/target_insns | integer | 54 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string |  |
| ./entries/540/origin_version | string | 2.06 |
| ./entries/540/match | string | exact |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/541 | object | 17 |
| ./entries/541/name | string | _filbuf |
| ./entries/541/start | integer | 703100 |
| ./entries/541/end | integer | 703476 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.06 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 693344 |
| ./entries/541/base_end | integer | 693720 |
| ./entries/541/base_insns | integer | 129 |
| ./entries/541/target_insns | integer | 129 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.06 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/542 | object | 17 |
| ./entries/542/name | string | __lseek |
| ./entries/542/start | integer | 703496 |
| ./entries/542/end | integer | 703593 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.06 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 693740 |
| ./entries/542/base_end | integer | 693837 |
| ./entries/542/base_insns | integer | 34 |
| ./entries/542/target_insns | integer | 34 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.06 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/543 | object | 17 |
| ./entries/543/name | string | _flsbuf |
| ./entries/543/start | integer | 703596 |
| ./entries/543/end | integer | 703898 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.06 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 693840 |
| ./entries/543/base_end | integer | 694142 |
| ./entries/543/base_insns | integer | 115 |
| ./entries/543/target_insns | integer | 115 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.06 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/544 | object | 17 |
| ./entries/544/name | string | roundl |
| ./entries/544/start | integer | 709368 |
| ./entries/544/end | integer | 709677 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.06 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 699612 |
| ./entries/544/base_end | integer | 699921 |
| ./entries/544/base_insns | integer | 127 |
| ./entries/544/target_insns | integer | 127 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.06 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/545 | object | 17 |
| ./entries/545/name | string | exponentl |
| ./entries/545/start | integer | 709680 |
| ./entries/545/end | integer | 709884 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.06 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 699924 |
| ./entries/545/base_end | integer | 700128 |
| ./entries/545/base_insns | integer | 92 |
| ./entries/545/target_insns | integer | 92 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.06 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/546 | object | 17 |
| ./entries/546/name | string | isspeciall |
| ./entries/546/start | integer | 709896 |
| ./entries/546/end | integer | 709981 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.06 |
| ./entries/546/method | string | fuzzy |
| ./entries/546/quality | number | 0.8966 |
| ./entries/546/exact | boolean | false |
| ./entries/546/base_start | integer | 700140 |
| ./entries/546/base_end | integer | 700225 |
| ./entries/546/base_insns | integer | 26 |
| ./entries/546/target_insns | integer | 32 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/546/origin_version | string | 2.06 |
| ./entries/546/match | string | fuzzy |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/547 | object | 17 |
| ./entries/547/name | string | __alloc_file |
| ./entries/547/start | integer | 709988 |
| ./entries/547/end | integer | 710148 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.06 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 700232 |
| ./entries/547/base_end | integer | 700392 |
| ./entries/547/base_insns | integer | 65 |
| ./entries/547/target_insns | integer | 65 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.06 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/548 | object | 17 |
| ./entries/548/name | string | __open |
| ./entries/548/start | integer | 710152 |
| ./entries/548/end | integer | 710365 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.06 |
| ./entries/548/method | string | exact |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 700396 |
| ./entries/548/base_end | integer | 700609 |
| ./entries/548/base_insns | integer | 78 |
| ./entries/548/target_insns | integer | 78 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string |  |
| ./entries/548/origin_version | string | 2.06 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/549 | object | 17 |
| ./entries/549/name | string | __dj_movedata |
| ./entries/549/start | integer | 710496 |
| ./entries/549/end | integer | 710535 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.06 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 700740 |
| ./entries/549/base_end | integer | 700779 |
| ./entries/549/base_insns | integer | 17 |
| ./entries/549/target_insns | integer | 17 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.06 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/550 | object | 17 |
| ./entries/550/name | string | __setmode |
| ./entries/550/start | integer | 710588 |
| ./entries/550/end | integer | 710815 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.06 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 700832 |
| ./entries/550/base_end | integer | 701059 |
| ./entries/550/base_insns | integer | 82 |
| ./entries/550/target_insns | integer | 82 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.06 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/551 | object | 17 |
| ./entries/551/name | string | __stricmp |
| ./entries/551/start | integer | 710816 |
| ./entries/551/end | integer | 710894 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.06 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 701060 |
| ./entries/551/base_end | integer | 701138 |
| ./entries/551/base_insns | integer | 31 |
| ./entries/551/target_insns | integer | 31 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.06 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/552 | object | 17 |
| ./entries/552/name | string | ScreenSetCursor |
| ./entries/552/start | integer | 710896 |
| ./entries/552/end | integer | 710934 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.06 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 701140 |
| ./entries/552/base_end | integer | 701178 |
| ./entries/552/base_insns | integer | 15 |
| ./entries/552/target_insns | integer | 15 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.06 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/553 | object | 17 |
| ./entries/553/name | string | ScreenGetCursor |
| ./entries/553/start | integer | 710936 |
| ./entries/553/end | integer | 710987 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.06 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 701180 |
| ./entries/553/base_end | integer | 701231 |
| ./entries/553/base_insns | integer | 22 |
| ./entries/553/target_insns | integer | 22 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.06 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/554 | object | 17 |
| ./entries/554/name | string | ScreenPutChar |
| ./entries/554/start | integer | 710988 |
| ./entries/554/end | integer | 711089 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.06 |
| ./entries/554/method | string | exact |
| ./entries/554/quality | integer | 1 |
| ./entries/554/exact | boolean | true |
| ./entries/554/base_start | integer | 701232 |
| ./entries/554/base_end | integer | 701333 |
| ./entries/554/base_insns | integer | 37 |
| ./entries/554/target_insns | integer | 37 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string |  |
| ./entries/554/origin_version | string | 2.06 |
| ./entries/554/match | string | exact |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/555 | object | 17 |
| ./entries/555/name | string | kbhit |
| ./entries/555/start | integer | 711092 |
| ./entries/555/end | integer | 711171 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.06 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 701336 |
| ./entries/555/base_end | integer | 701415 |
| ./entries/555/base_insns | integer | 31 |
| ./entries/555/target_insns | integer | 31 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.06 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/556 | object | 17 |
| ./entries/556/name | string | _doscan |
| ./entries/556/start | integer | 711172 |
| ./entries/556/end | integer | 711200 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.06 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 701416 |
| ./entries/556/base_end | integer | 701444 |
| ./entries/556/base_insns | integer | 10 |
| ./entries/556/target_insns | integer | 10 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.06 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/557 | object | 17 |
| ./entries/557/name | string | _instr |
| ./entries/557/start | integer | 713020 |
| ./entries/557/end | integer | 713281 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.06 |
| ./entries/557/method | string | exact |
| ./entries/557/quality | integer | 1 |
| ./entries/557/exact | boolean | true |
| ./entries/557/base_start | integer | 703264 |
| ./entries/557/base_end | integer | 703525 |
| ./entries/557/base_insns | integer | 95 |
| ./entries/557/target_insns | integer | 95 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string |  |
| ./entries/557/origin_version | string | 2.06 |
| ./entries/557/match | string | exact |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/558 | object | 17 |
| ./entries/558/name | string | _getccl |
| ./entries/558/start | integer | 713284 |
| ./entries/558/end | integer | 713488 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.06 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 703528 |
| ./entries/558/base_end | integer | 703732 |
| ./entries/558/base_insns | integer | 84 |
| ./entries/558/target_insns | integer | 84 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.06 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/559 | object | 17 |
| ./entries/559/name | string | ScreenCols |
| ./entries/559/start | integer | 713492 |
| ./entries/559/end | integer | 713519 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.06 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 703736 |
| ./entries/559/base_end | integer | 703763 |
| ./entries/559/base_insns | integer | 9 |
| ./entries/559/target_insns | integer | 9 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.06 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/560 | object | 17 |
| ./entries/560/name | string | ScreenRows |
| ./entries/560/start | integer | 713520 |
| ./entries/560/end | integer | 713547 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.06 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 703764 |
| ./entries/560/base_end | integer | 703791 |
| ./entries/560/base_insns | integer | 10 |
| ./entries/560/target_insns | integer | 10 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.06 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/561 | object | 17 |
| ./entries/561/name | string | ScreenMode |
| ./entries/561/start | integer | 713548 |
| ./entries/561/end | integer | 713574 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.06 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 703792 |
| ./entries/561/base_end | integer | 703818 |
| ./entries/561/base_insns | integer | 9 |
| ./entries/561/target_insns | integer | 9 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.06 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/562 | object | 17 |
| ./entries/562/name | string | __findfirst |
| ./entries/562/start | integer | 713584 |
| ./entries/562/end | integer | 714085 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.06 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 712684 |
| ./entries/562/base_end | integer | 713185 |
| ./entries/562/base_insns | integer | 143 |
| ./entries/562/target_insns | integer | 143 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.06 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/563 | object | 17 |
| ./entries/563/name | string | __findnext |
| ./entries/563/start | integer | 714088 |
| ./entries/563/end | integer | 714525 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.06 |
| ./entries/563/method | string | exact |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 713188 |
| ./entries/563/base_end | integer | 713625 |
| ./entries/563/base_insns | integer | 117 |
| ./entries/563/target_insns | integer | 117 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string |  |
| ./entries/563/origin_version | string | 2.06 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/564 | object | 17 |
| ./entries/564/name | string | __gettimeofday |
| ./entries/564/start | integer | 714528 |
| ./entries/564/end | integer | 714743 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.06 |
| ./entries/564/method | string | exact |
| ./entries/564/quality | integer | 1 |
| ./entries/564/exact | boolean | true |
| ./entries/564/base_start | integer | 712460 |
| ./entries/564/base_end | integer | 712675 |
| ./entries/564/base_insns | integer | 72 |
| ./entries/564/target_insns | integer | 72 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string |  |
| ./entries/564/origin_version | string | 2.06 |
| ./entries/564/match | string | exact |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/565 | object | 17 |
| ./entries/565/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/565/start | integer | 714744 |
| ./entries/565/end | integer | 714788 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.06 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 713628 |
| ./entries/565/base_end | integer | 713672 |
| ./entries/565/base_insns | integer | 18 |
| ./entries/565/target_insns | integer | 18 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.06 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/566 | object | 17 |
| ./entries/566/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/566/start | integer | 714792 |
| ./entries/566/end | integer | 714836 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.06 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 713676 |
| ./entries/566/base_end | integer | 713720 |
| ./entries/566/base_insns | integer | 18 |
| ./entries/566/target_insns | integer | 18 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.06 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/567 | object | 17 |
| ./entries/567/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/567/start | integer | 714840 |
| ./entries/567/end | integer | 714883 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.06 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 713724 |
| ./entries/567/base_end | integer | 713767 |
| ./entries/567/base_insns | integer | 18 |
| ./entries/567/target_insns | integer | 18 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.06 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/568 | object | 17 |
| ./entries/568/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/568/start | integer | 714884 |
| ./entries/568/end | integer | 714927 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.06 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 713768 |
| ./entries/568/base_end | integer | 713811 |
| ./entries/568/base_insns | integer | 18 |
| ./entries/568/target_insns | integer | 18 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.06 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/569 | object | 17 |
| ./entries/569/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/569/start | integer | 714928 |
| ./entries/569/end | integer | 714992 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.06 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 713812 |
| ./entries/569/base_end | integer | 713876 |
| ./entries/569/base_insns | integer | 29 |
| ./entries/569/target_insns | integer | 29 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.06 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/570 | object | 17 |
| ./entries/570/name | string | __dpmi_free_real_mode_callback |
| ./entries/570/start | integer | 714996 |
| ./entries/570/end | integer | 715035 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.06 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 713880 |
| ./entries/570/base_end | integer | 713919 |
| ./entries/570/base_insns | integer | 15 |
| ./entries/570/target_insns | integer | 15 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.06 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/571 | object | 17 |
| ./entries/571/name | string | __dpmi_get_segment_limit |
| ./entries/571/start | integer | 715036 |
| ./entries/571/end | integer | 715053 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.06 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 713920 |
| ./entries/571/base_end | integer | 713937 |
| ./entries/571/base_insns | integer | 9 |
| ./entries/571/target_insns | integer | 9 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.06 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/572 | object | 17 |
| ./entries/572/name | string | _dos_getdrive |
| ./entries/572/start | integer | 715056 |
| ./entries/572/end | integer | 715092 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.06 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 713940 |
| ./entries/572/base_end | integer | 713976 |
| ./entries/572/base_insns | integer | 16 |
| ./entries/572/target_insns | integer | 16 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.06 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/573 | object | 17 |
| ./entries/573/name | string | _preserve_fncase |
| ./entries/573/start | integer | 715104 |
| ./entries/573/end | integer | 715156 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.06 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 713988 |
| ./entries/573/base_end | integer | 714040 |
| ./entries/573/base_insns | integer | 18 |
| ./entries/573/target_insns | integer | 18 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.06 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/574 | object | 17 |
| ./entries/574/name | string | msdos_toupper_fname |
| ./entries/574/start | integer | 715160 |
| ./entries/574/end | integer | 715191 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.06 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 714044 |
| ./entries/574/base_end | integer | 714075 |
| ./entries/574/base_insns | integer | 14 |
| ./entries/574/target_insns | integer | 14 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.06 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/575 | object | 17 |
| ./entries/575/name | string | _lfn_gen_short_fname |
| ./entries/575/start | integer | 715192 |
| ./entries/575/end | integer | 715495 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.06 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 714076 |
| ./entries/575/base_end | integer | 714379 |
| ./entries/575/base_insns | integer | 116 |
| ./entries/575/target_insns | integer | 116 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.06 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/576 | object | 17 |
| ./entries/576/name | string | __access |
| ./entries/576/start | integer | 715496 |
| ./entries/576/end | integer | 715703 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.06 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 714380 |
| ./entries/576/base_end | integer | 714587 |
| ./entries/576/base_insns | integer | 64 |
| ./entries/576/target_insns | integer | 64 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.06 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/577 | object | 17 |
| ./entries/577/name | string | __read |
| ./entries/577/start | integer | 715704 |
| ./entries/577/end | integer | 715869 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.06 |
| ./entries/577/method | string | exact |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | boolean | true |
| ./entries/577/base_start | integer | 714588 |
| ./entries/577/base_end | integer | 714753 |
| ./entries/577/base_insns | integer | 75 |
| ./entries/577/target_insns | integer | 75 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string |  |
| ./entries/577/origin_version | string | 2.06 |
| ./entries/577/match | string | exact |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/578 | object | 17 |
| ./entries/578/name | string | __write |
| ./entries/578/start | integer | 715872 |
| ./entries/578/end | integer | 716204 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.06 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 710580 |
| ./entries/578/base_end | integer | 710912 |
| ./entries/578/base_insns | integer | 112 |
| ./entries/578/target_insns | integer | 112 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.06 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/579 | object | 17 |
| ./entries/579/name | string | __FSEXT_set_function |
| ./entries/579/start | integer | 716356 |
| ./entries/579/end | integer | 716505 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.06 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 714904 |
| ./entries/579/base_end | integer | 715053 |
| ./entries/579/base_insns | integer | 47 |
| ./entries/579/target_insns | integer | 47 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.06 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/580 | object | 17 |
| ./entries/580/name | string | __FSEXT_get_function |
| ./entries/580/start | integer | 716508 |
| ./entries/580/end | integer | 716577 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.06 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 715056 |
| ./entries/580/base_end | integer | 715125 |
| ./entries/580/base_insns | integer | 20 |
| ./entries/580/target_insns | integer | 20 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.06 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/581 | object | 17 |
| ./entries/581/name | string | __doserr_to_errno |
| ./entries/581/start | integer | 716580 |
| ./entries/581/end | integer | 716610 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.06 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 715128 |
| ./entries/581/base_end | integer | 715158 |
| ./entries/581/base_insns | integer | 13 |
| ./entries/581/target_insns | integer | 13 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.06 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/582 | object | 17 |
| ./entries/582/name | string | talloc |
| ./entries/582/start | integer | 716612 |
| ./entries/582/end | integer | 716632 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.06 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 703820 |
| ./entries/582/base_end | integer | 703840 |
| ./entries/582/base_insns | integer | 8 |
| ./entries/582/target_insns | integer | 8 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.06 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/583 | object | 17 |
| ./entries/583/name | string | check_talloc |
| ./entries/583/start | integer | 716636 |
| ./entries/583/end | integer | 716675 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.06 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 703844 |
| ./entries/583/base_end | integer | 703883 |
| ./entries/583/base_insns | integer | 12 |
| ./entries/583/target_insns | integer | 12 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.06 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/584 | object | 17 |
| ./entries/584/name | string | direct_exec_tail |
| ./entries/584/start | integer | 716676 |
| ./entries/584/end | integer | 718246 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.06 |
| ./entries/584/method | string | exact |
| ./entries/584/quality | integer | 1 |
| ./entries/584/exact | boolean | true |
| ./entries/584/base_start | integer | 703884 |
| ./entries/584/base_end | integer | 705454 |
| ./entries/584/base_insns | integer | 418 |
| ./entries/584/target_insns | integer | 418 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string |  |
| ./entries/584/origin_version | string | 2.06 |
| ./entries/584/match | string | exact |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/585 | object | 17 |
| ./entries/585/name | string | _dos_exec |
| ./entries/585/start | integer | 718248 |
| ./entries/585/end | integer | 718306 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.06 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 705456 |
| ./entries/585/base_end | integer | 705514 |
| ./entries/585/base_insns | integer | 17 |
| ./entries/585/target_insns | integer | 17 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.06 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/586 | object | 17 |
| ./entries/586/name | string | list_member |
| ./entries/586/start | integer | 718380 |
| ./entries/586/end | integer | 718472 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.06 |
| ./entries/586/method | string | fuzzy |
| ./entries/586/quality | number | 0.9885 |
| ./entries/586/exact | boolean | false |
| ./entries/586/base_start | integer | 705588 |
| ./entries/586/base_end | integer | 705680 |
| ./entries/586/base_insns | integer | 43 |
| ./entries/586/target_insns | integer | 44 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/586/origin_version | string | 2.06 |
| ./entries/586/match | string | fuzzy |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/587 | object | 17 |
| ./entries/587/name | string | direct_exec |
| ./entries/587/start | integer | 718520 |
| ./entries/587/end | integer | 718959 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.06 |
| ./entries/587/method | string | fuzzy |
| ./entries/587/quality | number | 0.9905 |
| ./entries/587/exact | boolean | false |
| ./entries/587/base_start | integer | 705728 |
| ./entries/587/base_end | integer | 706167 |
| ./entries/587/base_insns | integer | 157 |
| ./entries/587/target_insns | integer | 160 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/587/origin_version | string | 2.06 |
| ./entries/587/match | string | fuzzy |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/588 | object | 17 |
| ./entries/588/name | string | go32_exec |
| ./entries/588/start | integer | 719016 |
| ./entries/588/end | integer | 720765 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.06 |
| ./entries/588/method | string | exact |
| ./entries/588/quality | integer | 1 |
| ./entries/588/exact | boolean | true |
| ./entries/588/base_start | integer | 706224 |
| ./entries/588/base_end | integer | 707973 |
| ./entries/588/base_insns | integer | 447 |
| ./entries/588/target_insns | integer | 447 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string |  |
| ./entries/588/origin_version | string | 2.06 |
| ./entries/588/match | string | exact |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/589 | object | 17 |
| ./entries/589/name | string | __dosexec_command_exec |
| ./entries/589/start | integer | 720808 |
| ./entries/589/end | integer | 721541 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.06 |
| ./entries/589/method | string | fuzzy |
| ./entries/589/quality | number | 0.9942 |
| ./entries/589/exact | boolean | false |
| ./entries/589/base_start | integer | 708016 |
| ./entries/589/base_end | integer | 708749 |
| ./entries/589/base_insns | integer | 257 |
| ./entries/589/target_insns | integer | 260 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/589/origin_version | string | 2.06 |
| ./entries/589/match | string | fuzzy |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/590 | object | 17 |
| ./entries/590/name | string | script_exec |
| ./entries/590/start | integer | 721560 |
| ./entries/590/end | integer | 722256 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.06 |
| ./entries/590/method | string | exact |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 708768 |
| ./entries/590/base_end | integer | 709464 |
| ./entries/590/base_insns | integer | 188 |
| ./entries/590/target_insns | integer | 188 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string |  |
| ./entries/590/origin_version | string | 2.06 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/591 | object | 17 |
| ./entries/591/name | string | __dosexec_find_on_path |
| ./entries/591/start | integer | 722304 |
| ./entries/591/end | integer | 722912 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.06 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 709512 |
| ./entries/591/base_end | integer | 710120 |
| ./entries/591/base_insns | integer | 207 |
| ./entries/591/target_insns | integer | 207 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.06 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/592 | object | 17 |
| ./entries/592/name | string | __spawnve |
| ./entries/592/start | integer | 722916 |
| ./entries/592/end | integer | 723368 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.06 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 710124 |
| ./entries/592/base_end | integer | 710576 |
| ./entries/592/base_insns | integer | 131 |
| ./entries/592/target_insns | integer | 131 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.06 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/593 | object | 17 |
| ./entries/593/name | string | fputs |
| ./entries/593/start | integer | 723372 |
| ./entries/593/end | integer | 723651 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.06 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 710916 |
| ./entries/593/base_end | integer | 711195 |
| ./entries/593/base_insns | integer | 85 |
| ./entries/593/target_insns | integer | 85 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.06 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/594 | object | 17 |
| ./entries/594/name | string | strerror |
| ./entries/594/start | integer | 723668 |
| ./entries/594/end | integer | 723858 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.06 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 711212 |
| ./entries/594/base_end | integer | 711402 |
| ./entries/594/base_insns | integer | 66 |
| ./entries/594/target_insns | integer | 66 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.06 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/595 | object | 17 |
| ./entries/595/name | string | __fsync |
| ./entries/595/start | integer | 723860 |
| ./entries/595/end | integer | 723956 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.06 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 711404 |
| ./entries/595/base_end | integer | 711500 |
| ./entries/595/base_insns | integer | 32 |
| ./entries/595/target_insns | integer | 32 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.06 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/596 | object | 17 |
| ./entries/596/name | string | __chdir |
| ./entries/596/start | integer | 723960 |
| ./entries/596/end | integer | 724168 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.06 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 711504 |
| ./entries/596/base_end | integer | 711712 |
| ./entries/596/base_insns | integer | 65 |
| ./entries/596/target_insns | integer | 65 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.06 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/597 | object | 17 |
| ./entries/597/name | string | __getcwd |
| ./entries/597/start | integer | 724172 |
| ./entries/597/end | integer | 724698 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.06 |
| ./entries/597/method | string | exact |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | boolean | true |
| ./entries/597/base_start | integer | 711716 |
| ./entries/597/base_end | integer | 712242 |
| ./entries/597/base_insns | integer | 169 |
| ./entries/597/target_insns | integer | 169 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string |  |
| ./entries/597/origin_version | string | 2.06 |
| ./entries/597/match | string | exact |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/598 | object | 17 |
| ./entries/598/name | string | __dup |
| ./entries/598/start | integer | 724700 |
| ./entries/598/end | integer | 724788 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.06 |
| ./entries/598/method | string | exact |
| ./entries/598/quality | integer | 1 |
| ./entries/598/exact | boolean | true |
| ./entries/598/base_start | integer | 712244 |
| ./entries/598/base_end | integer | 712332 |
| ./entries/598/base_insns | integer | 30 |
| ./entries/598/target_insns | integer | 30 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string |  |
| ./entries/598/origin_version | string | 2.06 |
| ./entries/598/match | string | exact |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/599 | object | 17 |
| ./entries/599/name | string | __dup2 |
| ./entries/599/start | integer | 724792 |
| ./entries/599/end | integer | 724914 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.06 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 712336 |
| ./entries/599/base_end | integer | 712458 |
| ./entries/599/base_insns | integer | 46 |
| ./entries/599/target_insns | integer | 46 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.06 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/600 | object | 17 |
| ./entries/600/name | string | __isatty |
| ./entries/600/start | integer | 724916 |
| ./entries/600/end | integer | 724970 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.06 |
| ./entries/600/method | string | exact |
| ./entries/600/quality | integer | 1 |
| ./entries/600/exact | boolean | true |
| ./entries/600/base_start | integer | 715160 |
| ./entries/600/base_end | integer | 715214 |
| ./entries/600/base_insns | integer | 20 |
| ./entries/600/target_insns | integer | 20 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string |  |
| ./entries/600/origin_version | string | 2.06 |
| ./entries/600/match | string | exact |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/601 | object | 17 |
| ./entries/601/name | string | _chmod |
| ./entries/601/start | integer | 724972 |
| ./entries/601/end | integer | 725109 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.06 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 715216 |
| ./entries/601/base_end | integer | 715353 |
| ./entries/601/base_insns | integer | 45 |
| ./entries/601/target_insns | integer | 45 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.06 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/602 | object | 17 |
| ./entries/602/name | string | __mkdir |
| ./entries/602/start | integer | 725112 |
| ./entries/602/end | integer | 725260 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.06 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 715356 |
| ./entries/602/base_end | integer | 715504 |
| ./entries/602/base_insns | integer | 51 |
| ./entries/602/target_insns | integer | 51 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.06 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/603 | object | 17 |
| ./entries/603/name | string | _rename |
| ./entries/603/start | integer | 725284 |
| ./entries/603/end | integer | 725976 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.06 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 715528 |
| ./entries/603/base_end | integer | 716220 |
| ./entries/603/base_insns | integer | 190 |
| ./entries/603/target_insns | integer | 190 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.06 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/604 | object | 17 |
| ./entries/604/name | string | __getdisk |
| ./entries/604/start | integer | 725980 |
| ./entries/604/end | integer | 726006 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.06 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 716224 |
| ./entries/604/base_end | integer | 716250 |
| ./entries/604/base_insns | integer | 11 |
| ./entries/604/target_insns | integer | 11 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.06 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/605 | object | 17 |
| ./entries/605/name | string | _truename |
| ./entries/605/start | integer | 726008 |
| ./entries/605/end | integer | 726512 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.06 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 716252 |
| ./entries/605/base_end | integer | 716756 |
| ./entries/605/base_insns | integer | 149 |
| ./entries/605/target_insns | integer | 149 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.06 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/606 | object | 17 |
| ./entries/606/name | string | strrchr |
| ./entries/606/start | integer | 726516 |
| ./entries/606/end | integer | 726553 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.06 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 716760 |
| ./entries/606/base_end | integer | 716797 |
| ./entries/606/base_insns | integer | 19 |
| ./entries/606/target_insns | integer | 19 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.06 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/607 | object | 17 |
| ./entries/607/name | string | __file_tree_walk |
| ./entries/607/start | integer | 726564 |
| ./entries/607/end | integer | 727001 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.06 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 716808 |
| ./entries/607/base_end | integer | 717245 |
| ./entries/607/base_insns | integer | 150 |
| ./entries/607/target_insns | integer | 150 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.06 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/608 | object | 17 |
| ./entries/608/name | string | _put_path2 |
| ./entries/608/start | integer | 727048 |
| ./entries/608/end | integer | 727242 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.06 |
| ./entries/608/method | string | exact |
| ./entries/608/quality | integer | 1 |
| ./entries/608/exact | boolean | true |
| ./entries/608/base_start | integer | 717292 |
| ./entries/608/base_end | integer | 717486 |
| ./entries/608/base_insns | integer | 68 |
| ./entries/608/target_insns | integer | 68 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string |  |
| ./entries/608/origin_version | string | 2.06 |
| ./entries/608/match | string | exact |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/609 | object | 17 |
| ./entries/609/name | string | _file_time_stamp |
| ./entries/609/start | integer | 727244 |
| ./entries/609/end | integer | 727351 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.06 |
| ./entries/609/method | string | exact |
| ./entries/609/quality | integer | 1 |
| ./entries/609/exact | boolean | true |
| ./entries/609/base_start | integer | 717488 |
| ./entries/609/base_end | integer | 717595 |
| ./entries/609/base_insns | integer | 43 |
| ./entries/609/target_insns | integer | 43 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string |  |
| ./entries/609/origin_version | string | 2.06 |
| ./entries/609/match | string | exact |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/610 | object | 17 |
| ./entries/610/name | string | _invent_inode |
| ./entries/610/start | integer | 727444 |
| ./entries/610/end | integer | 727832 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.06 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 717688 |
| ./entries/610/base_end | integer | 718076 |
| ./entries/610/base_insns | integer | 128 |
| ./entries/610/target_insns | integer | 128 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.06 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/611 | object | 17 |
| ./entries/611/name | string | _is_remote_drive |
| ./entries/611/start | integer | 727860 |
| ./entries/611/end | integer | 728009 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.06 |
| ./entries/611/method | string | exact |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 718104 |
| ./entries/611/base_end | integer | 718253 |
| ./entries/611/base_insns | integer | 54 |
| ./entries/611/target_insns | integer | 54 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string |  |
| ./entries/611/origin_version | string | 2.06 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/612 | object | 17 |
| ./entries/612/name | string | _get_magic |
| ./entries/612/start | integer | 728012 |
| ./entries/612/end | integer | 728468 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.06 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 718256 |
| ./entries/612/base_end | integer | 718712 |
| ./entries/612/base_insns | integer | 138 |
| ./entries/612/target_insns | integer | 138 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.06 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/613 | object | 17 |
| ./entries/613/name | string | _is_executable |
| ./entries/613/start | integer | 728472 |
| ./entries/613/end | integer | 728781 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.06 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 718716 |
| ./entries/613/base_end | integer | 719025 |
| ./entries/613/base_insns | integer | 117 |
| ./entries/613/target_insns | integer | 117 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.06 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/614 | object | 17 |
| ./entries/614/name | string | memchr |
| ./entries/614/start | integer | 728784 |
| ./entries/614/end | integer | 728829 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.06 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 719028 |
| ./entries/614/base_end | integer | 719073 |
| ./entries/614/base_insns | integer | 26 |
| ./entries/614/target_insns | integer | 26 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.06 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/615 | object | 17 |
| ./entries/615/name | string | _open |
| ./entries/615/start | integer | 728832 |
| ./entries/615/end | integer | 729048 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.06 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 719076 |
| ./entries/615/base_end | integer | 719292 |
| ./entries/615/base_insns | integer | 65 |
| ./entries/615/target_insns | integer | 65 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.06 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/616 | object | 17 |
| ./entries/616/name | string | _read |
| ./entries/616/start | integer | 729052 |
| ./entries/616/end | integer | 729273 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.06 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 719296 |
| ./entries/616/base_end | integer | 719517 |
| ./entries/616/base_insns | integer | 77 |
| ./entries/616/target_insns | integer | 77 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.06 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/617 | object | 17 |
| ./entries/617/name | string | _close |
| ./entries/617/start | integer | 729276 |
| ./entries/617/end | integer | 729372 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.06 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 719520 |
| ./entries/617/base_end | integer | 719616 |
| ./entries/617/base_insns | integer | 38 |
| ./entries/617/target_insns | integer | 38 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.06 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/618 | object | 17 |
| ./entries/618/name | string | __crt0_glob_function |
| ./entries/618/start | integer | 729376 |
| ./entries/618/end | integer | 729411 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.06 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 719620 |
| ./entries/618/base_end | integer | 719655 |
| ./entries/618/base_insns | integer | 18 |
| ./entries/618/target_insns | integer | 18 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.06 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/619 | object | 17 |
| ./entries/619/name | string | __modfl |
| ./entries/619/start | integer | 729428 |
| ./entries/619/end | integer | 729471 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.06 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 719672 |
| ./entries/619/base_end | integer | 719715 |
| ./entries/619/base_insns | integer | 18 |
| ./entries/619/target_insns | integer | 18 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.06 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/620 | object | 17 |
| ./entries/620/name | string | __file_exists |
| ./entries/620/start | integer | 729472 |
| ./entries/620/end | integer | 729518 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.06 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 719716 |
| ./entries/620/base_end | integer | 719762 |
| ./entries/620/base_insns | integer | 17 |
| ./entries/620/target_insns | integer | 17 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.06 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/621 | object | 17 |
| ./entries/621/name | string | _creat |
| ./entries/621/start | integer | 729520 |
| ./entries/621/end | integer | 729734 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.06 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 719764 |
| ./entries/621/base_end | integer | 719978 |
| ./entries/621/base_insns | integer | 67 |
| ./entries/621/target_insns | integer | 67 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.06 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/622 | object | 17 |
| ./entries/622/name | string | _fwalk |
| ./entries/622/start | integer | 729736 |
| ./entries/622/end | integer | 729799 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.06 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 719980 |
| ./entries/622/base_end | integer | 720043 |
| ./entries/622/base_insns | integer | 32 |
| ./entries/622/target_insns | integer | 32 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.06 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/623 | object | 17 |
| ./entries/623/name | string | detzcode |
| ./entries/623/start | integer | 729920 |
| ./entries/623/end | integer | 729953 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.06 |
| ./entries/623/method | string | fuzzy |
| ./entries/623/quality | number | 0.9714 |
| ./entries/623/exact | boolean | false |
| ./entries/623/base_start | integer | 720280 |
| ./entries/623/base_end | integer | 720313 |
| ./entries/623/base_insns | integer | 17 |
| ./entries/623/target_insns | integer | 18 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string | bounds inverted (0xb3b90 > 0xb2364); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.4553) |
| ./entries/623/origin_version | string | 2.06 |
| ./entries/623/match | string | fuzzy |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/624 | object | 17 |
| ./entries/624/name | string | settzname |
| ./entries/624/start | integer | 729956 |
| ./entries/624/end | integer | 730097 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.06 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 720316 |
| ./entries/624/base_end | integer | 720457 |
| ./entries/624/base_insns | integer | 38 |
| ./entries/624/target_insns | integer | 38 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.06 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/625 | object | 17 |
| ./entries/625/name | string | tzdir |
| ./entries/625/start | integer | 730124 |
| ./entries/625/end | integer | 730254 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.06 |
| ./entries/625/method | string | fuzzy |
| ./entries/625/quality | number | 0.973 |
| ./entries/625/exact | boolean | false |
| ./entries/625/base_start | integer | 720484 |
| ./entries/625/base_end | integer | 720614 |
| ./entries/625/base_insns | integer | 36 |
| ./entries/625/target_insns | integer | 38 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/625/origin_version | string | 2.06 |
| ./entries/625/match | string | fuzzy |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/626 | object | 17 |
| ./entries/626/name | string | tzload |
| ./entries/626/start | integer | 730284 |
| ./entries/626/end | integer | 731255 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.06 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 720644 |
| ./entries/626/base_end | integer | 721615 |
| ./entries/626/base_insns | integer | 289 |
| ./entries/626/target_insns | integer | 289 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.06 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/627 | object | 17 |
| ./entries/627/name | string | getzname |
| ./entries/627/start | integer | 731360 |
| ./entries/627/end | integer | 731404 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.06 |
| ./entries/627/method | string | fuzzy |
| ./entries/627/quality | number | 0.9091 |
| ./entries/627/exact | boolean | false |
| ./entries/627/base_start | integer | 721720 |
| ./entries/627/base_end | integer | 721764 |
| ./entries/627/base_insns | integer | 20 |
| ./entries/627/target_insns | integer | 24 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/627/origin_version | string | 2.06 |
| ./entries/627/match | string | fuzzy |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/628 | object | 17 |
| ./entries/628/name | string | getnum |
| ./entries/628/start | integer | 731408 |
| ./entries/628/end | integer | 731509 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.06 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 721768 |
| ./entries/628/base_end | integer | 721869 |
| ./entries/628/base_insns | integer | 44 |
| ./entries/628/target_insns | integer | 44 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.06 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/629 | object | 17 |
| ./entries/629/name | string | getsecs |
| ./entries/629/start | integer | 731512 |
| ./entries/629/end | integer | 731650 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.06 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 721872 |
| ./entries/629/base_end | integer | 722010 |
| ./entries/629/base_insns | integer | 64 |
| ./entries/629/target_insns | integer | 64 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.06 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/630 | object | 17 |
| ./entries/630/name | string | getoffset |
| ./entries/630/start | integer | 731652 |
| ./entries/630/end | integer | 731734 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.06 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 722012 |
| ./entries/630/base_end | integer | 722094 |
| ./entries/630/base_insns | integer | 38 |
| ./entries/630/target_insns | integer | 38 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.06 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/631 | object | 17 |
| ./entries/631/name | string | getrule |
| ./entries/631/start | integer | 731736 |
| ./entries/631/end | integer | 731929 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.06 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 722096 |
| ./entries/631/base_end | integer | 722289 |
| ./entries/631/base_insns | integer | 79 |
| ./entries/631/target_insns | integer | 79 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.06 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/632 | object | 17 |
| ./entries/632/name | string | transtime |
| ./entries/632/start | integer | 731932 |
| ./entries/632/end | integer | 732447 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.06 |
| ./entries/632/method | string | exact |
| ./entries/632/quality | integer | 1 |
| ./entries/632/exact | boolean | true |
| ./entries/632/base_start | integer | 722292 |
| ./entries/632/base_end | integer | 722807 |
| ./entries/632/base_insns | integer | 188 |
| ./entries/632/target_insns | integer | 188 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string |  |
| ./entries/632/origin_version | string | 2.06 |
| ./entries/632/match | string | exact |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/633 | object | 17 |
| ./entries/633/name | string | tzparse |
| ./entries/633/start | integer | 732448 |
| ./entries/633/end | integer | 733597 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.06 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 722808 |
| ./entries/633/base_end | integer | 723957 |
| ./entries/633/base_insns | integer | 347 |
| ./entries/633/target_insns | integer | 347 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.06 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/634 | object | 17 |
| ./entries/634/name | string | gmtload |
| ./entries/634/start | integer | 733600 |
| ./entries/634/end | integer | 733642 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.06 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 723960 |
| ./entries/634/base_end | integer | 724002 |
| ./entries/634/base_insns | integer | 17 |
| ./entries/634/target_insns | integer | 17 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.06 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/635 | object | 17 |
| ./entries/635/name | string | __tzset |
| ./entries/635/start | integer | 733648 |
| ./entries/635/end | integer | 733825 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.06 |
| ./entries/635/method | string | exact |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 724008 |
| ./entries/635/base_end | integer | 724185 |
| ./entries/635/base_insns | integer | 47 |
| ./entries/635/target_insns | integer | 47 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string |  |
| ./entries/635/origin_version | string | 2.06 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/636 | object | 17 |
| ./entries/636/name | string | tzsetwall |
| ./entries/636/start | integer | 733828 |
| ./entries/636/end | integer | 733879 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.06 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 724188 |
| ./entries/636/base_end | integer | 724239 |
| ./entries/636/base_insns | integer | 15 |
| ./entries/636/target_insns | integer | 15 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.06 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/637 | object | 17 |
| ./entries/637/name | string | localsub |
| ./entries/637/start | integer | 733880 |
| ./entries/637/end | integer | 734083 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.06 |
| ./entries/637/method | string | exact |
| ./entries/637/quality | integer | 1 |
| ./entries/637/exact | boolean | true |
| ./entries/637/base_start | integer | 724240 |
| ./entries/637/base_end | integer | 724443 |
| ./entries/637/base_insns | integer | 70 |
| ./entries/637/target_insns | integer | 70 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string |  |
| ./entries/637/origin_version | string | 2.06 |
| ./entries/637/match | string | exact |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/638 | object | 17 |
| ./entries/638/name | string | gmtsub |
| ./entries/638/start | integer | 734112 |
| ./entries/638/end | integer | 734197 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.06 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 724472 |
| ./entries/638/base_end | integer | 724557 |
| ./entries/638/base_insns | integer | 28 |
| ./entries/638/target_insns | integer | 28 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.06 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/639 | object | 17 |
| ./entries/639/name | string | timesub |
| ./entries/639/start | integer | 734228 |
| ./entries/639/end | integer | 734724 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.06 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 724588 |
| ./entries/639/base_end | integer | 725084 |
| ./entries/639/base_insns | integer | 170 |
| ./entries/639/target_insns | integer | 170 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.06 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/640 | object | 17 |
| ./entries/640/name | string | asctime |
| ./entries/640/start | integer | 734816 |
| ./entries/640/end | integer | 734885 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.06 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 725176 |
| ./entries/640/base_end | integer | 725245 |
| ./entries/640/base_insns | integer | 22 |
| ./entries/640/target_insns | integer | 22 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.06 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/641 | object | 17 |
| ./entries/641/name | string | normalize |
| ./entries/641/start | integer | 734908 |
| ./entries/641/end | integer | 735004 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.06 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 725268 |
| ./entries/641/base_end | integer | 725364 |
| ./entries/641/base_insns | integer | 52 |
| ./entries/641/target_insns | integer | 52 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.06 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/642 | object | 17 |
| ./entries/642/name | string | tmcomp |
| ./entries/642/start | integer | 735008 |
| ./entries/642/end | integer | 735062 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.06 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 725368 |
| ./entries/642/base_end | integer | 725422 |
| ./entries/642/base_insns | integer | 23 |
| ./entries/642/target_insns | integer | 23 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.06 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/643 | object | 17 |
| ./entries/643/name | string | time2 |
| ./entries/643/start | integer | 735064 |
| ./entries/643/end | integer | 735775 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.06 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 725424 |
| ./entries/643/base_end | integer | 726135 |
| ./entries/643/base_insns | integer | 245 |
| ./entries/643/target_insns | integer | 245 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.06 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/644 | object | 17 |
| ./entries/644/name | string | time1 |
| ./entries/644/start | integer | 735776 |
| ./entries/644/end | integer | 736074 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.06 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 726136 |
| ./entries/644/base_end | integer | 726434 |
| ./entries/644/base_insns | integer | 87 |
| ./entries/644/target_insns | integer | 87 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.06 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/645 | object | 17 |
| ./entries/645/name | string | mktime |
| ./entries/645/start | integer | 736076 |
| ./entries/645/end | integer | 736095 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.06 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 726436 |
| ./entries/645/base_end | integer | 726455 |
| ./entries/645/base_insns | integer | 8 |
| ./entries/645/target_insns | integer | 8 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.06 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/646 | object | 17 |
| ./entries/646/name | string | __crlf2nl |
| ./entries/646/start | integer | 736096 |
| ./entries/646/end | integer | 736142 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.06 |
| ./entries/646/method | string | exact |
| ./entries/646/quality | integer | 1 |
| ./entries/646/exact | boolean | true |
| ./entries/646/base_start | integer | 726456 |
| ./entries/646/base_end | integer | 726502 |
| ./entries/646/base_insns | integer | 27 |
| ./entries/646/target_insns | integer | 27 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string |  |
| ./entries/646/origin_version | string | 2.06 |
| ./entries/646/match | string | exact |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/647 | object | 17 |
| ./entries/647/name | string | __sync |
| ./entries/647/start | integer | 736144 |
| ./entries/647/end | integer | 736176 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.06 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 720160 |
| ./entries/647/base_end | integer | 720192 |
| ./entries/647/base_insns | integer | 15 |
| ./entries/647/target_insns | integer | 15 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.06 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/648 | object | 17 |
| ./entries/648/name | string | __FSEXT_call_open_handlers |
| ./entries/648/start | integer | 736312 |
| ./entries/648/end | integer | 736375 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.06 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 726556 |
| ./entries/648/base_end | integer | 726619 |
| ./entries/648/base_insns | integer | 31 |
| ./entries/648/target_insns | integer | 31 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.06 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/649 | object | 17 |
| ./entries/649/name | string | msdos_tolower_fname |
| ./entries/649/start | integer | 736376 |
| ./entries/649/end | integer | 736396 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.06 |
| ./entries/649/method | string | exact |
| ./entries/649/quality | integer | 1 |
| ./entries/649/exact | boolean | true |
| ./entries/649/base_start | integer | 726620 |
| ./entries/649/base_end | integer | 726640 |
| ./entries/649/base_insns | integer | 10 |
| ./entries/649/target_insns | integer | 10 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string |  |
| ./entries/649/origin_version | string | 2.06 |
| ./entries/649/match | string | exact |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/650 | object | 17 |
| ./entries/650/name | string | add |
| ./entries/650/start | integer | 736400 |
| ./entries/650/end | integer | 736538 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.06 |
| ./entries/650/method | string | exact |
| ./entries/650/quality | integer | 1 |
| ./entries/650/exact | boolean | true |
| ./entries/650/base_start | integer | 726644 |
| ./entries/650/base_end | integer | 726782 |
| ./entries/650/base_insns | integer | 56 |
| ./entries/650/target_insns | integer | 56 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string |  |
| ./entries/650/origin_version | string | 2.06 |
| ./entries/650/match | string | exact |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/651 | object | 17 |
| ./entries/651/name | string | glob_dirs |
| ./entries/651/start | integer | 736544 |
| ./entries/651/end | integer | 737049 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.06 |
| ./entries/651/method | string | exact |
| ./entries/651/quality | integer | 1 |
| ./entries/651/exact | boolean | true |
| ./entries/651/base_start | integer | 726788 |
| ./entries/651/base_end | integer | 727293 |
| ./entries/651/base_insns | integer | 148 |
| ./entries/651/target_insns | integer | 148 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string |  |
| ./entries/651/origin_version | string | 2.06 |
| ./entries/651/match | string | exact |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/652 | object | 17 |
| ./entries/652/name | string | glob2 |
| ./entries/652/start | integer | 737056 |
| ./entries/652/end | integer | 738551 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.06 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 727300 |
| ./entries/652/base_end | integer | 728795 |
| ./entries/652/base_insns | integer | 422 |
| ./entries/652/target_insns | integer | 422 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.06 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/653 | object | 17 |
| ./entries/653/name | string | __glob |
| ./entries/653/start | integer | 738572 |
| ./entries/653/end | integer | 739019 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.06 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 728816 |
| ./entries/653/base_end | integer | 729263 |
| ./entries/653/base_insns | integer | 128 |
| ./entries/653/target_insns | integer | 128 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.06 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/654 | object | 17 |
| ./entries/654/name | string | _strtold |
| ./entries/654/start | integer | 739052 |
| ./entries/654/end | integer | 739459 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.06 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 729296 |
| ./entries/654/base_end | integer | 729703 |
| ./entries/654/base_insns | integer | 162 |
| ./entries/654/target_insns | integer | 162 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.06 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/655 | object | 17 |
| ./entries/655/name | string | find_slash |
| ./entries/655/start | integer | 739460 |
| ./entries/655/end | integer | 739497 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.06 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 729704 |
| ./entries/655/base_end | integer | 729741 |
| ./entries/655/base_insns | integer | 20 |
| ./entries/655/target_insns | integer | 20 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.06 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/656 | object | 17 |
| ./entries/656/name | string | rangematch |
| ./entries/656/start | integer | 739500 |
| ./entries/656/end | integer | 739712 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.06 |
| ./entries/656/method | string | exact |
| ./entries/656/quality | integer | 1 |
| ./entries/656/exact | boolean | true |
| ./entries/656/base_start | integer | 729744 |
| ./entries/656/base_end | integer | 729956 |
| ./entries/656/base_insns | integer | 77 |
| ./entries/656/target_insns | integer | 77 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string |  |
| ./entries/656/origin_version | string | 2.06 |
| ./entries/656/match | string | exact |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/657 | object | 17 |
| ./entries/657/name | string | __fnmatch |
| ./entries/657/start | integer | 739720 |
| ./entries/657/end | integer | 740209 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.06 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 729964 |
| ./entries/657/base_end | integer | 730453 |
| ./entries/657/base_insns | integer | 179 |
| ./entries/657/target_insns | integer | 179 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.06 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/658 | object | 17 |
| ./entries/658/name | string | qst |
| ./entries/658/start | integer | 740212 |
| ./entries/658/end | integer | 740646 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.06 |
| ./entries/658/method | string | exact |
| ./entries/658/quality | integer | 1 |
| ./entries/658/exact | boolean | true |
| ./entries/658/base_start | integer | 730456 |
| ./entries/658/base_end | integer | 730890 |
| ./entries/658/base_insns | integer | 163 |
| ./entries/658/target_insns | integer | 163 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string |  |
| ./entries/658/origin_version | string | 2.06 |
| ./entries/658/match | string | exact |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/659 | object | 17 |
| ./entries/659/name | string | qsort |
| ./entries/659/start | integer | 740648 |
| ./entries/659/end | integer | 740939 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.06 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 730892 |
| ./entries/659/base_end | integer | 731183 |
| ./entries/659/base_insns | integer | 110 |
| ./entries/659/target_insns | integer | 110 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.06 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
