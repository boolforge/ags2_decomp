# AGS symbol transfer report — 2.21

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 18 |
| ./version | string | 2.21 |
| ./image | string | unpacked/ags-221/acdos.coff |
| ./image_md5 | string | a9a4fdc7aafad204aff82780fa79456f |
| ./symbols_file | string | ags2_decomp/ags221/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.20 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags220/orig/ac_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_new/stream_221.json |
| ./provenance/method | string | anchored transfer from the nearest anchored neighbour (2.20): export anchors measured from the registration cluster in research/export_chain.json (extended for this version); exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 1 |
| ./provenance/boundary_corrections/0 | object | 6 |
| ./provenance/boundary_corrections/0/name | string | RestartGame_body_fb30 |
| ./provenance/boundary_corrections/0/start | string | 0x101fc |
| ./provenance/boundary_corrections/0/from | integer | 66652 |
| ./provenance/boundary_corrections/0/to | integer | 66635 |
| ./provenance/boundary_corrections/0/clamped_before | string | 0x1044c |
| ./provenance/boundary_corrections/0/reason | string | fuzzy window overran the next resolved function start; clamped to the last decoded instruction before it |
| ./counts | object | 19 |
| ./counts/before | object | 6 |
| ./counts/before/entries | integer | 0 |
| ./counts/before/distinct_starts | integer | 0 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 0 |
| ./counts/before/export_functions_total | integer | 162 |
| ./counts/before/note | string | no previous table for this version |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 724 |
| ./counts/after/distinct_starts | integer | 706 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 162 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 162 |
| ./counts/after/export_functions_total | integer | 162 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 617 |
| ./counts/entries_by_match/fuzzy | integer | 98 |
| ./counts/entries_by_match/export | integer | 9 |
| ./counts/entries_by_quality_class | object | 3 |
| ./counts/entries_by_quality_class/exact | integer | 617 |
| ./counts/entries_by_quality_class/fuzzy | integer | 98 |
| ./counts/entries_by_quality_class/boundary-only | integer | 9 |
| ./counts/entries_by_kind | object | 3 |
| ./counts/entries_by_kind/transferred | integer | 714 |
| ./counts/entries_by_kind/export-boundary | integer | 9 |
| ./counts/entries_by_kind/export-alias | integer | 1 |
| ./counts/entries_by_method | object | 8 |
| ./counts/entries_by_method/exact | integer | 475 |
| ./counts/entries_by_method/exact-monotonic | integer | 23 |
| ./counts/entries_by_method/exact-order | integer | 4 |
| ./counts/entries_by_method/fuzzy | integer | 42 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 56 |
| ./counts/entries_by_method/export-anchor-exact | integer | 114 |
| ./counts/entries_by_method/export-boundary | integer | 9 |
| ./counts/entries_by_method/export-alias | integer | 1 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.20 | integer | 714 |
| ./counts/entries_by_source_version/2.21 | integer | 10 |
| ./counts/transferred_exact | integer | 616 |
| ./counts/transferred_fuzzy | integer | 98 |
| ./counts/export_aliases | integer | 1 |
| ./counts/export_boundary_only | integer | 9 |
| ./counts/boundary_corrections | integer | 1 |
| ./counts/unresolved_base_groups | integer | 9 |
| ./counts/unresolved_base_entries | integer | 9 |
| ./counts/not_reestablished_base_entries | integer | 9 |
| ./counts/not_reestablished_names | array | 9 |
| ./counts/not_reestablished_names/0 | string | DisplaySpeech |
| ./counts/not_reestablished_names/1 | string | _doscan_body |
| ./counts/not_reestablished_names/2 | string | cremovemenu |
| ./counts/not_reestablished_names/3 | string | dj_timer_handler |
| ./counts/not_reestablished_names/4 | string | gppconio_init_body |
| ./counts/not_reestablished_names/5 | string | offset_over_inv |
| ./counts/not_reestablished_names/6 | string | play_sound |
| ./counts/not_reestablished_names/7 | string | vsprintf_body |
| ./counts/not_reestablished_names/8 | string | wsetmode_body |
| ./counts/mislabels_dropped | integer | 0 |
| ./counts/homonym_names | integer | 2 |
| ./counts/duplicate_names | integer | 10 |
| ./validation | object | 8 |
| ./validation/format_ok | boolean | true |
| ./validation/sorted_by_start | boolean | true |
| ./validation/duplicate_name_start | integer | 0 |
| ./validation/range_valid | boolean | true |
| ./validation/overlapping_starts | integer | 0 |
| ./validation/overlaps | array | 0 |
| ./validation/all_export_function_addresses_have_their_export_name | boolean | true |
| ./validation/end_boundary_bad | integer | 0 |
| ./exports | array | 162 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x15c00 |
| ./exports/0/symbol_start | string | 0x15c00 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateObject |
| ./exports/1/address | string | 0x14538 |
| ./exports/1/symbol_start | string | 0x14538 |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AreCharactersColliding |
| ./exports/2/address | string | 0x151c0 |
| ./exports/2/symbol_start | string | 0x151c0 |
| ./exports/2/status | string | transferred |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreCharObjColliding |
| ./exports/3/address | string | 0x14db4 |
| ./exports/3/symbol_start | string | 0x14db4 |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AreObjectsColliding |
| ./exports/4/address | string | 0x14a60 |
| ./exports/4/symbol_start | string | 0x14a60 |
| ./exports/4/status | string | transferred |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | CallGlobalScript |
| ./exports/5/address | string | 0x19868 |
| ./exports/5/symbol_start | string | 0x19868 |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CapturedPrint |
| ./exports/6/address | string | 0x13ac0 |
| ./exports/6/symbol_start | string | 0x13ac0 |
| ./exports/6/status | string | transferred |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | CaptureScreen |
| ./exports/7/address | string | 0x139d4 |
| ./exports/7/symbol_start | string | 0x139d4 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | CDAudio |
| ./exports/8/address | string | 0x1b474 |
| ./exports/8/symbol_start | string | 0x1b474 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | ChangeCharacterView |
| ./exports/9/address | string | 0x1aa10 |
| ./exports/9/symbol_start | string | 0x1aa10 |
| ./exports/9/status | string | transferred |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | CreateGraphicOverlay |
| ./exports/10/address | string | 0x11d30 |
| ./exports/10/symbol_start | string | 0x11d30 |
| ./exports/10/status | string | transferred |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CreateTextOverlay |
| ./exports/11/address | string | 0x11e04 |
| ./exports/11/symbol_start | string | 0x11e04 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | CyclePalette |
| ./exports/12/address | string | 0x19c90 |
| ./exports/12/symbol_start | string | 0x19c90 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | Debug |
| ./exports/13/address | string | 0x1b1fc |
| ./exports/13/symbol_start | string | 0x1b1fc |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | DisableCursorMode |
| ./exports/14/address | string | 0xab90 |
| ./exports/14/symbol_start | string | 0xab90 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisableHotspot |
| ./exports/15/address | string | 0x17e44 |
| ./exports/15/symbol_start | string | 0x17e44 |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | DisableInterface |
| ./exports/16/address | string | 0x194dc |
| ./exports/16/symbol_start | string | 0x194dc |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | Display |
| ./exports/17/address | string | 0x1338c |
| ./exports/17/symbol_start | string | 0x1338c |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | DisplayAt |
| ./exports/18/address | string | 0x12130 |
| ./exports/18/symbol_start | string | 0x12130 |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisplayMessage |
| ./exports/19/address | string | 0x137e4 |
| ./exports/19/symbol_start | string | 0x137e4 |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | DisplaySpeech |
| ./exports/20/address | string | 0x13450 |
| ./exports/20/symbol_start | string | 0x13450 |
| ./exports/20/status | string | export-alias |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | DisplaySpeechBackground |
| ./exports/21/address | string | 0x12070 |
| ./exports/21/symbol_start | string | 0x12070 |
| ./exports/21/status | string | transferred |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | EnableCursorMode |
| ./exports/22/address | string | 0xaa38 |
| ./exports/22/symbol_start | string | 0xaa38 |
| ./exports/22/status | string | transferred |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | EnableHotspot |
| ./exports/23/address | string | 0x17eac |
| ./exports/23/symbol_start | string | 0x17eac |
| ./exports/23/status | string | transferred |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | EnableInterface |
| ./exports/24/address | string | 0x194f4 |
| ./exports/24/symbol_start | string | 0x194f4 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | EndCapture |
| ./exports/25/address | string | 0x13a64 |
| ./exports/25/symbol_start | string | 0x13a64 |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | FaceCharacter |
| ./exports/26/address | string | 0x1ad30 |
| ./exports/26/symbol_start | string | 0x1ad30 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | FaceLocation |
| ./exports/27/address | string | 0x1abc8 |
| ./exports/27/symbol_start | string | 0x1abc8 |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | FadeIn |
| ./exports/28/address | string | 0x19d04 |
| ./exports/28/symbol_start | string | 0x19d04 |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | FadeOut |
| ./exports/29/address | string | 0x7c3c |
| ./exports/29/symbol_start | string | 0x7c3c |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | FileClose |
| ./exports/30/address | string | 0x18960 |
| ./exports/30/symbol_start | string | 0x18960 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | FileOpen |
| ./exports/31/address | string | 0x18940 |
| ./exports/31/symbol_start | string | 0x18940 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | FileRead |
| ./exports/32/address | string | 0x189e8 |
| ./exports/32/symbol_start | string | 0x189e8 |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | FileReadInt |
| ./exports/33/address | string | 0x18a94 |
| ./exports/33/symbol_start | string | 0x18a94 |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FileReadRawChar |
| ./exports/34/address | string | 0x18ad0 |
| ./exports/34/symbol_start | string | 0x18ad0 |
| ./exports/34/status | string | transferred |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | FileReadRawInt |
| ./exports/35/address | string | 0x18aec |
| ./exports/35/symbol_start | string | 0x18aec |
| ./exports/35/status | string | transferred |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | FileWrite |
| ./exports/36/address | string | 0x18974 |
| ./exports/36/symbol_start | string | 0x18974 |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | FileWriteInt |
| ./exports/37/address | string | 0x18a44 |
| ./exports/37/symbol_start | string | 0x18a44 |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | FlipScreen |
| ./exports/38/address | string | 0x17f8c |
| ./exports/38/symbol_start | string | 0x17f8c |
| ./exports/38/status | string | transferred |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | FollowCharacter |
| ./exports/39/address | string | 0x18810 |
| ./exports/39/symbol_start | string | 0x18810 |
| ./exports/39/status | string | transferred |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | FollowCharacterEx |
| ./exports/40/address | string | 0x1877c |
| ./exports/40/symbol_start | string | 0x1877c |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | GetBackgroundFrame |
| ./exports/41/address | string | 0x1b138 |
| ./exports/41/symbol_start | string | 0x1b138 |
| ./exports/41/status | string | transferred |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | GetCurrentMusic |
| ./exports/42/address | string | 0x18350 |
| ./exports/42/symbol_start | string | 0x18350 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | GetCursorMode |
| ./exports/43/address | string | 0x19d74 |
| ./exports/43/symbol_start | string | 0x19d74 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | GetGameSpeed |
| ./exports/44/address | string | 0x198e4 |
| ./exports/44/symbol_start | string | 0x198e4 |
| ./exports/44/status | string | transferred |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | GetGlobalInt |
| ./exports/45/address | string | 0x13288 |
| ./exports/45/symbol_start | string | 0x13288 |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | GetHotspotAt |
| ./exports/46/address | string | 0x19db8 |
| ./exports/46/symbol_start | string | 0x19db8 |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | GetInvName |
| ./exports/47/address | string | 0x1a314 |
| ./exports/47/symbol_start | string | 0x1a314 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | GetLanguageString |
| ./exports/48/address | string | 0x1afd4 |
| ./exports/48/symbol_start | string | 0x1afd4 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | GetLocationName |
| ./exports/49/address | string | 0x19f38 |
| ./exports/49/symbol_start | string | 0x19f38 |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | GetLocationType |
| ./exports/50/address | string | 0x19e38 |
| ./exports/50/symbol_start | string | 0x19e38 |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | GetObjectAt |
| ./exports/51/address | string | 0x16a98 |
| ./exports/51/symbol_start | string | 0x16a98 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | GetObjectGraphic |
| ./exports/52/address | string | 0x149f0 |
| ./exports/52/symbol_start | string | 0x149f0 |
| ./exports/52/status | string | export-boundary |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | GetObjectX |
| ./exports/53/address | string | 0x17278 |
| ./exports/53/symbol_start | string | 0x17278 |
| ./exports/53/status | string | transferred |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | GetObjectY |
| ./exports/54/address | string | 0x172dc |
| ./exports/54/symbol_start | string | 0x172dc |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | GetPlayerCharacter |
| ./exports/55/address | string | 0x1a53c |
| ./exports/55/symbol_start | string | 0x1a53c |
| ./exports/55/status | string | transferred |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | GetSaveSlotDescription |
| ./exports/56/address | string | 0x6fbc |
| ./exports/56/symbol_start | string | 0x6fbc |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | GetSliderValue |
| ./exports/57/address | string | 0x19204 |
| ./exports/57/symbol_start | string | 0x19204 |
| ./exports/57/status | string | transferred |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | GetTime |
| ./exports/58/address | string | 0x15548 |
| ./exports/58/symbol_start | string | 0x15548 |
| ./exports/58/status | string | transferred |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | GetViewportX |
| ./exports/59/address | string | 0x1b064 |
| ./exports/59/symbol_start | string | 0x1b064 |
| ./exports/59/status | string | transferred |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | GetViewportY |
| ./exports/60/address | string | 0x1b088 |
| ./exports/60/symbol_start | string | 0x1b088 |
| ./exports/60/status | string | transferred |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | GiveScore |
| ./exports/61/address | string | 0x19d88 |
| ./exports/61/symbol_start | string | 0x19d88 |
| ./exports/61/status | string | transferred |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | InputBox |
| ./exports/62/address | string | 0x18920 |
| ./exports/62/symbol_start | string | 0x18920 |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | InterfaceOff |
| ./exports/63/address | string | 0x18c4c |
| ./exports/63/symbol_start | string | 0x18c4c |
| ./exports/63/status | string | transferred |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | InterfaceOn |
| ./exports/64/address | string | 0x18b2c |
| ./exports/64/symbol_start | string | 0x18b2c |
| ./exports/64/status | string | transferred |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | InventoryScreen |
| ./exports/65/address | string | 0x1f720 |
| ./exports/65/symbol_start | string | 0x1f720 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | IsGamePaused |
| ./exports/66/address | string | 0x18e90 |
| ./exports/66/symbol_start | string | 0x18e90 |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | IsMusicPlaying |
| ./exports/67/address | string | 0x18074 |
| ./exports/67/symbol_start | string | 0x18074 |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | IsObjectAnimating |
| ./exports/68/address | string | 0x17344 |
| ./exports/68/symbol_start | string | 0x17344 |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | IsSoundPlaying |
| ./exports/69/address | string | 0x15aa8 |
| ./exports/69/symbol_start | string | 0x15aa8 |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | IsTimerExpired |
| ./exports/70/address | string | 0x1b6a0 |
| ./exports/70/symbol_start | string | 0x1b6a0 |
| ./exports/70/status | string | export-boundary |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | IsVoxAvailable |
| ./exports/71/address | string | 0x12434 |
| ./exports/71/symbol_start | string | 0x12434 |
| ./exports/71/status | string | export-boundary |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | LoseInventory |
| ./exports/72/address | string | 0x15ccc |
| ./exports/72/symbol_start | string | 0x15ccc |
| ./exports/72/status | string | transferred |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | MergeObject |
| ./exports/73/address | string | 0x14720 |
| ./exports/73/symbol_start | string | 0x14720 |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | MoveCharacter |
| ./exports/74/address | string | 0x1a36c |
| ./exports/74/symbol_start | string | 0x1a36c |
| ./exports/74/status | string | transferred |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | MoveCharacterBlocking |
| ./exports/75/address | string | 0x1af24 |
| ./exports/75/symbol_start | string | 0x1af24 |
| ./exports/75/status | string | transferred |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | MoveCharacterDirect |
| ./exports/76/address | string | 0x1a38c |
| ./exports/76/symbol_start | string | 0x1a38c |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | MoveCharacterStraight |
| ./exports/77/address | string | 0x1a420 |
| ./exports/77/symbol_start | string | 0x1a420 |
| ./exports/77/status | string | transferred |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | MoveCharacterToHotspot |
| ./exports/78/address | string | 0x1ae78 |
| ./exports/78/symbol_start | string | 0x1ae78 |
| ./exports/78/status | string | transferred |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | MoveCharacterToObject |
| ./exports/79/address | string | 0x1ade4 |
| ./exports/79/symbol_start | string | 0x1ade4 |
| ./exports/79/status | string | transferred |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | MoveObject |
| ./exports/80/address | string | 0x1a4fc |
| ./exports/80/symbol_start | string | 0x1a4fc |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | MoveObjectDirect |
| ./exports/81/address | string | 0x1a51c |
| ./exports/81/symbol_start | string | 0x1a51c |
| ./exports/81/status | string | transferred |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | MoveOverlay |
| ./exports/82/address | string | 0x11ff0 |
| ./exports/82/symbol_start | string | 0x11ff0 |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | NewRoom |
| ./exports/83/address | string | 0x19584 |
| ./exports/83/symbol_start | string | 0x19584 |
| ./exports/83/status | string | transferred |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | NewRoomEx |
| ./exports/84/address | string | 0x19658 |
| ./exports/84/symbol_start | string | 0x19658 |
| ./exports/84/status | string | transferred |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | ObjectOff |
| ./exports/85/address | string | 0x14880 |
| ./exports/85/symbol_start | string | 0x14880 |
| ./exports/85/status | string | transferred |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | ObjectOn |
| ./exports/86/address | string | 0x148f4 |
| ./exports/86/symbol_start | string | 0x148f4 |
| ./exports/86/status | string | transferred |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | PauseGame |
| ./exports/87/address | string | 0x18eac |
| ./exports/87/symbol_start | string | 0x18eac |
| ./exports/87/status | string | transferred |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | PlayFlic |
| ./exports/88/address | string | 0x157d8 |
| ./exports/88/symbol_start | string | 0x157d8 |
| ./exports/88/status | string | transferred |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | PlayMusic |
| ./exports/89/address | string | 0x183d4 |
| ./exports/89/symbol_start | string | 0x183d4 |
| ./exports/89/status | string | transferred |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | PlaySound |
| ./exports/90/address | string | 0x15af4 |
| ./exports/90/symbol_start | string | 0x15af4 |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | PlaySpeech |
| ./exports/91/address | string | 0x123bc |
| ./exports/91/symbol_start | string | 0x123bc |
| ./exports/91/status | string | export-boundary |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | ProcessClick |
| ./exports/92/address | string | 0x1768c |
| ./exports/92/symbol_start | string | 0x1768c |
| ./exports/92/status | string | transferred |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | QuitGame |
| ./exports/93/address | string | 0x188e8 |
| ./exports/93/symbol_start | string | 0x188e8 |
| ./exports/93/status | string | transferred |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | Random |
| ./exports/94/address | string | 0x19d1c |
| ./exports/94/symbol_start | string | 0x19d1c |
| ./exports/94/status | string | transferred |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | RefreshMouse |
| ./exports/95/address | string | 0x19d40 |
| ./exports/95/symbol_start | string | 0x19d40 |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | ReleaseCharacterView |
| ./exports/96/address | string | 0x1a8b4 |
| ./exports/96/symbol_start | string | 0x1a8b4 |
| ./exports/96/status | string | transferred |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | ReleaseViewport |
| ./exports/97/address | string | 0x1b054 |
| ./exports/97/symbol_start | string | 0x1b054 |
| ./exports/97/status | string | transferred |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | RemoveOverlay |
| ./exports/98/address | string | 0x11d00 |
| ./exports/98/symbol_start | string | 0x11d00 |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | RemoveWalkableArea |
| ./exports/99/address | string | 0x17d58 |
| ./exports/99/symbol_start | string | 0x17d58 |
| ./exports/99/status | string | transferred |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | ResetRoom |
| ./exports/100/address | string | 0x196d0 |
| ./exports/100/symbol_start | string | 0x196d0 |
| ./exports/100/status | string | transferred |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | RestartGame |
| ./exports/101/address | string | 0x6bcc |
| ./exports/101/symbol_start | string | 0x6bcc |
| ./exports/101/status | string | transferred |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | RestoreGameDialog |
| ./exports/102/address | string | 0x7018 |
| ./exports/102/symbol_start | string | 0x7018 |
| ./exports/102/status | string | transferred |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | RestoreGameSlot |
| ./exports/103/address | string | 0x6f80 |
| ./exports/103/symbol_start | string | 0x6f80 |
| ./exports/103/status | string | transferred |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | RestoreWalkableArea |
| ./exports/104/address | string | 0x17dd8 |
| ./exports/104/symbol_start | string | 0x17dd8 |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | RunDialog |
| ./exports/105/address | string | 0x15e5c |
| ./exports/105/symbol_start | string | 0x15e5c |
| ./exports/105/status | string | transferred |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | SaveGameDialog |
| ./exports/106/address | string | 0x709c |
| ./exports/106/symbol_start | string | 0x709c |
| ./exports/106/status | string | transferred |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | SaveGameSlot |
| ./exports/107/address | string | 0x1d040 |
| ./exports/107/symbol_start | string | 0x1d040 |
| ./exports/107/status | string | transferred |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | SaveScreenShot |
| ./exports/108/address | string | 0x13bcc |
| ./exports/108/symbol_start | string | 0x13bcc |
| ./exports/108/status | string | transferred |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | SeekMODPattern |
| ./exports/109/address | string | 0x180f8 |
| ./exports/109/symbol_start | string | 0x180f8 |
| ./exports/109/status | string | transferred |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | SetActiveInventory |
| ./exports/110/address | string | 0xb0b8 |
| ./exports/110/symbol_start | string | 0xb0b8 |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | SetAreaLightLevel |
| ./exports/111/address | string | 0x8300 |
| ./exports/111/symbol_start | string | 0x8300 |
| ./exports/111/status | string | export-boundary |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | SetBackgroundFrame |
| ./exports/112/address | string | 0x1b0e0 |
| ./exports/112/symbol_start | string | 0x1b0e0 |
| ./exports/112/status | string | transferred |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | SetButtonPic |
| ./exports/113/address | string | 0x19354 |
| ./exports/113/symbol_start | string | 0x19354 |
| ./exports/113/status | string | transferred |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | SetCharacterClickable |
| ./exports/114/address | string | 0x1ab00 |
| ./exports/114/symbol_start | string | 0x1ab00 |
| ./exports/114/status | string | transferred |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | SetCharacterIdle |
| ./exports/115/address | string | 0x18858 |
| ./exports/115/symbol_start | string | 0x18858 |
| ./exports/115/status | string | transferred |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | SetCharacterSpeed |
| ./exports/116/address | string | 0x1a5d4 |
| ./exports/116/symbol_start | string | 0x1a5d4 |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | SetCharacterTransparency |
| ./exports/117/address | string | 0x14170 |
| ./exports/117/symbol_start | string | 0x14170 |
| ./exports/117/status | string | transferred |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | SetCharacterView |
| ./exports/118/address | string | 0x1a7b8 |
| ./exports/118/symbol_start | string | 0x1a7b8 |
| ./exports/118/status | string | transferred |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | SetCursorMode |
| ./exports/119/address | string | 0xa914 |
| ./exports/119/symbol_start | string | 0xa914 |
| ./exports/119/status | string | transferred |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | SetDefaultCursor |
| ./exports/120/address | string | 0xa86c |
| ./exports/120/symbol_start | string | 0xa86c |
| ./exports/120/status | string | transferred |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | SetDialogOption |
| ./exports/121/address | string | 0x199a4 |
| ./exports/121/symbol_start | string | 0x199a4 |
| ./exports/121/status | string | transferred |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | SetGameSpeed |
| ./exports/122/address | string | 0x198b8 |
| ./exports/122/symbol_start | string | 0x198b8 |
| ./exports/122/status | string | transferred |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | SetGlobalInt |
| ./exports/123/address | string | 0x13228 |
| ./exports/123/symbol_start | string | 0x13228 |
| ./exports/123/status | string | transferred |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | SetGUIPosition |
| ./exports/124/address | string | 0x18dd0 |
| ./exports/124/symbol_start | string | 0x18dd0 |
| ./exports/124/status | string | transferred |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | SetInvItemPic |
| ./exports/125/address | string | 0xa9bc |
| ./exports/125/symbol_start | string | 0xa9bc |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | SetInvDimensions |
| ./exports/126/address | string | 0x1f734 |
| ./exports/126/symbol_start | string | 0x1f734 |
| ./exports/126/status | string | export-boundary |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | SetLabelText |
| ./exports/127/address | string | 0x18f58 |
| ./exports/127/symbol_start | string | 0x18f58 |
| ./exports/127/status | string | transferred |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | SetMouseCursor |
| ./exports/128/address | string | 0xa7d4 |
| ./exports/128/symbol_start | string | 0xa7d4 |
| ./exports/128/status | string | transferred |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | SetMusicMasterVolume |
| ./exports/129/address | string | 0x1828c |
| ./exports/129/symbol_start | string | 0x1828c |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | SetMusicRepeat |
| ./exports/130/address | string | 0x18364 |
| ./exports/130/symbol_start | string | 0x18364 |
| ./exports/130/status | string | transferred |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | SetMusicVolume |
| ./exports/131/address | string | 0x18220 |
| ./exports/131/symbol_start | string | 0x18220 |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | SetObjectFrame |
| ./exports/132/address | string | 0x13e08 |
| ./exports/132/symbol_start | string | 0x13e08 |
| ./exports/132/status | string | transferred |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | SetObjectGraphic |
| ./exports/133/address | string | 0x14970 |
| ./exports/133/symbol_start | string | 0x14970 |
| ./exports/133/status | string | transferred |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | SetObjectTransparency |
| ./exports/134/address | string | 0x14000 |
| ./exports/134/symbol_start | string | 0x14000 |
| ./exports/134/status | string | transferred |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | SetObjectView |
| ./exports/135/address | string | 0x13c54 |
| ./exports/135/symbol_start | string | 0x13c54 |
| ./exports/135/status | string | transferred |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | SetPalRGB |
| ./exports/136/address | string | 0x19cc8 |
| ./exports/136/symbol_start | string | 0x19cc8 |
| ./exports/136/status | string | transferred |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | SetPlayerCharacter |
| ./exports/137/address | string | 0x186d4 |
| ./exports/137/symbol_start | string | 0x186d4 |
| ./exports/137/status | string | transferred |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | SetRestartPoint |
| ./exports/138/address | string | 0x1983c |
| ./exports/138/symbol_start | string | 0x1983c |
| ./exports/138/status | string | export-boundary |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | SetScreenTransition |
| ./exports/139/address | string | 0x132fc |
| ./exports/139/symbol_start | string | 0x132fc |
| ./exports/139/status | string | transferred |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | SetSkipSpeech |
| ./exports/140/address | string | 0x13360 |
| ./exports/140/symbol_start | string | 0x13360 |
| ./exports/140/status | string | transferred |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | SetSliderValue |
| ./exports/141/address | string | 0x190d0 |
| ./exports/141/symbol_start | string | 0x190d0 |
| ./exports/141/status | string | transferred |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | SetSoundVolume |
| ./exports/142/address | string | 0x18300 |
| ./exports/142/symbol_start | string | 0x18300 |
| ./exports/142/status | string | transferred |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | SetTalkingColor |
| ./exports/143/address | string | 0x1a6b4 |
| ./exports/143/symbol_start | string | 0x1a6b4 |
| ./exports/143/status | string | transferred |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | SetTextOverlay |
| ./exports/144/address | string | 0x11f4c |
| ./exports/144/symbol_start | string | 0x11f4c |
| ./exports/144/status | string | transferred |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | SetTimer |
| ./exports/145/address | string | 0x1b63c |
| ./exports/145/symbol_start | string | 0x1b63c |
| ./exports/145/status | string | export-boundary |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | SetViewport |
| ./exports/146/address | string | 0x1b028 |
| ./exports/146/symbol_start | string | 0x1b028 |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | SetVoiceMode |
| ./exports/147/address | string | 0x123f4 |
| ./exports/147/symbol_start | string | 0x123f4 |
| ./exports/147/status | string | transferred |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | SetWalkBehindBase |
| ./exports/148/address | string | 0x17f20 |
| ./exports/148/symbol_start | string | 0x17f20 |
| ./exports/148/status | string | transferred |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | ShakeScreen |
| ./exports/149/address | string | 0x19bcc |
| ./exports/149/symbol_start | string | 0x19bcc |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | StopDialog |
| ./exports/150/address | string | 0x1991c |
| ./exports/150/symbol_start | string | 0x1991c |
| ./exports/150/status | string | transferred |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | StopMoving |
| ./exports/151/address | string | 0x1af80 |
| ./exports/151/symbol_start | string | 0x1af80 |
| ./exports/151/status | string | transferred |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | StrCat |
| ./exports/152/address | string | 0x1b758 |
| ./exports/152/symbol_start | string | 0x1b758 |
| ./exports/152/status | string | transferred |
| ./exports/153 | object | 4 |
| ./exports/153/name | string | StrComp |
| ./exports/153/address | string | 0x92780 |
| ./exports/153/symbol_start | string | 0x92780 |
| ./exports/153/status | string | transferred |
| ./exports/154 | object | 4 |
| ./exports/154/name | string | StrCopy |
| ./exports/154/address | string | 0x1b7bc |
| ./exports/154/symbol_start | string | 0x1b7bc |
| ./exports/154/status | string | transferred |
| ./exports/155 | object | 4 |
| ./exports/155/name | string | StrFormat |
| ./exports/155/address | string | 0x1b7f4 |
| ./exports/155/symbol_start | string | 0x1b7f4 |
| ./exports/155/status | string | transferred |
| ./exports/156 | object | 4 |
| ./exports/156/name | string | StringToInt |
| ./exports/156/address | string | 0x15508 |
| ./exports/156/symbol_start | string | 0x15508 |
| ./exports/156/status | string | transferred |
| ./exports/157 | object | 4 |
| ./exports/157/name | string | StrLen |
| ./exports/157/address | string | 0x929f8 |
| ./exports/157/symbol_start | string | 0x929f8 |
| ./exports/157/status | string | transferred |
| ./exports/158 | object | 4 |
| ./exports/158/name | string | UnPauseGame |
| ./exports/158/address | string | 0x18eb8 |
| ./exports/158/symbol_start | string | 0x18eb8 |
| ./exports/158/status | string | transferred |
| ./exports/159 | object | 4 |
| ./exports/159/name | string | UpdatePalette |
| ./exports/159/address | string | 0x6c38 |
| ./exports/159/symbol_start | string | 0x6c38 |
| ./exports/159/status | string | transferred |
| ./exports/160 | object | 4 |
| ./exports/160/name | string | Wait |
| ./exports/160/address | string | 0x154a8 |
| ./exports/160/symbol_start | string | 0x154a8 |
| ./exports/160/status | string | transferred |
| ./exports/161 | object | 4 |
| ./exports/161/name | string | WaitKey |
| ./exports/161/address | string | 0x154cc |
| ./exports/161/symbol_start | string | 0x154cc |
| ./exports/161/status | string | export-boundary |
| ./exports_without_body_evidence | array | 9 |
| ./exports_without_body_evidence/0 | string | GetObjectGraphic |
| ./exports_without_body_evidence/1 | string | IsTimerExpired |
| ./exports_without_body_evidence/2 | string | IsVoxAvailable |
| ./exports_without_body_evidence/3 | string | PlaySpeech |
| ./exports_without_body_evidence/4 | string | SetAreaLightLevel |
| ./exports_without_body_evidence/5 | string | SetInvDimensions |
| ./exports_without_body_evidence/6 | string | SetRestartPoint |
| ./exports_without_body_evidence/7 | string | SetTimer |
| ./exports_without_body_evidence/8 | string | WaitKey |
| ./object_exports | array | 6 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | interface |
| ./object_exports/0/address | string | 0x0b0c48 |
| ./object_exports/0/site | string | 0x020beb |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | game |
| ./object_exports/1/address | string | 0x0c30fc |
| ./object_exports/1/site | string | 0x020bfd |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | gs_globals |
| ./object_exports/2/address | string | 0x0c3110 |
| ./object_exports/2/site | string | 0x020c0f |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | mouse |
| ./object_exports/3/address | string | 0x0cd660 |
| ./object_exports/3/site | string | 0x020c21 |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | palette |
| ./object_exports/4/address | string | 0x0c3604 |
| ./object_exports/4/site | string | 0x020c33 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | system |
| ./object_exports/5/address | string | 0x0dd668 |
| ./object_exports/5/site | string | 0x020c45 |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./boundary_corrections | array | 1 |
| ./boundary_corrections/0 | object | 6 |
| ./boundary_corrections/0/name | string | RestartGame_body_fb30 |
| ./boundary_corrections/0/start | string | 0x101fc |
| ./boundary_corrections/0/from | integer | 66652 |
| ./boundary_corrections/0/to | integer | 66635 |
| ./boundary_corrections/0/clamped_before | string | 0x1044c |
| ./boundary_corrections/0/reason | string | fuzzy window overran the next resolved function start; clamped to the last decoded instruction before it |
| ./export_aliases | array | 1 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | DisplaySpeech |
| ./export_aliases/0/addr | string | 0x13450 |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | __sc_displayspeech |
| ./export_aliases/0/exact | boolean | true |
| ./export_aliases/0/quality | integer | 1 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 2 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0x1044c |
| ./homonyms/0/export_address | string | 0x18960 |
| ./homonyms/1 | object | 3 |
| ./homonyms/1/name | string | GetLanguageString |
| ./homonyms/1/start | string | 0x2c964 |
| ./homonyms/1/export_address | string | 0x1afd4 |
| ./unresolved | array | 9 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | dj_timer_handler |
| ./unresolved/0/base_start | integer | 28032 |
| ./unresolved/0/base_end | integer | 28050 |
| ./unresolved/0/base_insns | integer | 7 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | object | 5 |
| ./unresolved/0/fuzzy_best/ratio | number | 0.2857 |
| ./unresolved/0/fuzzy_best/second | number | 0.2857 |
| ./unresolved/0/fuzzy_best/margin | integer | 0 |
| ./unresolved/0/fuzzy_best/addr | string | 0x6c78 |
| ./unresolved/0/fuzzy_best/ninsn_target | integer | 7 |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | cremovemenu |
| ./unresolved/1/base_start | integer | 28168 |
| ./unresolved/1/base_end | integer | 28206 |
| ./unresolved/1/base_insns | integer | 15 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.75 |
| ./unresolved/1/fuzzy_best/second | null |  |
| ./unresolved/1/fuzzy_best/margin | null |  |
| ./unresolved/1/fuzzy_best/addr | string | 0x6f1c |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | offset_over_inv |
| ./unresolved/2/base_start | integer | 44152 |
| ./unresolved/2/base_end | integer | 44362 |
| ./unresolved/2/base_insns | integer | 69 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.1795 |
| ./unresolved/2/fuzzy_best/second | number | 0.1304 |
| ./unresolved/2/fuzzy_best/margin | number | 0.0491 |
| ./unresolved/2/fuzzy_best/addr | string | 0xae18 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 87 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | DisplaySpeech |
| ./unresolved/3/base_start | integer | 73164 |
| ./unresolved/3/base_end | integer | 76461 |
| ./unresolved/3/base_insns | integer | 942 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.8264 |
| ./unresolved/3/fuzzy_best/second | null |  |
| ./unresolved/3/fuzzy_best/margin | null |  |
| ./unresolved/3/fuzzy_best/addr | string | 0x124e4 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 965 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | play_sound |
| ./unresolved/4/base_start | integer | 86444 |
| ./unresolved/4/base_end | integer | 86573 |
| ./unresolved/4/base_insns | integer | 40 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | object | 5 |
| ./unresolved/4/fuzzy_best/ratio | number | 0.775 |
| ./unresolved/4/fuzzy_best/second | null |  |
| ./unresolved/4/fuzzy_best/margin | null |  |
| ./unresolved/4/fuzzy_best/addr | string | 0x15a30 |
| ./unresolved/4/fuzzy_best/ninsn_target | integer | 40 |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | wsetmode_body |
| ./unresolved/5/base_start | integer | 606424 |
| ./unresolved/5/base_end | integer | 607353 |
| ./unresolved/5/base_insns | integer | 442 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | null |  |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | gppconio_init_body |
| ./unresolved/6/base_start | integer | 613864 |
| ./unresolved/6/base_end | integer | 614051 |
| ./unresolved/6/base_insns | integer | 65 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | null |  |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | vsprintf_body |
| ./unresolved/7/base_start | integer | 641248 |
| ./unresolved/7/base_end | integer | 641637 |
| ./unresolved/7/base_insns | integer | 95 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.6316 |
| ./unresolved/7/fuzzy_best/second | number | 0.1158 |
| ./unresolved/7/fuzzy_best/margin | number | 0.5158 |
| ./unresolved/7/fuzzy_best/addr | string | 0x9a6f8 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 95 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | _doscan_body |
| ./unresolved/8/base_start | integer | 648280 |
| ./unresolved/8/base_end | integer | 649025 |
| ./unresolved/8/base_insns | integer | 257 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | object | 5 |
| ./unresolved/8/fuzzy_best/ratio | number | 0.7126 |
| ./unresolved/8/fuzzy_best/second | number | 0.1012 |
| ./unresolved/8/fuzzy_best/margin | number | 0.6115 |
| ./unresolved/8/fuzzy_best/addr | string | 0x9c270 |
| ./unresolved/8/fuzzy_best/ninsn_target | integer | 265 |
| ./unresolved/8/notes | array | 0 |
| ./not_reestablished | array | 9 |
| ./not_reestablished/0 | object | 5 |
| ./not_reestablished/0/name | string | dj_timer_handler |
| ./not_reestablished/0/base_start | integer | 28032 |
| ./not_reestablished/0/base_end | integer | 28050 |
| ./not_reestablished/0/base_insns | integer | 7 |
| ./not_reestablished/0/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/1 | object | 5 |
| ./not_reestablished/1/name | string | cremovemenu |
| ./not_reestablished/1/base_start | integer | 28168 |
| ./not_reestablished/1/base_end | integer | 28206 |
| ./not_reestablished/1/base_insns | integer | 15 |
| ./not_reestablished/1/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/2 | object | 5 |
| ./not_reestablished/2/name | string | offset_over_inv |
| ./not_reestablished/2/base_start | integer | 44152 |
| ./not_reestablished/2/base_end | integer | 44362 |
| ./not_reestablished/2/base_insns | integer | 69 |
| ./not_reestablished/2/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/3 | object | 5 |
| ./not_reestablished/3/name | string | DisplaySpeech |
| ./not_reestablished/3/base_start | integer | 73164 |
| ./not_reestablished/3/base_end | integer | 76461 |
| ./not_reestablished/3/base_insns | integer | 942 |
| ./not_reestablished/3/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/4 | object | 5 |
| ./not_reestablished/4/name | string | play_sound |
| ./not_reestablished/4/base_start | integer | 86444 |
| ./not_reestablished/4/base_end | integer | 86573 |
| ./not_reestablished/4/base_insns | integer | 40 |
| ./not_reestablished/4/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/5 | object | 5 |
| ./not_reestablished/5/name | string | wsetmode_body |
| ./not_reestablished/5/base_start | integer | 606424 |
| ./not_reestablished/5/base_end | integer | 607353 |
| ./not_reestablished/5/base_insns | integer | 442 |
| ./not_reestablished/5/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/6 | object | 5 |
| ./not_reestablished/6/name | string | gppconio_init_body |
| ./not_reestablished/6/base_start | integer | 613864 |
| ./not_reestablished/6/base_end | integer | 614051 |
| ./not_reestablished/6/base_insns | integer | 65 |
| ./not_reestablished/6/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/7 | object | 5 |
| ./not_reestablished/7/name | string | vsprintf_body |
| ./not_reestablished/7/base_start | integer | 641248 |
| ./not_reestablished/7/base_end | integer | 641637 |
| ./not_reestablished/7/base_insns | integer | 95 |
| ./not_reestablished/7/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/8 | object | 5 |
| ./not_reestablished/8/name | string | _doscan_body |
| ./not_reestablished/8/base_start | integer | 648280 |
| ./not_reestablished/8/base_end | integer | 649025 |
| ./not_reestablished/8/base_insns | integer | 257 |
| ./not_reestablished/8/reason | string | no exact or accepted fuzzy match; left out |
| ./entries | array | 724 |
| ./entries/0 | object | 18 |
| ./entries/0/name | string | vga256 |
| ./entries/0/start | integer | 5576 |
| ./entries/0/end | integer | 5648 |
| ./entries/0/kind | string | transferred |
| ./entries/0/source_version | string | 2.20 |
| ./entries/0/method | string | exact |
| ./entries/0/quality | integer | 1 |
| ./entries/0/exact | boolean | true |
| ./entries/0/base_start | integer | 5576 |
| ./entries/0/base_end | integer | 5648 |
| ./entries/0/base_insns | integer | 16 |
| ./entries/0/target_insns | integer | 16 |
| ./entries/0/export_name_of_target | null |  |
| ./entries/0/note | string |  |
| ./entries/0/origin_version | string | 2.20 |
| ./entries/0/match | string | exact |
| ./entries/0/boundary_source | string | matched instruction window |
| ./entries/0/quality_class | string | exact |
| ./entries/1 | object | 18 |
| ./entries/1/name | string | wsetmode |
| ./entries/1/start | integer | 5652 |
| ./entries/1/end | integer | 5684 |
| ./entries/1/kind | string | transferred |
| ./entries/1/source_version | string | 2.20 |
| ./entries/1/method | string | exact |
| ./entries/1/quality | integer | 1 |
| ./entries/1/exact | boolean | true |
| ./entries/1/base_start | integer | 5652 |
| ./entries/1/base_end | integer | 5684 |
| ./entries/1/base_insns | integer | 11 |
| ./entries/1/target_insns | integer | 11 |
| ./entries/1/export_name_of_target | null |  |
| ./entries/1/note | string |  |
| ./entries/1/origin_version | string | 2.20 |
| ./entries/1/match | string | exact |
| ./entries/1/boundary_source | string | matched instruction window |
| ./entries/1/quality_class | string | exact |
| ./entries/2 | object | 18 |
| ./entries/2/name | string | wgetmode |
| ./entries/2/start | integer | 5688 |
| ./entries/2/end | integer | 5733 |
| ./entries/2/kind | string | transferred |
| ./entries/2/source_version | string | 2.20 |
| ./entries/2/method | string | exact |
| ./entries/2/quality | integer | 1 |
| ./entries/2/exact | boolean | true |
| ./entries/2/base_start | integer | 5688 |
| ./entries/2/base_end | integer | 5733 |
| ./entries/2/base_insns | integer | 13 |
| ./entries/2/target_insns | integer | 13 |
| ./entries/2/export_name_of_target | null |  |
| ./entries/2/note | string |  |
| ./entries/2/origin_version | string | 2.20 |
| ./entries/2/match | string | exact |
| ./entries/2/boundary_source | string | matched instruction window |
| ./entries/2/quality_class | string | exact |
| ./entries/3 | object | 18 |
| ./entries/3/name | string | wsetscreen |
| ./entries/3/start | integer | 5736 |
| ./entries/3/end | integer | 5769 |
| ./entries/3/kind | string | transferred |
| ./entries/3/source_version | string | 2.20 |
| ./entries/3/method | string | exact |
| ./entries/3/quality | integer | 1 |
| ./entries/3/exact | boolean | true |
| ./entries/3/base_start | integer | 5736 |
| ./entries/3/base_end | integer | 5769 |
| ./entries/3/base_insns | integer | 12 |
| ./entries/3/target_insns | integer | 12 |
| ./entries/3/export_name_of_target | null |  |
| ./entries/3/note | string |  |
| ./entries/3/origin_version | string | 2.20 |
| ./entries/3/match | string | exact |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/3/quality_class | string | exact |
| ./entries/4 | object | 18 |
| ./entries/4/name | string | wsetrgb |
| ./entries/4/start | integer | 5772 |
| ./entries/4/end | integer | 5835 |
| ./entries/4/kind | string | transferred |
| ./entries/4/source_version | string | 2.20 |
| ./entries/4/method | string | exact |
| ./entries/4/quality | integer | 1 |
| ./entries/4/exact | boolean | true |
| ./entries/4/base_start | integer | 5772 |
| ./entries/4/base_end | integer | 5835 |
| ./entries/4/base_insns | integer | 19 |
| ./entries/4/target_insns | integer | 19 |
| ./entries/4/export_name_of_target | null |  |
| ./entries/4/note | string |  |
| ./entries/4/origin_version | string | 2.20 |
| ./entries/4/match | string | exact |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/4/quality_class | string | exact |
| ./entries/5 | object | 18 |
| ./entries/5/name | string | wcolrotate |
| ./entries/5/start | integer | 5964 |
| ./entries/5/end | integer | 6092 |
| ./entries/5/kind | string | transferred |
| ./entries/5/source_version | string | 2.20 |
| ./entries/5/method | string | exact |
| ./entries/5/quality | integer | 1 |
| ./entries/5/exact | boolean | true |
| ./entries/5/base_start | integer | 5964 |
| ./entries/5/base_end | integer | 6092 |
| ./entries/5/base_insns | integer | 41 |
| ./entries/5/target_insns | integer | 41 |
| ./entries/5/export_name_of_target | null |  |
| ./entries/5/note | string |  |
| ./entries/5/origin_version | string | 2.20 |
| ./entries/5/match | string | exact |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/5/quality_class | string | exact |
| ./entries/6 | object | 18 |
| ./entries/6/name | string | wnewblock |
| ./entries/6/start | integer | 6096 |
| ./entries/6/end | integer | 6253 |
| ./entries/6/kind | string | transferred |
| ./entries/6/source_version | string | 2.20 |
| ./entries/6/method | string | exact |
| ./entries/6/quality | integer | 1 |
| ./entries/6/exact | boolean | true |
| ./entries/6/base_start | integer | 6096 |
| ./entries/6/base_end | integer | 6253 |
| ./entries/6/base_insns | integer | 55 |
| ./entries/6/target_insns | integer | 55 |
| ./entries/6/export_name_of_target | null |  |
| ./entries/6/note | string |  |
| ./entries/6/origin_version | string | 2.20 |
| ./entries/6/match | string | exact |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/6/quality_class | string | exact |
| ./entries/7 | object | 18 |
| ./entries/7/name | string | getshort |
| ./entries/7/start | integer | 6256 |
| ./entries/7/end | integer | 6293 |
| ./entries/7/kind | string | transferred |
| ./entries/7/source_version | string | 2.20 |
| ./entries/7/method | string | exact |
| ./entries/7/quality | integer | 1 |
| ./entries/7/exact | boolean | true |
| ./entries/7/base_start | integer | 6256 |
| ./entries/7/base_end | integer | 6293 |
| ./entries/7/base_insns | integer | 17 |
| ./entries/7/target_insns | integer | 17 |
| ./entries/7/export_name_of_target | null |  |
| ./entries/7/note | string |  |
| ./entries/7/origin_version | string | 2.20 |
| ./entries/7/match | string | exact |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/7/quality_class | string | exact |
| ./entries/8 | object | 18 |
| ./entries/8/name | string | wloadblock |
| ./entries/8/start | integer | 6296 |
| ./entries/8/end | integer | 6493 |
| ./entries/8/kind | string | transferred |
| ./entries/8/source_version | string | 2.20 |
| ./entries/8/method | string | exact |
| ./entries/8/quality | integer | 1 |
| ./entries/8/exact | boolean | true |
| ./entries/8/base_start | integer | 6296 |
| ./entries/8/base_end | integer | 6493 |
| ./entries/8/base_insns | integer | 67 |
| ./entries/8/target_insns | integer | 67 |
| ./entries/8/export_name_of_target | null |  |
| ./entries/8/note | string |  |
| ./entries/8/origin_version | string | 2.20 |
| ./entries/8/match | string | exact |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/8/quality_class | string | exact |
| ./entries/9 | object | 18 |
| ./entries/9/name | string | wloadsprites |
| ./entries/9/start | integer | 6496 |
| ./entries/9/end | integer | 7165 |
| ./entries/9/kind | string | transferred |
| ./entries/9/source_version | string | 2.20 |
| ./entries/9/method | string | exact |
| ./entries/9/quality | integer | 1 |
| ./entries/9/exact | boolean | true |
| ./entries/9/base_start | integer | 6496 |
| ./entries/9/base_end | integer | 7165 |
| ./entries/9/base_insns | integer | 216 |
| ./entries/9/target_insns | integer | 216 |
| ./entries/9/export_name_of_target | null |  |
| ./entries/9/note | string |  |
| ./entries/9/origin_version | string | 2.20 |
| ./entries/9/match | string | exact |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/9/quality_class | string | exact |
| ./entries/10 | object | 18 |
| ./entries/10/name | string | wfreesprites |
| ./entries/10/start | integer | 7168 |
| ./entries/10/end | integer | 7265 |
| ./entries/10/kind | string | transferred |
| ./entries/10/source_version | string | 2.20 |
| ./entries/10/method | string | exact |
| ./entries/10/quality | integer | 1 |
| ./entries/10/exact | boolean | true |
| ./entries/10/base_start | integer | 7168 |
| ./entries/10/base_end | integer | 7265 |
| ./entries/10/base_insns | integer | 31 |
| ./entries/10/target_insns | integer | 31 |
| ./entries/10/export_name_of_target | null |  |
| ./entries/10/note | string |  |
| ./entries/10/origin_version | string | 2.20 |
| ./entries/10/match | string | exact |
| ./entries/10/boundary_source | string | matched instruction window |
| ./entries/10/quality_class | string | exact |
| ./entries/11 | object | 18 |
| ./entries/11/name | string | wsavesprites |
| ./entries/11/start | integer | 7284 |
| ./entries/11/end | integer | 7825 |
| ./entries/11/kind | string | transferred |
| ./entries/11/source_version | string | 2.20 |
| ./entries/11/method | string | exact |
| ./entries/11/quality | integer | 1 |
| ./entries/11/exact | boolean | true |
| ./entries/11/base_start | integer | 7284 |
| ./entries/11/base_end | integer | 7825 |
| ./entries/11/base_insns | integer | 179 |
| ./entries/11/target_insns | integer | 179 |
| ./entries/11/export_name_of_target | null |  |
| ./entries/11/note | string |  |
| ./entries/11/origin_version | string | 2.20 |
| ./entries/11/match | string | exact |
| ./entries/11/boundary_source | string | matched instruction window |
| ./entries/11/quality_class | string | exact |
| ./entries/12 | object | 18 |
| ./entries/12/name | string | wloadfont |
| ./entries/12/start | integer | 7880 |
| ./entries/12/end | integer | 8133 |
| ./entries/12/kind | string | transferred |
| ./entries/12/source_version | string | 2.20 |
| ./entries/12/method | string | exact |
| ./entries/12/quality | integer | 1 |
| ./entries/12/exact | boolean | true |
| ./entries/12/base_start | integer | 7880 |
| ./entries/12/base_end | integer | 8133 |
| ./entries/12/base_insns | integer | 87 |
| ./entries/12/target_insns | integer | 87 |
| ./entries/12/export_name_of_target | null |  |
| ./entries/12/note | string |  |
| ./entries/12/origin_version | string | 2.20 |
| ./entries/12/match | string | exact |
| ./entries/12/boundary_source | string | matched instruction window |
| ./entries/12/quality_class | string | exact |
| ./entries/13 | object | 18 |
| ./entries/13/name | string | wtextbackground |
| ./entries/13/start | integer | 8136 |
| ./entries/13/end | integer | 8148 |
| ./entries/13/kind | string | transferred |
| ./entries/13/source_version | string | 2.20 |
| ./entries/13/method | string | exact-monotonic |
| ./entries/13/quality | integer | 1 |
| ./entries/13/exact | boolean | true |
| ./entries/13/base_start | integer | 8136 |
| ./entries/13/base_end | integer | 8148 |
| ./entries/13/base_insns | integer | 6 |
| ./entries/13/target_insns | integer | 6 |
| ./entries/13/export_name_of_target | null |  |
| ./entries/13/note | string | unique inside neighbour bounds |
| ./entries/13/origin_version | string | 2.20 |
| ./entries/13/match | string | exact |
| ./entries/13/boundary_source | string | matched instruction window |
| ./entries/13/quality_class | string | exact |
| ./entries/14 | object | 18 |
| ./entries/14/name | string | printchar |
| ./entries/14/start | integer | 8152 |
| ./entries/14/end | integer | 8694 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.20 |
| ./entries/14/method | string | exact |
| ./entries/14/quality | integer | 1 |
| ./entries/14/exact | boolean | true |
| ./entries/14/base_start | integer | 8152 |
| ./entries/14/base_end | integer | 8694 |
| ./entries/14/base_insns | integer | 186 |
| ./entries/14/target_insns | integer | 186 |
| ./entries/14/export_name_of_target | null |  |
| ./entries/14/note | string |  |
| ./entries/14/origin_version | string | 2.20 |
| ./entries/14/match | string | exact |
| ./entries/14/boundary_source | string | matched instruction window |
| ./entries/14/quality_class | string | exact |
| ./entries/15 | object | 18 |
| ./entries/15/name | string | wgettextwidth |
| ./entries/15/start | integer | 8696 |
| ./entries/15/end | integer | 8829 |
| ./entries/15/kind | string | transferred |
| ./entries/15/source_version | string | 2.20 |
| ./entries/15/method | string | exact |
| ./entries/15/quality | integer | 1 |
| ./entries/15/exact | boolean | true |
| ./entries/15/base_start | integer | 8696 |
| ./entries/15/base_end | integer | 8829 |
| ./entries/15/base_insns | integer | 45 |
| ./entries/15/target_insns | integer | 45 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string |  |
| ./entries/15/origin_version | string | 2.20 |
| ./entries/15/match | string | exact |
| ./entries/15/boundary_source | string | matched instruction window |
| ./entries/15/quality_class | string | exact |
| ./entries/16 | object | 18 |
| ./entries/16/name | string | wgettextheight |
| ./entries/16/start | integer | 8832 |
| ./entries/16/end | integer | 8981 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.20 |
| ./entries/16/method | string | exact |
| ./entries/16/quality | integer | 1 |
| ./entries/16/exact | boolean | true |
| ./entries/16/base_start | integer | 8832 |
| ./entries/16/base_end | integer | 8981 |
| ./entries/16/base_insns | integer | 51 |
| ./entries/16/target_insns | integer | 51 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string |  |
| ./entries/16/origin_version | string | 2.20 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | matched instruction window |
| ./entries/16/quality_class | string | exact |
| ./entries/17 | object | 18 |
| ./entries/17/name | string | wouttextxy |
| ./entries/17/start | integer | 8984 |
| ./entries/17/end | integer | 9081 |
| ./entries/17/kind | string | transferred |
| ./entries/17/source_version | string | 2.20 |
| ./entries/17/method | string | exact |
| ./entries/17/quality | integer | 1 |
| ./entries/17/exact | boolean | true |
| ./entries/17/base_start | integer | 8984 |
| ./entries/17/base_end | integer | 9081 |
| ./entries/17/base_insns | integer | 38 |
| ./entries/17/target_insns | integer | 38 |
| ./entries/17/export_name_of_target | null |  |
| ./entries/17/note | string |  |
| ./entries/17/origin_version | string | 2.20 |
| ./entries/17/match | string | exact |
| ./entries/17/boundary_source | string | matched instruction window |
| ./entries/17/quality_class | string | exact |
| ./entries/18 | object | 18 |
| ./entries/18/name | string | wgtprintf |
| ./entries/18/start | integer | 9084 |
| ./entries/18/end | integer | 9156 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.20 |
| ./entries/18/method | string | exact |
| ./entries/18/quality | integer | 1 |
| ./entries/18/exact | boolean | true |
| ./entries/18/base_start | integer | 9084 |
| ./entries/18/base_end | integer | 9156 |
| ./entries/18/base_insns | integer | 25 |
| ./entries/18/target_insns | integer | 25 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string |  |
| ./entries/18/origin_version | string | 2.20 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/18/quality_class | string | exact |
| ./entries/19 | object | 18 |
| ./entries/19/name | string | wputblock |
| ./entries/19/start | integer | 9160 |
| ./entries/19/end | integer | 9244 |
| ./entries/19/kind | string | transferred |
| ./entries/19/source_version | string | 2.20 |
| ./entries/19/method | string | exact |
| ./entries/19/quality | integer | 1 |
| ./entries/19/exact | boolean | true |
| ./entries/19/base_start | integer | 9160 |
| ./entries/19/base_end | integer | 9244 |
| ./entries/19/base_insns | integer | 36 |
| ./entries/19/target_insns | integer | 36 |
| ./entries/19/export_name_of_target | null |  |
| ./entries/19/note | string |  |
| ./entries/19/origin_version | string | 2.20 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/19/quality_class | string | exact |
| ./entries/20 | object | 18 |
| ./entries/20/name | string | __my_wbutt_body_24cc |
| ./entries/20/start | integer | 9420 |
| ./entries/20/end | integer | 9441 |
| ./entries/20/kind | string | transferred |
| ./entries/20/source_version | string | 2.20 |
| ./entries/20/method | string | exact-order |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | boolean | true |
| ./entries/20/base_start | integer | 9420 |
| ./entries/20/base_end | integer | 9441 |
| ./entries/20/base_insns | integer | 9 |
| ./entries/20/target_insns | integer | 9 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string | order-preserving within anchored interval |
| ./entries/20/origin_version | string | 2.20 |
| ./entries/20/match | string | exact |
| ./entries/20/boundary_source | string | matched instruction window |
| ./entries/20/quality_class | string | exact |
| ./entries/21 | object | 18 |
| ./entries/21/name | string | wremap |
| ./entries/21/start | integer | 9528 |
| ./entries/21/end | integer | 10079 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.20 |
| ./entries/21/method | string | exact |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 9528 |
| ./entries/21/base_end | integer | 10079 |
| ./entries/21/base_insns | integer | 121 |
| ./entries/21/target_insns | integer | 121 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string |  |
| ./entries/21/origin_version | string | 2.20 |
| ./entries/21/match | string | exact |
| ./entries/21/boundary_source | string | matched instruction window |
| ./entries/21/quality_class | string | exact |
| ./entries/22 | object | 18 |
| ./entries/22/name | string | wremapall |
| ./entries/22/start | integer | 10080 |
| ./entries/22/end | integer | 10116 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.20 |
| ./entries/22/method | string | exact |
| ./entries/22/quality | integer | 1 |
| ./entries/22/exact | boolean | true |
| ./entries/22/base_start | integer | 10080 |
| ./entries/22/base_end | integer | 10116 |
| ./entries/22/base_insns | integer | 14 |
| ./entries/22/target_insns | integer | 14 |
| ./entries/22/export_name_of_target | null |  |
| ./entries/22/note | string |  |
| ./entries/22/origin_version | string | 2.20 |
| ./entries/22/match | string | exact |
| ./entries/22/boundary_source | string | matched instruction window |
| ./entries/22/quality_class | string | exact |
| ./entries/23 | object | 18 |
| ./entries/23/name | string | readheader |
| ./entries/23/start | integer | 10120 |
| ./entries/23/end | integer | 10124 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.20 |
| ./entries/23/method | string | exact-order |
| ./entries/23/quality | integer | 1 |
| ./entries/23/exact | boolean | true |
| ./entries/23/base_start | integer | 10120 |
| ./entries/23/base_end | integer | 10124 |
| ./entries/23/base_insns | integer | 4 |
| ./entries/23/target_insns | integer | 4 |
| ./entries/23/export_name_of_target | null |  |
| ./entries/23/note | string | order-preserving within anchored interval |
| ./entries/23/origin_version | string | 2.20 |
| ./entries/23/match | string | exact |
| ./entries/23/boundary_source | string | matched instruction window |
| ./entries/23/quality_class | string | exact |
| ./entries/24 | object | 18 |
| ./entries/24/name | string | checkpassword |
| ./entries/24/start | integer | 10136 |
| ./entries/24/end | integer | 10145 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.20 |
| ./entries/24/method | string | exact |
| ./entries/24/quality | integer | 1 |
| ./entries/24/exact | boolean | true |
| ./entries/24/base_start | integer | 10136 |
| ./entries/24/base_end | integer | 10145 |
| ./entries/24/base_insns | integer | 7 |
| ./entries/24/target_insns | integer | 7 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string |  |
| ./entries/24/origin_version | string | 2.20 |
| ./entries/24/match | string | exact |
| ./entries/24/boundary_source | string | matched instruction window |
| ./entries/24/quality_class | string | exact |
| ./entries/25 | object | 18 |
| ./entries/25/name | string | wtimer |
| ./entries/25/start | integer | 10148 |
| ./entries/25/end | integer | 10386 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.20 |
| ./entries/25/method | string | exact |
| ./entries/25/quality | integer | 1 |
| ./entries/25/exact | boolean | true |
| ./entries/25/base_start | integer | 10148 |
| ./entries/25/base_end | integer | 10386 |
| ./entries/25/base_insns | integer | 88 |
| ./entries/25/target_insns | integer | 88 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string |  |
| ./entries/25/origin_version | string | 2.20 |
| ./entries/25/match | string | exact |
| ./entries/25/boundary_source | string | matched instruction window |
| ./entries/25/quality_class | string | exact |
| ./entries/26 | object | 18 |
| ./entries/26/name | string | wcopyscreen |
| ./entries/26/start | integer | 10388 |
| ./entries/26/end | integer | 10476 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.20 |
| ./entries/26/method | string | exact |
| ./entries/26/quality | integer | 1 |
| ./entries/26/exact | boolean | true |
| ./entries/26/base_start | integer | 10388 |
| ./entries/26/base_end | integer | 10476 |
| ./entries/26/base_insns | integer | 36 |
| ./entries/26/target_insns | integer | 36 |
| ./entries/26/export_name_of_target | null |  |
| ./entries/26/note | string |  |
| ./entries/26/origin_version | string | 2.20 |
| ./entries/26/match | string | exact |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/26/quality_class | string | exact |
| ./entries/27 | object | 18 |
| ./entries/27/name | string | cpackbitl |
| ./entries/27/start | integer | 10996 |
| ./entries/27/end | integer | 11388 |
| ./entries/27/kind | string | transferred |
| ./entries/27/source_version | string | 2.20 |
| ./entries/27/method | string | exact |
| ./entries/27/quality | integer | 1 |
| ./entries/27/exact | boolean | true |
| ./entries/27/base_start | integer | 10996 |
| ./entries/27/base_end | integer | 11388 |
| ./entries/27/base_insns | integer | 153 |
| ./entries/27/target_insns | integer | 153 |
| ./entries/27/export_name_of_target | null |  |
| ./entries/27/note | string |  |
| ./entries/27/origin_version | string | 2.20 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/27/quality_class | string | exact |
| ./entries/28 | object | 18 |
| ./entries/28/name | string | csavecompressed |
| ./entries/28/start | integer | 11396 |
| ./entries/28/end | integer | 11871 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.20 |
| ./entries/28/method | string | exact |
| ./entries/28/quality | integer | 1 |
| ./entries/28/exact | boolean | true |
| ./entries/28/base_start | integer | 11396 |
| ./entries/28/base_end | integer | 11871 |
| ./entries/28/base_insns | integer | 169 |
| ./entries/28/target_insns | integer | 169 |
| ./entries/28/export_name_of_target | null |  |
| ./entries/28/note | string |  |
| ./entries/28/origin_version | string | 2.20 |
| ./entries/28/match | string | exact |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/28/quality_class | string | exact |
| ./entries/29 | object | 18 |
| ./entries/29/name | string | cunpackbitl |
| ./entries/29/start | integer | 11872 |
| ./entries/29/end | integer | 12150 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.20 |
| ./entries/29/method | string | exact |
| ./entries/29/quality | integer | 1 |
| ./entries/29/exact | boolean | true |
| ./entries/29/base_start | integer | 11872 |
| ./entries/29/base_end | integer | 12150 |
| ./entries/29/base_insns | integer | 102 |
| ./entries/29/target_insns | integer | 102 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string |  |
| ./entries/29/origin_version | string | 2.20 |
| ./entries/29/match | string | exact |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/29/quality_class | string | exact |
| ./entries/30 | object | 18 |
| ./entries/30/name | string | fputstring |
| ./entries/30/start | integer | 12268 |
| ./entries/30/end | integer | 12343 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.20 |
| ./entries/30/method | string | fuzzy |
| ./entries/30/quality | number | 0.8923 |
| ./entries/30/exact | boolean | false |
| ./entries/30/base_start | integer | 12268 |
| ./entries/30/base_end | integer | 12343 |
| ./entries/30/base_insns | integer | 29 |
| ./entries/30/target_insns | integer | 36 |
| ./entries/30/export_name_of_target | null |  |
| ./entries/30/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/30/origin_version | string | 2.20 |
| ./entries/30/match | string | fuzzy |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/30/quality_class | string | fuzzy |
| ./entries/31 | object | 18 |
| ./entries/31/name | string | fgetstring |
| ./entries/31/start | integer | 12344 |
| ./entries/31/end | integer | 12425 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.20 |
| ./entries/31/method | string | exact |
| ./entries/31/quality | integer | 1 |
| ./entries/31/exact | boolean | true |
| ./entries/31/base_start | integer | 12344 |
| ./entries/31/base_end | integer | 12425 |
| ./entries/31/base_insns | integer | 33 |
| ./entries/31/target_insns | integer | 33 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string |  |
| ./entries/31/origin_version | string | 2.20 |
| ./entries/31/match | string | exact |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/31/quality_class | string | exact |
| ./entries/32 | object | 18 |
| ./entries/32/name | string | allocall |
| ./entries/32/start | integer | 12516 |
| ./entries/32/end | integer | 12660 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.20 |
| ./entries/32/method | string | fuzzy |
| ./entries/32/quality | number | 0.9882 |
| ./entries/32/exact | boolean | false |
| ./entries/32/base_start | integer | 12516 |
| ./entries/32/base_end | integer | 12660 |
| ./entries/32/base_insns | integer | 42 |
| ./entries/32/target_insns | integer | 43 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/32/origin_version | string | 2.20 |
| ./entries/32/match | string | fuzzy |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/32/quality_class | string | fuzzy |
| ./entries/33 | object | 18 |
| ./entries/33/name | string | freemessage |
| ./entries/33/start | integer | 12664 |
| ./entries/33/end | integer | 12756 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.20 |
| ./entries/33/method | string | exact |
| ./entries/33/quality | integer | 1 |
| ./entries/33/exact | boolean | true |
| ./entries/33/base_start | integer | 12664 |
| ./entries/33/base_end | integer | 12756 |
| ./entries/33/base_insns | integer | 29 |
| ./entries/33/target_insns | integer | 29 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string |  |
| ./entries/33/origin_version | string | 2.20 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/33/quality_class | string | exact |
| ./entries/34 | object | 18 |
| ./entries/34/name | string | freeall |
| ./entries/34/start | integer | 12760 |
| ./entries/34/end | integer | 12845 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.20 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 12760 |
| ./entries/34/base_end | integer | 12845 |
| ./entries/34/base_insns | integer | 32 |
| ./entries/34/target_insns | integer | 32 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.20 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/34/quality_class | string | exact |
| ./entries/35 | object | 18 |
| ./entries/35/name | string | savecompressed_allegro |
| ./entries/35/start | integer | 13744 |
| ./entries/35/end | integer | 13897 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.20 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 13716 |
| ./entries/35/base_end | integer | 13869 |
| ./entries/35/base_insns | integer | 58 |
| ./entries/35/target_insns | integer | 58 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.20 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/35/quality_class | string | exact |
| ./entries/36 | object | 18 |
| ./entries/36/name | string | loadcompressed_allegro |
| ./entries/36/start | integer | 13900 |
| ./entries/36/end | integer | 14109 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.20 |
| ./entries/36/method | string | exact |
| ./entries/36/quality | integer | 1 |
| ./entries/36/exact | boolean | true |
| ./entries/36/base_start | integer | 13872 |
| ./entries/36/base_end | integer | 14081 |
| ./entries/36/base_insns | integer | 77 |
| ./entries/36/target_insns | integer | 77 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string |  |
| ./entries/36/origin_version | string | 2.20 |
| ./entries/36/match | string | exact |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/36/quality_class | string | exact |
| ./entries/37 | object | 18 |
| ./entries/37/name | string | decrypt_text |
| ./entries/37/start | integer | 14124 |
| ./entries/37/end | integer | 14216 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.20 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 14096 |
| ./entries/37/base_end | integer | 14188 |
| ./entries/37/base_insns | integer | 34 |
| ./entries/37/target_insns | integer | 34 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.20 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/37/quality_class | string | exact |
| ./entries/38 | object | 18 |
| ./entries/38/name | string | freadmissout |
| ./entries/38/start | integer | 14292 |
| ./entries/38/end | integer | 14361 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.20 |
| ./entries/38/method | string | exact |
| ./entries/38/quality | integer | 1 |
| ./entries/38/exact | boolean | true |
| ./entries/38/base_start | integer | 14264 |
| ./entries/38/base_end | integer | 14333 |
| ./entries/38/base_insns | integer | 27 |
| ./entries/38/target_insns | integer | 27 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string |  |
| ./entries/38/origin_version | string | 2.20 |
| ./entries/38/match | string | exact |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/38/quality_class | string | exact |
| ./entries/39 | object | 18 |
| ./entries/39/name | string | add_to_eventblock |
| ./entries/39/start | integer | 14364 |
| ./entries/39/end | integer | 14531 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.20 |
| ./entries/39/method | string | exact |
| ./entries/39/quality | integer | 1 |
| ./entries/39/exact | boolean | true |
| ./entries/39/base_start | integer | 14336 |
| ./entries/39/base_end | integer | 14503 |
| ./entries/39/base_insns | integer | 44 |
| ./entries/39/target_insns | integer | 44 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string |  |
| ./entries/39/origin_version | string | 2.20 |
| ./entries/39/match | string | exact |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/39/quality_class | string | exact |
| ./entries/40 | object | 18 |
| ./entries/40/name | string | INIerror |
| ./entries/40/start | integer | 24280 |
| ./entries/40/end | integer | 24362 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.20 |
| ./entries/40/method | string | exact |
| ./entries/40/quality | integer | 1 |
| ./entries/40/exact | boolean | true |
| ./entries/40/base_start | integer | 24252 |
| ./entries/40/base_end | integer | 24334 |
| ./entries/40/base_insns | integer | 31 |
| ./entries/40/target_insns | integer | 31 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string |  |
| ./entries/40/origin_version | string | 2.20 |
| ./entries/40/match | string | exact |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/40/quality_class | string | exact |
| ./entries/41 | object | 18 |
| ./entries/41/name | string | INIeof |
| ./entries/41/start | integer | 24364 |
| ./entries/41/end | integer | 24393 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.20 |
| ./entries/41/method | string | exact |
| ./entries/41/quality | integer | 1 |
| ./entries/41/exact | boolean | true |
| ./entries/41/base_start | integer | 24336 |
| ./entries/41/base_end | integer | 24365 |
| ./entries/41/base_insns | integer | 12 |
| ./entries/41/target_insns | integer | 12 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string |  |
| ./entries/41/origin_version | string | 2.20 |
| ./entries/41/match | string | exact |
| ./entries/41/boundary_source | string | matched instruction window |
| ./entries/41/quality_class | string | exact |
| ./entries/42 | object | 18 |
| ./entries/42/name | string | INIreadchar |
| ./entries/42/start | integer | 24396 |
| ./entries/42/end | integer | 24425 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.20 |
| ./entries/42/method | string | exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 24368 |
| ./entries/42/base_end | integer | 24397 |
| ./entries/42/base_insns | integer | 13 |
| ./entries/42/target_insns | integer | 13 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string |  |
| ./entries/42/origin_version | string | 2.20 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/42/quality_class | string | exact |
| ./entries/43 | object | 18 |
| ./entries/43/name | string | INIreaditem |
| ./entries/43/start | integer | 24428 |
| ./entries/43/end | integer | 25584 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.20 |
| ./entries/43/method | string | exact |
| ./entries/43/quality | integer | 1 |
| ./entries/43/exact | boolean | true |
| ./entries/43/base_start | integer | 24400 |
| ./entries/43/base_end | integer | 25556 |
| ./entries/43/base_insns | integer | 405 |
| ./entries/43/target_insns | integer | 405 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string |  |
| ./entries/43/origin_version | string | 2.20 |
| ./entries/43/match | string | exact |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/43/quality_class | string | exact |
| ./entries/44 | object | 18 |
| ./entries/44/name | string | INIreadint |
| ./entries/44/start | integer | 25588 |
| ./entries/44/end | integer | 25673 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.20 |
| ./entries/44/method | string | exact |
| ./entries/44/quality | integer | 1 |
| ./entries/44/exact | boolean | true |
| ./entries/44/base_start | integer | 25560 |
| ./entries/44/base_end | integer | 25645 |
| ./entries/44/base_insns | integer | 34 |
| ./entries/44/target_insns | integer | 34 |
| ./entries/44/export_name_of_target | null |  |
| ./entries/44/note | string |  |
| ./entries/44/origin_version | string | 2.20 |
| ./entries/44/match | string | exact |
| ./entries/44/boundary_source | string | matched instruction window |
| ./entries/44/quality_class | string | exact |
| ./entries/45 | object | 18 |
| ./entries/45/name | string | INIgetdirec |
| ./entries/45/start | integer | 25676 |
| ./entries/45/end | integer | 25813 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.20 |
| ./entries/45/method | string | exact |
| ./entries/45/quality | integer | 1 |
| ./entries/45/exact | boolean | true |
| ./entries/45/base_start | integer | 25648 |
| ./entries/45/base_end | integer | 25785 |
| ./entries/45/base_insns | integer | 54 |
| ./entries/45/target_insns | integer | 54 |
| ./entries/45/export_name_of_target | null |  |
| ./entries/45/note | string |  |
| ./entries/45/origin_version | string | 2.20 |
| ./entries/45/match | string | exact |
| ./entries/45/boundary_source | string | matched instruction window |
| ./entries/45/quality_class | string | exact |
| ./entries/46 | object | 18 |
| ./entries/46/name | string | RestartGame |
| ./entries/46/start | integer | 27596 |
| ./entries/46/end | integer | 27702 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.20 |
| ./entries/46/method | string | export-anchor-fuzzy |
| ./entries/46/quality | number | 0.8861 |
| ./entries/46/exact | boolean | false |
| ./entries/46/base_start | integer | 27488 |
| ./entries/46/base_end | integer | 27594 |
| ./entries/46/base_insns | integer | 35 |
| ./entries/46/target_insns | integer | 44 |
| ./entries/46/export_name_of_target | string | RestartGame |
| ./entries/46/note | string | base export RestartGame -> target 0x6bcc; end by next-prologue+last-ret |
| ./entries/46/origin_version | string | 2.20 |
| ./entries/46/match | string | fuzzy |
| ./entries/46/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/46/quality_class | string | fuzzy |
| ./entries/47 | object | 18 |
| ./entries/47/name | string | UpdatePalette |
| ./entries/47/start | integer | 27704 |
| ./entries/47/end | integer | 27730 |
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
| ./entries/47/note | string | base export UpdatePalette -> target 0x6c38; end by next-prologue+last-ret |
| ./entries/47/origin_version | string | 2.20 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/47/quality_class | string | exact |
| ./entries/48 | object | 18 |
| ./entries/48/name | string | setpal |
| ./entries/48/start | integer | 27704 |
| ./entries/48/end | integer | 27730 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.20 |
| ./entries/48/method | string | export-anchor-exact |
| ./entries/48/quality | integer | 1 |
| ./entries/48/exact | boolean | true |
| ./entries/48/base_start | integer | 27596 |
| ./entries/48/base_end | integer | 27622 |
| ./entries/48/base_insns | integer | 10 |
| ./entries/48/target_insns | integer | 10 |
| ./entries/48/export_name_of_target | string | UpdatePalette |
| ./entries/48/note | string | base export UpdatePalette -> target 0x6c38; end by next-prologue+last-ret |
| ./entries/48/origin_version | string | 2.20 |
| ./entries/48/match | string | exact |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/48/quality_class | string | exact |
| ./entries/49 | object | 18 |
| ./entries/49/name | string | set_game_speed |
| ./entries/49/start | integer | 28324 |
| ./entries/49/end | integer | 28394 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.20 |
| ./entries/49/method | string | exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 28060 |
| ./entries/49/base_end | integer | 28130 |
| ./entries/49/base_insns | integer | 25 |
| ./entries/49/target_insns | integer | 25 |
| ./entries/49/export_name_of_target | null |  |
| ./entries/49/note | string |  |
| ./entries/49/origin_version | string | 2.20 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/49/quality_class | string | exact |
| ./entries/50 | object | 18 |
| ./entries/50/name | string | write_screen |
| ./entries/50/start | integer | 28396 |
| ./entries/50/end | integer | 28420 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.20 |
| ./entries/50/method | string | fuzzy |
| ./entries/50/quality | number | 0.9167 |
| ./entries/50/exact | boolean | false |
| ./entries/50/base_start | integer | 28132 |
| ./entries/50/base_end | integer | 28166 |
| ./entries/50/base_insns | integer | 13 |
| ./entries/50/target_insns | integer | 11 |
| ./entries/50/export_name_of_target | null |  |
| ./entries/50/note | string | best similarity over ret-bounded windows at function starts (margin 0.2167) |
| ./entries/50/origin_version | string | 2.20 |
| ./entries/50/match | string | fuzzy |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/50/quality_class | string | fuzzy |
| ./entries/51 | object | 18 |
| ./entries/51/name | string | setup_for_dialog |
| ./entries/51/start | integer | 28468 |
| ./entries/51/end | integer | 28507 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.20 |
| ./entries/51/method | string | exact |
| ./entries/51/quality | integer | 1 |
| ./entries/51/exact | boolean | true |
| ./entries/51/base_start | integer | 28208 |
| ./entries/51/base_end | integer | 28247 |
| ./entries/51/base_insns | integer | 13 |
| ./entries/51/target_insns | integer | 13 |
| ./entries/51/export_name_of_target | null |  |
| ./entries/51/note | string |  |
| ./entries/51/origin_version | string | 2.20 |
| ./entries/51/match | string | exact |
| ./entries/51/boundary_source | string | matched instruction window |
| ./entries/51/quality_class | string | exact |
| ./entries/52 | object | 18 |
| ./entries/52/name | string | restore_after_dialog |
| ./entries/52/start | integer | 28508 |
| ./entries/52/end | integer | 28541 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.20 |
| ./entries/52/method | string | exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 28248 |
| ./entries/52/base_end | integer | 28281 |
| ./entries/52/base_insns | integer | 12 |
| ./entries/52/target_insns | integer | 12 |
| ./entries/52/export_name_of_target | null |  |
| ./entries/52/note | string |  |
| ./entries/52/origin_version | string | 2.20 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/52/quality_class | string | exact |
| ./entries/53 | object | 18 |
| ./entries/53/name | string | RestoreGameSlot |
| ./entries/53/start | integer | 28544 |
| ./entries/53/end | integer | 28587 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.20 |
| ./entries/53/method | string | export-anchor-exact |
| ./entries/53/quality | integer | 1 |
| ./entries/53/exact | boolean | true |
| ./entries/53/base_start | integer | 28284 |
| ./entries/53/base_end | integer | 28327 |
| ./entries/53/base_insns | integer | 16 |
| ./entries/53/target_insns | integer | 16 |
| ./entries/53/export_name_of_target | string | RestoreGameSlot |
| ./entries/53/note | string | base export RestoreGameSlot -> target 0x6f80; end by next-prologue+last-ret |
| ./entries/53/origin_version | string | 2.20 |
| ./entries/53/match | string | exact |
| ./entries/53/boundary_source | string | matched instruction window |
| ./entries/53/quality_class | string | exact |
| ./entries/54 | object | 18 |
| ./entries/54/name | string | GetSaveSlotDescription |
| ./entries/54/start | integer | 28604 |
| ./entries/54/end | integer | 28661 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.20 |
| ./entries/54/method | string | export-anchor-fuzzy |
| ./entries/54/quality | number | 0.9388 |
| ./entries/54/exact | boolean | false |
| ./entries/54/base_start | integer | 28344 |
| ./entries/54/base_end | integer | 28401 |
| ./entries/54/base_insns | integer | 23 |
| ./entries/54/target_insns | integer | 26 |
| ./entries/54/export_name_of_target | string | GetSaveSlotDescription |
| ./entries/54/note | string | base export GetSaveSlotDescription -> target 0x6fbc; end by next-prologue+last-ret |
| ./entries/54/origin_version | string | 2.20 |
| ./entries/54/match | string | fuzzy |
| ./entries/54/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/54/quality_class | string | fuzzy |
| ./entries/55 | object | 18 |
| ./entries/55/name | string | RestoreGameDialog |
| ./entries/55/start | integer | 28696 |
| ./entries/55/end | integer | 28826 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.20 |
| ./entries/55/method | string | export-anchor-fuzzy |
| ./entries/55/quality | number | 0.9211 |
| ./entries/55/exact | boolean | false |
| ./entries/55/base_start | integer | 28436 |
| ./entries/55/base_end | integer | 28554 |
| ./entries/55/base_insns | integer | 36 |
| ./entries/55/target_insns | integer | 40 |
| ./entries/55/export_name_of_target | string | RestoreGameDialog |
| ./entries/55/note | string | base export RestoreGameDialog -> target 0x7018; end by next-prologue+last-ret |
| ./entries/55/origin_version | string | 2.20 |
| ./entries/55/match | string | fuzzy |
| ./entries/55/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/55/quality_class | string | fuzzy |
| ./entries/56 | object | 18 |
| ./entries/56/name | string | restore_game_dialog |
| ./entries/56/start | integer | 28696 |
| ./entries/56/end | integer | 28826 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.20 |
| ./entries/56/method | string | export-anchor-fuzzy |
| ./entries/56/quality | number | 0.9211 |
| ./entries/56/exact | boolean | false |
| ./entries/56/base_start | integer | 28436 |
| ./entries/56/base_end | integer | 28554 |
| ./entries/56/base_insns | integer | 36 |
| ./entries/56/target_insns | integer | 40 |
| ./entries/56/export_name_of_target | string | RestoreGameDialog |
| ./entries/56/note | string | base export RestoreGameDialog -> target 0x7018; end by next-prologue+last-ret |
| ./entries/56/origin_version | string | 2.20 |
| ./entries/56/match | string | fuzzy |
| ./entries/56/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/56/quality_class | string | fuzzy |
| ./entries/57 | object | 18 |
| ./entries/57/name | string | SaveGameDialog |
| ./entries/57/start | integer | 28828 |
| ./entries/57/end | integer | 28892 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.20 |
| ./entries/57/method | string | export-anchor-fuzzy |
| ./entries/57/quality | number | 0.8947 |
| ./entries/57/exact | boolean | false |
| ./entries/57/base_start | integer | 28556 |
| ./entries/57/base_end | integer | 28606 |
| ./entries/57/base_insns | integer | 17 |
| ./entries/57/target_insns | integer | 21 |
| ./entries/57/export_name_of_target | string | SaveGameDialog |
| ./entries/57/note | string | base export SaveGameDialog -> target 0x709c; end by next-prologue+last-ret |
| ./entries/57/origin_version | string | 2.20 |
| ./entries/57/match | string | fuzzy |
| ./entries/57/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/57/quality_class | string | fuzzy |
| ./entries/58 | object | 18 |
| ./entries/58/name | string | save_game_dialog |
| ./entries/58/start | integer | 28828 |
| ./entries/58/end | integer | 28892 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.20 |
| ./entries/58/method | string | export-anchor-fuzzy |
| ./entries/58/quality | number | 0.8947 |
| ./entries/58/exact | boolean | false |
| ./entries/58/base_start | integer | 28556 |
| ./entries/58/base_end | integer | 28606 |
| ./entries/58/base_insns | integer | 17 |
| ./entries/58/target_insns | integer | 21 |
| ./entries/58/export_name_of_target | string | SaveGameDialog |
| ./entries/58/note | string | base export SaveGameDialog -> target 0x709c; end by next-prologue+last-ret |
| ./entries/58/origin_version | string | 2.20 |
| ./entries/58/match | string | fuzzy |
| ./entries/58/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/58/quality_class | string | fuzzy |
| ./entries/59 | object | 18 |
| ./entries/59/name | string | CallGlobalScript_body |
| ./entries/59/start | integer | 30496 |
| ./entries/59/end | integer | 30581 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.20 |
| ./entries/59/method | string | exact |
| ./entries/59/quality | integer | 1 |
| ./entries/59/exact | boolean | true |
| ./entries/59/base_start | integer | 30212 |
| ./entries/59/base_end | integer | 30297 |
| ./entries/59/base_insns | integer | 35 |
| ./entries/59/target_insns | integer | 35 |
| ./entries/59/export_name_of_target | null |  |
| ./entries/59/note | string |  |
| ./entries/59/origin_version | string | 2.20 |
| ./entries/59/match | string | exact |
| ./entries/59/boundary_source | string | matched instruction window |
| ./entries/59/quality_class | string | exact |
| ./entries/60 | object | 18 |
| ./entries/60/name | string | remove_screen_overlay |
| ./entries/60/start | integer | 30676 |
| ./entries/60/end | integer | 31043 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.20 |
| ./entries/60/method | string | exact |
| ./entries/60/quality | integer | 1 |
| ./entries/60/exact | boolean | true |
| ./entries/60/base_start | integer | 30392 |
| ./entries/60/base_end | integer | 30759 |
| ./entries/60/base_insns | integer | 111 |
| ./entries/60/target_insns | integer | 111 |
| ./entries/60/export_name_of_target | null |  |
| ./entries/60/note | string |  |
| ./entries/60/origin_version | string | 2.20 |
| ./entries/60/match | string | exact |
| ./entries/60/boundary_source | string | matched instruction window |
| ./entries/60/quality_class | string | exact |
| ./entries/61 | object | 18 |
| ./entries/61/name | string | RemoveOverlay_body |
| ./entries/61/start | integer | 31044 |
| ./entries/61/end | integer | 31129 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.20 |
| ./entries/61/method | string | exact |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | boolean | true |
| ./entries/61/base_start | integer | 30760 |
| ./entries/61/base_end | integer | 30845 |
| ./entries/61/base_insns | integer | 30 |
| ./entries/61/target_insns | integer | 30 |
| ./entries/61/export_name_of_target | null |  |
| ./entries/61/note | string |  |
| ./entries/61/origin_version | string | 2.20 |
| ./entries/61/match | string | exact |
| ./entries/61/boundary_source | string | matched instruction window |
| ./entries/61/quality_class | string | exact |
| ./entries/62 | object | 18 |
| ./entries/62/name | string | CaptureScreen_body_78a0 |
| ./entries/62/start | integer | 31164 |
| ./entries/62/end | integer | 31457 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.20 |
| ./entries/62/method | string | fuzzy |
| ./entries/62/quality | number | 0.9759 |
| ./entries/62/exact | boolean | false |
| ./entries/62/base_start | integer | 30880 |
| ./entries/62/base_end | integer | 31173 |
| ./entries/62/base_insns | integer | 81 |
| ./entries/62/target_insns | integer | 85 |
| ./entries/62/export_name_of_target | null |  |
| ./entries/62/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/62/origin_version | string | 2.20 |
| ./entries/62/match | string | fuzzy |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/62/quality_class | string | fuzzy |
| ./entries/63 | object | 18 |
| ./entries/63/name | string | my_fade_from_range |
| ./entries/63/start | integer | 31460 |
| ./entries/63/end | integer | 31741 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.20 |
| ./entries/63/method | string | exact |
| ./entries/63/quality | integer | 1 |
| ./entries/63/exact | boolean | true |
| ./entries/63/base_start | integer | 31176 |
| ./entries/63/base_end | integer | 31457 |
| ./entries/63/base_insns | integer | 81 |
| ./entries/63/target_insns | integer | 81 |
| ./entries/63/export_name_of_target | null |  |
| ./entries/63/note | string |  |
| ./entries/63/origin_version | string | 2.20 |
| ./entries/63/match | string | exact |
| ./entries/63/boundary_source | string | matched instruction window |
| ./entries/63/quality_class | string | exact |
| ./entries/64 | object | 18 |
| ./entries/64/name | string | my_fade_out |
| ./entries/64/start | integer | 31744 |
| ./entries/64/end | integer | 31801 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.20 |
| ./entries/64/method | string | exact |
| ./entries/64/quality | integer | 1 |
| ./entries/64/exact | boolean | true |
| ./entries/64/base_start | integer | 31460 |
| ./entries/64/base_end | integer | 31517 |
| ./entries/64/base_insns | integer | 20 |
| ./entries/64/target_insns | integer | 20 |
| ./entries/64/export_name_of_target | null |  |
| ./entries/64/note | string |  |
| ./entries/64/origin_version | string | 2.20 |
| ./entries/64/match | string | exact |
| ./entries/64/boundary_source | string | matched instruction window |
| ./entries/64/quality_class | string | exact |
| ./entries/65 | object | 18 |
| ./entries/65/name | string | FadeOut |
| ./entries/65/start | integer | 31804 |
| ./entries/65/end | integer | 32395 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.20 |
| ./entries/65/method | string | export-anchor-fuzzy |
| ./entries/65/quality | number | 0.9558 |
| ./entries/65/exact | boolean | false |
| ./entries/65/base_start | integer | 31520 |
| ./entries/65/base_end | integer | 32067 |
| ./entries/65/base_insns | integer | 174 |
| ./entries/65/target_insns | integer | 188 |
| ./entries/65/export_name_of_target | string | FadeOut |
| ./entries/65/note | string | base export FadeOut -> target 0x7c3c; end by next-prologue+last-ret |
| ./entries/65/origin_version | string | 2.20 |
| ./entries/65/match | string | fuzzy |
| ./entries/65/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/65/quality_class | string | fuzzy |
| ./entries/66 | object | 18 |
| ./entries/66/name | string | FadeIn_body |
| ./entries/66/start | integer | 32396 |
| ./entries/66/end | integer | 32453 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.20 |
| ./entries/66/method | string | exact |
| ./entries/66/quality | integer | 1 |
| ./entries/66/exact | boolean | true |
| ./entries/66/base_start | integer | 32068 |
| ./entries/66/base_end | integer | 32125 |
| ./entries/66/base_insns | integer | 21 |
| ./entries/66/target_insns | integer | 21 |
| ./entries/66/export_name_of_target | null |  |
| ./entries/66/note | string |  |
| ./entries/66/origin_version | string | 2.20 |
| ./entries/66/match | string | exact |
| ./entries/66/boundary_source | string | matched instruction window |
| ./entries/66/quality_class | string | exact |
| ./entries/67 | object | 18 |
| ./entries/67/name | string | fix_bitmap_size |
| ./entries/67/start | integer | 32456 |
| ./entries/67/end | integer | 32681 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.20 |
| ./entries/67/method | string | exact |
| ./entries/67/quality | integer | 1 |
| ./entries/67/exact | boolean | true |
| ./entries/67/base_start | integer | 32128 |
| ./entries/67/base_end | integer | 32353 |
| ./entries/67/base_insns | integer | 88 |
| ./entries/67/target_insns | integer | 88 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string |  |
| ./entries/67/origin_version | string | 2.20 |
| ./entries/67/match | string | exact |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/67/quality_class | string | exact |
| ./entries/68 | object | 18 |
| ./entries/68/name | string | new_room_body_7e64 |
| ./entries/68/start | integer | 32684 |
| ./entries/68/end | integer | 33188 |
| ./entries/68/kind | string | transferred |
| ./entries/68/source_version | string | 2.20 |
| ./entries/68/method | string | exact |
| ./entries/68/quality | integer | 1 |
| ./entries/68/exact | boolean | true |
| ./entries/68/base_start | integer | 32356 |
| ./entries/68/base_end | integer | 32860 |
| ./entries/68/base_insns | integer | 135 |
| ./entries/68/target_insns | integer | 135 |
| ./entries/68/export_name_of_target | null |  |
| ./entries/68/note | string |  |
| ./entries/68/origin_version | string | 2.20 |
| ./entries/68/match | string | exact |
| ./entries/68/boundary_source | string | matched instruction window |
| ./entries/68/quality_class | string | exact |
| ./entries/69 | object | 18 |
| ./entries/69/name | string | RemoveWalkableArea_body |
| ./entries/69/start | integer | 33192 |
| ./entries/69/end | integer | 33373 |
| ./entries/69/kind | string | transferred |
| ./entries/69/source_version | string | 2.20 |
| ./entries/69/method | string | fuzzy |
| ./entries/69/quality | number | 0.9841 |
| ./entries/69/exact | boolean | false |
| ./entries/69/base_start | integer | 32864 |
| ./entries/69/base_end | integer | 33045 |
| ./entries/69/base_insns | integer | 63 |
| ./entries/69/target_insns | integer | 63 |
| ./entries/69/export_name_of_target | null |  |
| ./entries/69/note | string | best similarity over ret-bounded windows at function starts (margin 0.8571) |
| ./entries/69/origin_version | string | 2.20 |
| ./entries/69/match | string | fuzzy |
| ./entries/69/boundary_source | string | matched instruction window |
| ./entries/69/quality_class | string | fuzzy |
| ./entries/70 | object | 13 |
| ./entries/70/name | string | SetAreaLightLevel |
| ./entries/70/start | integer | 33536 |
| ./entries/70/end | integer | 33629 |
| ./entries/70/kind | string | export-boundary |
| ./entries/70/source_version | string | 2.21 |
| ./entries/70/method | string | export-boundary |
| ./entries/70/quality | null |  |
| ./entries/70/exact | null |  |
| ./entries/70/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/70/origin_version | string | 2.21 |
| ./entries/70/match | string | export |
| ./entries/70/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/70/quality_class | string | boundary-only |
| ./entries/71 | object | 18 |
| ./entries/71/name | string | new_room_body_8158 |
| ./entries/71/start | integer | 33696 |
| ./entries/71/end | integer | 39565 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.20 |
| ./entries/71/method | string | fuzzy |
| ./entries/71/quality | number | 0.9661 |
| ./entries/71/exact | boolean | false |
| ./entries/71/base_start | integer | 33112 |
| ./entries/71/base_end | integer | 38893 |
| ./entries/71/base_insns | integer | 1621 |
| ./entries/71/target_insns | integer | 1621 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/71/origin_version | string | 2.20 |
| ./entries/71/match | string | fuzzy |
| ./entries/71/boundary_source | string | matched instruction window |
| ./entries/71/quality_class | string | fuzzy |
| ./entries/72 | object | 18 |
| ./entries/72/name | string | new_room_body_97f4 |
| ./entries/72/start | integer | 39572 |
| ./entries/72/end | integer | 39611 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.20 |
| ./entries/72/method | string | fuzzy |
| ./entries/72/quality | number | 0.9286 |
| ./entries/72/exact | boolean | false |
| ./entries/72/base_start | integer | 38900 |
| ./entries/72/base_end | integer | 38939 |
| ./entries/72/base_insns | integer | 13 |
| ./entries/72/target_insns | integer | 15 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/72/origin_version | string | 2.20 |
| ./entries/72/match | string | fuzzy |
| ./entries/72/boundary_source | string | matched instruction window |
| ./entries/72/quality_class | string | fuzzy |
| ./entries/73 | object | 18 |
| ./entries/73/name | string | new_room |
| ./entries/73/start | integer | 39612 |
| ./entries/73/end | integer | 39647 |
| ./entries/73/kind | string | transferred |
| ./entries/73/source_version | string | 2.20 |
| ./entries/73/method | string | exact |
| ./entries/73/quality | integer | 1 |
| ./entries/73/exact | boolean | true |
| ./entries/73/base_start | integer | 38940 |
| ./entries/73/base_end | integer | 38975 |
| ./entries/73/base_insns | integer | 14 |
| ./entries/73/target_insns | integer | 14 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string |  |
| ./entries/73/origin_version | string | 2.20 |
| ./entries/73/match | string | exact |
| ./entries/73/boundary_source | string | matched instruction window |
| ./entries/73/quality_class | string | exact |
| ./entries/74 | object | 18 |
| ./entries/74/name | string | main_loop_until |
| ./entries/74/start | integer | 39648 |
| ./entries/74/end | integer | 39689 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.20 |
| ./entries/74/method | string | exact |
| ./entries/74/quality | integer | 1 |
| ./entries/74/exact | boolean | true |
| ./entries/74/base_start | integer | 38976 |
| ./entries/74/base_end | integer | 39017 |
| ./entries/74/base_insns | integer | 14 |
| ./entries/74/target_insns | integer | 14 |
| ./entries/74/export_name_of_target | null |  |
| ./entries/74/note | string |  |
| ./entries/74/origin_version | string | 2.20 |
| ./entries/74/match | string | exact |
| ./entries/74/boundary_source | string | matched instruction window |
| ./entries/74/quality_class | string | exact |
| ./entries/75 | object | 18 |
| ./entries/75/name | string | run_animation |
| ./entries/75/start | integer | 40796 |
| ./entries/75/end | integer | 40933 |
| ./entries/75/kind | string | transferred |
| ./entries/75/source_version | string | 2.20 |
| ./entries/75/method | string | exact |
| ./entries/75/quality | integer | 1 |
| ./entries/75/exact | boolean | true |
| ./entries/75/base_start | integer | 40124 |
| ./entries/75/base_end | integer | 40261 |
| ./entries/75/base_insns | integer | 44 |
| ./entries/75/target_insns | integer | 44 |
| ./entries/75/export_name_of_target | null |  |
| ./entries/75/note | string |  |
| ./entries/75/origin_version | string | 2.20 |
| ./entries/75/match | string | exact |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/75/quality_class | string | exact |
| ./entries/76 | object | 18 |
| ./entries/76/name | string | setevent |
| ./entries/76/start | integer | 40960 |
| ./entries/76/end | integer | 41154 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.20 |
| ./entries/76/method | string | fuzzy |
| ./entries/76/quality | number | 0.9804 |
| ./entries/76/exact | boolean | false |
| ./entries/76/base_start | integer | 40288 |
| ./entries/76/base_end | integer | 40482 |
| ./entries/76/base_insns | integer | 50 |
| ./entries/76/target_insns | integer | 52 |
| ./entries/76/export_name_of_target | null |  |
| ./entries/76/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/76/origin_version | string | 2.20 |
| ./entries/76/match | string | fuzzy |
| ./entries/76/boundary_source | string | matched instruction window |
| ./entries/76/quality_class | string | fuzzy |
| ./entries/77 | object | 18 |
| ./entries/77/name | string | processallevents_body |
| ./entries/77/start | integer | 41316 |
| ./entries/77/end | integer | 42615 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.20 |
| ./entries/77/method | string | exact |
| ./entries/77/quality | integer | 1 |
| ./entries/77/exact | boolean | true |
| ./entries/77/base_start | integer | 40644 |
| ./entries/77/base_end | integer | 41943 |
| ./entries/77/base_insns | integer | 374 |
| ./entries/77/target_insns | integer | 374 |
| ./entries/77/export_name_of_target | null |  |
| ./entries/77/note | string |  |
| ./entries/77/origin_version | string | 2.20 |
| ./entries/77/match | string | exact |
| ./entries/77/boundary_source | string | matched instruction window |
| ./entries/77/quality_class | string | exact |
| ./entries/78 | object | 18 |
| ./entries/78/name | string | processallevents |
| ./entries/78/start | integer | 42616 |
| ./entries/78/end | integer | 42719 |
| ./entries/78/kind | string | transferred |
| ./entries/78/source_version | string | 2.20 |
| ./entries/78/method | string | exact |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | boolean | true |
| ./entries/78/base_start | integer | 41944 |
| ./entries/78/base_end | integer | 42047 |
| ./entries/78/base_insns | integer | 34 |
| ./entries/78/target_insns | integer | 34 |
| ./entries/78/export_name_of_target | null |  |
| ./entries/78/note | string |  |
| ./entries/78/origin_version | string | 2.20 |
| ./entries/78/match | string | exact |
| ./entries/78/boundary_source | string | matched instruction window |
| ./entries/78/quality_class | string | exact |
| ./entries/79 | object | 18 |
| ./entries/79/name | string | SetCursorMode_body |
| ./entries/79/start | integer | 42756 |
| ./entries/79/end | integer | 42963 |
| ./entries/79/kind | string | transferred |
| ./entries/79/source_version | string | 2.20 |
| ./entries/79/method | string | exact |
| ./entries/79/quality | integer | 1 |
| ./entries/79/exact | boolean | true |
| ./entries/79/base_start | integer | 42084 |
| ./entries/79/base_end | integer | 42291 |
| ./entries/79/base_insns | integer | 57 |
| ./entries/79/target_insns | integer | 57 |
| ./entries/79/export_name_of_target | null |  |
| ./entries/79/note | string |  |
| ./entries/79/origin_version | string | 2.20 |
| ./entries/79/match | string | exact |
| ./entries/79/boundary_source | string | matched instruction window |
| ./entries/79/quality_class | string | exact |
| ./entries/80 | object | 18 |
| ./entries/80/name | string | SetMouseCursor |
| ./entries/80/start | integer | 42964 |
| ./entries/80/end | integer | 43115 |
| ./entries/80/kind | string | transferred |
| ./entries/80/source_version | string | 2.20 |
| ./entries/80/method | string | export-anchor-exact |
| ./entries/80/quality | integer | 1 |
| ./entries/80/exact | boolean | true |
| ./entries/80/base_start | integer | 42292 |
| ./entries/80/base_end | integer | 42443 |
| ./entries/80/base_insns | integer | 38 |
| ./entries/80/target_insns | integer | 38 |
| ./entries/80/export_name_of_target | string | SetMouseCursor |
| ./entries/80/note | string | base export SetMouseCursor -> target 0xa7d4; end by next-prologue+last-ret |
| ./entries/80/origin_version | string | 2.20 |
| ./entries/80/match | string | exact |
| ./entries/80/boundary_source | string | matched instruction window |
| ./entries/80/quality_class | string | exact |
| ./entries/81 | object | 18 |
| ./entries/81/name | string | set_mouse_cursor |
| ./entries/81/start | integer | 42964 |
| ./entries/81/end | integer | 43115 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.20 |
| ./entries/81/method | string | export-anchor-exact |
| ./entries/81/quality | integer | 1 |
| ./entries/81/exact | boolean | true |
| ./entries/81/base_start | integer | 42292 |
| ./entries/81/base_end | integer | 42443 |
| ./entries/81/base_insns | integer | 38 |
| ./entries/81/target_insns | integer | 38 |
| ./entries/81/export_name_of_target | string | SetMouseCursor |
| ./entries/81/note | string | base export SetMouseCursor -> target 0xa7d4; end by next-prologue+last-ret |
| ./entries/81/origin_version | string | 2.20 |
| ./entries/81/match | string | exact |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/81/quality_class | string | exact |
| ./entries/82 | object | 18 |
| ./entries/82/name | string | SetDefaultCursor |
| ./entries/82/start | integer | 43116 |
| ./entries/82/end | integer | 43134 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.20 |
| ./entries/82/method | string | export-anchor-exact |
| ./entries/82/quality | integer | 1 |
| ./entries/82/exact | boolean | true |
| ./entries/82/base_start | integer | 42444 |
| ./entries/82/base_end | integer | 42462 |
| ./entries/82/base_insns | integer | 8 |
| ./entries/82/target_insns | integer | 8 |
| ./entries/82/export_name_of_target | string | SetDefaultCursor |
| ./entries/82/note | string | base export SetDefaultCursor -> target 0xa86c; end by next-prologue+last-ret |
| ./entries/82/origin_version | string | 2.20 |
| ./entries/82/match | string | exact |
| ./entries/82/boundary_source | string | matched instruction window |
| ./entries/82/quality_class | string | exact |
| ./entries/83 | object | 18 |
| ./entries/83/name | string | set_default_cursor |
| ./entries/83/start | integer | 43116 |
| ./entries/83/end | integer | 43134 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.20 |
| ./entries/83/method | string | export-anchor-exact |
| ./entries/83/quality | integer | 1 |
| ./entries/83/exact | boolean | true |
| ./entries/83/base_start | integer | 42444 |
| ./entries/83/base_end | integer | 42462 |
| ./entries/83/base_insns | integer | 8 |
| ./entries/83/target_insns | integer | 8 |
| ./entries/83/export_name_of_target | string | SetDefaultCursor |
| ./entries/83/note | string | base export SetDefaultCursor -> target 0xa86c; end by next-prologue+last-ret |
| ./entries/83/origin_version | string | 2.20 |
| ./entries/83/match | string | exact |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/83/quality_class | string | exact |
| ./entries/84 | object | 18 |
| ./entries/84/name | string | find_next_enabled_cursor |
| ./entries/84/start | integer | 43136 |
| ./entries/84/end | integer | 43281 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.20 |
| ./entries/84/method | string | exact |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/base_start | integer | 42464 |
| ./entries/84/base_end | integer | 42609 |
| ./entries/84/base_insns | integer | 49 |
| ./entries/84/target_insns | integer | 49 |
| ./entries/84/export_name_of_target | null |  |
| ./entries/84/note | string |  |
| ./entries/84/origin_version | string | 2.20 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/84/quality_class | string | exact |
| ./entries/85 | object | 18 |
| ./entries/85/name | string | SetCursorMode |
| ./entries/85/start | integer | 43284 |
| ./entries/85/end | integer | 43399 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.20 |
| ./entries/85/method | string | export-anchor-exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 42612 |
| ./entries/85/base_end | integer | 42727 |
| ./entries/85/base_insns | integer | 37 |
| ./entries/85/target_insns | integer | 37 |
| ./entries/85/export_name_of_target | string | SetCursorMode |
| ./entries/85/note | string | base export SetCursorMode -> target 0xa914; end by next-prologue+last-ret |
| ./entries/85/origin_version | string | 2.20 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/85/quality_class | string | exact |
| ./entries/86 | object | 18 |
| ./entries/86/name | string | set_cursor_mode |
| ./entries/86/start | integer | 43284 |
| ./entries/86/end | integer | 43399 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.20 |
| ./entries/86/method | string | export-anchor-exact |
| ./entries/86/quality | integer | 1 |
| ./entries/86/exact | boolean | true |
| ./entries/86/base_start | integer | 42612 |
| ./entries/86/base_end | integer | 42727 |
| ./entries/86/base_insns | integer | 37 |
| ./entries/86/target_insns | integer | 37 |
| ./entries/86/export_name_of_target | string | SetCursorMode |
| ./entries/86/note | string | base export SetCursorMode -> target 0xa914; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.20 |
| ./entries/86/match | string | exact |
| ./entries/86/boundary_source | string | matched instruction window |
| ./entries/86/quality_class | string | exact |
| ./entries/87 | object | 18 |
| ./entries/87/name | string | SetInvItemPic |
| ./entries/87/start | integer | 43452 |
| ./entries/87/end | integer | 43572 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.20 |
| ./entries/87/method | string | export-anchor-exact |
| ./entries/87/quality | integer | 1 |
| ./entries/87/exact | boolean | true |
| ./entries/87/base_start | integer | 42780 |
| ./entries/87/base_end | integer | 42900 |
| ./entries/87/base_insns | integer | 37 |
| ./entries/87/target_insns | integer | 37 |
| ./entries/87/export_name_of_target | string | SetInvItemPic |
| ./entries/87/note | string | base export SetInvItemPic -> target 0xa9bc; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.20 |
| ./entries/87/match | string | exact |
| ./entries/87/boundary_source | string | matched instruction window |
| ./entries/87/quality_class | string | exact |
| ./entries/88 | object | 18 |
| ./entries/88/name | string | EnableCursorMode |
| ./entries/88/start | integer | 43576 |
| ./entries/88/end | integer | 43918 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.20 |
| ./entries/88/method | string | export-anchor-exact |
| ./entries/88/quality | integer | 1 |
| ./entries/88/exact | boolean | true |
| ./entries/88/base_start | integer | 42904 |
| ./entries/88/base_end | integer | 43246 |
| ./entries/88/base_insns | integer | 104 |
| ./entries/88/target_insns | integer | 104 |
| ./entries/88/export_name_of_target | string | EnableCursorMode |
| ./entries/88/note | string | base export EnableCursorMode -> target 0xaa38; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.20 |
| ./entries/88/match | string | exact |
| ./entries/88/boundary_source | string | matched instruction window |
| ./entries/88/quality_class | string | exact |
| ./entries/89 | object | 18 |
| ./entries/89/name | string | enable_cursor_mode |
| ./entries/89/start | integer | 43576 |
| ./entries/89/end | integer | 43918 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.20 |
| ./entries/89/method | string | export-anchor-exact |
| ./entries/89/quality | integer | 1 |
| ./entries/89/exact | boolean | true |
| ./entries/89/base_start | integer | 42904 |
| ./entries/89/base_end | integer | 43246 |
| ./entries/89/base_insns | integer | 104 |
| ./entries/89/target_insns | integer | 104 |
| ./entries/89/export_name_of_target | string | EnableCursorMode |
| ./entries/89/note | string | base export EnableCursorMode -> target 0xaa38; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.20 |
| ./entries/89/match | string | exact |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/89/quality_class | string | exact |
| ./entries/90 | object | 18 |
| ./entries/90/name | string | DisableCursorMode |
| ./entries/90/start | integer | 43920 |
| ./entries/90/end | integer | 44284 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.20 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 43248 |
| ./entries/90/base_end | integer | 43612 |
| ./entries/90/base_insns | integer | 111 |
| ./entries/90/target_insns | integer | 111 |
| ./entries/90/export_name_of_target | string | DisableCursorMode |
| ./entries/90/note | string | base export DisableCursorMode -> target 0xab90; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.20 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/90/quality_class | string | exact |
| ./entries/91 | object | 18 |
| ./entries/91/name | string | disable_cursor_mode |
| ./entries/91/start | integer | 43920 |
| ./entries/91/end | integer | 44284 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.20 |
| ./entries/91/method | string | export-anchor-exact |
| ./entries/91/quality | integer | 1 |
| ./entries/91/exact | boolean | true |
| ./entries/91/base_start | integer | 43248 |
| ./entries/91/base_end | integer | 43612 |
| ./entries/91/base_insns | integer | 111 |
| ./entries/91/target_insns | integer | 111 |
| ./entries/91/export_name_of_target | string | DisableCursorMode |
| ./entries/91/note | string | base export DisableCursorMode -> target 0xab90; end by next-prologue+last-ret |
| ./entries/91/origin_version | string | 2.20 |
| ./entries/91/match | string | exact |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/91/quality_class | string | exact |
| ./entries/92 | object | 18 |
| ./entries/92/name | string | run_event_block_inv |
| ./entries/92/start | integer | 45024 |
| ./entries/92/end | integer | 45130 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.20 |
| ./entries/92/method | string | fuzzy |
| ./entries/92/quality | number | 0.9315 |
| ./entries/92/exact | boolean | false |
| ./entries/92/base_start | integer | 44376 |
| ./entries/92/base_end | integer | 44482 |
| ./entries/92/base_insns | integer | 34 |
| ./entries/92/target_insns | integer | 39 |
| ./entries/92/export_name_of_target | null |  |
| ./entries/92/note | string | best similarity over ret-bounded windows at function starts (margin 0.7595) |
| ./entries/92/origin_version | string | 2.20 |
| ./entries/92/match | string | fuzzy |
| ./entries/92/boundary_source | string | matched instruction window |
| ./entries/92/quality_class | string | fuzzy |
| ./entries/93 | object | 18 |
| ./entries/93/name | string | SetActiveInventory |
| ./entries/93/start | integer | 45240 |
| ./entries/93/end | integer | 45399 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.20 |
| ./entries/93/method | string | export-anchor-fuzzy |
| ./entries/93/quality | number | 0.9697 |
| ./entries/93/exact | boolean | false |
| ./entries/93/base_start | integer | 44592 |
| ./entries/93/base_end | integer | 44751 |
| ./entries/93/base_insns | integer | 48 |
| ./entries/93/target_insns | integer | 51 |
| ./entries/93/export_name_of_target | string | SetActiveInventory |
| ./entries/93/note | string | base export SetActiveInventory -> target 0xb0b8; end by next-prologue+last-ret |
| ./entries/93/origin_version | string | 2.20 |
| ./entries/93/match | string | fuzzy |
| ./entries/93/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/93/quality_class | string | fuzzy |
| ./entries/94 | object | 18 |
| ./entries/94/name | string | update_invorder |
| ./entries/94/start | integer | 55548 |
| ./entries/94/end | integer | 55657 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.20 |
| ./entries/94/method | string | fuzzy |
| ./entries/94/quality | number | 0.9643 |
| ./entries/94/exact | boolean | false |
| ./entries/94/base_start | integer | 54376 |
| ./entries/94/base_end | integer | 54485 |
| ./entries/94/base_insns | integer | 28 |
| ./entries/94/target_insns | integer | 28 |
| ./entries/94/export_name_of_target | null |  |
| ./entries/94/note | string | best similarity over ret-bounded windows at function starts (margin 0.75) |
| ./entries/94/origin_version | string | 2.20 |
| ./entries/94/match | string | fuzzy |
| ./entries/94/boundary_source | string | matched instruction window |
| ./entries/94/quality_class | string | fuzzy |
| ./entries/95 | object | 18 |
| ./entries/95/name | string | clear_sprite_list |
| ./entries/95/start | integer | 56612 |
| ./entries/95/end | integer | 56626 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.20 |
| ./entries/95/method | string | exact-monotonic |
| ./entries/95/quality | integer | 1 |
| ./entries/95/exact | boolean | true |
| ./entries/95/base_start | integer | 55348 |
| ./entries/95/base_end | integer | 55362 |
| ./entries/95/base_insns | integer | 5 |
| ./entries/95/target_insns | integer | 5 |
| ./entries/95/export_name_of_target | null |  |
| ./entries/95/note | string | unique inside neighbour bounds |
| ./entries/95/origin_version | string | 2.20 |
| ./entries/95/match | string | exact |
| ./entries/95/boundary_source | string | matched instruction window |
| ./entries/95/quality_class | string | exact |
| ./entries/96 | object | 18 |
| ./entries/96/name | string | atexit_handler |
| ./entries/96/start | integer | 65604 |
| ./entries/96/end | integer | 65654 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.20 |
| ./entries/96/method | string | exact |
| ./entries/96/quality | integer | 1 |
| ./entries/96/exact | boolean | true |
| ./entries/96/base_start | integer | 63844 |
| ./entries/96/base_end | integer | 63894 |
| ./entries/96/base_insns | integer | 15 |
| ./entries/96/target_insns | integer | 15 |
| ./entries/96/export_name_of_target | null |  |
| ./entries/96/note | string |  |
| ./entries/96/origin_version | string | 2.20 |
| ./entries/96/match | string | exact |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/96/quality_class | string | exact |
| ./entries/97 | object | 18 |
| ./entries/97/name | string | RestartGame_body_fb30 |
| ./entries/97/start | integer | 66044 |
| ./entries/97/end | integer | 66635 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.20 |
| ./entries/97/method | string | fuzzy |
| ./entries/97/quality | number | 0.9467 |
| ./entries/97/exact | boolean | false |
| ./entries/97/base_start | integer | 64304 |
| ./entries/97/base_end | integer | 64931 |
| ./entries/97/base_insns | integer | 170 |
| ./entries/97/target_insns | integer | 168 |
| ./entries/97/export_name_of_target | null |  |
| ./entries/97/note | string | best similarity over ret-bounded windows at function starts (margin None); end clamped before next start 0x1044c |
| ./entries/97/origin_version | string | 2.20 |
| ./entries/97/match | string | fuzzy |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/97/quality_class | string | fuzzy |
| ./entries/98 | object | 18 |
| ./entries/98/name | string | FileClose |
| ./entries/98/start | integer | 66636 |
| ./entries/98/end | integer | 66652 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.20 |
| ./entries/98/method | string | exact-monotonic |
| ./entries/98/quality | integer | 1 |
| ./entries/98/exact | boolean | true |
| ./entries/98/base_start | integer | 64932 |
| ./entries/98/base_end | integer | 64948 |
| ./entries/98/base_insns | integer | 8 |
| ./entries/98/target_insns | integer | 8 |
| ./entries/98/export_name_of_target | null |  |
| ./entries/98/note | string | unique inside neighbour bounds; same name as export registered at 0x18960 |
| ./entries/98/origin_version | string | 2.20 |
| ./entries/98/match | string | exact |
| ./entries/98/boundary_source | string | matched instruction window |
| ./entries/98/quality_class | string | exact |
| ./entries/99 | object | 18 |
| ./entries/99/name | string | poll_mp3 |
| ./entries/99/start | integer | 68796 |
| ./entries/99/end | integer | 68839 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.20 |
| ./entries/99/method | string | fuzzy |
| ./entries/99/quality | number | 0.8333 |
| ./entries/99/exact | boolean | false |
| ./entries/99/base_start | integer | 67092 |
| ./entries/99/base_end | integer | 67131 |
| ./entries/99/base_insns | integer | 12 |
| ./entries/99/target_insns | integer | 12 |
| ./entries/99/export_name_of_target | null |  |
| ./entries/99/note | string | best similarity over ret-bounded windows at function starts (margin 0.5) |
| ./entries/99/origin_version | string | 2.20 |
| ./entries/99/match | string | fuzzy |
| ./entries/99/boundary_source | string | matched instruction window |
| ./entries/99/quality_class | string | fuzzy |
| ./entries/100 | object | 18 |
| ./entries/100/name | string | do_corner |
| ./entries/100/start | integer | 68876 |
| ./entries/100/end | integer | 68994 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.20 |
| ./entries/100/method | string | exact |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 67132 |
| ./entries/100/base_end | integer | 67250 |
| ./entries/100/base_insns | integer | 40 |
| ./entries/100/target_insns | integer | 40 |
| ./entries/100/export_name_of_target | null |  |
| ./entries/100/note | string |  |
| ./entries/100/origin_version | string | 2.20 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/100/quality_class | string | exact |
| ./entries/101 | object | 18 |
| ./entries/101/name | string | ensure_text_valid |
| ./entries/101/start | integer | 70704 |
| ./entries/101/end | integer | 70749 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.20 |
| ./entries/101/method | string | exact |
| ./entries/101/quality | integer | 1 |
| ./entries/101/exact | boolean | true |
| ./entries/101/base_start | integer | 68960 |
| ./entries/101/base_end | integer | 69005 |
| ./entries/101/base_insns | integer | 19 |
| ./entries/101/target_insns | integer | 19 |
| ./entries/101/export_name_of_target | null |  |
| ./entries/101/note | string |  |
| ./entries/101/origin_version | string | 2.20 |
| ./entries/101/match | string | exact |
| ./entries/101/boundary_source | string | matched instruction window |
| ./entries/101/quality_class | string | exact |
| ./entries/102 | object | 18 |
| ./entries/102/name | string | RemoveOverlay |
| ./entries/102/start | integer | 72960 |
| ./entries/102/end | integer | 73007 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.20 |
| ./entries/102/method | string | export-anchor-fuzzy |
| ./entries/102/quality | number | 0.9 |
| ./entries/102/exact | boolean | false |
| ./entries/102/base_start | integer | 71216 |
| ./entries/102/base_end | integer | 71263 |
| ./entries/102/base_insns | integer | 18 |
| ./entries/102/target_insns | integer | 22 |
| ./entries/102/export_name_of_target | string | RemoveOverlay |
| ./entries/102/note | string | base export RemoveOverlay -> target 0x11d00; end by next-prologue+last-ret |
| ./entries/102/origin_version | string | 2.20 |
| ./entries/102/match | string | fuzzy |
| ./entries/102/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/102/quality_class | string | fuzzy |
| ./entries/103 | object | 18 |
| ./entries/103/name | string | CreateGraphicOverlay |
| ./entries/103/start | integer | 73008 |
| ./entries/103/end | integer | 73217 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.20 |
| ./entries/103/method | string | export-anchor-exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 71264 |
| ./entries/103/base_end | integer | 71473 |
| ./entries/103/base_insns | integer | 71 |
| ./entries/103/target_insns | integer | 71 |
| ./entries/103/export_name_of_target | string | CreateGraphicOverlay |
| ./entries/103/note | string | base export CreateGraphicOverlay -> target 0x11d30; end by next-prologue+last-ret |
| ./entries/103/origin_version | string | 2.20 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/103/quality_class | string | exact |
| ./entries/104 | object | 18 |
| ./entries/104/name | string | CreateTextOverlay |
| ./entries/104/start | integer | 73220 |
| ./entries/104/end | integer | 73493 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.20 |
| ./entries/104/method | string | export-anchor-exact |
| ./entries/104/quality | integer | 1 |
| ./entries/104/exact | boolean | true |
| ./entries/104/base_start | integer | 71476 |
| ./entries/104/base_end | integer | 71749 |
| ./entries/104/base_insns | integer | 89 |
| ./entries/104/target_insns | integer | 89 |
| ./entries/104/export_name_of_target | string | CreateTextOverlay |
| ./entries/104/note | string | base export CreateTextOverlay -> target 0x11e04; end by next-prologue+last-ret |
| ./entries/104/origin_version | string | 2.20 |
| ./entries/104/match | string | exact |
| ./entries/104/boundary_source | string | matched instruction window |
| ./entries/104/quality_class | string | exact |
| ./entries/105 | object | 18 |
| ./entries/105/name | string | SetTextOverlay |
| ./entries/105/start | integer | 73548 |
| ./entries/105/end | integer | 73668 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.20 |
| ./entries/105/method | string | export-anchor-exact |
| ./entries/105/quality | integer | 1 |
| ./entries/105/exact | boolean | true |
| ./entries/105/base_start | integer | 71804 |
| ./entries/105/base_end | integer | 71924 |
| ./entries/105/base_insns | integer | 41 |
| ./entries/105/target_insns | integer | 41 |
| ./entries/105/export_name_of_target | string | SetTextOverlay |
| ./entries/105/note | string | base export SetTextOverlay -> target 0x11f4c; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.20 |
| ./entries/105/match | string | exact |
| ./entries/105/boundary_source | string | matched instruction window |
| ./entries/105/quality_class | string | exact |
| ./entries/106 | object | 18 |
| ./entries/106/name | string | MoveOverlay |
| ./entries/106/start | integer | 73712 |
| ./entries/106/end | integer | 73839 |
| ./entries/106/kind | string | transferred |
| ./entries/106/source_version | string | 2.20 |
| ./entries/106/method | string | export-anchor-exact |
| ./entries/106/quality | integer | 1 |
| ./entries/106/exact | boolean | true |
| ./entries/106/base_start | integer | 71968 |
| ./entries/106/base_end | integer | 72095 |
| ./entries/106/base_insns | integer | 38 |
| ./entries/106/target_insns | integer | 38 |
| ./entries/106/export_name_of_target | string | MoveOverlay |
| ./entries/106/note | string | base export MoveOverlay -> target 0x11ff0; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.20 |
| ./entries/106/match | string | exact |
| ./entries/106/boundary_source | string | matched instruction window |
| ./entries/106/quality_class | string | exact |
| ./entries/107 | object | 18 |
| ./entries/107/name | string | DisplaySpeechBackground |
| ./entries/107/start | integer | 73840 |
| ./entries/107/end | integer | 74028 |
| ./entries/107/kind | string | transferred |
| ./entries/107/source_version | string | 2.20 |
| ./entries/107/method | string | export-anchor-exact |
| ./entries/107/quality | integer | 1 |
| ./entries/107/exact | boolean | true |
| ./entries/107/base_start | integer | 72096 |
| ./entries/107/base_end | integer | 72284 |
| ./entries/107/base_insns | integer | 70 |
| ./entries/107/target_insns | integer | 70 |
| ./entries/107/export_name_of_target | string | DisplaySpeechBackground |
| ./entries/107/note | string | base export DisplaySpeechBackground -> target 0x12070; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.20 |
| ./entries/107/match | string | exact |
| ./entries/107/boundary_source | string | matched instruction window |
| ./entries/107/quality_class | string | exact |
| ./entries/108 | object | 18 |
| ./entries/108/name | string | DisplayAt |
| ./entries/108/start | integer | 74032 |
| ./entries/108/end | integer | 74246 |
| ./entries/108/kind | string | transferred |
| ./entries/108/source_version | string | 2.20 |
| ./entries/108/method | string | export-anchor-exact |
| ./entries/108/quality | integer | 1 |
| ./entries/108/exact | boolean | true |
| ./entries/108/base_start | integer | 72288 |
| ./entries/108/base_end | integer | 72502 |
| ./entries/108/base_insns | integer | 73 |
| ./entries/108/target_insns | integer | 73 |
| ./entries/108/export_name_of_target | string | DisplayAt |
| ./entries/108/note | string | base export DisplayAt -> target 0x12130; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.20 |
| ./entries/108/match | string | exact |
| ./entries/108/boundary_source | string | matched instruction window |
| ./entries/108/quality_class | string | exact |
| ./entries/109 | object | 13 |
| ./entries/109/name | string | PlaySpeech |
| ./entries/109/start | integer | 74684 |
| ./entries/109/end | integer | 74688 |
| ./entries/109/kind | string | export-boundary |
| ./entries/109/source_version | string | 2.21 |
| ./entries/109/method | string | export-boundary |
| ./entries/109/quality | null |  |
| ./entries/109/exact | null |  |
| ./entries/109/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.21 |
| ./entries/109/match | string | export |
| ./entries/109/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/109/quality_class | string | boundary-only |
| ./entries/110 | object | 18 |
| ./entries/110/name | string | SetVoiceMode |
| ./entries/110/start | integer | 74740 |
| ./entries/110/end | integer | 74801 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.20 |
| ./entries/110/method | string | export-anchor-exact |
| ./entries/110/quality | integer | 1 |
| ./entries/110/exact | boolean | true |
| ./entries/110/base_start | integer | 72952 |
| ./entries/110/base_end | integer | 73013 |
| ./entries/110/base_insns | integer | 21 |
| ./entries/110/target_insns | integer | 21 |
| ./entries/110/export_name_of_target | string | SetVoiceMode |
| ./entries/110/note | string | base export SetVoiceMode -> target 0x123f4; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.20 |
| ./entries/110/match | string | exact |
| ./entries/110/boundary_source | string | matched instruction window |
| ./entries/110/quality_class | string | exact |
| ./entries/111 | object | 13 |
| ./entries/111/name | string | IsVoxAvailable |
| ./entries/111/start | integer | 74804 |
| ./entries/111/end | integer | 74829 |
| ./entries/111/kind | string | export-boundary |
| ./entries/111/source_version | string | 2.21 |
| ./entries/111/method | string | export-boundary |
| ./entries/111/quality | null |  |
| ./entries/111/exact | null |  |
| ./entries/111/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/111/origin_version | string | 2.21 |
| ./entries/111/match | string | export |
| ./entries/111/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/111/quality_class | string | boundary-only |
| ./entries/112 | object | 18 |
| ./entries/112/name | string | SetGlobalInt |
| ./entries/112/start | integer | 78376 |
| ./entries/112/end | integer | 78442 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.20 |
| ./entries/112/method | string | export-anchor-fuzzy |
| ./entries/112/quality | number | 0.678 |
| ./entries/112/exact | boolean | false |
| ./entries/112/base_start | integer | 76492 |
| ./entries/112/base_end | integer | 76558 |
| ./entries/112/base_insns | integer | 21 |
| ./entries/112/target_insns | integer | 38 |
| ./entries/112/export_name_of_target | string | SetGlobalInt |
| ./entries/112/note | string | base export SetGlobalInt -> target 0x13228; end by next-prologue+last-ret |
| ./entries/112/origin_version | string | 2.20 |
| ./entries/112/match | string | fuzzy |
| ./entries/112/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/112/quality_class | string | fuzzy |
| ./entries/113 | object | 18 |
| ./entries/113/name | string | GetGlobalInt |
| ./entries/113/start | integer | 78472 |
| ./entries/113/end | integer | 78541 |
| ./entries/113/kind | string | transferred |
| ./entries/113/source_version | string | 2.20 |
| ./entries/113/method | string | export-anchor-fuzzy |
| ./entries/113/quality | number | 0.6875 |
| ./entries/113/exact | boolean | false |
| ./entries/113/base_start | integer | 76588 |
| ./entries/113/base_end | integer | 76657 |
| ./entries/113/base_insns | integer | 23 |
| ./entries/113/target_insns | integer | 41 |
| ./entries/113/export_name_of_target | string | GetGlobalInt |
| ./entries/113/note | string | base export GetGlobalInt -> target 0x13288; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.20 |
| ./entries/113/match | string | fuzzy |
| ./entries/113/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/113/quality_class | string | fuzzy |
| ./entries/114 | object | 18 |
| ./entries/114/name | string | SetScreenTransition |
| ./entries/114/start | integer | 78588 |
| ./entries/114/end | integer | 78630 |
| ./entries/114/kind | string | transferred |
| ./entries/114/source_version | string | 2.20 |
| ./entries/114/method | string | export-anchor-fuzzy |
| ./entries/114/quality | number | 0.8571 |
| ./entries/114/exact | boolean | false |
| ./entries/114/base_start | integer | 76704 |
| ./entries/114/base_end | integer | 76746 |
| ./entries/114/base_insns | integer | 15 |
| ./entries/114/target_insns | integer | 20 |
| ./entries/114/export_name_of_target | string | SetScreenTransition |
| ./entries/114/note | string | base export SetScreenTransition -> target 0x132fc; end by next-prologue+last-ret |
| ./entries/114/origin_version | string | 2.20 |
| ./entries/114/match | string | fuzzy |
| ./entries/114/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/114/quality_class | string | fuzzy |
| ./entries/115 | object | 18 |
| ./entries/115/name | string | SetSkipSpeech |
| ./entries/115/start | integer | 78688 |
| ./entries/115/end | integer | 78730 |
| ./entries/115/kind | string | transferred |
| ./entries/115/source_version | string | 2.20 |
| ./entries/115/method | string | export-anchor-fuzzy |
| ./entries/115/quality | number | 0.9333 |
| ./entries/115/exact | boolean | false |
| ./entries/115/base_start | integer | 76800 |
| ./entries/115/base_end | integer | 76842 |
| ./entries/115/base_insns | integer | 15 |
| ./entries/115/target_insns | integer | 15 |
| ./entries/115/export_name_of_target | string | SetSkipSpeech |
| ./entries/115/note | string | base export SetSkipSpeech -> target 0x13360; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.20 |
| ./entries/115/match | string | fuzzy |
| ./entries/115/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/115/quality_class | string | fuzzy |
| ./entries/116 | object | 18 |
| ./entries/116/name | string | Display |
| ./entries/116/start | integer | 78732 |
| ./entries/116/end | integer | 78880 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.20 |
| ./entries/116/method | string | export-anchor-exact |
| ./entries/116/quality | integer | 1 |
| ./entries/116/exact | boolean | true |
| ./entries/116/base_start | integer | 76844 |
| ./entries/116/base_end | integer | 76992 |
| ./entries/116/base_insns | integer | 50 |
| ./entries/116/target_insns | integer | 50 |
| ./entries/116/export_name_of_target | string | Display |
| ./entries/116/note | string | base export Display -> target 0x1338c; end by next-prologue+last-ret |
| ./entries/116/origin_version | string | 2.20 |
| ./entries/116/match | string | exact |
| ./entries/116/boundary_source | string | matched instruction window |
| ./entries/116/quality_class | string | exact |
| ./entries/117 | object | 13 |
| ./entries/117/name | string | DisplaySpeech |
| ./entries/117/start | integer | 78928 |
| ./entries/117/end | integer | 78984 |
| ./entries/117/kind | string | export-alias |
| ./entries/117/source_version | string | 2.21 |
| ./entries/117/method | string | export-alias |
| ./entries/117/quality | integer | 1 |
| ./entries/117/exact | boolean | true |
| ./entries/117/note | string | script export name for transferred __sc_displayspeech |
| ./entries/117/origin_version | string | 2.21 |
| ./entries/117/match | string | exact |
| ./entries/117/boundary_source | string | matched instruction window |
| ./entries/117/quality_class | string | exact |
| ./entries/118 | object | 18 |
| ./entries/118/name | string | __sc_displayspeech |
| ./entries/118/start | integer | 78928 |
| ./entries/118/end | integer | 78984 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.20 |
| ./entries/118/method | string | export-anchor-exact |
| ./entries/118/quality | integer | 1 |
| ./entries/118/exact | boolean | true |
| ./entries/118/base_start | integer | 77040 |
| ./entries/118/base_end | integer | 77096 |
| ./entries/118/base_insns | integer | 21 |
| ./entries/118/target_insns | integer | 21 |
| ./entries/118/export_name_of_target | string | DisplaySpeech |
| ./entries/118/note | string | base export DisplaySpeech -> target 0x13450; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.20 |
| ./entries/118/match | string | exact |
| ./entries/118/boundary_source | string | matched instruction window |
| ./entries/118/quality_class | string | exact |
| ./entries/119 | object | 18 |
| ./entries/119/name | string | DisplayMessage |
| ./entries/119/start | integer | 79844 |
| ./entries/119/end | integer | 80337 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.20 |
| ./entries/119/method | string | export-anchor-exact |
| ./entries/119/quality | integer | 1 |
| ./entries/119/exact | boolean | true |
| ./entries/119/base_start | integer | 77956 |
| ./entries/119/base_end | integer | 78449 |
| ./entries/119/base_insns | integer | 119 |
| ./entries/119/target_insns | integer | 119 |
| ./entries/119/export_name_of_target | string | DisplayMessage |
| ./entries/119/note | string | base export DisplayMessage -> target 0x137e4; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.20 |
| ./entries/119/match | string | exact |
| ./entries/119/boundary_source | string | matched instruction window |
| ./entries/119/quality_class | string | exact |
| ./entries/120 | object | 18 |
| ./entries/120/name | string | CaptureScreen |
| ./entries/120/start | integer | 80340 |
| ./entries/120/end | integer | 80429 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.20 |
| ./entries/120/method | string | export-anchor-exact |
| ./entries/120/quality | integer | 1 |
| ./entries/120/exact | boolean | true |
| ./entries/120/base_start | integer | 78452 |
| ./entries/120/base_end | integer | 78541 |
| ./entries/120/base_insns | integer | 32 |
| ./entries/120/target_insns | integer | 32 |
| ./entries/120/export_name_of_target | string | CaptureScreen |
| ./entries/120/note | string | base export CaptureScreen -> target 0x139d4; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.20 |
| ./entries/120/match | string | exact |
| ./entries/120/boundary_source | string | matched instruction window |
| ./entries/120/quality_class | string | exact |
| ./entries/121 | object | 18 |
| ./entries/121/name | string | EndCapture |
| ./entries/121/start | integer | 80484 |
| ./entries/121/end | integer | 80520 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.20 |
| ./entries/121/method | string | export-anchor-fuzzy |
| ./entries/121/quality | number | 0.8889 |
| ./entries/121/exact | boolean | false |
| ./entries/121/base_start | integer | 78596 |
| ./entries/121/base_end | integer | 78632 |
| ./entries/121/base_insns | integer | 12 |
| ./entries/121/target_insns | integer | 15 |
| ./entries/121/export_name_of_target | string | EndCapture |
| ./entries/121/note | string | base export EndCapture -> target 0x13a64; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.20 |
| ./entries/121/match | string | fuzzy |
| ./entries/121/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/121/quality_class | string | fuzzy |
| ./entries/122 | object | 18 |
| ./entries/122/name | string | CapturedPrint |
| ./entries/122/start | integer | 80576 |
| ./entries/122/end | integer | 80840 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.20 |
| ./entries/122/method | string | export-anchor-fuzzy |
| ./entries/122/quality | number | 0.9801 |
| ./entries/122/exact | boolean | false |
| ./entries/122/base_start | integer | 78688 |
| ./entries/122/base_end | integer | 78952 |
| ./entries/122/base_insns | integer | 74 |
| ./entries/122/target_insns | integer | 77 |
| ./entries/122/export_name_of_target | string | CapturedPrint |
| ./entries/122/note | string | base export CapturedPrint -> target 0x13ac0; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.20 |
| ./entries/122/match | string | fuzzy |
| ./entries/122/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/122/quality_class | string | fuzzy |
| ./entries/123 | object | 18 |
| ./entries/123/name | string | SaveScreenShot |
| ./entries/123/start | integer | 80844 |
| ./entries/123/end | integer | 80889 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.20 |
| ./entries/123/method | string | export-anchor-exact |
| ./entries/123/quality | integer | 1 |
| ./entries/123/exact | boolean | true |
| ./entries/123/base_start | integer | 78956 |
| ./entries/123/base_end | integer | 79001 |
| ./entries/123/base_insns | integer | 19 |
| ./entries/123/target_insns | integer | 19 |
| ./entries/123/export_name_of_target | string | SaveScreenShot |
| ./entries/123/note | string | base export SaveScreenShot -> target 0x13bcc; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.20 |
| ./entries/123/match | string | exact |
| ./entries/123/boundary_source | string | matched instruction window |
| ./entries/123/quality_class | string | exact |
| ./entries/124 | object | 18 |
| ./entries/124/name | string | SetObjectView |
| ./entries/124/start | integer | 80980 |
| ./entries/124/end | integer | 81279 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.20 |
| ./entries/124/method | string | export-anchor-exact |
| ./entries/124/quality | integer | 1 |
| ./entries/124/exact | boolean | true |
| ./entries/124/base_start | integer | 79092 |
| ./entries/124/base_end | integer | 79391 |
| ./entries/124/base_insns | integer | 88 |
| ./entries/124/target_insns | integer | 88 |
| ./entries/124/export_name_of_target | string | SetObjectView |
| ./entries/124/note | string | base export SetObjectView -> target 0x13c54; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.20 |
| ./entries/124/match | string | exact |
| ./entries/124/boundary_source | string | matched instruction window |
| ./entries/124/quality_class | string | exact |
| ./entries/125 | object | 18 |
| ./entries/125/name | string | SetObjectFrame |
| ./entries/125/start | integer | 81416 |
| ./entries/125/end | integer | 81796 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.20 |
| ./entries/125/method | string | export-anchor-fuzzy |
| ./entries/125/quality | number | 0.9872 |
| ./entries/125/exact | boolean | false |
| ./entries/125/base_start | integer | 79528 |
| ./entries/125/base_end | integer | 79908 |
| ./entries/125/base_insns | integer | 116 |
| ./entries/125/target_insns | integer | 119 |
| ./entries/125/export_name_of_target | string | SetObjectFrame |
| ./entries/125/note | string | base export SetObjectFrame -> target 0x13e08; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.20 |
| ./entries/125/match | string | fuzzy |
| ./entries/125/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/125/quality_class | string | fuzzy |
| ./entries/126 | object | 18 |
| ./entries/126/name | string | SetObjectTransparency |
| ./entries/126/start | integer | 81920 |
| ./entries/126/end | integer | 82168 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.20 |
| ./entries/126/method | string | export-anchor-fuzzy |
| ./entries/126/quality | number | 0.9822 |
| ./entries/126/exact | boolean | false |
| ./entries/126/base_start | integer | 80032 |
| ./entries/126/base_end | integer | 80280 |
| ./entries/126/base_insns | integer | 83 |
| ./entries/126/target_insns | integer | 86 |
| ./entries/126/export_name_of_target | string | SetObjectTransparency |
| ./entries/126/note | string | base export SetObjectTransparency -> target 0x14000; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.20 |
| ./entries/126/match | string | fuzzy |
| ./entries/126/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/126/quality_class | string | fuzzy |
| ./entries/127 | object | 18 |
| ./entries/127/name | string | SetCharacterTransparency |
| ./entries/127/start | integer | 82288 |
| ./entries/127/end | integer | 82556 |
| ./entries/127/kind | string | transferred |
| ./entries/127/source_version | string | 2.20 |
| ./entries/127/method | string | export-anchor-fuzzy |
| ./entries/127/quality | number | 0.9832 |
| ./entries/127/exact | boolean | false |
| ./entries/127/base_start | integer | 80400 |
| ./entries/127/base_end | integer | 80668 |
| ./entries/127/base_insns | integer | 88 |
| ./entries/127/target_insns | integer | 91 |
| ./entries/127/export_name_of_target | string | SetCharacterTransparency |
| ./entries/127/note | string | base export SetCharacterTransparency -> target 0x14170; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.20 |
| ./entries/127/match | string | fuzzy |
| ./entries/127/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/127/quality_class | string | fuzzy |
| ./entries/128 | object | 18 |
| ./entries/128/name | string | AnimateObject |
| ./entries/128/start | integer | 83256 |
| ./entries/128/end | integer | 83634 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.20 |
| ./entries/128/method | string | export-anchor-exact |
| ./entries/128/quality | integer | 1 |
| ./entries/128/exact | boolean | true |
| ./entries/128/base_start | integer | 81368 |
| ./entries/128/base_end | integer | 81746 |
| ./entries/128/base_insns | integer | 118 |
| ./entries/128/target_insns | integer | 118 |
| ./entries/128/export_name_of_target | string | AnimateObject |
| ./entries/128/note | string | base export AnimateObject -> target 0x14538; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.20 |
| ./entries/128/match | string | exact |
| ./entries/128/boundary_source | string | matched instruction window |
| ./entries/128/quality_class | string | exact |
| ./entries/129 | object | 18 |
| ./entries/129/name | string | MergeObject |
| ./entries/129/start | integer | 83744 |
| ./entries/129/end | integer | 84055 |
| ./entries/129/kind | string | transferred |
| ./entries/129/source_version | string | 2.20 |
| ./entries/129/method | string | export-anchor-exact |
| ./entries/129/quality | integer | 1 |
| ./entries/129/exact | boolean | true |
| ./entries/129/base_start | integer | 81856 |
| ./entries/129/base_end | integer | 82167 |
| ./entries/129/base_insns | integer | 91 |
| ./entries/129/target_insns | integer | 91 |
| ./entries/129/export_name_of_target | string | MergeObject |
| ./entries/129/note | string | base export MergeObject -> target 0x14720; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.20 |
| ./entries/129/match | string | exact |
| ./entries/129/boundary_source | string | matched instruction window |
| ./entries/129/quality_class | string | exact |
| ./entries/130 | object | 18 |
| ./entries/130/name | string | ObjectOff |
| ./entries/130/start | integer | 84096 |
| ./entries/130/end | integer | 84175 |
| ./entries/130/kind | string | transferred |
| ./entries/130/source_version | string | 2.20 |
| ./entries/130/method | string | export-anchor-exact |
| ./entries/130/quality | integer | 1 |
| ./entries/130/exact | boolean | true |
| ./entries/130/base_start | integer | 82208 |
| ./entries/130/base_end | integer | 82287 |
| ./entries/130/base_insns | integer | 27 |
| ./entries/130/target_insns | integer | 27 |
| ./entries/130/export_name_of_target | string | ObjectOff |
| ./entries/130/note | string | base export ObjectOff -> target 0x14880; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.20 |
| ./entries/130/match | string | exact |
| ./entries/130/boundary_source | string | matched instruction window |
| ./entries/130/quality_class | string | exact |
| ./entries/131 | object | 18 |
| ./entries/131/name | string | ObjectOn |
| ./entries/131/start | integer | 84212 |
| ./entries/131/end | integer | 84291 |
| ./entries/131/kind | string | transferred |
| ./entries/131/source_version | string | 2.20 |
| ./entries/131/method | string | export-anchor-exact |
| ./entries/131/quality | integer | 1 |
| ./entries/131/exact | boolean | true |
| ./entries/131/base_start | integer | 82324 |
| ./entries/131/base_end | integer | 82403 |
| ./entries/131/base_insns | integer | 27 |
| ./entries/131/target_insns | integer | 27 |
| ./entries/131/export_name_of_target | string | ObjectOn |
| ./entries/131/note | string | base export ObjectOn -> target 0x148f4; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.20 |
| ./entries/131/match | string | exact |
| ./entries/131/boundary_source | string | matched instruction window |
| ./entries/131/quality_class | string | exact |
| ./entries/132 | object | 18 |
| ./entries/132/name | string | SetObjectGraphic |
| ./entries/132/start | integer | 84336 |
| ./entries/132/end | integer | 84416 |
| ./entries/132/kind | string | transferred |
| ./entries/132/source_version | string | 2.20 |
| ./entries/132/method | string | export-anchor-exact |
| ./entries/132/quality | integer | 1 |
| ./entries/132/exact | boolean | true |
| ./entries/132/base_start | integer | 82448 |
| ./entries/132/base_end | integer | 82528 |
| ./entries/132/base_insns | integer | 27 |
| ./entries/132/target_insns | integer | 27 |
| ./entries/132/export_name_of_target | string | SetObjectGraphic |
| ./entries/132/note | string | base export SetObjectGraphic -> target 0x14970; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.20 |
| ./entries/132/match | string | exact |
| ./entries/132/boundary_source | string | matched instruction window |
| ./entries/132/quality_class | string | exact |
| ./entries/133 | object | 13 |
| ./entries/133/name | string | GetObjectGraphic |
| ./entries/133/start | integer | 84464 |
| ./entries/133/end | integer | 84525 |
| ./entries/133/kind | string | export-boundary |
| ./entries/133/source_version | string | 2.21 |
| ./entries/133/method | string | export-boundary |
| ./entries/133/quality | null |  |
| ./entries/133/exact | null |  |
| ./entries/133/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.21 |
| ./entries/133/match | string | export |
| ./entries/133/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133/quality_class | string | boundary-only |
| ./entries/134 | object | 18 |
| ./entries/134/name | string | AreObjectsColliding |
| ./entries/134/start | integer | 84576 |
| ./entries/134/end | integer | 85343 |
| ./entries/134/kind | string | transferred |
| ./entries/134/source_version | string | 2.20 |
| ./entries/134/method | string | export-anchor-exact |
| ./entries/134/quality | integer | 1 |
| ./entries/134/exact | boolean | true |
| ./entries/134/base_start | integer | 82576 |
| ./entries/134/base_end | integer | 83343 |
| ./entries/134/base_insns | integer | 234 |
| ./entries/134/target_insns | integer | 234 |
| ./entries/134/export_name_of_target | string | AreObjectsColliding |
| ./entries/134/note | string | base export AreObjectsColliding -> target 0x14a60; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.20 |
| ./entries/134/match | string | exact |
| ./entries/134/boundary_source | string | matched instruction window |
| ./entries/134/quality_class | string | exact |
| ./entries/135 | object | 18 |
| ./entries/135/name | string | AreCharObjColliding |
| ./entries/135/start | integer | 85428 |
| ./entries/135/end | integer | 86383 |
| ./entries/135/kind | string | transferred |
| ./entries/135/source_version | string | 2.20 |
| ./entries/135/method | string | export-anchor-fuzzy |
| ./entries/135/quality | number | 0.9949 |
| ./entries/135/exact | boolean | false |
| ./entries/135/base_start | integer | 83428 |
| ./entries/135/base_end | integer | 84383 |
| ./entries/135/base_insns | integer | 293 |
| ./entries/135/target_insns | integer | 296 |
| ./entries/135/export_name_of_target | string | AreCharObjColliding |
| ./entries/135/note | string | base export AreCharObjColliding -> target 0x14db4; end by next-prologue+last-ret |
| ./entries/135/origin_version | string | 2.20 |
| ./entries/135/match | string | fuzzy |
| ./entries/135/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135/quality_class | string | fuzzy |
| ./entries/136 | object | 18 |
| ./entries/136/name | string | AreCharactersColliding |
| ./entries/136/start | integer | 86464 |
| ./entries/136/end | integer | 87207 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.20 |
| ./entries/136/method | string | export-anchor-fuzzy |
| ./entries/136/quality | number | 0.9824 |
| ./entries/136/exact | boolean | false |
| ./entries/136/base_start | integer | 84464 |
| ./entries/136/base_end | integer | 85207 |
| ./entries/136/base_insns | integer | 227 |
| ./entries/136/target_insns | integer | 227 |
| ./entries/136/export_name_of_target | string | AreCharactersColliding |
| ./entries/136/note | string | base export AreCharactersColliding -> target 0x151c0; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.20 |
| ./entries/136/match | string | fuzzy |
| ./entries/136/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/136/quality_class | string | fuzzy |
| ./entries/137 | object | 18 |
| ./entries/137/name | string | Wait |
| ./entries/137/start | integer | 87208 |
| ./entries/137/end | integer | 87243 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.20 |
| ./entries/137/method | string | export-anchor-fuzzy |
| ./entries/137/quality | number | 0.8571 |
| ./entries/137/exact | boolean | false |
| ./entries/137/base_start | integer | 85208 |
| ./entries/137/base_end | integer | 85235 |
| ./entries/137/base_insns | integer | 10 |
| ./entries/137/target_insns | integer | 11 |
| ./entries/137/export_name_of_target | string | Wait |
| ./entries/137/note | string | base export Wait -> target 0x154a8; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.20 |
| ./entries/137/match | string | fuzzy |
| ./entries/137/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/137/quality_class | string | fuzzy |
| ./entries/138 | object | 13 |
| ./entries/138/name | string | WaitKey |
| ./entries/138/start | integer | 87244 |
| ./entries/138/end | integer | 87301 |
| ./entries/138/kind | string | export-boundary |
| ./entries/138/source_version | string | 2.21 |
| ./entries/138/method | string | export-boundary |
| ./entries/138/quality | null |  |
| ./entries/138/exact | null |  |
| ./entries/138/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.21 |
| ./entries/138/match | string | export |
| ./entries/138/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/138/quality_class | string | boundary-only |
| ./entries/139 | object | 18 |
| ./entries/139/name | string | StringToInt |
| ./entries/139/start | integer | 87304 |
| ./entries/139/end | integer | 87329 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.20 |
| ./entries/139/method | string | export-anchor-exact |
| ./entries/139/quality | integer | 1 |
| ./entries/139/exact | boolean | true |
| ./entries/139/base_start | integer | 85236 |
| ./entries/139/base_end | integer | 85261 |
| ./entries/139/base_insns | integer | 12 |
| ./entries/139/target_insns | integer | 12 |
| ./entries/139/export_name_of_target | string | StringToInt |
| ./entries/139/note | string | base export StringToInt -> target 0x15508; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.20 |
| ./entries/139/match | string | exact |
| ./entries/139/boundary_source | string | matched instruction window |
| ./entries/139/quality_class | string | exact |
| ./entries/140 | object | 18 |
| ./entries/140/name | string | GetTime |
| ./entries/140/start | integer | 87368 |
| ./entries/140/end | integer | 87497 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.20 |
| ./entries/140/method | string | export-anchor-fuzzy |
| ./entries/140/quality | number | 0.932 |
| ./entries/140/exact | boolean | false |
| ./entries/140/base_start | integer | 85300 |
| ./entries/140/base_end | integer | 85429 |
| ./entries/140/base_insns | integer | 48 |
| ./entries/140/target_insns | integer | 55 |
| ./entries/140/export_name_of_target | string | GetTime |
| ./entries/140/note | string | base export GetTime -> target 0x15548; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.20 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/140/quality_class | string | fuzzy |
| ./entries/141 | object | 18 |
| ./entries/141/name | string | make_ts_func_name |
| ./entries/141/start | integer | 87504 |
| ./entries/141/end | integer | 87569 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.20 |
| ./entries/141/method | string | fuzzy |
| ./entries/141/quality | number | 0.9362 |
| ./entries/141/exact | boolean | false |
| ./entries/141/base_start | integer | 85436 |
| ./entries/141/base_end | integer | 85501 |
| ./entries/141/base_insns | integer | 22 |
| ./entries/141/target_insns | integer | 25 |
| ./entries/141/export_name_of_target | null |  |
| ./entries/141/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/141/origin_version | string | 2.20 |
| ./entries/141/match | string | fuzzy |
| ./entries/141/boundary_source | string | matched instruction window |
| ./entries/141/quality_class | string | fuzzy |
| ./entries/142 | object | 18 |
| ./entries/142/name | string | PlayFlic |
| ./entries/142/start | integer | 88024 |
| ./entries/142/end | integer | 88589 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.20 |
| ./entries/142/method | string | export-anchor-fuzzy |
| ./entries/142/quality | number | 0.9446 |
| ./entries/142/exact | boolean | false |
| ./entries/142/base_start | integer | 85868 |
| ./entries/142/base_end | integer | 86410 |
| ./entries/142/base_insns | integer | 148 |
| ./entries/142/target_insns | integer | 159 |
| ./entries/142/export_name_of_target | string | PlayFlic |
| ./entries/142/note | string | base export PlayFlic -> target 0x157d8; end by next-prologue+last-ret |
| ./entries/142/origin_version | string | 2.20 |
| ./entries/142/match | string | fuzzy |
| ./entries/142/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/142/quality_class | string | fuzzy |
| ./entries/143 | object | 18 |
| ./entries/143/name | string | play_flc_file |
| ./entries/143/start | integer | 88024 |
| ./entries/143/end | integer | 88589 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.20 |
| ./entries/143/method | string | export-anchor-fuzzy |
| ./entries/143/quality | number | 0.9446 |
| ./entries/143/exact | boolean | false |
| ./entries/143/base_start | integer | 85868 |
| ./entries/143/base_end | integer | 86410 |
| ./entries/143/base_insns | integer | 148 |
| ./entries/143/target_insns | integer | 159 |
| ./entries/143/export_name_of_target | string | PlayFlic |
| ./entries/143/note | string | base export PlayFlic -> target 0x157d8; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.20 |
| ./entries/143/match | string | fuzzy |
| ./entries/143/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/143/quality_class | string | fuzzy |
| ./entries/144 | object | 18 |
| ./entries/144/name | string | IsSoundPlaying |
| ./entries/144/start | integer | 88744 |
| ./entries/144/end | integer | 88793 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.20 |
| ./entries/144/method | string | export-anchor-exact |
| ./entries/144/quality | integer | 1 |
| ./entries/144/exact | boolean | true |
| ./entries/144/base_start | integer | 86576 |
| ./entries/144/base_end | integer | 86625 |
| ./entries/144/base_insns | integer | 20 |
| ./entries/144/target_insns | integer | 20 |
| ./entries/144/export_name_of_target | string | IsSoundPlaying |
| ./entries/144/note | string | base export IsSoundPlaying -> target 0x15aa8; end by next-prologue+last-ret |
| ./entries/144/origin_version | string | 2.20 |
| ./entries/144/match | string | exact |
| ./entries/144/boundary_source | string | matched instruction window |
| ./entries/144/quality_class | string | exact |
| ./entries/145 | object | 18 |
| ./entries/145/name | string | PlaySound |
| ./entries/145/start | integer | 88820 |
| ./entries/145/end | integer | 89047 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.20 |
| ./entries/145/method | string | export-anchor-exact |
| ./entries/145/quality | integer | 1 |
| ./entries/145/exact | boolean | true |
| ./entries/145/base_start | integer | 86652 |
| ./entries/145/base_end | integer | 86879 |
| ./entries/145/base_insns | integer | 71 |
| ./entries/145/target_insns | integer | 71 |
| ./entries/145/export_name_of_target | string | PlaySound |
| ./entries/145/note | string | base export PlaySound -> target 0x15af4; end by next-prologue+last-ret |
| ./entries/145/origin_version | string | 2.20 |
| ./entries/145/match | string | exact |
| ./entries/145/boundary_source | string | matched instruction window |
| ./entries/145/quality_class | string | exact |
| ./entries/146 | object | 18 |
| ./entries/146/name | string | play_audio_clip_by_index |
| ./entries/146/start | integer | 88820 |
| ./entries/146/end | integer | 89047 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.20 |
| ./entries/146/method | string | export-anchor-exact |
| ./entries/146/quality | integer | 1 |
| ./entries/146/exact | boolean | true |
| ./entries/146/base_start | integer | 86652 |
| ./entries/146/base_end | integer | 86879 |
| ./entries/146/base_insns | integer | 71 |
| ./entries/146/target_insns | integer | 71 |
| ./entries/146/export_name_of_target | string | PlaySound |
| ./entries/146/note | string | base export PlaySound -> target 0x15af4; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.20 |
| ./entries/146/match | string | exact |
| ./entries/146/boundary_source | string | matched instruction window |
| ./entries/146/quality_class | string | exact |
| ./entries/147 | object | 18 |
| ./entries/147/name | string | AddInventory |
| ./entries/147/start | integer | 89088 |
| ./entries/147/end | integer | 89249 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.20 |
| ./entries/147/method | string | export-anchor-fuzzy |
| ./entries/147/quality | number | 0.5063 |
| ./entries/147/exact | boolean | false |
| ./entries/147/base_start | integer | 86920 |
| ./entries/147/base_end | integer | 86986 |
| ./entries/147/base_insns | integer | 21 |
| ./entries/147/target_insns | integer | 58 |
| ./entries/147/export_name_of_target | string | AddInventory |
| ./entries/147/note | string | base export AddInventory -> target 0x15c00; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.20 |
| ./entries/147/match | string | fuzzy |
| ./entries/147/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/147/quality_class | string | fuzzy |
| ./entries/148 | object | 18 |
| ./entries/148/name | string | add_inventory |
| ./entries/148/start | integer | 89088 |
| ./entries/148/end | integer | 89249 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.20 |
| ./entries/148/method | string | export-anchor-fuzzy |
| ./entries/148/quality | number | 0.5063 |
| ./entries/148/exact | boolean | false |
| ./entries/148/base_start | integer | 86920 |
| ./entries/148/base_end | integer | 86986 |
| ./entries/148/base_insns | integer | 21 |
| ./entries/148/target_insns | integer | 58 |
| ./entries/148/export_name_of_target | string | AddInventory |
| ./entries/148/note | string | base export AddInventory -> target 0x15c00; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.20 |
| ./entries/148/match | string | fuzzy |
| ./entries/148/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/148/quality_class | string | fuzzy |
| ./entries/149 | object | 18 |
| ./entries/149/name | string | LoseInventory |
| ./entries/149/start | integer | 89292 |
| ./entries/149/end | integer | 89648 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.20 |
| ./entries/149/method | string | export-anchor-fuzzy |
| ./entries/149/quality | number | 0.6296 |
| ./entries/149/exact | boolean | false |
| ./entries/149/base_start | integer | 87028 |
| ./entries/149/base_end | integer | 87210 |
| ./entries/149/base_insns | integer | 53 |
| ./entries/149/target_insns | integer | 109 |
| ./entries/149/export_name_of_target | string | LoseInventory |
| ./entries/149/note | string | base export LoseInventory -> target 0x15ccc; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.20 |
| ./entries/149/match | string | fuzzy |
| ./entries/149/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/149/quality_class | string | fuzzy |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | RunDialog |
| ./entries/150/start | integer | 89692 |
| ./entries/150/end | integer | 89773 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.20 |
| ./entries/150/method | string | export-anchor-exact |
| ./entries/150/quality | integer | 1 |
| ./entries/150/exact | boolean | true |
| ./entries/150/base_start | integer | 87256 |
| ./entries/150/base_end | integer | 87337 |
| ./entries/150/base_insns | integer | 27 |
| ./entries/150/target_insns | integer | 27 |
| ./entries/150/export_name_of_target | string | RunDialog |
| ./entries/150/note | string | base export RunDialog -> target 0x15e5c; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.20 |
| ./entries/150/match | string | exact |
| ./entries/150/boundary_source | string | matched instruction window |
| ./entries/150/quality_class | string | exact |
| ./entries/151 | object | 18 |
| ./entries/151/name | string | run_event_block |
| ./entries/151/start | integer | 90068 |
| ./entries/151/end | integer | 92449 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.20 |
| ./entries/151/method | string | fuzzy |
| ./entries/151/quality | number | 0.9671 |
| ./entries/151/exact | boolean | false |
| ./entries/151/base_start | integer | 87632 |
| ./entries/151/base_end | integer | 90001 |
| ./entries/151/base_insns | integer | 684 |
| ./entries/151/target_insns | integer | 685 |
| ./entries/151/export_name_of_target | null |  |
| ./entries/151/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/151/origin_version | string | 2.20 |
| ./entries/151/match | string | fuzzy |
| ./entries/151/boundary_source | string | matched instruction window |
| ./entries/151/quality_class | string | fuzzy |
| ./entries/152 | object | 18 |
| ./entries/152/name | string | isposinbox |
| ./entries/152/start | integer | 92452 |
| ./entries/152/end | integer | 92529 |
| ./entries/152/kind | string | transferred |
| ./entries/152/source_version | string | 2.20 |
| ./entries/152/method | string | exact |
| ./entries/152/quality | integer | 1 |
| ./entries/152/exact | boolean | true |
| ./entries/152/base_start | integer | 90004 |
| ./entries/152/base_end | integer | 90081 |
| ./entries/152/base_insns | integer | 31 |
| ./entries/152/target_insns | integer | 31 |
| ./entries/152/export_name_of_target | null |  |
| ./entries/152/note | string |  |
| ./entries/152/origin_version | string | 2.20 |
| ./entries/152/match | string | exact |
| ./entries/152/boundary_source | string | matched instruction window |
| ./entries/152/quality_class | string | exact |
| ./entries/153 | object | 18 |
| ./entries/153/name | string | GetObjectAt |
| ./entries/153/start | integer | 92824 |
| ./entries/153/end | integer | 93181 |
| ./entries/153/kind | string | transferred |
| ./entries/153/source_version | string | 2.20 |
| ./entries/153/method | string | export-anchor-exact |
| ./entries/153/quality | integer | 1 |
| ./entries/153/exact | boolean | true |
| ./entries/153/base_start | integer | 90376 |
| ./entries/153/base_end | integer | 90733 |
| ./entries/153/base_insns | integer | 114 |
| ./entries/153/target_insns | integer | 114 |
| ./entries/153/export_name_of_target | string | GetObjectAt |
| ./entries/153/note | string | base export GetObjectAt -> target 0x16a98; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.20 |
| ./entries/153/match | string | exact |
| ./entries/153/boundary_source | string | matched instruction window |
| ./entries/153/quality_class | string | exact |
| ./entries/154 | object | 18 |
| ./entries/154/name | string | check_click_on_character |
| ./entries/154/start | integer | 94540 |
| ./entries/154/end | integer | 94801 |
| ./entries/154/kind | string | transferred |
| ./entries/154/source_version | string | 2.20 |
| ./entries/154/method | string | fuzzy |
| ./entries/154/quality | number | 0.9474 |
| ./entries/154/exact | boolean | false |
| ./entries/154/base_start | integer | 92092 |
| ./entries/154/base_end | integer | 92353 |
| ./entries/154/base_insns | integer | 81 |
| ./entries/154/target_insns | integer | 90 |
| ./entries/154/export_name_of_target | null |  |
| ./entries/154/note | string | best similarity over ret-bounded windows at function starts (margin 0.3869) |
| ./entries/154/origin_version | string | 2.20 |
| ./entries/154/match | string | fuzzy |
| ./entries/154/boundary_source | string | matched instruction window |
| ./entries/154/quality_class | string | fuzzy |
| ./entries/155 | object | 18 |
| ./entries/155/name | string | GetObjectX |
| ./entries/155/start | integer | 94840 |
| ./entries/155/end | integer | 94901 |
| ./entries/155/kind | string | transferred |
| ./entries/155/source_version | string | 2.20 |
| ./entries/155/method | string | export-anchor-fuzzy |
| ./entries/155/quality | number | 0.8846 |
| ./entries/155/exact | boolean | false |
| ./entries/155/base_start | integer | 92392 |
| ./entries/155/base_end | integer | 92453 |
| ./entries/155/base_insns | integer | 23 |
| ./entries/155/target_insns | integer | 29 |
| ./entries/155/export_name_of_target | string | GetObjectX |
| ./entries/155/note | string | base export GetObjectX -> target 0x17278; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.20 |
| ./entries/155/match | string | fuzzy |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/155/quality_class | string | fuzzy |
| ./entries/156 | object | 18 |
| ./entries/156/name | string | GetObjectY |
| ./entries/156/start | integer | 94940 |
| ./entries/156/end | integer | 95001 |
| ./entries/156/kind | string | transferred |
| ./entries/156/source_version | string | 2.20 |
| ./entries/156/method | string | export-anchor-fuzzy |
| ./entries/156/quality | number | 0.8846 |
| ./entries/156/exact | boolean | false |
| ./entries/156/base_start | integer | 92492 |
| ./entries/156/base_end | integer | 92553 |
| ./entries/156/base_insns | integer | 23 |
| ./entries/156/target_insns | integer | 29 |
| ./entries/156/export_name_of_target | string | GetObjectY |
| ./entries/156/note | string | base export GetObjectY -> target 0x172dc; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.20 |
| ./entries/156/match | string | fuzzy |
| ./entries/156/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/156/quality_class | string | fuzzy |
| ./entries/157 | object | 18 |
| ./entries/157/name | string | IsObjectAnimating |
| ./entries/157/start | integer | 95044 |
| ./entries/157/end | integer | 95113 |
| ./entries/157/kind | string | transferred |
| ./entries/157/source_version | string | 2.20 |
| ./entries/157/method | string | export-anchor-fuzzy |
| ./entries/157/quality | number | 0.9091 |
| ./entries/157/exact | boolean | false |
| ./entries/157/base_start | integer | 92596 |
| ./entries/157/base_end | integer | 92665 |
| ./entries/157/base_insns | integer | 25 |
| ./entries/157/target_insns | integer | 30 |
| ./entries/157/export_name_of_target | string | IsObjectAnimating |
| ./entries/157/note | string | base export IsObjectAnimating -> target 0x17344; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.20 |
| ./entries/157/match | string | fuzzy |
| ./entries/157/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157/quality_class | string | fuzzy |
| ./entries/158 | object | 18 |
| ./entries/158/name | string | MoveObject_body |
| ./entries/158/start | integer | 95196 |
| ./entries/158/end | integer | 95457 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.20 |
| ./entries/158/method | string | fuzzy |
| ./entries/158/quality | number | 0.9556 |
| ./entries/158/exact | boolean | false |
| ./entries/158/base_start | integer | 92748 |
| ./entries/158/base_end | integer | 93009 |
| ./entries/158/base_insns | integer | 86 |
| ./entries/158/target_insns | integer | 94 |
| ./entries/158/export_name_of_target | null |  |
| ./entries/158/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/158/origin_version | string | 2.20 |
| ./entries/158/match | string | fuzzy |
| ./entries/158/boundary_source | string | matched instruction window |
| ./entries/158/quality_class | string | fuzzy |
| ./entries/159 | object | 18 |
| ./entries/159/name | string | MoveCharacter_body |
| ./entries/159/start | integer | 95528 |
| ./entries/159/end | integer | 95882 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.20 |
| ./entries/159/method | string | exact |
| ./entries/159/quality | integer | 1 |
| ./entries/159/exact | boolean | true |
| ./entries/159/base_start | integer | 93080 |
| ./entries/159/base_end | integer | 93434 |
| ./entries/159/base_insns | integer | 122 |
| ./entries/159/target_insns | integer | 122 |
| ./entries/159/export_name_of_target | null |  |
| ./entries/159/note | string |  |
| ./entries/159/origin_version | string | 2.20 |
| ./entries/159/match | string | exact |
| ./entries/159/boundary_source | string | matched instruction window |
| ./entries/159/quality_class | string | exact |
| ./entries/160 | object | 18 |
| ./entries/160/name | string | ProcessClick |
| ./entries/160/start | integer | 95884 |
| ./entries/160/end | integer | 96503 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.20 |
| ./entries/160/method | string | export-anchor-exact |
| ./entries/160/quality | integer | 1 |
| ./entries/160/exact | boolean | true |
| ./entries/160/base_start | integer | 93436 |
| ./entries/160/base_end | integer | 94055 |
| ./entries/160/base_insns | integer | 190 |
| ./entries/160/target_insns | integer | 190 |
| ./entries/160/export_name_of_target | string | ProcessClick |
| ./entries/160/note | string | base export ProcessClick -> target 0x1768c; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.20 |
| ./entries/160/match | string | exact |
| ./entries/160/boundary_source | string | matched instruction window |
| ./entries/160/quality_class | string | exact |
| ./entries/161 | object | 18 |
| ./entries/161/name | string | RemoveWalkableArea |
| ./entries/161/start | integer | 97624 |
| ./entries/161/end | integer | 97688 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.20 |
| ./entries/161/method | string | export-anchor-fuzzy |
| ./entries/161/quality | number | 0.95 |
| ./entries/161/exact | boolean | false |
| ./entries/161/base_start | integer | 95176 |
| ./entries/161/base_end | integer | 95240 |
| ./entries/161/base_insns | integer | 20 |
| ./entries/161/target_insns | integer | 20 |
| ./entries/161/export_name_of_target | string | RemoveWalkableArea |
| ./entries/161/note | string | base export RemoveWalkableArea -> target 0x17d58; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.20 |
| ./entries/161/match | string | fuzzy |
| ./entries/161/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/161/quality_class | string | fuzzy |
| ./entries/162 | object | 18 |
| ./entries/162/name | string | RestoreWalkableArea |
| ./entries/162/start | integer | 97752 |
| ./entries/162/end | integer | 97816 |
| ./entries/162/kind | string | transferred |
| ./entries/162/source_version | string | 2.20 |
| ./entries/162/method | string | export-anchor-fuzzy |
| ./entries/162/quality | number | 0.95 |
| ./entries/162/exact | boolean | false |
| ./entries/162/base_start | integer | 95304 |
| ./entries/162/base_end | integer | 95368 |
| ./entries/162/base_insns | integer | 20 |
| ./entries/162/target_insns | integer | 20 |
| ./entries/162/export_name_of_target | string | RestoreWalkableArea |
| ./entries/162/note | string | base export RestoreWalkableArea -> target 0x17dd8; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.20 |
| ./entries/162/match | string | fuzzy |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162/quality_class | string | fuzzy |
| ./entries/163 | object | 18 |
| ./entries/163/name | string | DisableHotspot |
| ./entries/163/start | integer | 97860 |
| ./entries/163/end | integer | 97919 |
| ./entries/163/kind | string | transferred |
| ./entries/163/source_version | string | 2.20 |
| ./entries/163/method | string | export-anchor-exact |
| ./entries/163/quality | integer | 1 |
| ./entries/163/exact | boolean | true |
| ./entries/163/base_start | integer | 95412 |
| ./entries/163/base_end | integer | 95471 |
| ./entries/163/base_insns | integer | 19 |
| ./entries/163/target_insns | integer | 19 |
| ./entries/163/export_name_of_target | string | DisableHotspot |
| ./entries/163/note | string | base export DisableHotspot -> target 0x17e44; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.20 |
| ./entries/163/match | string | exact |
| ./entries/163/boundary_source | string | matched instruction window |
| ./entries/163/quality_class | string | exact |
| ./entries/164 | object | 18 |
| ./entries/164/name | string | EnableHotspot |
| ./entries/164/start | integer | 97964 |
| ./entries/164/end | integer | 98023 |
| ./entries/164/kind | string | transferred |
| ./entries/164/source_version | string | 2.20 |
| ./entries/164/method | string | export-anchor-exact |
| ./entries/164/quality | integer | 1 |
| ./entries/164/exact | boolean | true |
| ./entries/164/base_start | integer | 95516 |
| ./entries/164/base_end | integer | 95575 |
| ./entries/164/base_insns | integer | 19 |
| ./entries/164/target_insns | integer | 19 |
| ./entries/164/export_name_of_target | string | EnableHotspot |
| ./entries/164/note | string | base export EnableHotspot -> target 0x17eac; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.20 |
| ./entries/164/match | string | exact |
| ./entries/164/boundary_source | string | matched instruction window |
| ./entries/164/quality_class | string | exact |
| ./entries/165 | object | 18 |
| ./entries/165/name | string | SetWalkBehindBase |
| ./entries/165/start | integer | 98080 |
| ./entries/165/end | integer | 98151 |
| ./entries/165/kind | string | transferred |
| ./entries/165/source_version | string | 2.20 |
| ./entries/165/method | string | export-anchor-fuzzy |
| ./entries/165/quality | number | 0.8627 |
| ./entries/165/exact | boolean | false |
| ./entries/165/base_start | integer | 95632 |
| ./entries/165/base_end | integer | 95703 |
| ./entries/165/base_insns | integer | 22 |
| ./entries/165/target_insns | integer | 29 |
| ./entries/165/export_name_of_target | string | SetWalkBehindBase |
| ./entries/165/note | string | base export SetWalkBehindBase -> target 0x17f20; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.20 |
| ./entries/165/match | string | fuzzy |
| ./entries/165/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165/quality_class | string | fuzzy |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | FlipScreen |
| ./entries/166/start | integer | 98188 |
| ./entries/166/end | integer | 98236 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.20 |
| ./entries/166/method | string | export-anchor-exact |
| ./entries/166/quality | integer | 1 |
| ./entries/166/exact | boolean | true |
| ./entries/166/base_start | integer | 95740 |
| ./entries/166/base_end | integer | 95788 |
| ./entries/166/base_insns | integer | 17 |
| ./entries/166/target_insns | integer | 17 |
| ./entries/166/export_name_of_target | string | FlipScreen |
| ./entries/166/note | string | base export FlipScreen -> target 0x17f8c; end by next-prologue+last-ret |
| ./entries/166/origin_version | string | 2.20 |
| ./entries/166/match | string | exact |
| ./entries/166/boundary_source | string | matched instruction window |
| ./entries/166/quality_class | string | exact |
| ./entries/167 | object | 18 |
| ./entries/167/name | string | stopmusic |
| ./entries/167/start | integer | 98240 |
| ./entries/167/end | integer | 98417 |
| ./entries/167/kind | string | transferred |
| ./entries/167/source_version | string | 2.20 |
| ./entries/167/method | string | exact |
| ./entries/167/quality | integer | 1 |
| ./entries/167/exact | boolean | true |
| ./entries/167/base_start | integer | 95792 |
| ./entries/167/base_end | integer | 95969 |
| ./entries/167/base_insns | integer | 39 |
| ./entries/167/target_insns | integer | 39 |
| ./entries/167/export_name_of_target | null |  |
| ./entries/167/note | string |  |
| ./entries/167/origin_version | string | 2.20 |
| ./entries/167/match | string | exact |
| ./entries/167/boundary_source | string | matched instruction window |
| ./entries/167/quality_class | string | exact |
| ./entries/168 | object | 18 |
| ./entries/168/name | string | IsMusicPlaying |
| ./entries/168/start | integer | 98420 |
| ./entries/168/end | integer | 98549 |
| ./entries/168/kind | string | transferred |
| ./entries/168/source_version | string | 2.20 |
| ./entries/168/method | string | export-anchor-exact |
| ./entries/168/quality | integer | 1 |
| ./entries/168/exact | boolean | true |
| ./entries/168/base_start | integer | 95972 |
| ./entries/168/base_end | integer | 96101 |
| ./entries/168/base_insns | integer | 42 |
| ./entries/168/target_insns | integer | 42 |
| ./entries/168/export_name_of_target | string | IsMusicPlaying |
| ./entries/168/note | string | base export IsMusicPlaying -> target 0x18074; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.20 |
| ./entries/168/match | string | exact |
| ./entries/168/boundary_source | string | matched instruction window |
| ./entries/168/quality_class | string | exact |
| ./entries/169 | object | 18 |
| ./entries/169/name | string | SeekMODPattern |
| ./entries/169/start | integer | 98552 |
| ./entries/169/end | integer | 98588 |
| ./entries/169/kind | string | transferred |
| ./entries/169/source_version | string | 2.20 |
| ./entries/169/method | string | export-anchor-exact |
| ./entries/169/quality | integer | 1 |
| ./entries/169/exact | boolean | true |
| ./entries/169/base_start | integer | 96104 |
| ./entries/169/base_end | integer | 96140 |
| ./entries/169/base_insns | integer | 14 |
| ./entries/169/target_insns | integer | 14 |
| ./entries/169/export_name_of_target | string | SeekMODPattern |
| ./entries/169/note | string | base export SeekMODPattern -> target 0x180f8; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.20 |
| ./entries/169/match | string | exact |
| ./entries/169/boundary_source | string | matched instruction window |
| ./entries/169/quality_class | string | exact |
| ./entries/170 | object | 18 |
| ./entries/170/name | string | SetMusicVolume_body |
| ./entries/170/start | integer | 98592 |
| ./entries/170/end | integer | 98786 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.20 |
| ./entries/170/method | string | exact |
| ./entries/170/quality | integer | 1 |
| ./entries/170/exact | boolean | true |
| ./entries/170/base_start | integer | 96144 |
| ./entries/170/base_end | integer | 96338 |
| ./entries/170/base_insns | integer | 60 |
| ./entries/170/target_insns | integer | 60 |
| ./entries/170/export_name_of_target | null |  |
| ./entries/170/note | string |  |
| ./entries/170/origin_version | string | 2.20 |
| ./entries/170/match | string | exact |
| ./entries/170/boundary_source | string | matched instruction window |
| ./entries/170/quality_class | string | exact |
| ./entries/171 | object | 18 |
| ./entries/171/name | string | SetMusicVolume |
| ./entries/171/start | integer | 98848 |
| ./entries/171/end | integer | 98896 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.20 |
| ./entries/171/method | string | export-anchor-fuzzy |
| ./entries/171/quality | number | 0.9143 |
| ./entries/171/exact | boolean | false |
| ./entries/171/base_start | integer | 96400 |
| ./entries/171/base_end | integer | 96448 |
| ./entries/171/base_insns | integer | 16 |
| ./entries/171/target_insns | integer | 19 |
| ./entries/171/export_name_of_target | string | SetMusicVolume |
| ./entries/171/note | string | base export SetMusicVolume -> target 0x18220; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.20 |
| ./entries/171/match | string | fuzzy |
| ./entries/171/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/171/quality_class | string | fuzzy |
| ./entries/172 | object | 18 |
| ./entries/172/name | string | SetMusicMasterVolume |
| ./entries/172/start | integer | 98956 |
| ./entries/172/end | integer | 99016 |
| ./entries/172/kind | string | transferred |
| ./entries/172/source_version | string | 2.20 |
| ./entries/172/method | string | export-anchor-exact |
| ./entries/172/quality | integer | 1 |
| ./entries/172/exact | boolean | true |
| ./entries/172/base_start | integer | 96504 |
| ./entries/172/base_end | integer | 96564 |
| ./entries/172/base_insns | integer | 21 |
| ./entries/172/target_insns | integer | 21 |
| ./entries/172/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/172/note | string | base export SetMusicMasterVolume -> target 0x1828c; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.20 |
| ./entries/172/match | string | exact |
| ./entries/172/boundary_source | string | matched instruction window |
| ./entries/172/quality_class | string | exact |
| ./entries/173 | object | 18 |
| ./entries/173/name | string | SetSoundVolume |
| ./entries/173/start | integer | 99072 |
| ./entries/173/end | integer | 99151 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.20 |
| ./entries/173/method | string | export-anchor-fuzzy |
| ./entries/173/quality | number | 0.8085 |
| ./entries/173/exact | boolean | false |
| ./entries/173/base_start | integer | 96620 |
| ./entries/173/base_end | integer | 96676 |
| ./entries/173/base_insns | integer | 20 |
| ./entries/173/target_insns | integer | 27 |
| ./entries/173/export_name_of_target | string | SetSoundVolume |
| ./entries/173/note | string | base export SetSoundVolume -> target 0x18300; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.20 |
| ./entries/173/match | string | fuzzy |
| ./entries/173/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/173/quality_class | string | fuzzy |
| ./entries/174 | object | 18 |
| ./entries/174/name | string | GetCurrentMusic |
| ./entries/174/start | integer | 99152 |
| ./entries/174/end | integer | 99169 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.20 |
| ./entries/174/method | string | export-anchor-exact |
| ./entries/174/quality | integer | 1 |
| ./entries/174/exact | boolean | true |
| ./entries/174/base_start | integer | 96680 |
| ./entries/174/base_end | integer | 96697 |
| ./entries/174/base_insns | integer | 8 |
| ./entries/174/target_insns | integer | 8 |
| ./entries/174/export_name_of_target | string | GetCurrentMusic |
| ./entries/174/note | string | base export GetCurrentMusic -> target 0x18350; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.20 |
| ./entries/174/match | string | exact |
| ./entries/174/boundary_source | string | matched instruction window |
| ./entries/174/quality_class | string | exact |
| ./entries/175 | object | 18 |
| ./entries/175/name | string | SetMusicRepeat |
| ./entries/175/start | integer | 99172 |
| ./entries/175/end | integer | 99184 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.20 |
| ./entries/175/method | string | export-anchor-exact |
| ./entries/175/quality | integer | 1 |
| ./entries/175/exact | boolean | true |
| ./entries/175/base_start | integer | 96700 |
| ./entries/175/base_end | integer | 96712 |
| ./entries/175/base_insns | integer | 6 |
| ./entries/175/target_insns | integer | 6 |
| ./entries/175/export_name_of_target | string | SetMusicRepeat |
| ./entries/175/note | string | base export SetMusicRepeat -> target 0x18364; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.20 |
| ./entries/175/match | string | exact |
| ./entries/175/boundary_source | string | matched instruction window |
| ./entries/175/quality_class | string | exact |
| ./entries/176 | object | 18 |
| ./entries/176/name | string | PlayMusic |
| ./entries/176/start | integer | 99284 |
| ./entries/176/end | integer | 99999 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.20 |
| ./entries/176/method | string | export-anchor-fuzzy |
| ./entries/176/quality | number | 0.9874 |
| ./entries/176/exact | boolean | false |
| ./entries/176/base_start | integer | 96812 |
| ./entries/176/base_end | integer | 97527 |
| ./entries/176/base_insns | integer | 196 |
| ./entries/176/target_insns | integer | 201 |
| ./entries/176/export_name_of_target | string | PlayMusic |
| ./entries/176/note | string | base export PlayMusic -> target 0x183d4; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.20 |
| ./entries/176/match | string | fuzzy |
| ./entries/176/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/176/quality_class | string | fuzzy |
| ./entries/177 | object | 18 |
| ./entries/177/name | string | SetPlayerCharacter |
| ./entries/177/start | integer | 100052 |
| ./entries/177/end | integer | 100173 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.20 |
| ./entries/177/method | string | export-anchor-fuzzy |
| ./entries/177/quality | number | 0.8857 |
| ./entries/177/exact | boolean | false |
| ./entries/177/base_start | integer | 97580 |
| ./entries/177/base_end | integer | 97674 |
| ./entries/177/base_insns | integer | 31 |
| ./entries/177/target_insns | integer | 39 |
| ./entries/177/export_name_of_target | string | SetPlayerCharacter |
| ./entries/177/note | string | base export SetPlayerCharacter -> target 0x186d4; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.20 |
| ./entries/177/match | string | fuzzy |
| ./entries/177/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/177/quality_class | string | fuzzy |
| ./entries/178 | object | 18 |
| ./entries/178/name | string | FollowCharacterEx |
| ./entries/178/start | integer | 100220 |
| ./entries/178/end | integer | 100365 |
| ./entries/178/kind | string | transferred |
| ./entries/178/source_version | string | 2.20 |
| ./entries/178/method | string | export-anchor-exact |
| ./entries/178/quality | integer | 1 |
| ./entries/178/exact | boolean | true |
| ./entries/178/base_start | integer | 97724 |
| ./entries/178/base_end | integer | 97869 |
| ./entries/178/base_insns | integer | 51 |
| ./entries/178/target_insns | integer | 51 |
| ./entries/178/export_name_of_target | string | FollowCharacterEx |
| ./entries/178/note | string | base export FollowCharacterEx -> target 0x1877c; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.20 |
| ./entries/178/match | string | exact |
| ./entries/178/boundary_source | string | matched instruction window |
| ./entries/178/quality_class | string | exact |
| ./entries/179 | object | 18 |
| ./entries/179/name | string | FollowCharacter |
| ./entries/179/start | integer | 100368 |
| ./entries/179/end | integer | 100392 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.20 |
| ./entries/179/method | string | export-anchor-exact |
| ./entries/179/quality | integer | 1 |
| ./entries/179/exact | boolean | true |
| ./entries/179/base_start | integer | 97872 |
| ./entries/179/base_end | integer | 97896 |
| ./entries/179/base_insns | integer | 12 |
| ./entries/179/target_insns | integer | 12 |
| ./entries/179/export_name_of_target | string | FollowCharacter |
| ./entries/179/note | string | base export FollowCharacter -> target 0x18810; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.20 |
| ./entries/179/match | string | exact |
| ./entries/179/boundary_source | string | matched instruction window |
| ./entries/179/quality_class | string | exact |
| ./entries/180 | object | 18 |
| ./entries/180/name | string | SetCharacterIdle |
| ./entries/180/start | integer | 100440 |
| ./entries/180/end | integer | 100563 |
| ./entries/180/kind | string | transferred |
| ./entries/180/source_version | string | 2.20 |
| ./entries/180/method | string | export-anchor-exact |
| ./entries/180/quality | integer | 1 |
| ./entries/180/exact | boolean | true |
| ./entries/180/base_start | integer | 97944 |
| ./entries/180/base_end | integer | 98067 |
| ./entries/180/base_insns | integer | 44 |
| ./entries/180/target_insns | integer | 44 |
| ./entries/180/export_name_of_target | string | SetCharacterIdle |
| ./entries/180/note | string | base export SetCharacterIdle -> target 0x18858; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.20 |
| ./entries/180/match | string | exact |
| ./entries/180/boundary_source | string | matched instruction window |
| ./entries/180/quality_class | string | exact |
| ./entries/181 | object | 18 |
| ./entries/181/name | string | QuitGame |
| ./entries/181/start | integer | 100584 |
| ./entries/181/end | integer | 100638 |
| ./entries/181/kind | string | transferred |
| ./entries/181/source_version | string | 2.20 |
| ./entries/181/method | string | export-anchor-exact |
| ./entries/181/quality | integer | 1 |
| ./entries/181/exact | boolean | true |
| ./entries/181/base_start | integer | 98088 |
| ./entries/181/base_end | integer | 98142 |
| ./entries/181/base_insns | integer | 18 |
| ./entries/181/target_insns | integer | 18 |
| ./entries/181/export_name_of_target | string | QuitGame |
| ./entries/181/note | string | base export QuitGame -> target 0x188e8; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.20 |
| ./entries/181/match | string | exact |
| ./entries/181/boundary_source | string | matched instruction window |
| ./entries/181/quality_class | string | exact |
| ./entries/182 | object | 18 |
| ./entries/182/name | string | InputBox |
| ./entries/182/start | integer | 100640 |
| ./entries/182/end | integer | 100670 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.20 |
| ./entries/182/method | string | export-anchor-exact |
| ./entries/182/quality | integer | 1 |
| ./entries/182/exact | boolean | true |
| ./entries/182/base_start | integer | 98144 |
| ./entries/182/base_end | integer | 98174 |
| ./entries/182/base_insns | integer | 12 |
| ./entries/182/target_insns | integer | 12 |
| ./entries/182/export_name_of_target | string | InputBox |
| ./entries/182/note | string | base export InputBox -> target 0x18920; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.20 |
| ./entries/182/match | string | exact |
| ./entries/182/boundary_source | string | matched instruction window |
| ./entries/182/quality_class | string | exact |
| ./entries/183 | object | 18 |
| ./entries/183/name | string | FileOpen |
| ./entries/183/start | integer | 100672 |
| ./entries/183/end | integer | 100701 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.20 |
| ./entries/183/method | string | export-anchor-exact |
| ./entries/183/quality | integer | 1 |
| ./entries/183/exact | boolean | true |
| ./entries/183/base_start | integer | 98176 |
| ./entries/183/base_end | integer | 98205 |
| ./entries/183/base_insns | integer | 14 |
| ./entries/183/target_insns | integer | 14 |
| ./entries/183/export_name_of_target | string | FileOpen |
| ./entries/183/note | string | base export FileOpen -> target 0x18940; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.20 |
| ./entries/183/match | string | exact |
| ./entries/183/boundary_source | string | matched instruction window |
| ./entries/183/quality_class | string | exact |
| ./entries/184 | object | 18 |
| ./entries/184/name | string | FileClose |
| ./entries/184/start | integer | 100704 |
| ./entries/184/end | integer | 100720 |
| ./entries/184/kind | string | transferred |
| ./entries/184/source_version | string | 2.20 |
| ./entries/184/method | string | export-anchor-exact |
| ./entries/184/quality | integer | 1 |
| ./entries/184/exact | boolean | true |
| ./entries/184/base_start | integer | 98208 |
| ./entries/184/base_end | integer | 98224 |
| ./entries/184/base_insns | integer | 8 |
| ./entries/184/target_insns | integer | 8 |
| ./entries/184/export_name_of_target | string | FileClose |
| ./entries/184/note | string | base export FileClose -> target 0x18960; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.20 |
| ./entries/184/match | string | exact |
| ./entries/184/boundary_source | string | matched instruction window |
| ./entries/184/quality_class | string | exact |
| ./entries/185 | object | 18 |
| ./entries/185/name | string | FileWrite |
| ./entries/185/start | integer | 100724 |
| ./entries/185/end | integer | 100794 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.20 |
| ./entries/185/method | string | export-anchor-exact |
| ./entries/185/quality | integer | 1 |
| ./entries/185/exact | boolean | true |
| ./entries/185/base_start | integer | 98228 |
| ./entries/185/base_end | integer | 98298 |
| ./entries/185/base_insns | integer | 29 |
| ./entries/185/target_insns | integer | 29 |
| ./entries/185/export_name_of_target | string | FileWrite |
| ./entries/185/note | string | base export FileWrite -> target 0x18974; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.20 |
| ./entries/185/match | string | exact |
| ./entries/185/boundary_source | string | matched instruction window |
| ./entries/185/quality_class | string | exact |
| ./entries/186 | object | 18 |
| ./entries/186/name | string | FileRead |
| ./entries/186/start | integer | 100840 |
| ./entries/186/end | integer | 100928 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.20 |
| ./entries/186/method | string | export-anchor-fuzzy |
| ./entries/186/quality | number | 0.7033 |
| ./entries/186/exact | boolean | false |
| ./entries/186/base_start | integer | 98344 |
| ./entries/186/base_end | integer | 98432 |
| ./entries/186/base_insns | integer | 32 |
| ./entries/186/target_insns | integer | 59 |
| ./entries/186/export_name_of_target | string | FileRead |
| ./entries/186/note | string | base export FileRead -> target 0x189e8; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.20 |
| ./entries/186/match | string | fuzzy |
| ./entries/186/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/186/quality_class | string | fuzzy |
| ./entries/187 | object | 18 |
| ./entries/187/name | string | FileWriteInt |
| ./entries/187/start | integer | 100932 |
| ./entries/187/end | integer | 100966 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.20 |
| ./entries/187/method | string | export-anchor-exact |
| ./entries/187/quality | integer | 1 |
| ./entries/187/exact | boolean | true |
| ./entries/187/base_start | integer | 98436 |
| ./entries/187/base_end | integer | 98470 |
| ./entries/187/base_insns | integer | 15 |
| ./entries/187/target_insns | integer | 15 |
| ./entries/187/export_name_of_target | string | FileWriteInt |
| ./entries/187/note | string | base export FileWriteInt -> target 0x18a44; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.20 |
| ./entries/187/match | string | exact |
| ./entries/187/boundary_source | string | matched instruction window |
| ./entries/187/quality_class | string | exact |
| ./entries/188 | object | 18 |
| ./entries/188/name | string | FileReadInt |
| ./entries/188/start | integer | 101012 |
| ./entries/188/end | integer | 101069 |
| ./entries/188/kind | string | transferred |
| ./entries/188/source_version | string | 2.20 |
| ./entries/188/method | string | export-anchor-exact |
| ./entries/188/quality | integer | 1 |
| ./entries/188/exact | boolean | true |
| ./entries/188/base_start | integer | 98516 |
| ./entries/188/base_end | integer | 98573 |
| ./entries/188/base_insns | integer | 22 |
| ./entries/188/target_insns | integer | 22 |
| ./entries/188/export_name_of_target | string | FileReadInt |
| ./entries/188/note | string | base export FileReadInt -> target 0x18a94; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.20 |
| ./entries/188/match | string | exact |
| ./entries/188/boundary_source | string | matched instruction window |
| ./entries/188/quality_class | string | exact |
| ./entries/189 | object | 18 |
| ./entries/189/name | string | FileReadRawChar |
| ./entries/189/start | integer | 101072 |
| ./entries/189/end | integer | 101097 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.20 |
| ./entries/189/method | string | export-anchor-exact |
| ./entries/189/quality | integer | 1 |
| ./entries/189/exact | boolean | true |
| ./entries/189/base_start | integer | 98576 |
| ./entries/189/base_end | integer | 98601 |
| ./entries/189/base_insns | integer | 12 |
| ./entries/189/target_insns | integer | 12 |
| ./entries/189/export_name_of_target | string | FileReadRawChar |
| ./entries/189/note | string | base export FileReadRawChar -> target 0x18ad0; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.20 |
| ./entries/189/match | string | exact |
| ./entries/189/boundary_source | string | matched instruction window |
| ./entries/189/quality_class | string | exact |
| ./entries/190 | object | 18 |
| ./entries/190/name | string | FileReadRawInt |
| ./entries/190/start | integer | 101100 |
| ./entries/190/end | integer | 101125 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.20 |
| ./entries/190/method | string | export-anchor-exact |
| ./entries/190/quality | integer | 1 |
| ./entries/190/exact | boolean | true |
| ./entries/190/base_start | integer | 98604 |
| ./entries/190/base_end | integer | 98629 |
| ./entries/190/base_insns | integer | 12 |
| ./entries/190/target_insns | integer | 12 |
| ./entries/190/export_name_of_target | string | FileReadRawInt |
| ./entries/190/note | string | base export FileReadRawInt -> target 0x18aec; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.20 |
| ./entries/190/match | string | exact |
| ./entries/190/boundary_source | string | matched instruction window |
| ./entries/190/quality_class | string | exact |
| ./entries/191 | object | 18 |
| ./entries/191/name | string | InterfaceOn |
| ./entries/191/start | integer | 101164 |
| ./entries/191/end | integer | 101413 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.20 |
| ./entries/191/method | string | export-anchor-exact |
| ./entries/191/quality | integer | 1 |
| ./entries/191/exact | boolean | true |
| ./entries/191/base_start | integer | 98668 |
| ./entries/191/base_end | integer | 98917 |
| ./entries/191/base_insns | integer | 73 |
| ./entries/191/target_insns | integer | 73 |
| ./entries/191/export_name_of_target | string | InterfaceOn |
| ./entries/191/note | string | base export InterfaceOn -> target 0x18b2c; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.20 |
| ./entries/191/match | string | exact |
| ./entries/191/boundary_source | string | matched instruction window |
| ./entries/191/quality_class | string | exact |
| ./entries/192 | object | 18 |
| ./entries/192/name | string | InterfaceOff |
| ./entries/192/start | integer | 101452 |
| ./entries/192/end | integer | 101737 |
| ./entries/192/kind | string | transferred |
| ./entries/192/source_version | string | 2.20 |
| ./entries/192/method | string | export-anchor-fuzzy |
| ./entries/192/quality | number | 0.9767 |
| ./entries/192/exact | boolean | false |
| ./entries/192/base_start | integer | 98956 |
| ./entries/192/base_end | integer | 99241 |
| ./entries/192/base_insns | integer | 84 |
| ./entries/192/target_insns | integer | 88 |
| ./entries/192/export_name_of_target | string | InterfaceOff |
| ./entries/192/note | string | base export InterfaceOff -> target 0x18c4c; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.20 |
| ./entries/192/match | string | fuzzy |
| ./entries/192/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/192/quality_class | string | fuzzy |
| ./entries/193 | object | 18 |
| ./entries/193/name | string | SetGUIPosition |
| ./entries/193/start | integer | 101840 |
| ./entries/193/end | integer | 102031 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.20 |
| ./entries/193/method | string | export-anchor-exact |
| ./entries/193/quality | integer | 1 |
| ./entries/193/exact | boolean | true |
| ./entries/193/base_start | integer | 99344 |
| ./entries/193/base_end | integer | 99535 |
| ./entries/193/base_insns | integer | 58 |
| ./entries/193/target_insns | integer | 58 |
| ./entries/193/export_name_of_target | string | SetGUIPosition |
| ./entries/193/note | string | base export SetGUIPosition -> target 0x18dd0; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.20 |
| ./entries/193/match | string | exact |
| ./entries/193/boundary_source | string | matched instruction window |
| ./entries/193/quality_class | string | exact |
| ./entries/194 | object | 18 |
| ./entries/194/name | string | IsGamePaused |
| ./entries/194/start | integer | 102032 |
| ./entries/194/end | integer | 102057 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.20 |
| ./entries/194/method | string | export-anchor-exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 99536 |
| ./entries/194/base_end | integer | 99561 |
| ./entries/194/base_insns | integer | 11 |
| ./entries/194/target_insns | integer | 11 |
| ./entries/194/export_name_of_target | string | IsGamePaused |
| ./entries/194/note | string | base export IsGamePaused -> target 0x18e90; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.20 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/194/quality_class | string | exact |
| ./entries/195 | object | 18 |
| ./entries/195/name | string | PauseGame |
| ./entries/195/start | integer | 102060 |
| ./entries/195/end | integer | 102070 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.20 |
| ./entries/195/method | string | export-anchor-exact |
| ./entries/195/quality | integer | 1 |
| ./entries/195/exact | boolean | true |
| ./entries/195/base_start | integer | 99564 |
| ./entries/195/base_end | integer | 99574 |
| ./entries/195/base_insns | integer | 5 |
| ./entries/195/target_insns | integer | 5 |
| ./entries/195/export_name_of_target | string | PauseGame |
| ./entries/195/note | string | base export PauseGame -> target 0x18eac; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.20 |
| ./entries/195/match | string | exact |
| ./entries/195/boundary_source | string | matched instruction window |
| ./entries/195/quality_class | string | exact |
| ./entries/196 | object | 18 |
| ./entries/196/name | string | UnPauseGame |
| ./entries/196/start | integer | 102072 |
| ./entries/196/end | integer | 102082 |
| ./entries/196/kind | string | transferred |
| ./entries/196/source_version | string | 2.20 |
| ./entries/196/method | string | export-anchor-exact |
| ./entries/196/quality | integer | 1 |
| ./entries/196/exact | boolean | true |
| ./entries/196/base_start | integer | 99576 |
| ./entries/196/base_end | integer | 99586 |
| ./entries/196/base_insns | integer | 5 |
| ./entries/196/target_insns | integer | 5 |
| ./entries/196/export_name_of_target | string | UnPauseGame |
| ./entries/196/note | string | base export UnPauseGame -> target 0x18eb8; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.20 |
| ./entries/196/match | string | exact |
| ./entries/196/boundary_source | string | matched instruction window |
| ./entries/196/quality_class | string | exact |
| ./entries/197 | object | 18 |
| ./entries/197/name | string | SetLabelText |
| ./entries/197/start | integer | 102232 |
| ./entries/197/end | integer | 102520 |
| ./entries/197/kind | string | transferred |
| ./entries/197/source_version | string | 2.20 |
| ./entries/197/method | string | export-anchor-fuzzy |
| ./entries/197/quality | number | 0.9894 |
| ./entries/197/exact | boolean | false |
| ./entries/197/base_start | integer | 99736 |
| ./entries/197/base_end | integer | 100024 |
| ./entries/197/base_insns | integer | 93 |
| ./entries/197/target_insns | integer | 95 |
| ./entries/197/export_name_of_target | string | SetLabelText |
| ./entries/197/note | string | base export SetLabelText -> target 0x18f58; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.20 |
| ./entries/197/match | string | fuzzy |
| ./entries/197/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197/quality_class | string | fuzzy |
| ./entries/198 | object | 18 |
| ./entries/198/name | string | SetSliderValue |
| ./entries/198/start | integer | 102608 |
| ./entries/198/end | integer | 102825 |
| ./entries/198/kind | string | transferred |
| ./entries/198/source_version | string | 2.20 |
| ./entries/198/method | string | export-anchor-exact |
| ./entries/198/quality | integer | 1 |
| ./entries/198/exact | boolean | true |
| ./entries/198/base_start | integer | 100112 |
| ./entries/198/base_end | integer | 100329 |
| ./entries/198/base_insns | integer | 72 |
| ./entries/198/target_insns | integer | 72 |
| ./entries/198/export_name_of_target | string | SetSliderValue |
| ./entries/198/note | string | base export SetSliderValue -> target 0x190d0; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.20 |
| ./entries/198/match | string | exact |
| ./entries/198/boundary_source | string | matched instruction window |
| ./entries/198/quality_class | string | exact |
| ./entries/199 | object | 18 |
| ./entries/199/name | string | GetSliderValue |
| ./entries/199/start | integer | 102916 |
| ./entries/199/end | integer | 103096 |
| ./entries/199/kind | string | transferred |
| ./entries/199/source_version | string | 2.20 |
| ./entries/199/method | string | export-anchor-exact |
| ./entries/199/quality | integer | 1 |
| ./entries/199/exact | boolean | true |
| ./entries/199/base_start | integer | 100420 |
| ./entries/199/base_end | integer | 100600 |
| ./entries/199/base_insns | integer | 60 |
| ./entries/199/target_insns | integer | 60 |
| ./entries/199/export_name_of_target | string | GetSliderValue |
| ./entries/199/note | string | base export GetSliderValue -> target 0x19204; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.20 |
| ./entries/199/match | string | exact |
| ./entries/199/boundary_source | string | matched instruction window |
| ./entries/199/quality_class | string | exact |
| ./entries/200 | object | 18 |
| ./entries/200/name | string | SetButtonPic |
| ./entries/200/start | integer | 103252 |
| ./entries/200/end | integer | 103643 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.20 |
| ./entries/200/method | string | export-anchor-fuzzy |
| ./entries/200/quality | number | 0.9884 |
| ./entries/200/exact | boolean | false |
| ./entries/200/base_start | integer | 100756 |
| ./entries/200/base_end | integer | 101147 |
| ./entries/200/base_insns | integer | 128 |
| ./entries/200/target_insns | integer | 131 |
| ./entries/200/export_name_of_target | string | SetButtonPic |
| ./entries/200/note | string | base export SetButtonPic -> target 0x19354; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.20 |
| ./entries/200/match | string | fuzzy |
| ./entries/200/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/200/quality_class | string | fuzzy |
| ./entries/201 | object | 18 |
| ./entries/201/name | string | DisableInterface |
| ./entries/201/start | integer | 103644 |
| ./entries/201/end | integer | 103664 |
| ./entries/201/kind | string | transferred |
| ./entries/201/source_version | string | 2.20 |
| ./entries/201/method | string | export-anchor-exact |
| ./entries/201/quality | integer | 1 |
| ./entries/201/exact | boolean | true |
| ./entries/201/base_start | integer | 101148 |
| ./entries/201/base_end | integer | 101168 |
| ./entries/201/base_insns | integer | 8 |
| ./entries/201/target_insns | integer | 8 |
| ./entries/201/export_name_of_target | string | DisableInterface |
| ./entries/201/note | string | base export DisableInterface -> target 0x194dc; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.20 |
| ./entries/201/match | string | exact |
| ./entries/201/boundary_source | string | matched instruction window |
| ./entries/201/quality_class | string | exact |
| ./entries/202 | object | 18 |
| ./entries/202/name | string | EnableInterface |
| ./entries/202/start | integer | 103668 |
| ./entries/202/end | integer | 103702 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.20 |
| ./entries/202/method | string | export-anchor-exact |
| ./entries/202/quality | integer | 1 |
| ./entries/202/exact | boolean | true |
| ./entries/202/base_start | integer | 101172 |
| ./entries/202/base_end | integer | 101206 |
| ./entries/202/base_insns | integer | 9 |
| ./entries/202/target_insns | integer | 9 |
| ./entries/202/export_name_of_target | string | EnableInterface |
| ./entries/202/note | string | base export EnableInterface -> target 0x194f4; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.20 |
| ./entries/202/match | string | exact |
| ./entries/202/boundary_source | string | matched instruction window |
| ./entries/202/quality_class | string | exact |
| ./entries/203 | object | 18 |
| ./entries/203/name | string | NewRoom |
| ./entries/203/start | integer | 103812 |
| ./entries/203/end | integer | 104021 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.20 |
| ./entries/203/method | string | export-anchor-fuzzy |
| ./entries/203/quality | number | 0.8793 |
| ./entries/203/exact | boolean | false |
| ./entries/203/base_start | integer | 101332 |
| ./entries/203/base_end | integer | 101510 |
| ./entries/203/base_insns | integer | 53 |
| ./entries/203/target_insns | integer | 63 |
| ./entries/203/export_name_of_target | string | NewRoom |
| ./entries/203/note | string | base export NewRoom -> target 0x19584; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.20 |
| ./entries/203/match | string | fuzzy |
| ./entries/203/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/203/quality_class | string | fuzzy |
| ./entries/204 | object | 18 |
| ./entries/204/name | string | NewRoomEx |
| ./entries/204/start | integer | 104024 |
| ./entries/204/end | integer | 104072 |
| ./entries/204/kind | string | transferred |
| ./entries/204/source_version | string | 2.20 |
| ./entries/204/method | string | export-anchor-exact |
| ./entries/204/quality | integer | 1 |
| ./entries/204/exact | boolean | true |
| ./entries/204/base_start | integer | 101512 |
| ./entries/204/base_end | integer | 101560 |
| ./entries/204/base_insns | integer | 15 |
| ./entries/204/target_insns | integer | 15 |
| ./entries/204/export_name_of_target | string | NewRoomEx |
| ./entries/204/note | string | base export NewRoomEx -> target 0x19658; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.20 |
| ./entries/204/match | string | exact |
| ./entries/204/boundary_source | string | matched instruction window |
| ./entries/204/quality_class | string | exact |
| ./entries/205 | object | 18 |
| ./entries/205/name | string | ResetRoom |
| ./entries/205/start | integer | 104144 |
| ./entries/205/end | integer | 104485 |
| ./entries/205/kind | string | transferred |
| ./entries/205/source_version | string | 2.20 |
| ./entries/205/method | string | export-anchor-fuzzy |
| ./entries/205/quality | number | 0.9849 |
| ./entries/205/exact | boolean | false |
| ./entries/205/base_start | integer | 101632 |
| ./entries/205/base_end | integer | 101973 |
| ./entries/205/base_insns | integer | 98 |
| ./entries/205/target_insns | integer | 101 |
| ./entries/205/export_name_of_target | string | ResetRoom |
| ./entries/205/note | string | base export ResetRoom -> target 0x196d0; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.20 |
| ./entries/205/match | string | fuzzy |
| ./entries/205/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/205/quality_class | string | fuzzy |
| ./entries/206 | object | 13 |
| ./entries/206/name | string | SetRestartPoint |
| ./entries/206/start | integer | 104508 |
| ./entries/206/end | integer | 104530 |
| ./entries/206/kind | string | export-boundary |
| ./entries/206/source_version | string | 2.21 |
| ./entries/206/method | string | export-boundary |
| ./entries/206/quality | null |  |
| ./entries/206/exact | null |  |
| ./entries/206/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.21 |
| ./entries/206/match | string | export |
| ./entries/206/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/206/quality_class | string | boundary-only |
| ./entries/207 | object | 18 |
| ./entries/207/name | string | CallGlobalScript |
| ./entries/207/start | integer | 104552 |
| ./entries/207/end | integer | 104628 |
| ./entries/207/kind | string | transferred |
| ./entries/207/source_version | string | 2.20 |
| ./entries/207/method | string | export-anchor-exact |
| ./entries/207/quality | integer | 1 |
| ./entries/207/exact | boolean | true |
| ./entries/207/base_start | integer | 101996 |
| ./entries/207/base_end | integer | 102072 |
| ./entries/207/base_insns | integer | 24 |
| ./entries/207/target_insns | integer | 24 |
| ./entries/207/export_name_of_target | string | CallGlobalScript |
| ./entries/207/note | string | base export CallGlobalScript -> target 0x19868; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.20 |
| ./entries/207/match | string | exact |
| ./entries/207/boundary_source | string | matched instruction window |
| ./entries/207/quality_class | string | exact |
| ./entries/208 | object | 18 |
| ./entries/208/name | string | SetGameSpeed |
| ./entries/208/start | integer | 104632 |
| ./entries/208/end | integer | 104674 |
| ./entries/208/kind | string | transferred |
| ./entries/208/source_version | string | 2.20 |
| ./entries/208/method | string | export-anchor-exact |
| ./entries/208/quality | integer | 1 |
| ./entries/208/exact | boolean | true |
| ./entries/208/base_start | integer | 102076 |
| ./entries/208/base_end | integer | 102118 |
| ./entries/208/base_insns | integer | 14 |
| ./entries/208/target_insns | integer | 14 |
| ./entries/208/export_name_of_target | string | SetGameSpeed |
| ./entries/208/note | string | base export SetGameSpeed -> target 0x198b8; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.20 |
| ./entries/208/match | string | exact |
| ./entries/208/boundary_source | string | matched instruction window |
| ./entries/208/quality_class | string | exact |
| ./entries/209 | object | 18 |
| ./entries/209/name | string | GetGameSpeed |
| ./entries/209/start | integer | 104676 |
| ./entries/209/end | integer | 104693 |
| ./entries/209/kind | string | transferred |
| ./entries/209/source_version | string | 2.20 |
| ./entries/209/method | string | export-anchor-exact |
| ./entries/209/quality | integer | 1 |
| ./entries/209/exact | boolean | true |
| ./entries/209/base_start | integer | 102120 |
| ./entries/209/base_end | integer | 102137 |
| ./entries/209/base_insns | integer | 8 |
| ./entries/209/target_insns | integer | 8 |
| ./entries/209/export_name_of_target | string | GetGameSpeed |
| ./entries/209/note | string | base export GetGameSpeed -> target 0x198e4; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.20 |
| ./entries/209/match | string | exact |
| ./entries/209/boundary_source | string | matched instruction window |
| ./entries/209/quality_class | string | exact |
| ./entries/210 | object | 18 |
| ./entries/210/name | string | StopDialog |
| ./entries/210/start | integer | 104732 |
| ./entries/210/end | integer | 104768 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.20 |
| ./entries/210/method | string | export-anchor-fuzzy |
| ./entries/210/quality | number | 0.8 |
| ./entries/210/exact | boolean | false |
| ./entries/210/base_start | integer | 102176 |
| ./entries/210/base_end | integer | 102209 |
| ./entries/210/base_insns | integer | 10 |
| ./entries/210/target_insns | integer | 10 |
| ./entries/210/export_name_of_target | string | StopDialog |
| ./entries/210/note | string | base export StopDialog -> target 0x1991c; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.20 |
| ./entries/210/match | string | fuzzy |
| ./entries/210/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210/quality_class | string | fuzzy |
| ./entries/211 | object | 18 |
| ./entries/211/name | string | SetDialogOption |
| ./entries/211/start | integer | 104868 |
| ./entries/211/end | integer | 105418 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.20 |
| ./entries/211/method | string | export-anchor-exact |
| ./entries/211/quality | integer | 1 |
| ./entries/211/exact | boolean | true |
| ./entries/211/base_start | integer | 102312 |
| ./entries/211/base_end | integer | 102862 |
| ./entries/211/base_insns | integer | 166 |
| ./entries/211/target_insns | integer | 166 |
| ./entries/211/export_name_of_target | string | SetDialogOption |
| ./entries/211/note | string | base export SetDialogOption -> target 0x199a4; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.20 |
| ./entries/211/match | string | exact |
| ./entries/211/boundary_source | string | matched instruction window |
| ./entries/211/quality_class | string | exact |
| ./entries/212 | object | 18 |
| ./entries/212/name | string | ShakeScreen |
| ./entries/212/start | integer | 105420 |
| ./entries/212/end | integer | 105615 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.20 |
| ./entries/212/method | string | export-anchor-exact |
| ./entries/212/quality | integer | 1 |
| ./entries/212/exact | boolean | true |
| ./entries/212/base_start | integer | 102864 |
| ./entries/212/base_end | integer | 103059 |
| ./entries/212/base_insns | integer | 70 |
| ./entries/212/target_insns | integer | 70 |
| ./entries/212/export_name_of_target | string | ShakeScreen |
| ./entries/212/note | string | base export ShakeScreen -> target 0x19bcc; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.20 |
| ./entries/212/match | string | exact |
| ./entries/212/boundary_source | string | matched instruction window |
| ./entries/212/quality_class | string | exact |
| ./entries/213 | object | 18 |
| ./entries/213/name | string | CyclePalette |
| ./entries/213/start | integer | 105616 |
| ./entries/213/end | integer | 105668 |
| ./entries/213/kind | string | transferred |
| ./entries/213/source_version | string | 2.20 |
| ./entries/213/method | string | export-anchor-exact |
| ./entries/213/quality | integer | 1 |
| ./entries/213/exact | boolean | true |
| ./entries/213/base_start | integer | 103060 |
| ./entries/213/base_end | integer | 103112 |
| ./entries/213/base_insns | integer | 20 |
| ./entries/213/target_insns | integer | 20 |
| ./entries/213/export_name_of_target | string | CyclePalette |
| ./entries/213/note | string | base export CyclePalette -> target 0x19c90; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.20 |
| ./entries/213/match | string | exact |
| ./entries/213/boundary_source | string | matched instruction window |
| ./entries/213/quality_class | string | exact |
| ./entries/214 | object | 18 |
| ./entries/214/name | string | SetPalRGB |
| ./entries/214/start | integer | 105672 |
| ./entries/214/end | integer | 105728 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.20 |
| ./entries/214/method | string | export-anchor-exact |
| ./entries/214/quality | integer | 1 |
| ./entries/214/exact | boolean | true |
| ./entries/214/base_start | integer | 103116 |
| ./entries/214/base_end | integer | 103172 |
| ./entries/214/base_insns | integer | 23 |
| ./entries/214/target_insns | integer | 23 |
| ./entries/214/export_name_of_target | string | SetPalRGB |
| ./entries/214/note | string | base export SetPalRGB -> target 0x19cc8; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.20 |
| ./entries/214/match | string | exact |
| ./entries/214/boundary_source | string | matched instruction window |
| ./entries/214/quality_class | string | exact |
| ./entries/215 | object | 18 |
| ./entries/215/name | string | FadeIn |
| ./entries/215/start | integer | 105732 |
| ./entries/215/end | integer | 105753 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.20 |
| ./entries/215/method | string | export-anchor-exact |
| ./entries/215/quality | integer | 1 |
| ./entries/215/exact | boolean | true |
| ./entries/215/base_start | integer | 103176 |
| ./entries/215/base_end | integer | 103197 |
| ./entries/215/base_insns | integer | 9 |
| ./entries/215/target_insns | integer | 9 |
| ./entries/215/export_name_of_target | string | FadeIn |
| ./entries/215/note | string | base export FadeIn -> target 0x19d04; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.20 |
| ./entries/215/match | string | exact |
| ./entries/215/boundary_source | string | matched instruction window |
| ./entries/215/quality_class | string | exact |
| ./entries/216 | object | 18 |
| ./entries/216/name | string | Random |
| ./entries/216/start | integer | 105756 |
| ./entries/216/end | integer | 105789 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.20 |
| ./entries/216/method | string | export-anchor-exact |
| ./entries/216/quality | integer | 1 |
| ./entries/216/exact | boolean | true |
| ./entries/216/base_start | integer | 103200 |
| ./entries/216/base_end | integer | 103233 |
| ./entries/216/base_insns | integer | 15 |
| ./entries/216/target_insns | integer | 15 |
| ./entries/216/export_name_of_target | string | Random |
| ./entries/216/note | string | base export Random -> target 0x19d1c; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.20 |
| ./entries/216/match | string | exact |
| ./entries/216/boundary_source | string | matched instruction window |
| ./entries/216/quality_class | string | exact |
| ./entries/217 | object | 18 |
| ./entries/217/name | string | __Rand |
| ./entries/217/start | integer | 105756 |
| ./entries/217/end | integer | 105789 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.20 |
| ./entries/217/method | string | export-anchor-exact |
| ./entries/217/quality | integer | 1 |
| ./entries/217/exact | boolean | true |
| ./entries/217/base_start | integer | 103200 |
| ./entries/217/base_end | integer | 103233 |
| ./entries/217/base_insns | integer | 15 |
| ./entries/217/target_insns | integer | 15 |
| ./entries/217/export_name_of_target | string | Random |
| ./entries/217/note | string | base export Random -> target 0x19d1c; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.20 |
| ./entries/217/match | string | exact |
| ./entries/217/boundary_source | string | matched instruction window |
| ./entries/217/quality_class | string | exact |
| ./entries/218 | object | 18 |
| ./entries/218/name | string | RefreshMouse |
| ./entries/218/start | integer | 105792 |
| ./entries/218/end | integer | 105841 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.20 |
| ./entries/218/method | string | export-anchor-exact |
| ./entries/218/quality | integer | 1 |
| ./entries/218/exact | boolean | true |
| ./entries/218/base_start | integer | 103236 |
| ./entries/218/base_end | integer | 103285 |
| ./entries/218/base_insns | integer | 15 |
| ./entries/218/target_insns | integer | 15 |
| ./entries/218/export_name_of_target | string | RefreshMouse |
| ./entries/218/note | string | base export RefreshMouse -> target 0x19d40; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.20 |
| ./entries/218/match | string | exact |
| ./entries/218/boundary_source | string | matched instruction window |
| ./entries/218/quality_class | string | exact |
| ./entries/219 | object | 18 |
| ./entries/219/name | string | GetCursorMode |
| ./entries/219/start | integer | 105844 |
| ./entries/219/end | integer | 105861 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.20 |
| ./entries/219/method | string | export-anchor-exact |
| ./entries/219/quality | integer | 1 |
| ./entries/219/exact | boolean | true |
| ./entries/219/base_start | integer | 103288 |
| ./entries/219/base_end | integer | 103305 |
| ./entries/219/base_insns | integer | 8 |
| ./entries/219/target_insns | integer | 8 |
| ./entries/219/export_name_of_target | string | GetCursorMode |
| ./entries/219/note | string | base export GetCursorMode -> target 0x19d74; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.20 |
| ./entries/219/match | string | exact |
| ./entries/219/boundary_source | string | matched instruction window |
| ./entries/219/quality_class | string | exact |
| ./entries/220 | object | 18 |
| ./entries/220/name | string | GiveScore |
| ./entries/220/start | integer | 105864 |
| ./entries/220/end | integer | 105908 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.20 |
| ./entries/220/method | string | export-anchor-exact |
| ./entries/220/quality | integer | 1 |
| ./entries/220/exact | boolean | true |
| ./entries/220/base_start | integer | 103308 |
| ./entries/220/base_end | integer | 103352 |
| ./entries/220/base_insns | integer | 14 |
| ./entries/220/target_insns | integer | 14 |
| ./entries/220/export_name_of_target | string | GiveScore |
| ./entries/220/note | string | base export GiveScore -> target 0x19d88; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.20 |
| ./entries/220/match | string | exact |
| ./entries/220/boundary_source | string | matched instruction window |
| ./entries/220/quality_class | string | exact |
| ./entries/221 | object | 18 |
| ./entries/221/name | string | GetHotspotAt |
| ./entries/221/start | integer | 105912 |
| ./entries/221/end | integer | 106037 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.20 |
| ./entries/221/method | string | export-anchor-exact |
| ./entries/221/quality | integer | 1 |
| ./entries/221/exact | boolean | true |
| ./entries/221/base_start | integer | 103356 |
| ./entries/221/base_end | integer | 103481 |
| ./entries/221/base_insns | integer | 44 |
| ./entries/221/target_insns | integer | 44 |
| ./entries/221/export_name_of_target | string | GetHotspotAt |
| ./entries/221/note | string | base export GetHotspotAt -> target 0x19db8; end by next-prologue+last-ret |
| ./entries/221/origin_version | string | 2.20 |
| ./entries/221/match | string | exact |
| ./entries/221/boundary_source | string | matched instruction window |
| ./entries/221/quality_class | string | exact |
| ./entries/222 | object | 18 |
| ./entries/222/name | string | GetLocationType |
| ./entries/222/start | integer | 106040 |
| ./entries/222/end | integer | 106293 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.20 |
| ./entries/222/method | string | export-anchor-exact |
| ./entries/222/quality | integer | 1 |
| ./entries/222/exact | boolean | true |
| ./entries/222/base_start | integer | 103484 |
| ./entries/222/base_end | integer | 103737 |
| ./entries/222/base_insns | integer | 87 |
| ./entries/222/target_insns | integer | 87 |
| ./entries/222/export_name_of_target | string | GetLocationType |
| ./entries/222/note | string | base export GetLocationType -> target 0x19e38; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.20 |
| ./entries/222/match | string | exact |
| ./entries/222/boundary_source | string | matched instruction window |
| ./entries/222/quality_class | string | exact |
| ./entries/223 | object | 18 |
| ./entries/223/name | string | GetLocationName |
| ./entries/223/start | integer | 106296 |
| ./entries/223/end | integer | 107237 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.20 |
| ./entries/223/method | string | export-anchor-exact |
| ./entries/223/quality | integer | 1 |
| ./entries/223/exact | boolean | true |
| ./entries/223/base_start | integer | 103740 |
| ./entries/223/base_end | integer | 104681 |
| ./entries/223/base_insns | integer | 286 |
| ./entries/223/target_insns | integer | 286 |
| ./entries/223/export_name_of_target | string | GetLocationName |
| ./entries/223/note | string | base export GetLocationName -> target 0x19f38; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.20 |
| ./entries/223/match | string | exact |
| ./entries/223/boundary_source | string | matched instruction window |
| ./entries/223/quality_class | string | exact |
| ./entries/224 | object | 18 |
| ./entries/224/name | string | GetInvName |
| ./entries/224/start | integer | 107284 |
| ./entries/224/end | integer | 107369 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.20 |
| ./entries/224/method | string | export-anchor-exact |
| ./entries/224/quality | integer | 1 |
| ./entries/224/exact | boolean | true |
| ./entries/224/base_start | integer | 104728 |
| ./entries/224/base_end | integer | 104813 |
| ./entries/224/base_insns | integer | 29 |
| ./entries/224/target_insns | integer | 29 |
| ./entries/224/export_name_of_target | string | GetInvName |
| ./entries/224/note | string | base export GetInvName -> target 0x1a314; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.20 |
| ./entries/224/match | string | exact |
| ./entries/224/boundary_source | string | matched instruction window |
| ./entries/224/quality_class | string | exact |
| ./entries/225 | object | 18 |
| ./entries/225/name | string | MoveCharacter |
| ./entries/225/start | integer | 107372 |
| ./entries/225/end | integer | 107400 |
| ./entries/225/kind | string | transferred |
| ./entries/225/source_version | string | 2.20 |
| ./entries/225/method | string | export-anchor-exact |
| ./entries/225/quality | integer | 1 |
| ./entries/225/exact | boolean | true |
| ./entries/225/base_start | integer | 104816 |
| ./entries/225/base_end | integer | 104844 |
| ./entries/225/base_insns | integer | 14 |
| ./entries/225/target_insns | integer | 14 |
| ./entries/225/export_name_of_target | string | MoveCharacter |
| ./entries/225/note | string | base export MoveCharacter -> target 0x1a36c; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.20 |
| ./entries/225/match | string | exact |
| ./entries/225/boundary_source | string | matched instruction window |
| ./entries/225/quality_class | string | exact |
| ./entries/226 | object | 18 |
| ./entries/226/name | string | MoveCharacterDirect |
| ./entries/226/start | integer | 107404 |
| ./entries/226/end | integer | 107432 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.20 |
| ./entries/226/method | string | export-anchor-exact |
| ./entries/226/quality | integer | 1 |
| ./entries/226/exact | boolean | true |
| ./entries/226/base_start | integer | 104848 |
| ./entries/226/base_end | integer | 104876 |
| ./entries/226/base_insns | integer | 14 |
| ./entries/226/target_insns | integer | 14 |
| ./entries/226/export_name_of_target | string | MoveCharacterDirect |
| ./entries/226/note | string | base export MoveCharacterDirect -> target 0x1a38c; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.20 |
| ./entries/226/match | string | exact |
| ./entries/226/boundary_source | string | matched instruction window |
| ./entries/226/quality_class | string | exact |
| ./entries/227 | object | 18 |
| ./entries/227/name | string | MoveCharacterStraight |
| ./entries/227/start | integer | 107552 |
| ./entries/227/end | integer | 107769 |
| ./entries/227/kind | string | transferred |
| ./entries/227/source_version | string | 2.20 |
| ./entries/227/method | string | export-anchor-fuzzy |
| ./entries/227/quality | number | 0.9375 |
| ./entries/227/exact | boolean | false |
| ./entries/227/base_start | integer | 104996 |
| ./entries/227/base_end | integer | 105213 |
| ./entries/227/base_insns | integer | 75 |
| ./entries/227/target_insns | integer | 85 |
| ./entries/227/export_name_of_target | string | MoveCharacterStraight |
| ./entries/227/note | string | base export MoveCharacterStraight -> target 0x1a420; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.20 |
| ./entries/227/match | string | fuzzy |
| ./entries/227/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/227/quality_class | string | fuzzy |
| ./entries/228 | object | 18 |
| ./entries/228/name | string | MoveObject |
| ./entries/228/start | integer | 107772 |
| ./entries/228/end | integer | 107802 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.20 |
| ./entries/228/method | string | export-anchor-exact |
| ./entries/228/quality | integer | 1 |
| ./entries/228/exact | boolean | true |
| ./entries/228/base_start | integer | 105216 |
| ./entries/228/base_end | integer | 105246 |
| ./entries/228/base_insns | integer | 15 |
| ./entries/228/target_insns | integer | 15 |
| ./entries/228/export_name_of_target | string | MoveObject |
| ./entries/228/note | string | base export MoveObject -> target 0x1a4fc; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.20 |
| ./entries/228/match | string | exact |
| ./entries/228/boundary_source | string | matched instruction window |
| ./entries/228/quality_class | string | exact |
| ./entries/229 | object | 18 |
| ./entries/229/name | string | MoveObjectDirect |
| ./entries/229/start | integer | 107804 |
| ./entries/229/end | integer | 107834 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.20 |
| ./entries/229/method | string | export-anchor-exact |
| ./entries/229/quality | integer | 1 |
| ./entries/229/exact | boolean | true |
| ./entries/229/base_start | integer | 105248 |
| ./entries/229/base_end | integer | 105278 |
| ./entries/229/base_insns | integer | 15 |
| ./entries/229/target_insns | integer | 15 |
| ./entries/229/export_name_of_target | string | MoveObjectDirect |
| ./entries/229/note | string | base export MoveObjectDirect -> target 0x1a51c; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.20 |
| ./entries/229/match | string | exact |
| ./entries/229/boundary_source | string | matched instruction window |
| ./entries/229/quality_class | string | exact |
| ./entries/230 | object | 18 |
| ./entries/230/name | string | GetPlayerCharacter |
| ./entries/230/start | integer | 107836 |
| ./entries/230/end | integer | 107853 |
| ./entries/230/kind | string | transferred |
| ./entries/230/source_version | string | 2.20 |
| ./entries/230/method | string | export-anchor-exact |
| ./entries/230/quality | integer | 1 |
| ./entries/230/exact | boolean | true |
| ./entries/230/base_start | integer | 105280 |
| ./entries/230/base_end | integer | 105297 |
| ./entries/230/base_insns | integer | 8 |
| ./entries/230/target_insns | integer | 8 |
| ./entries/230/export_name_of_target | string | GetPlayerCharacter |
| ./entries/230/note | string | base export GetPlayerCharacter -> target 0x1a53c; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.20 |
| ./entries/230/match | string | exact |
| ./entries/230/boundary_source | string | matched instruction window |
| ./entries/230/quality_class | string | exact |
| ./entries/231 | object | 18 |
| ./entries/231/name | string | SetCharacterSpeed |
| ./entries/231/start | integer | 107988 |
| ./entries/231/end | integer | 108131 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.20 |
| ./entries/231/method | string | export-anchor-exact |
| ./entries/231/quality | integer | 1 |
| ./entries/231/exact | boolean | true |
| ./entries/231/base_start | integer | 105432 |
| ./entries/231/base_end | integer | 105575 |
| ./entries/231/base_insns | integer | 47 |
| ./entries/231/target_insns | integer | 47 |
| ./entries/231/export_name_of_target | string | SetCharacterSpeed |
| ./entries/231/note | string | base export SetCharacterSpeed -> target 0x1a5d4; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.20 |
| ./entries/231/match | string | exact |
| ./entries/231/boundary_source | string | matched instruction window |
| ./entries/231/quality_class | string | exact |
| ./entries/232 | object | 18 |
| ./entries/232/name | string | SetTalkingColor |
| ./entries/232/start | integer | 108212 |
| ./entries/232/end | integer | 108423 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.20 |
| ./entries/232/method | string | export-anchor-fuzzy |
| ./entries/232/quality | number | 0.9796 |
| ./entries/232/exact | boolean | false |
| ./entries/232/base_start | integer | 105656 |
| ./entries/232/base_end | integer | 105867 |
| ./entries/232/base_insns | integer | 72 |
| ./entries/232/target_insns | integer | 75 |
| ./entries/232/export_name_of_target | string | SetTalkingColor |
| ./entries/232/note | string | base export SetTalkingColor -> target 0x1a6b4; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.20 |
| ./entries/232/match | string | fuzzy |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/232/quality_class | string | fuzzy |
| ./entries/233 | object | 18 |
| ./entries/233/name | string | SetCharacterView |
| ./entries/233/start | integer | 108472 |
| ./entries/233/end | integer | 108672 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.20 |
| ./entries/233/method | string | export-anchor-fuzzy |
| ./entries/233/quality | number | 0.9767 |
| ./entries/233/exact | boolean | false |
| ./entries/233/base_start | integer | 105916 |
| ./entries/233/base_end | integer | 106116 |
| ./entries/233/base_insns | integer | 63 |
| ./entries/233/target_insns | integer | 66 |
| ./entries/233/export_name_of_target | string | SetCharacterView |
| ./entries/233/note | string | base export SetCharacterView -> target 0x1a7b8; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.20 |
| ./entries/233/match | string | fuzzy |
| ./entries/233/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/233/quality_class | string | fuzzy |
| ./entries/234 | object | 18 |
| ./entries/234/name | string | ReleaseCharacterView |
| ./entries/234/start | integer | 108724 |
| ./entries/234/end | integer | 109021 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.20 |
| ./entries/234/method | string | export-anchor-fuzzy |
| ./entries/234/quality | number | 0.9949 |
| ./entries/234/exact | boolean | false |
| ./entries/234/base_start | integer | 106168 |
| ./entries/234/base_end | integer | 106465 |
| ./entries/234/base_insns | integer | 98 |
| ./entries/234/target_insns | integer | 99 |
| ./entries/234/export_name_of_target | string | ReleaseCharacterView |
| ./entries/234/note | string | base export ReleaseCharacterView -> target 0x1a8b4; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.20 |
| ./entries/234/match | string | fuzzy |
| ./entries/234/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/234/quality_class | string | fuzzy |
| ./entries/235 | object | 18 |
| ./entries/235/name | string | ChangeCharacterView |
| ./entries/235/start | integer | 109072 |
| ./entries/235/end | integer | 109256 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.20 |
| ./entries/235/method | string | export-anchor-exact |
| ./entries/235/quality | integer | 1 |
| ./entries/235/exact | boolean | true |
| ./entries/235/base_start | integer | 106516 |
| ./entries/235/base_end | integer | 106700 |
| ./entries/235/base_insns | integer | 59 |
| ./entries/235/target_insns | integer | 59 |
| ./entries/235/export_name_of_target | string | ChangeCharacterView |
| ./entries/235/note | string | base export ChangeCharacterView -> target 0x1aa10; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.20 |
| ./entries/235/match | string | exact |
| ./entries/235/boundary_source | string | matched instruction window |
| ./entries/235/quality_class | string | exact |
| ./entries/236 | object | 18 |
| ./entries/236/name | string | SetCharacterClickable |
| ./entries/236/start | integer | 109312 |
| ./entries/236/end | integer | 109466 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.20 |
| ./entries/236/method | string | export-anchor-exact |
| ./entries/236/quality | integer | 1 |
| ./entries/236/exact | boolean | true |
| ./entries/236/base_start | integer | 106756 |
| ./entries/236/base_end | integer | 106910 |
| ./entries/236/base_insns | integer | 55 |
| ./entries/236/target_insns | integer | 55 |
| ./entries/236/export_name_of_target | string | SetCharacterClickable |
| ./entries/236/note | string | base export SetCharacterClickable -> target 0x1ab00; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.20 |
| ./entries/236/match | string | exact |
| ./entries/236/boundary_source | string | matched instruction window |
| ./entries/236/quality_class | string | exact |
| ./entries/237 | object | 18 |
| ./entries/237/name | string | FaceLocation |
| ./entries/237/start | integer | 109512 |
| ./entries/237/end | integer | 109774 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.20 |
| ./entries/237/method | string | export-anchor-exact |
| ./entries/237/quality | integer | 1 |
| ./entries/237/exact | boolean | true |
| ./entries/237/base_start | integer | 106956 |
| ./entries/237/base_end | integer | 107218 |
| ./entries/237/base_insns | integer | 85 |
| ./entries/237/target_insns | integer | 85 |
| ./entries/237/export_name_of_target | string | FaceLocation |
| ./entries/237/note | string | base export FaceLocation -> target 0x1abc8; end by next-prologue+last-ret |
| ./entries/237/origin_version | string | 2.20 |
| ./entries/237/match | string | exact |
| ./entries/237/boundary_source | string | matched instruction window |
| ./entries/237/quality_class | string | exact |
| ./entries/238 | object | 18 |
| ./entries/238/name | string | FaceCharacter |
| ./entries/238/start | integer | 109872 |
| ./entries/238/end | integer | 110048 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.20 |
| ./entries/238/method | string | export-anchor-exact |
| ./entries/238/quality | integer | 1 |
| ./entries/238/exact | boolean | true |
| ./entries/238/base_start | integer | 107316 |
| ./entries/238/base_end | integer | 107492 |
| ./entries/238/base_insns | integer | 66 |
| ./entries/238/target_insns | integer | 66 |
| ./entries/238/export_name_of_target | string | FaceCharacter |
| ./entries/238/note | string | base export FaceCharacter -> target 0x1ad30; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.20 |
| ./entries/238/match | string | exact |
| ./entries/238/boundary_source | string | matched instruction window |
| ./entries/238/quality_class | string | exact |
| ./entries/239 | object | 18 |
| ./entries/239/name | string | MoveCharacterToObject |
| ./entries/239/start | integer | 110052 |
| ./entries/239/end | integer | 110156 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.20 |
| ./entries/239/method | string | export-anchor-exact |
| ./entries/239/quality | integer | 1 |
| ./entries/239/exact | boolean | true |
| ./entries/239/base_start | integer | 107496 |
| ./entries/239/base_end | integer | 107600 |
| ./entries/239/base_insns | integer | 39 |
| ./entries/239/target_insns | integer | 39 |
| ./entries/239/export_name_of_target | string | MoveCharacterToObject |
| ./entries/239/note | string | base export MoveCharacterToObject -> target 0x1ade4; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.20 |
| ./entries/239/match | string | exact |
| ./entries/239/boundary_source | string | matched instruction window |
| ./entries/239/quality_class | string | exact |
| ./entries/240 | object | 18 |
| ./entries/240/name | string | MoveCharacterToHotspot |
| ./entries/240/start | integer | 110200 |
| ./entries/240/end | integer | 110370 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.20 |
| ./entries/240/method | string | export-anchor-exact |
| ./entries/240/quality | integer | 1 |
| ./entries/240/exact | boolean | true |
| ./entries/240/base_start | integer | 107644 |
| ./entries/240/base_end | integer | 107814 |
| ./entries/240/base_insns | integer | 52 |
| ./entries/240/target_insns | integer | 52 |
| ./entries/240/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/240/note | string | base export MoveCharacterToHotspot -> target 0x1ae78; end by next-prologue+last-ret |
| ./entries/240/origin_version | string | 2.20 |
| ./entries/240/match | string | exact |
| ./entries/240/boundary_source | string | matched instruction window |
| ./entries/240/quality_class | string | exact |
| ./entries/241 | object | 18 |
| ./entries/241/name | string | MoveCharacterBlocking |
| ./entries/241/start | integer | 110372 |
| ./entries/241/end | integer | 110462 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.20 |
| ./entries/241/method | string | export-anchor-exact |
| ./entries/241/quality | integer | 1 |
| ./entries/241/exact | boolean | true |
| ./entries/241/base_start | integer | 107816 |
| ./entries/241/base_end | integer | 107906 |
| ./entries/241/base_insns | integer | 37 |
| ./entries/241/target_insns | integer | 37 |
| ./entries/241/export_name_of_target | string | MoveCharacterBlocking |
| ./entries/241/note | string | base export MoveCharacterBlocking -> target 0x1af24; end by next-prologue+last-ret |
| ./entries/241/origin_version | string | 2.20 |
| ./entries/241/match | string | exact |
| ./entries/241/boundary_source | string | matched instruction window |
| ./entries/241/quality_class | string | exact |
| ./entries/242 | object | 18 |
| ./entries/242/name | string | StopMoving |
| ./entries/242/start | integer | 110464 |
| ./entries/242/end | integer | 110522 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.20 |
| ./entries/242/method | string | export-anchor-exact |
| ./entries/242/quality | integer | 1 |
| ./entries/242/exact | boolean | true |
| ./entries/242/base_start | integer | 107908 |
| ./entries/242/base_end | integer | 107966 |
| ./entries/242/base_insns | integer | 20 |
| ./entries/242/target_insns | integer | 20 |
| ./entries/242/export_name_of_target | string | StopMoving |
| ./entries/242/note | string | base export StopMoving -> target 0x1af80; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.20 |
| ./entries/242/match | string | exact |
| ./entries/242/boundary_source | string | matched instruction window |
| ./entries/242/quality_class | string | exact |
| ./entries/243 | object | 18 |
| ./entries/243/name | string | GetLanguageString |
| ./entries/243/start | integer | 110548 |
| ./entries/243/end | integer | 110629 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.20 |
| ./entries/243/method | string | export-anchor-fuzzy |
| ./entries/243/quality | number | 0.9062 |
| ./entries/243/exact | boolean | false |
| ./entries/243/base_start | integer | 107992 |
| ./entries/243/base_end | integer | 108073 |
| ./entries/243/base_insns | integer | 29 |
| ./entries/243/target_insns | integer | 35 |
| ./entries/243/export_name_of_target | string | GetLanguageString |
| ./entries/243/note | string | base export GetLanguageString -> target 0x1afd4; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.20 |
| ./entries/243/match | string | fuzzy |
| ./entries/243/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/243/quality_class | string | fuzzy |
| ./entries/244 | object | 18 |
| ./entries/244/name | string | SetViewport |
| ./entries/244/start | integer | 110632 |
| ./entries/244/end | integer | 110675 |
| ./entries/244/kind | string | transferred |
| ./entries/244/source_version | string | 2.20 |
| ./entries/244/method | string | export-anchor-exact |
| ./entries/244/quality | integer | 1 |
| ./entries/244/exact | boolean | true |
| ./entries/244/base_start | integer | 108076 |
| ./entries/244/base_end | integer | 108119 |
| ./entries/244/base_insns | integer | 11 |
| ./entries/244/target_insns | integer | 11 |
| ./entries/244/export_name_of_target | string | SetViewport |
| ./entries/244/note | string | base export SetViewport -> target 0x1b028; end by next-prologue+last-ret |
| ./entries/244/origin_version | string | 2.20 |
| ./entries/244/match | string | exact |
| ./entries/244/boundary_source | string | matched instruction window |
| ./entries/244/quality_class | string | exact |
| ./entries/245 | object | 18 |
| ./entries/245/name | string | ReleaseViewport |
| ./entries/245/start | integer | 110676 |
| ./entries/245/end | integer | 110689 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.20 |
| ./entries/245/method | string | export-anchor-exact |
| ./entries/245/quality | integer | 1 |
| ./entries/245/exact | boolean | true |
| ./entries/245/base_start | integer | 108120 |
| ./entries/245/base_end | integer | 108133 |
| ./entries/245/base_insns | integer | 5 |
| ./entries/245/target_insns | integer | 5 |
| ./entries/245/export_name_of_target | string | ReleaseViewport |
| ./entries/245/note | string | base export ReleaseViewport -> target 0x1b054; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.20 |
| ./entries/245/match | string | exact |
| ./entries/245/boundary_source | string | matched instruction window |
| ./entries/245/quality_class | string | exact |
| ./entries/246 | object | 18 |
| ./entries/246/name | string | GetViewportX |
| ./entries/246/start | integer | 110692 |
| ./entries/246/end | integer | 110725 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.20 |
| ./entries/246/method | string | export-anchor-exact |
| ./entries/246/quality | integer | 1 |
| ./entries/246/exact | boolean | true |
| ./entries/246/base_start | integer | 108136 |
| ./entries/246/base_end | integer | 108169 |
| ./entries/246/base_insns | integer | 14 |
| ./entries/246/target_insns | integer | 14 |
| ./entries/246/export_name_of_target | string | GetViewportX |
| ./entries/246/note | string | base export GetViewportX -> target 0x1b064; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.20 |
| ./entries/246/match | string | exact |
| ./entries/246/boundary_source | string | matched instruction window |
| ./entries/246/quality_class | string | exact |
| ./entries/247 | object | 18 |
| ./entries/247/name | string | GetViewportY |
| ./entries/247/start | integer | 110728 |
| ./entries/247/end | integer | 110761 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.20 |
| ./entries/247/method | string | export-anchor-exact |
| ./entries/247/quality | integer | 1 |
| ./entries/247/exact | boolean | true |
| ./entries/247/base_start | integer | 108172 |
| ./entries/247/base_end | integer | 108205 |
| ./entries/247/base_insns | integer | 14 |
| ./entries/247/target_insns | integer | 14 |
| ./entries/247/export_name_of_target | string | GetViewportY |
| ./entries/247/note | string | base export GetViewportY -> target 0x1b088; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.20 |
| ./entries/247/match | string | exact |
| ./entries/247/boundary_source | string | matched instruction window |
| ./entries/247/quality_class | string | exact |
| ./entries/248 | object | 18 |
| ./entries/248/name | string | SetBackgroundFrame |
| ./entries/248/start | integer | 110816 |
| ./entries/248/end | integer | 110903 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.20 |
| ./entries/248/method | string | export-anchor-exact |
| ./entries/248/quality | integer | 1 |
| ./entries/248/exact | boolean | true |
| ./entries/248/base_start | integer | 108260 |
| ./entries/248/base_end | integer | 108347 |
| ./entries/248/base_insns | integer | 25 |
| ./entries/248/target_insns | integer | 25 |
| ./entries/248/export_name_of_target | string | SetBackgroundFrame |
| ./entries/248/note | string | base export SetBackgroundFrame -> target 0x1b0e0; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.20 |
| ./entries/248/match | string | exact |
| ./entries/248/boundary_source | string | matched instruction window |
| ./entries/248/quality_class | string | exact |
| ./entries/249 | object | 18 |
| ./entries/249/name | string | GetBackgroundFrame |
| ./entries/249/start | integer | 110904 |
| ./entries/249/end | integer | 110921 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.20 |
| ./entries/249/method | string | export-anchor-exact |
| ./entries/249/quality | integer | 1 |
| ./entries/249/exact | boolean | true |
| ./entries/249/base_start | integer | 108348 |
| ./entries/249/base_end | integer | 108365 |
| ./entries/249/base_insns | integer | 8 |
| ./entries/249/target_insns | integer | 8 |
| ./entries/249/export_name_of_target | string | GetBackgroundFrame |
| ./entries/249/note | string | base export GetBackgroundFrame -> target 0x1b138; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.20 |
| ./entries/249/match | string | exact |
| ./entries/249/boundary_source | string | matched instruction window |
| ./entries/249/quality_class | string | exact |
| ./entries/250 | object | 18 |
| ./entries/250/name | string | Debug |
| ./entries/250/start | integer | 111100 |
| ./entries/250/end | integer | 111698 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.20 |
| ./entries/250/method | string | export-anchor-fuzzy |
| ./entries/250/quality | number | 0.9556 |
| ./entries/250/exact | boolean | false |
| ./entries/250/base_start | integer | 108520 |
| ./entries/250/base_end | integer | 109074 |
| ./entries/250/base_insns | integer | 184 |
| ./entries/250/target_insns | integer | 199 |
| ./entries/250/export_name_of_target | string | Debug |
| ./entries/250/note | string | base export Debug -> target 0x1b1fc; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.20 |
| ./entries/250/match | string | fuzzy |
| ./entries/250/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/250/quality_class | string | fuzzy |
| ./entries/251 | object | 18 |
| ./entries/251/name | string | CDAudio |
| ./entries/251/start | integer | 111732 |
| ./entries/251/end | integer | 112153 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.20 |
| ./entries/251/method | string | export-anchor-exact |
| ./entries/251/quality | integer | 1 |
| ./entries/251/exact | boolean | true |
| ./entries/251/base_start | integer | 109108 |
| ./entries/251/base_end | integer | 109529 |
| ./entries/251/base_insns | integer | 127 |
| ./entries/251/target_insns | integer | 127 |
| ./entries/251/export_name_of_target | string | CDAudio |
| ./entries/251/note | string | base export CDAudio -> target 0x1b474; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.20 |
| ./entries/251/match | string | exact |
| ./entries/251/boundary_source | string | matched instruction window |
| ./entries/251/quality_class | string | exact |
| ./entries/252 | object | 13 |
| ./entries/252/name | string | SetTimer |
| ./entries/252/start | integer | 112188 |
| ./entries/252/end | integer | 112249 |
| ./entries/252/kind | string | export-boundary |
| ./entries/252/source_version | string | 2.21 |
| ./entries/252/method | string | export-boundary |
| ./entries/252/quality | null |  |
| ./entries/252/exact | null |  |
| ./entries/252/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.21 |
| ./entries/252/match | string | export |
| ./entries/252/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/252/quality_class | string | boundary-only |
| ./entries/253 | object | 13 |
| ./entries/253/name | string | IsTimerExpired |
| ./entries/253/start | integer | 112288 |
| ./entries/253/end | integer | 112389 |
| ./entries/253/kind | string | export-boundary |
| ./entries/253/source_version | string | 2.21 |
| ./entries/253/method | string | export-boundary |
| ./entries/253/quality | null |  |
| ./entries/253/exact | null |  |
| ./entries/253/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.21 |
| ./entries/253/match | string | export |
| ./entries/253/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/253/quality_class | string | boundary-only |
| ./entries/254 | object | 18 |
| ./entries/254/name | string | StrCat |
| ./entries/254/start | integer | 112472 |
| ./entries/254/end | integer | 112571 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.20 |
| ./entries/254/method | string | export-anchor-fuzzy |
| ./entries/254/quality | number | 0.7353 |
| ./entries/254/exact | boolean | false |
| ./entries/254/base_start | integer | 109532 |
| ./entries/254/base_end | integer | 109612 |
| ./entries/254/base_insns | integer | 31 |
| ./entries/254/target_insns | integer | 37 |
| ./entries/254/export_name_of_target | string | StrCat |
| ./entries/254/note | string | base export StrCat -> target 0x1b758; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.20 |
| ./entries/254/match | string | fuzzy |
| ./entries/254/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/254/quality_class | string | fuzzy |
| ./entries/255 | object | 18 |
| ./entries/255/name | string | _sc_strcat |
| ./entries/255/start | integer | 112472 |
| ./entries/255/end | integer | 112571 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.20 |
| ./entries/255/method | string | export-anchor-fuzzy |
| ./entries/255/quality | number | 0.7353 |
| ./entries/255/exact | boolean | false |
| ./entries/255/base_start | integer | 109532 |
| ./entries/255/base_end | integer | 109612 |
| ./entries/255/base_insns | integer | 31 |
| ./entries/255/target_insns | integer | 37 |
| ./entries/255/export_name_of_target | string | StrCat |
| ./entries/255/note | string | base export StrCat -> target 0x1b758; end by next-prologue+last-ret |
| ./entries/255/origin_version | string | 2.20 |
| ./entries/255/match | string | fuzzy |
| ./entries/255/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/255/quality_class | string | fuzzy |
| ./entries/256 | object | 18 |
| ./entries/256/name | string | StrCopy |
| ./entries/256/start | integer | 112572 |
| ./entries/256/end | integer | 112627 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.20 |
| ./entries/256/method | string | export-anchor-fuzzy |
| ./entries/256/quality | number | 0.5556 |
| ./entries/256/exact | boolean | false |
| ./entries/256/base_start | integer | 109616 |
| ./entries/256/base_end | integer | 109652 |
| ./entries/256/base_insns | integer | 14 |
| ./entries/256/target_insns | integer | 22 |
| ./entries/256/export_name_of_target | string | StrCopy |
| ./entries/256/note | string | base export StrCopy -> target 0x1b7bc; end by next-prologue+last-ret |
| ./entries/256/origin_version | string | 2.20 |
| ./entries/256/match | string | fuzzy |
| ./entries/256/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/256/quality_class | string | fuzzy |
| ./entries/257 | object | 18 |
| ./entries/257/name | string | strcpy |
| ./entries/257/start | integer | 112572 |
| ./entries/257/end | integer | 112627 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.20 |
| ./entries/257/method | string | export-anchor-fuzzy |
| ./entries/257/quality | number | 0.5556 |
| ./entries/257/exact | boolean | false |
| ./entries/257/base_start | integer | 109616 |
| ./entries/257/base_end | integer | 109652 |
| ./entries/257/base_insns | integer | 14 |
| ./entries/257/target_insns | integer | 22 |
| ./entries/257/export_name_of_target | string | StrCopy |
| ./entries/257/note | string | base export StrCopy -> target 0x1b7bc; end by next-prologue+last-ret |
| ./entries/257/origin_version | string | 2.20 |
| ./entries/257/match | string | fuzzy |
| ./entries/257/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/257/quality_class | string | fuzzy |
| ./entries/258 | object | 18 |
| ./entries/258/name | string | StrFormat |
| ./entries/258/start | integer | 112628 |
| ./entries/258/end | integer | 112726 |
| ./entries/258/kind | string | transferred |
| ./entries/258/source_version | string | 2.20 |
| ./entries/258/method | string | export-anchor-fuzzy |
| ./entries/258/quality | number | 0.7368 |
| ./entries/258/exact | boolean | false |
| ./entries/258/base_start | integer | 109656 |
| ./entries/258/base_end | integer | 109736 |
| ./entries/258/base_insns | integer | 25 |
| ./entries/258/target_insns | integer | 32 |
| ./entries/258/export_name_of_target | string | StrFormat |
| ./entries/258/note | string | base export StrFormat -> target 0x1b7f4; end by next-prologue+last-ret |
| ./entries/258/origin_version | string | 2.20 |
| ./entries/258/match | string | fuzzy |
| ./entries/258/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/258/quality_class | string | fuzzy |
| ./entries/259 | object | 18 |
| ./entries/259/name | string | get_graph_variable |
| ./entries/259/start | integer | 112728 |
| ./entries/259/end | integer | 112800 |
| ./entries/259/kind | string | transferred |
| ./entries/259/source_version | string | 2.20 |
| ./entries/259/method | string | exact |
| ./entries/259/quality | integer | 1 |
| ./entries/259/exact | boolean | true |
| ./entries/259/base_start | integer | 109740 |
| ./entries/259/base_end | integer | 109812 |
| ./entries/259/base_insns | integer | 23 |
| ./entries/259/target_insns | integer | 23 |
| ./entries/259/export_name_of_target | null |  |
| ./entries/259/note | string |  |
| ./entries/259/origin_version | string | 2.20 |
| ./entries/259/match | string | exact |
| ./entries/259/boundary_source | string | matched instruction window |
| ./entries/259/quality_class | string | exact |
| ./entries/260 | object | 18 |
| ./entries/260/name | string | set_graph_variable |
| ./entries/260/start | integer | 112804 |
| ./entries/260/end | integer | 112869 |
| ./entries/260/kind | string | transferred |
| ./entries/260/source_version | string | 2.20 |
| ./entries/260/method | string | exact |
| ./entries/260/quality | integer | 1 |
| ./entries/260/exact | boolean | true |
| ./entries/260/base_start | integer | 109816 |
| ./entries/260/base_end | integer | 109881 |
| ./entries/260/base_insns | integer | 19 |
| ./entries/260/target_insns | integer | 19 |
| ./entries/260/export_name_of_target | null |  |
| ./entries/260/note | string |  |
| ./entries/260/origin_version | string | 2.20 |
| ./entries/260/match | string | exact |
| ./entries/260/boundary_source | string | matched instruction window |
| ./entries/260/quality_class | string | exact |
| ./entries/261 | object | 18 |
| ./entries/261/name | string | fget_long |
| ./entries/261/start | integer | 115576 |
| ./entries/261/end | integer | 115613 |
| ./entries/261/kind | string | transferred |
| ./entries/261/source_version | string | 2.20 |
| ./entries/261/method | string | exact-monotonic |
| ./entries/261/quality | integer | 1 |
| ./entries/261/exact | boolean | true |
| ./entries/261/base_start | integer | 112588 |
| ./entries/261/base_end | integer | 112625 |
| ./entries/261/base_insns | integer | 17 |
| ./entries/261/target_insns | integer | 17 |
| ./entries/261/export_name_of_target | null |  |
| ./entries/261/note | string | unique inside neighbour bounds |
| ./entries/261/origin_version | string | 2.20 |
| ./entries/261/match | string | exact |
| ./entries/261/boundary_source | string | matched instruction window |
| ./entries/261/quality_class | string | exact |
| ./entries/262 | object | 18 |
| ./entries/262/name | string | run_graph_script |
| ./entries/262/start | integer | 115740 |
| ./entries/262/end | integer | 116090 |
| ./entries/262/kind | string | transferred |
| ./entries/262/source_version | string | 2.20 |
| ./entries/262/method | string | exact |
| ./entries/262/quality | integer | 1 |
| ./entries/262/exact | boolean | true |
| ./entries/262/base_start | integer | 112752 |
| ./entries/262/base_end | integer | 113102 |
| ./entries/262/base_insns | integer | 104 |
| ./entries/262/target_insns | integer | 104 |
| ./entries/262/export_name_of_target | null |  |
| ./entries/262/note | string |  |
| ./entries/262/origin_version | string | 2.20 |
| ./entries/262/match | string | exact |
| ./entries/262/boundary_source | string | matched instruction window |
| ./entries/262/quality_class | string | exact |
| ./entries/263 | object | 18 |
| ./entries/263/name | string | RunDialog_body |
| ./entries/263/start | integer | 116972 |
| ./entries/263/end | integer | 118640 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.20 |
| ./entries/263/method | string | fuzzy |
| ./entries/263/quality | number | 0.9971 |
| ./entries/263/exact | boolean | false |
| ./entries/263/base_start | integer | 113920 |
| ./entries/263/base_end | integer | 115588 |
| ./entries/263/base_insns | integer | 515 |
| ./entries/263/target_insns | integer | 518 |
| ./entries/263/export_name_of_target | null |  |
| ./entries/263/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/263/origin_version | string | 2.20 |
| ./entries/263/match | string | fuzzy |
| ./entries/263/boundary_source | string | matched instruction window |
| ./entries/263/quality_class | string | fuzzy |
| ./entries/264 | object | 18 |
| ./entries/264/name | string | SaveGameSlot |
| ./entries/264/start | integer | 118848 |
| ./entries/264/end | integer | 120356 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.20 |
| ./entries/264/method | string | export-anchor-fuzzy |
| ./entries/264/quality | number | 0.9881 |
| ./entries/264/exact | boolean | false |
| ./entries/264/base_start | integer | 115796 |
| ./entries/264/base_end | integer | 117272 |
| ./entries/264/base_insns | integer | 459 |
| ./entries/264/target_insns | integer | 466 |
| ./entries/264/export_name_of_target | string | SaveGameSlot |
| ./entries/264/note | string | base export SaveGameSlot -> target 0x1d040; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.20 |
| ./entries/264/match | string | fuzzy |
| ./entries/264/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/264/quality_class | string | fuzzy |
| ./entries/265 | object | 18 |
| ./entries/265/name | string | RestartGame_body_1cb60 |
| ./entries/265/start | integer | 120684 |
| ./entries/265/end | integer | 123761 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.20 |
| ./entries/265/method | string | fuzzy |
| ./entries/265/quality | number | 0.9964 |
| ./entries/265/exact | boolean | false |
| ./entries/265/base_start | integer | 117600 |
| ./entries/265/base_end | integer | 120665 |
| ./entries/265/base_insns | integer | 835 |
| ./entries/265/target_insns | integer | 839 |
| ./entries/265/export_name_of_target | null |  |
| ./entries/265/note | string | best similarity over ret-bounded windows at function starts (margin 0.927) |
| ./entries/265/origin_version | string | 2.20 |
| ./entries/265/match | string | fuzzy |
| ./entries/265/boundary_source | string | matched instruction window |
| ./entries/265/quality_class | string | fuzzy |
| ./entries/266 | object | 18 |
| ./entries/266/name | string | invscreen_body |
| ./entries/266/start | integer | 123800 |
| ./entries/266/end | integer | 128733 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.20 |
| ./entries/266/method | string | fuzzy |
| ./entries/266/quality | number | 0.9722 |
| ./entries/266/exact | boolean | false |
| ./entries/266/base_start | integer | 120668 |
| ./entries/266/base_end | integer | 125501 |
| ./entries/266/base_insns | integer | 981 |
| ./entries/266/target_insns | integer | 1000 |
| ./entries/266/export_name_of_target | null |  |
| ./entries/266/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/266/origin_version | string | 2.20 |
| ./entries/266/match | string | fuzzy |
| ./entries/266/boundary_source | string | matched instruction window |
| ./entries/266/quality_class | string | fuzzy |
| ./entries/267 | object | 18 |
| ./entries/267/name | string | invscreen |
| ./entries/267/start | integer | 128736 |
| ./entries/267/end | integer | 128797 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.20 |
| ./entries/267/method | string | exact |
| ./entries/267/quality | integer | 1 |
| ./entries/267/exact | boolean | true |
| ./entries/267/base_start | integer | 125504 |
| ./entries/267/base_end | integer | 125565 |
| ./entries/267/base_insns | integer | 22 |
| ./entries/267/target_insns | integer | 22 |
| ./entries/267/export_name_of_target | null |  |
| ./entries/267/note | string |  |
| ./entries/267/origin_version | string | 2.20 |
| ./entries/267/match | string | exact |
| ./entries/267/boundary_source | string | matched instruction window |
| ./entries/267/quality_class | string | exact |
| ./entries/268 | object | 18 |
| ./entries/268/name | string | InventoryScreen |
| ./entries/268/start | integer | 128800 |
| ./entries/268/end | integer | 128816 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.20 |
| ./entries/268/method | string | export-anchor-exact |
| ./entries/268/quality | integer | 1 |
| ./entries/268/exact | boolean | true |
| ./entries/268/base_start | integer | 125568 |
| ./entries/268/base_end | integer | 125584 |
| ./entries/268/base_insns | integer | 6 |
| ./entries/268/target_insns | integer | 6 |
| ./entries/268/export_name_of_target | string | InventoryScreen |
| ./entries/268/note | string | base export InventoryScreen -> target 0x1f720; end by next-prologue+last-ret |
| ./entries/268/origin_version | string | 2.20 |
| ./entries/268/match | string | exact |
| ./entries/268/boundary_source | string | matched instruction window |
| ./entries/268/quality_class | string | exact |
| ./entries/269 | object | 18 |
| ./entries/269/name | string | sc_invscreen |
| ./entries/269/start | integer | 128800 |
| ./entries/269/end | integer | 128816 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.20 |
| ./entries/269/method | string | export-anchor-exact |
| ./entries/269/quality | integer | 1 |
| ./entries/269/exact | boolean | true |
| ./entries/269/base_start | integer | 125568 |
| ./entries/269/base_end | integer | 125584 |
| ./entries/269/base_insns | integer | 6 |
| ./entries/269/target_insns | integer | 6 |
| ./entries/269/export_name_of_target | string | InventoryScreen |
| ./entries/269/note | string | base export InventoryScreen -> target 0x1f720; end by next-prologue+last-ret |
| ./entries/269/origin_version | string | 2.20 |
| ./entries/269/match | string | exact |
| ./entries/269/boundary_source | string | matched instruction window |
| ./entries/269/quality_class | string | exact |
| ./entries/270 | object | 13 |
| ./entries/270/name | string | SetInvDimensions |
| ./entries/270/start | integer | 128820 |
| ./entries/270/end | integer | 128850 |
| ./entries/270/kind | string | export-boundary |
| ./entries/270/source_version | string | 2.21 |
| ./entries/270/method | string | export-boundary |
| ./entries/270/quality | null |  |
| ./entries/270/exact | null |  |
| ./entries/270/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/270/origin_version | string | 2.21 |
| ./entries/270/match | string | export |
| ./entries/270/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/270/quality_class | string | boundary-only |
| ./entries/271 | object | 18 |
| ./entries/271/name | string | check_write_access |
| ./entries/271/start | integer | 135300 |
| ./entries/271/end | integer | 135469 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.20 |
| ./entries/271/method | string | exact |
| ./entries/271/quality | integer | 1 |
| ./entries/271/exact | boolean | true |
| ./entries/271/base_start | integer | 131604 |
| ./entries/271/base_end | integer | 131773 |
| ./entries/271/base_insns | integer | 58 |
| ./entries/271/target_insns | integer | 58 |
| ./entries/271/export_name_of_target | null |  |
| ./entries/271/note | string |  |
| ./entries/271/origin_version | string | 2.20 |
| ./entries/271/match | string | exact |
| ./entries/271/boundary_source | string | matched instruction window |
| ./entries/271/quality_class | string | exact |
| ./entries/272 | object | 18 |
| ./entries/272/name | string | do_main_cycle_body |
| ./entries/272/start | integer | 135552 |
| ./entries/272/end | integer | 135917 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.20 |
| ./entries/272/method | string | fuzzy |
| ./entries/272/quality | number | 0.9519 |
| ./entries/272/exact | boolean | false |
| ./entries/272/base_start | integer | 131856 |
| ./entries/272/base_end | integer | 132221 |
| ./entries/272/base_insns | integer | 89 |
| ./entries/272/target_insns | integer | 98 |
| ./entries/272/export_name_of_target | null |  |
| ./entries/272/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/272/origin_version | string | 2.20 |
| ./entries/272/match | string | fuzzy |
| ./entries/272/boundary_source | string | matched instruction window |
| ./entries/272/quality_class | string | fuzzy |
| ./entries/273 | object | 18 |
| ./entries/273/name | string | do_main_cycle |
| ./entries/273/start | integer | 135920 |
| ./entries/273/end | integer | 135969 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.20 |
| ./entries/273/method | string | exact |
| ./entries/273/quality | integer | 1 |
| ./entries/273/exact | boolean | true |
| ./entries/273/base_start | integer | 132224 |
| ./entries/273/base_end | integer | 132273 |
| ./entries/273/base_insns | integer | 19 |
| ./entries/273/target_insns | integer | 19 |
| ./entries/273/export_name_of_target | null |  |
| ./entries/273/note | string |  |
| ./entries/273/origin_version | string | 2.20 |
| ./entries/273/match | string | exact |
| ./entries/273/boundary_source | string | matched instruction window |
| ./entries/273/quality_class | string | exact |
| ./entries/274 | object | 18 |
| ./entries/274/name | string | init_cd_player |
| ./entries/274/start | integer | 135972 |
| ./entries/274/end | integer | 136081 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.20 |
| ./entries/274/method | string | exact |
| ./entries/274/quality | integer | 1 |
| ./entries/274/exact | boolean | true |
| ./entries/274/base_start | integer | 132276 |
| ./entries/274/base_end | integer | 132385 |
| ./entries/274/base_insns | integer | 29 |
| ./entries/274/target_insns | integer | 29 |
| ./entries/274/export_name_of_target | null |  |
| ./entries/274/note | string |  |
| ./entries/274/origin_version | string | 2.20 |
| ./entries/274/match | string | exact |
| ./entries/274/boundary_source | string | matched instruction window |
| ./entries/274/quality_class | string | exact |
| ./entries/275 | object | 18 |
| ./entries/275/name | string | GameStruct |
| ./entries/275/start | integer | 150836 |
| ./entries/275/end | integer | 150971 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.20 |
| ./entries/275/method | string | exact |
| ./entries/275/quality | integer | 1 |
| ./entries/275/exact | boolean | true |
| ./entries/275/base_start | integer | 146880 |
| ./entries/275/base_end | integer | 147015 |
| ./entries/275/base_insns | integer | 50 |
| ./entries/275/target_insns | integer | 50 |
| ./entries/275/export_name_of_target | null |  |
| ./entries/275/note | string |  |
| ./entries/275/origin_version | string | 2.20 |
| ./entries/275/match | string | exact |
| ./entries/275/boundary_source | string | matched instruction window |
| ./entries/275/quality_class | string | exact |
| ./entries/276 | object | 18 |
| ./entries/276/name | string | GameStruct |
| ./entries/276/start | integer | 150972 |
| ./entries/276/end | integer | 150996 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.20 |
| ./entries/276/method | string | exact-order |
| ./entries/276/quality | integer | 1 |
| ./entries/276/exact | boolean | true |
| ./entries/276/base_start | integer | 147016 |
| ./entries/276/base_end | integer | 147040 |
| ./entries/276/base_insns | integer | 12 |
| ./entries/276/target_insns | integer | 12 |
| ./entries/276/export_name_of_target | null |  |
| ./entries/276/note | string | order-preserving within anchored interval |
| ./entries/276/origin_version | string | 2.20 |
| ./entries/276/match | string | exact |
| ./entries/276/boundary_source | string | matched instruction window |
| ./entries/276/quality_class | string | exact |
| ./entries/277 | object | 18 |
| ./entries/277/name | string | is_valid_object |
| ./entries/277/start | integer | 151416 |
| ./entries/277/end | integer | 151468 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.20 |
| ./entries/277/method | string | exact |
| ./entries/277/quality | integer | 1 |
| ./entries/277/exact | boolean | true |
| ./entries/277/base_start | integer | 147460 |
| ./entries/277/base_end | integer | 147512 |
| ./entries/277/base_insns | integer | 22 |
| ./entries/277/target_insns | integer | 22 |
| ./entries/277/export_name_of_target | null |  |
| ./entries/277/note | string |  |
| ./entries/277/origin_version | string | 2.20 |
| ./entries/277/match | string | exact |
| ./entries/277/boundary_source | string | matched instruction window |
| ./entries/277/quality_class | string | exact |
| ./entries/278 | object | 18 |
| ./entries/278/name | string | is_valid_character |
| ./entries/278/start | integer | 151472 |
| ./entries/278/end | integer | 151520 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.20 |
| ./entries/278/method | string | exact |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 147516 |
| ./entries/278/base_end | integer | 147564 |
| ./entries/278/base_insns | integer | 21 |
| ./entries/278/target_insns | integer | 21 |
| ./entries/278/export_name_of_target | null |  |
| ./entries/278/note | string |  |
| ./entries/278/origin_version | string | 2.20 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/278/quality_class | string | exact |
| ./entries/279 | object | 18 |
| ./entries/279/name | string | GameSetup |
| ./entries/279/start | integer | 151624 |
| ./entries/279/end | integer | 151685 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.20 |
| ./entries/279/method | string | fuzzy |
| ./entries/279/quality | number | 0.8966 |
| ./entries/279/exact | boolean | false |
| ./entries/279/base_start | integer | 147668 |
| ./entries/279/base_end | integer | 147721 |
| ./entries/279/base_insns | integer | 14 |
| ./entries/279/target_insns | integer | 15 |
| ./entries/279/export_name_of_target | null |  |
| ./entries/279/note | string | best similarity over ret-bounded windows at function starts (margin 0.5119) |
| ./entries/279/origin_version | string | 2.20 |
| ./entries/279/match | string | fuzzy |
| ./entries/279/boundary_source | string | matched instruction window |
| ./entries/279/quality_class | string | fuzzy |
| ./entries/280 | object | 18 |
| ./entries/280/name | string | RoomStatus |
| ./entries/280/start | integer | 151688 |
| ./entries/280/end | integer | 151733 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.20 |
| ./entries/280/method | string | exact |
| ./entries/280/quality | integer | 1 |
| ./entries/280/exact | boolean | true |
| ./entries/280/base_start | integer | 147724 |
| ./entries/280/base_end | integer | 147769 |
| ./entries/280/base_insns | integer | 12 |
| ./entries/280/target_insns | integer | 12 |
| ./entries/280/export_name_of_target | null |  |
| ./entries/280/note | string |  |
| ./entries/280/origin_version | string | 2.20 |
| ./entries/280/match | string | exact |
| ./entries/280/boundary_source | string | matched instruction window |
| ./entries/280/quality_class | string | exact |
| ./entries/281 | object | 18 |
| ./entries/281/name | string | MouseCursor |
| ./entries/281/start | integer | 154692 |
| ./entries/281/end | integer | 154737 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.20 |
| ./entries/281/method | string | exact |
| ./entries/281/quality | integer | 1 |
| ./entries/281/exact | boolean | true |
| ./entries/281/base_start | integer | 150728 |
| ./entries/281/base_end | integer | 150773 |
| ./entries/281/base_insns | integer | 14 |
| ./entries/281/target_insns | integer | 14 |
| ./entries/281/export_name_of_target | null |  |
| ./entries/281/note | string |  |
| ./entries/281/origin_version | string | 2.20 |
| ./entries/281/match | string | exact |
| ./entries/281/boundary_source | string | matched instruction window |
| ./entries/281/quality_class | string | exact |
| ./entries/282 | object | 18 |
| ./entries/282/name | string | roomstruct |
| ./entries/282/start | integer | 154740 |
| ./entries/282/end | integer | 155231 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.20 |
| ./entries/282/method | string | exact |
| ./entries/282/quality | integer | 1 |
| ./entries/282/exact | boolean | true |
| ./entries/282/base_start | integer | 150776 |
| ./entries/282/base_end | integer | 151267 |
| ./entries/282/base_insns | integer | 113 |
| ./entries/282/target_insns | integer | 113 |
| ./entries/282/export_name_of_target | null |  |
| ./entries/282/note | string |  |
| ./entries/282/origin_version | string | 2.20 |
| ./entries/282/match | string | exact |
| ./entries/282/boundary_source | string | matched instruction window |
| ./entries/282/quality_class | string | exact |
| ./entries/283 | object | 18 |
| ./entries/283/name | string | InterfaceElement |
| ./entries/283/start | integer | 155232 |
| ./entries/283/end | integer | 155324 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.20 |
| ./entries/283/method | string | exact |
| ./entries/283/quality | integer | 1 |
| ./entries/283/exact | boolean | true |
| ./entries/283/base_start | integer | 151268 |
| ./entries/283/base_end | integer | 151360 |
| ./entries/283/base_insns | integer | 23 |
| ./entries/283/target_insns | integer | 23 |
| ./entries/283/export_name_of_target | null |  |
| ./entries/283/note | string |  |
| ./entries/283/origin_version | string | 2.20 |
| ./entries/283/match | string | exact |
| ./entries/283/boundary_source | string | matched instruction window |
| ./entries/283/quality_class | string | exact |
| ./entries/284 | object | 18 |
| ./entries/284/name | string | PolyPoints |
| ./entries/284/start | integer | 155328 |
| ./entries/284/end | integer | 155349 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.20 |
| ./entries/284/method | string | exact |
| ./entries/284/quality | integer | 1 |
| ./entries/284/exact | boolean | true |
| ./entries/284/base_start | integer | 151364 |
| ./entries/284/base_end | integer | 151385 |
| ./entries/284/base_insns | integer | 8 |
| ./entries/284/target_insns | integer | 8 |
| ./entries/284/export_name_of_target | null |  |
| ./entries/284/note | string |  |
| ./entries/284/origin_version | string | 2.20 |
| ./entries/284/match | string | exact |
| ./entries/284/boundary_source | string | matched instruction window |
| ./entries/284/quality_class | string | exact |
| ./entries/285 | object | 18 |
| ./entries/285/name | string | FullAnimation |
| ./entries/285/start | integer | 155352 |
| ./entries/285/end | integer | 155431 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.20 |
| ./entries/285/method | string | exact |
| ./entries/285/quality | integer | 1 |
| ./entries/285/exact | boolean | true |
| ./entries/285/base_start | integer | 151388 |
| ./entries/285/base_end | integer | 151467 |
| ./entries/285/base_insns | integer | 34 |
| ./entries/285/target_insns | integer | 34 |
| ./entries/285/export_name_of_target | null |  |
| ./entries/285/note | string |  |
| ./entries/285/origin_version | string | 2.20 |
| ./entries/285/match | string | exact |
| ./entries/285/boundary_source | string | matched instruction window |
| ./entries/285/quality_class | string | exact |
| ./entries/286 | object | 18 |
| ./entries/286/name | string | AnimationStruct |
| ./entries/286/start | integer | 155432 |
| ./entries/286/end | integer | 155465 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.20 |
| ./entries/286/method | string | exact |
| ./entries/286/quality | integer | 1 |
| ./entries/286/exact | boolean | true |
| ./entries/286/base_start | integer | 151468 |
| ./entries/286/base_end | integer | 151501 |
| ./entries/286/base_insns | integer | 11 |
| ./entries/286/target_insns | integer | 11 |
| ./entries/286/export_name_of_target | null |  |
| ./entries/286/note | string |  |
| ./entries/286/origin_version | string | 2.20 |
| ./entries/286/match | string | exact |
| ./entries/286/boundary_source | string | matched instruction window |
| ./entries/286/quality_class | string | exact |
| ./entries/287 | object | 18 |
| ./entries/287/name | string | sprstruc |
| ./entries/287/start | integer | 155468 |
| ./entries/287/end | integer | 155485 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.20 |
| ./entries/287/method | string | exact |
| ./entries/287/quality | integer | 1 |
| ./entries/287/exact | boolean | true |
| ./entries/287/base_start | integer | 151504 |
| ./entries/287/base_end | integer | 151521 |
| ./entries/287/base_insns | integer | 8 |
| ./entries/287/target_insns | integer | 8 |
| ./entries/287/export_name_of_target | null |  |
| ./entries/287/note | string |  |
| ./entries/287/origin_version | string | 2.20 |
| ./entries/287/match | string | exact |
| ./entries/287/boundary_source | string | matched instruction window |
| ./entries/287/quality_class | string | exact |
| ./entries/288 | object | 18 |
| ./entries/288/name | string | fixtof |
| ./entries/288/start | integer | 155496 |
| ./entries/288/end | integer | 155529 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.20 |
| ./entries/288/method | string | exact |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 151532 |
| ./entries/288/base_end | integer | 151565 |
| ./entries/288/base_insns | integer | 14 |
| ./entries/288/target_insns | integer | 14 |
| ./entries/288/export_name_of_target | null |  |
| ./entries/288/note | string |  |
| ./entries/288/origin_version | string | 2.20 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/288/quality_class | string | exact |
| ./entries/289 | object | 18 |
| ./entries/289/name | string | fixtoi |
| ./entries/289/start | integer | 155532 |
| ./entries/289/end | integer | 155568 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.20 |
| ./entries/289/method | string | exact-monotonic |
| ./entries/289/quality | integer | 1 |
| ./entries/289/exact | boolean | true |
| ./entries/289/base_start | integer | 151568 |
| ./entries/289/base_end | integer | 151604 |
| ./entries/289/base_insns | integer | 17 |
| ./entries/289/target_insns | integer | 17 |
| ./entries/289/export_name_of_target | null |  |
| ./entries/289/note | string | unique inside neighbour bounds |
| ./entries/289/origin_version | string | 2.20 |
| ./entries/289/match | string | exact |
| ./entries/289/boundary_source | string | matched instruction window |
| ./entries/289/quality_class | string | exact |
| ./entries/290 | object | 18 |
| ./entries/290/name | string | _getpixel |
| ./entries/290/start | integer | 155572 |
| ./entries/290/end | integer | 155631 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.20 |
| ./entries/290/method | string | exact |
| ./entries/290/quality | integer | 1 |
| ./entries/290/exact | boolean | true |
| ./entries/290/base_start | integer | 151608 |
| ./entries/290/base_end | integer | 151667 |
| ./entries/290/base_insns | integer | 27 |
| ./entries/290/target_insns | integer | 27 |
| ./entries/290/export_name_of_target | null |  |
| ./entries/290/note | string |  |
| ./entries/290/origin_version | string | 2.20 |
| ./entries/290/match | string | exact |
| ./entries/290/boundary_source | string | matched instruction window |
| ./entries/290/quality_class | string | exact |
| ./entries/291 | object | 18 |
| ./entries/291/name | string | _putpixel |
| ./entries/291/start | integer | 155632 |
| ./entries/291/end | integer | 155686 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.20 |
| ./entries/291/method | string | exact |
| ./entries/291/quality | integer | 1 |
| ./entries/291/exact | boolean | true |
| ./entries/291/base_start | integer | 151668 |
| ./entries/291/base_end | integer | 151722 |
| ./entries/291/base_insns | integer | 25 |
| ./entries/291/target_insns | integer | 25 |
| ./entries/291/export_name_of_target | null |  |
| ./entries/291/note | string |  |
| ./entries/291/origin_version | string | 2.20 |
| ./entries/291/match | string | exact |
| ./entries/291/boundary_source | string | matched instruction window |
| ./entries/291/quality_class | string | exact |
| ./entries/292 | object | 18 |
| ./entries/292/name | string | bmp_read_line |
| ./entries/292/start | integer | 155688 |
| ./entries/292/end | integer | 155726 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.20 |
| ./entries/292/method | string | exact |
| ./entries/292/quality | integer | 1 |
| ./entries/292/exact | boolean | true |
| ./entries/292/base_start | integer | 151724 |
| ./entries/292/base_end | integer | 151762 |
| ./entries/292/base_insns | integer | 20 |
| ./entries/292/target_insns | integer | 20 |
| ./entries/292/export_name_of_target | null |  |
| ./entries/292/note | string |  |
| ./entries/292/origin_version | string | 2.20 |
| ./entries/292/match | string | exact |
| ./entries/292/boundary_source | string | matched instruction window |
| ./entries/292/quality_class | string | exact |
| ./entries/293 | object | 18 |
| ./entries/293/name | string | bmp_write_line |
| ./entries/293/start | integer | 155728 |
| ./entries/293/end | integer | 155766 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.20 |
| ./entries/293/method | string | exact |
| ./entries/293/quality | integer | 1 |
| ./entries/293/exact | boolean | true |
| ./entries/293/base_start | integer | 151764 |
| ./entries/293/base_end | integer | 151802 |
| ./entries/293/base_insns | integer | 20 |
| ./entries/293/target_insns | integer | 20 |
| ./entries/293/export_name_of_target | null |  |
| ./entries/293/note | string |  |
| ./entries/293/origin_version | string | 2.20 |
| ./entries/293/match | string | exact |
| ./entries/293/boundary_source | string | matched instruction window |
| ./entries/293/quality_class | string | exact |
| ./entries/294 | object | 18 |
| ./entries/294/name | string | clear_to_color |
| ./entries/294/start | integer | 155768 |
| ./entries/294/end | integer | 155800 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.20 |
| ./entries/294/method | string | exact |
| ./entries/294/quality | integer | 1 |
| ./entries/294/exact | boolean | true |
| ./entries/294/base_start | integer | 151804 |
| ./entries/294/base_end | integer | 151836 |
| ./entries/294/base_insns | integer | 19 |
| ./entries/294/target_insns | integer | 19 |
| ./entries/294/export_name_of_target | null |  |
| ./entries/294/note | string |  |
| ./entries/294/origin_version | string | 2.20 |
| ./entries/294/match | string | exact |
| ./entries/294/boundary_source | string | matched instruction window |
| ./entries/294/quality_class | string | exact |
| ./entries/295 | object | 18 |
| ./entries/295/name | string | draw_sprite |
| ./entries/295/start | integer | 156068 |
| ./entries/295/end | integer | 156157 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.20 |
| ./entries/295/method | string | exact |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 152104 |
| ./entries/295/base_end | integer | 152193 |
| ./entries/295/base_insns | integer | 42 |
| ./entries/295/target_insns | integer | 42 |
| ./entries/295/export_name_of_target | null |  |
| ./entries/295/note | string |  |
| ./entries/295/origin_version | string | 2.20 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/295/quality_class | string | exact |
| ./entries/296 | object | 18 |
| ./entries/296/name | string | rectfill |
| ./entries/296/start | integer | 156160 |
| ./entries/296/end | integer | 156217 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.20 |
| ./entries/296/method | string | exact-monotonic |
| ./entries/296/quality | integer | 1 |
| ./entries/296/exact | boolean | true |
| ./entries/296/base_start | integer | 152196 |
| ./entries/296/base_end | integer | 152253 |
| ./entries/296/base_insns | integer | 28 |
| ./entries/296/target_insns | integer | 28 |
| ./entries/296/export_name_of_target | null |  |
| ./entries/296/note | string | unique inside neighbour bounds |
| ./entries/296/origin_version | string | 2.20 |
| ./entries/296/match | string | exact |
| ./entries/296/boundary_source | string | matched instruction window |
| ./entries/296/quality_class | string | exact |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | line |
| ./entries/297/start | integer | 156220 |
| ./entries/297/end | integer | 156277 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.20 |
| ./entries/297/method | string | exact-monotonic |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 152256 |
| ./entries/297/base_end | integer | 152313 |
| ./entries/297/base_insns | integer | 28 |
| ./entries/297/target_insns | integer | 28 |
| ./entries/297/export_name_of_target | null |  |
| ./entries/297/note | string | unique inside neighbour bounds |
| ./entries/297/origin_version | string | 2.20 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | matched instruction window |
| ./entries/297/quality_class | string | exact |
| ./entries/298 | object | 18 |
| ./entries/298/name | string | hline |
| ./entries/298/start | integer | 156280 |
| ./entries/298/end | integer | 156334 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.20 |
| ./entries/298/method | string | exact |
| ./entries/298/quality | integer | 1 |
| ./entries/298/exact | boolean | true |
| ./entries/298/base_start | integer | 152316 |
| ./entries/298/base_end | integer | 152370 |
| ./entries/298/base_insns | integer | 27 |
| ./entries/298/target_insns | integer | 27 |
| ./entries/298/export_name_of_target | null |  |
| ./entries/298/note | string |  |
| ./entries/298/origin_version | string | 2.20 |
| ./entries/298/match | string | exact |
| ./entries/298/boundary_source | string | matched instruction window |
| ./entries/298/quality_class | string | exact |
| ./entries/299 | object | 18 |
| ./entries/299/name | string | putpixel |
| ./entries/299/start | integer | 156336 |
| ./entries/299/end | integer | 156387 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.20 |
| ./entries/299/method | string | exact-monotonic |
| ./entries/299/quality | integer | 1 |
| ./entries/299/exact | boolean | true |
| ./entries/299/base_start | integer | 152372 |
| ./entries/299/base_end | integer | 152423 |
| ./entries/299/base_insns | integer | 26 |
| ./entries/299/target_insns | integer | 26 |
| ./entries/299/export_name_of_target | null |  |
| ./entries/299/note | string | unique inside neighbour bounds |
| ./entries/299/origin_version | string | 2.20 |
| ./entries/299/match | string | exact |
| ./entries/299/boundary_source | string | matched instruction window |
| ./entries/299/quality_class | string | exact |
| ./entries/300 | object | 18 |
| ./entries/300/name | string | getpixel |
| ./entries/300/start | integer | 156388 |
| ./entries/300/end | integer | 156439 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.20 |
| ./entries/300/method | string | exact-monotonic |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 152424 |
| ./entries/300/base_end | integer | 152475 |
| ./entries/300/base_insns | integer | 27 |
| ./entries/300/target_insns | integer | 27 |
| ./entries/300/export_name_of_target | null |  |
| ./entries/300/note | string | unique inside neighbour bounds |
| ./entries/300/origin_version | string | 2.20 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/300/quality_class | string | exact |
| ./entries/301 | object | 18 |
| ./entries/301/name | string | __my_wbutt |
| ./entries/301/start | integer | 161500 |
| ./entries/301/end | integer | 161596 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.20 |
| ./entries/301/method | string | exact |
| ./entries/301/quality | integer | 1 |
| ./entries/301/exact | boolean | true |
| ./entries/301/base_start | integer | 157536 |
| ./entries/301/base_end | integer | 157632 |
| ./entries/301/base_insns | integer | 38 |
| ./entries/301/target_insns | integer | 38 |
| ./entries/301/export_name_of_target | null |  |
| ./entries/301/note | string |  |
| ./entries/301/origin_version | string | 2.20 |
| ./entries/301/match | string | exact |
| ./entries/301/boundary_source | string | matched instruction window |
| ./entries/301/quality_class | string | exact |
| ./entries/302 | object | 18 |
| ./entries/302/name | string | multiply_up |
| ./entries/302/start | integer | 161660 |
| ./entries/302/end | integer | 161732 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.20 |
| ./entries/302/method | string | exact |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 157696 |
| ./entries/302/base_end | integer | 157768 |
| ./entries/302/base_insns | integer | 24 |
| ./entries/302/target_insns | integer | 24 |
| ./entries/302/export_name_of_target | null |  |
| ./entries/302/note | string |  |
| ./entries/302/origin_version | string | 2.20 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/302/quality_class | string | exact |
| ./entries/303 | object | 18 |
| ./entries/303/name | string | CSCIEraseWindow |
| ./entries/303/start | integer | 162108 |
| ./entries/303/end | integer | 162280 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.20 |
| ./entries/303/method | string | exact |
| ./entries/303/quality | integer | 1 |
| ./entries/303/exact | boolean | true |
| ./entries/303/base_start | integer | 158144 |
| ./entries/303/base_end | integer | 158316 |
| ./entries/303/base_insns | integer | 57 |
| ./entries/303/target_insns | integer | 57 |
| ./entries/303/export_name_of_target | null |  |
| ./entries/303/note | string |  |
| ./entries/303/origin_version | string | 2.20 |
| ./entries/303/match | string | exact |
| ./entries/303/boundary_source | string | matched instruction window |
| ./entries/303/quality_class | string | exact |
| ./entries/304 | object | 18 |
| ./entries/304/name | string | checkcontrols |
| ./entries/304/start | integer | 162284 |
| ./entries/304/end | integer | 162479 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.20 |
| ./entries/304/method | string | exact |
| ./entries/304/quality | integer | 1 |
| ./entries/304/exact | boolean | true |
| ./entries/304/base_start | integer | 158320 |
| ./entries/304/base_end | integer | 158515 |
| ./entries/304/base_insns | integer | 63 |
| ./entries/304/target_insns | integer | 63 |
| ./entries/304/export_name_of_target | null |  |
| ./entries/304/note | string |  |
| ./entries/304/origin_version | string | 2.20 |
| ./entries/304/match | string | exact |
| ./entries/304/boundary_source | string | matched instruction window |
| ./entries/304/quality_class | string | exact |
| ./entries/305 | object | 18 |
| ./entries/305/name | string | finddefaultcontrol |
| ./entries/305/start | integer | 162480 |
| ./entries/305/end | integer | 162625 |
| ./entries/305/kind | string | transferred |
| ./entries/305/source_version | string | 2.20 |
| ./entries/305/method | string | exact |
| ./entries/305/quality | integer | 1 |
| ./entries/305/exact | boolean | true |
| ./entries/305/base_start | integer | 158516 |
| ./entries/305/base_end | integer | 158661 |
| ./entries/305/base_insns | integer | 47 |
| ./entries/305/target_insns | integer | 47 |
| ./entries/305/export_name_of_target | null |  |
| ./entries/305/note | string |  |
| ./entries/305/origin_version | string | 2.20 |
| ./entries/305/match | string | exact |
| ./entries/305/boundary_source | string | matched instruction window |
| ./entries/305/quality_class | string | exact |
| ./entries/306 | object | 18 |
| ./entries/306/name | string | CSCIWaitMessage |
| ./entries/306/start | integer | 162628 |
| ./entries/306/end | integer | 163283 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.20 |
| ./entries/306/method | string | exact |
| ./entries/306/quality | integer | 1 |
| ./entries/306/exact | boolean | true |
| ./entries/306/base_start | integer | 158664 |
| ./entries/306/base_end | integer | 159319 |
| ./entries/306/base_insns | integer | 205 |
| ./entries/306/target_insns | integer | 205 |
| ./entries/306/export_name_of_target | null |  |
| ./entries/306/note | string |  |
| ./entries/306/origin_version | string | 2.20 |
| ./entries/306/match | string | exact |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/306/quality_class | string | exact |
| ./entries/307 | object | 18 |
| ./entries/307/name | string | CSCIDeleteControl |
| ./entries/307/start | integer | 164220 |
| ./entries/307/end | integer | 164277 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.20 |
| ./entries/307/method | string | exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 160256 |
| ./entries/307/base_end | integer | 160313 |
| ./entries/307/base_insns | integer | 17 |
| ./entries/307/target_insns | integer | 17 |
| ./entries/307/export_name_of_target | null |  |
| ./entries/307/note | string |  |
| ./entries/307/origin_version | string | 2.20 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/307/quality_class | string | exact |
| ./entries/308 | object | 18 |
| ./entries/308/name | string | CSCISendControlMessage |
| ./entries/308/start | integer | 164280 |
| ./entries/308/end | integer | 164403 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.20 |
| ./entries/308/method | string | exact |
| ./entries/308/quality | integer | 1 |
| ./entries/308/exact | boolean | true |
| ./entries/308/base_start | integer | 160316 |
| ./entries/308/base_end | integer | 160439 |
| ./entries/308/base_insns | integer | 47 |
| ./entries/308/target_insns | integer | 47 |
| ./entries/308/export_name_of_target | null |  |
| ./entries/308/note | string |  |
| ./entries/308/origin_version | string | 2.20 |
| ./entries/308/match | string | exact |
| ./entries/308/boundary_source | string | matched instruction window |
| ./entries/308/quality_class | string | exact |
| ./entries/309 | object | 18 |
| ./entries/309/name | string | loadgamedialog |
| ./entries/309/start | integer | 165360 |
| ./entries/309/end | integer | 165964 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.20 |
| ./entries/309/method | string | exact |
| ./entries/309/quality | integer | 1 |
| ./entries/309/exact | boolean | true |
| ./entries/309/base_start | integer | 161400 |
| ./entries/309/base_end | integer | 162004 |
| ./entries/309/base_insns | integer | 203 |
| ./entries/309/target_insns | integer | 203 |
| ./entries/309/export_name_of_target | null |  |
| ./entries/309/note | string |  |
| ./entries/309/origin_version | string | 2.20 |
| ./entries/309/match | string | exact |
| ./entries/309/boundary_source | string | matched instruction window |
| ./entries/309/quality_class | string | exact |
| ./entries/310 | object | 18 |
| ./entries/310/name | string | InputBox_body |
| ./entries/310/start | integer | 165968 |
| ./entries/310/end | integer | 166251 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.20 |
| ./entries/310/method | string | fuzzy |
| ./entries/310/quality | number | 0.9665 |
| ./entries/310/exact | boolean | false |
| ./entries/310/base_start | integer | 162008 |
| ./entries/310/base_end | integer | 162291 |
| ./entries/310/base_insns | integer | 101 |
| ./entries/310/target_insns | integer | 108 |
| ./entries/310/export_name_of_target | null |  |
| ./entries/310/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/310/origin_version | string | 2.20 |
| ./entries/310/match | string | fuzzy |
| ./entries/310/boundary_source | string | matched instruction window |
| ./entries/310/quality_class | string | fuzzy |
| ./entries/311 | object | 18 |
| ./entries/311/name | string | savegamedialog |
| ./entries/311/start | integer | 166352 |
| ./entries/311/end | integer | 168167 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.20 |
| ./entries/311/method | string | exact |
| ./entries/311/quality | integer | 1 |
| ./entries/311/exact | boolean | true |
| ./entries/311/base_start | integer | 162392 |
| ./entries/311/base_end | integer | 164207 |
| ./entries/311/base_insns | integer | 545 |
| ./entries/311/target_insns | integer | 545 |
| ./entries/311/export_name_of_target | null |  |
| ./entries/311/note | string |  |
| ./entries/311/origin_version | string | 2.20 |
| ./entries/311/match | string | exact |
| ./entries/311/boundary_source | string | matched instruction window |
| ./entries/311/quality_class | string | exact |
| ./entries/312 | object | 18 |
| ./entries/312/name | string | myscimessagebox |
| ./entries/312/start | integer | 168168 |
| ./entries/312/end | integer | 168445 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.20 |
| ./entries/312/method | string | exact |
| ./entries/312/quality | integer | 1 |
| ./entries/312/exact | boolean | true |
| ./entries/312/base_start | integer | 164208 |
| ./entries/312/base_end | integer | 164485 |
| ./entries/312/base_insns | integer | 93 |
| ./entries/312/target_insns | integer | 93 |
| ./entries/312/export_name_of_target | null |  |
| ./entries/312/note | string |  |
| ./entries/312/origin_version | string | 2.20 |
| ./entries/312/match | string | exact |
| ./entries/312/boundary_source | string | matched instruction window |
| ./entries/312/quality_class | string | exact |
| ./entries/313 | object | 18 |
| ./entries/313/name | string | introdialog |
| ./entries/313/start | integer | 168448 |
| ./entries/313/end | integer | 168797 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.20 |
| ./entries/313/method | string | exact |
| ./entries/313/quality | integer | 1 |
| ./entries/313/exact | boolean | true |
| ./entries/313/base_start | integer | 164488 |
| ./entries/313/base_end | integer | 164837 |
| ./entries/313/base_insns | integer | 118 |
| ./entries/313/target_insns | integer | 118 |
| ./entries/313/export_name_of_target | null |  |
| ./entries/313/note | string |  |
| ./entries/313/origin_version | string | 2.20 |
| ./entries/313/match | string | exact |
| ./entries/313/boundary_source | string | matched instruction window |
| ./entries/313/quality_class | string | exact |
| ./entries/314 | object | 18 |
| ./entries/314/name | string | quitdialog |
| ./entries/314/start | integer | 168800 |
| ./entries/314/end | integer | 168893 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.20 |
| ./entries/314/method | string | exact |
| ./entries/314/quality | integer | 1 |
| ./entries/314/exact | boolean | true |
| ./entries/314/base_start | integer | 164840 |
| ./entries/314/base_end | integer | 164933 |
| ./entries/314/base_insns | integer | 38 |
| ./entries/314/target_insns | integer | 38 |
| ./entries/314/export_name_of_target | null |  |
| ./entries/314/note | string |  |
| ./entries/314/origin_version | string | 2.20 |
| ./entries/314/match | string | exact |
| ./entries/314/boundary_source | string | matched instruction window |
| ./entries/314/quality_class | string | exact |
| ./entries/315 | object | 18 |
| ./entries/315/name | string | MyTextBox |
| ./entries/315/start | integer | 168896 |
| ./entries/315/end | integer | 169011 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.20 |
| ./entries/315/method | string | exact |
| ./entries/315/quality | integer | 1 |
| ./entries/315/exact | boolean | true |
| ./entries/315/base_start | integer | 164936 |
| ./entries/315/base_end | integer | 165051 |
| ./entries/315/base_insns | integer | 44 |
| ./entries/315/target_insns | integer | 44 |
| ./entries/315/export_name_of_target | null |  |
| ./entries/315/note | string |  |
| ./entries/315/origin_version | string | 2.20 |
| ./entries/315/match | string | exact |
| ./entries/315/boundary_source | string | matched instruction window |
| ./entries/315/quality_class | string | exact |
| ./entries/316 | object | 18 |
| ./entries/316/name | string | MyLabel |
| ./entries/316/start | integer | 169012 |
| ./entries/316/end | integer | 169107 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.20 |
| ./entries/316/method | string | exact |
| ./entries/316/quality | integer | 1 |
| ./entries/316/exact | boolean | true |
| ./entries/316/base_start | integer | 165052 |
| ./entries/316/base_end | integer | 165147 |
| ./entries/316/base_insns | integer | 37 |
| ./entries/316/target_insns | integer | 37 |
| ./entries/316/export_name_of_target | null |  |
| ./entries/316/note | string |  |
| ./entries/316/origin_version | string | 2.20 |
| ./entries/316/match | string | exact |
| ./entries/316/boundary_source | string | matched instruction window |
| ./entries/316/quality_class | string | exact |
| ./entries/317 | object | 18 |
| ./entries/317/name | string | MyListBox |
| ./entries/317/start | integer | 169108 |
| ./entries/317/end | integer | 169271 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.20 |
| ./entries/317/method | string | exact |
| ./entries/317/quality | integer | 1 |
| ./entries/317/exact | boolean | true |
| ./entries/317/base_start | integer | 165148 |
| ./entries/317/base_end | integer | 165311 |
| ./entries/317/base_insns | integer | 56 |
| ./entries/317/target_insns | integer | 56 |
| ./entries/317/export_name_of_target | null |  |
| ./entries/317/note | string |  |
| ./entries/317/origin_version | string | 2.20 |
| ./entries/317/match | string | exact |
| ./entries/317/boundary_source | string | matched instruction window |
| ./entries/317/quality_class | string | exact |
| ./entries/318 | object | 18 |
| ./entries/318/name | string | PushButton |
| ./entries/318/start | integer | 169272 |
| ./entries/318/end | integer | 169375 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.20 |
| ./entries/318/method | string | exact |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 165312 |
| ./entries/318/base_end | integer | 165415 |
| ./entries/318/base_insns | integer | 39 |
| ./entries/318/target_insns | integer | 39 |
| ./entries/318/export_name_of_target | null |  |
| ./entries/318/note | string |  |
| ./entries/318/origin_version | string | 2.20 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/318/quality_class | string | exact |
| ./entries/319 | object | 18 |
| ./entries/319/name | string | drawifneeded |
| ./entries/319/start | integer | 169376 |
| ./entries/319/end | integer | 169438 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.20 |
| ./entries/319/method | string | exact |
| ./entries/319/quality | integer | 1 |
| ./entries/319/exact | boolean | true |
| ./entries/319/base_start | integer | 165416 |
| ./entries/319/base_end | integer | 165478 |
| ./entries/319/base_insns | integer | 28 |
| ./entries/319/target_insns | integer | 28 |
| ./entries/319/export_name_of_target | null |  |
| ./entries/319/note | string |  |
| ./entries/319/origin_version | string | 2.20 |
| ./entries/319/match | string | exact |
| ./entries/319/boundary_source | string | matched instruction window |
| ./entries/319/quality_class | string | exact |
| ./entries/320 | object | 18 |
| ./entries/320/name | string | mouseisinarea |
| ./entries/320/start | integer | 169440 |
| ./entries/320/end | integer | 169556 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.20 |
| ./entries/320/method | string | exact |
| ./entries/320/quality | integer | 1 |
| ./entries/320/exact | boolean | true |
| ./entries/320/base_start | integer | 165480 |
| ./entries/320/base_end | integer | 165596 |
| ./entries/320/base_insns | integer | 42 |
| ./entries/320/target_insns | integer | 42 |
| ./entries/320/export_name_of_target | null |  |
| ./entries/320/note | string |  |
| ./entries/320/origin_version | string | 2.20 |
| ./entries/320/match | string | exact |
| ./entries/320/boundary_source | string | matched instruction window |
| ./entries/320/quality_class | string | exact |
| ./entries/321 | object | 18 |
| ./entries/321/name | string | NewControl |
| ./entries/321/start | integer | 169560 |
| ./entries/321/end | integer | 169589 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.20 |
| ./entries/321/method | string | exact |
| ./entries/321/quality | integer | 1 |
| ./entries/321/exact | boolean | true |
| ./entries/321/base_start | integer | 165600 |
| ./entries/321/base_end | integer | 165629 |
| ./entries/321/base_insns | integer | 11 |
| ./entries/321/target_insns | integer | 11 |
| ./entries/321/export_name_of_target | null |  |
| ./entries/321/note | string |  |
| ./entries/321/origin_version | string | 2.20 |
| ./entries/321/match | string | exact |
| ./entries/321/boundary_source | string | matched instruction window |
| ./entries/321/quality_class | string | exact |
| ./entries/322 | object | 18 |
| ./entries/322/name | string | rectfill |
| ./entries/322/start | integer | 169592 |
| ./entries/322/end | integer | 169649 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.20 |
| ./entries/322/method | string | exact-monotonic |
| ./entries/322/quality | integer | 1 |
| ./entries/322/exact | boolean | true |
| ./entries/322/base_start | integer | 165632 |
| ./entries/322/base_end | integer | 165689 |
| ./entries/322/base_insns | integer | 28 |
| ./entries/322/target_insns | integer | 28 |
| ./entries/322/export_name_of_target | null |  |
| ./entries/322/note | string | unique inside neighbour bounds |
| ./entries/322/origin_version | string | 2.20 |
| ./entries/322/match | string | exact |
| ./entries/322/boundary_source | string | matched instruction window |
| ./entries/322/quality_class | string | exact |
| ./entries/323 | object | 18 |
| ./entries/323/name | string | pressedon |
| ./entries/323/start | integer | 170132 |
| ./entries/323/end | integer | 170145 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.20 |
| ./entries/323/method | string | exact-monotonic |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 166172 |
| ./entries/323/base_end | integer | 166185 |
| ./entries/323/base_insns | integer | 8 |
| ./entries/323/target_insns | integer | 8 |
| ./entries/323/export_name_of_target | null |  |
| ./entries/323/note | string | unique inside neighbour bounds |
| ./entries/323/origin_version | string | 2.20 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/323/quality_class | string | exact |
| ./entries/324 | object | 18 |
| ./entries/324/name | string | processmessage |
| ./entries/324/start | integer | 170444 |
| ./entries/324/end | integer | 170474 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.20 |
| ./entries/324/method | string | exact-monotonic |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 166484 |
| ./entries/324/base_end | integer | 166514 |
| ./entries/324/base_insns | integer | 15 |
| ./entries/324/target_insns | integer | 15 |
| ./entries/324/export_name_of_target | null |  |
| ./entries/324/note | string | unique inside neighbour bounds |
| ./entries/324/origin_version | string | 2.20 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/324/quality_class | string | exact |
| ./entries/325 | object | 18 |
| ./entries/325/name | string | draw |
| ./entries/325/start | integer | 170492 |
| ./entries/325/end | integer | 170807 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.20 |
| ./entries/325/method | string | exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 166532 |
| ./entries/325/base_end | integer | 166847 |
| ./entries/325/base_insns | integer | 114 |
| ./entries/325/target_insns | integer | 114 |
| ./entries/325/export_name_of_target | null |  |
| ./entries/325/note | string |  |
| ./entries/325/origin_version | string | 2.20 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/325/quality_class | string | exact |
| ./entries/326 | object | 18 |
| ./entries/326/name | string | processmessage |
| ./entries/326/start | integer | 170876 |
| ./entries/326/end | integer | 171471 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.20 |
| ./entries/326/method | string | exact |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | boolean | true |
| ./entries/326/base_start | integer | 166916 |
| ./entries/326/base_end | integer | 167511 |
| ./entries/326/base_insns | integer | 199 |
| ./entries/326/target_insns | integer | 199 |
| ./entries/326/export_name_of_target | null |  |
| ./entries/326/note | string |  |
| ./entries/326/origin_version | string | 2.20 |
| ./entries/326/match | string | exact |
| ./entries/326/boundary_source | string | matched instruction window |
| ./entries/326/quality_class | string | exact |
| ./entries/327 | object | 18 |
| ./entries/327/name | string | additem |
| ./entries/327/start | integer | 171472 |
| ./entries/327/end | integer | 171582 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.20 |
| ./entries/327/method | string | exact |
| ./entries/327/quality | integer | 1 |
| ./entries/327/exact | boolean | true |
| ./entries/327/base_start | integer | 167512 |
| ./entries/327/base_end | integer | 167622 |
| ./entries/327/base_insns | integer | 39 |
| ./entries/327/target_insns | integer | 39 |
| ./entries/327/export_name_of_target | null |  |
| ./entries/327/note | string |  |
| ./entries/327/origin_version | string | 2.20 |
| ./entries/327/match | string | exact |
| ./entries/327/boundary_source | string | matched instruction window |
| ./entries/327/quality_class | string | exact |
| ./entries/328 | object | 18 |
| ./entries/328/name | string | pressedon |
| ./entries/328/start | integer | 171584 |
| ./entries/328/end | integer | 171867 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.20 |
| ./entries/328/method | string | exact |
| ./entries/328/quality | integer | 1 |
| ./entries/328/exact | boolean | true |
| ./entries/328/base_start | integer | 167624 |
| ./entries/328/base_end | integer | 167907 |
| ./entries/328/base_insns | integer | 105 |
| ./entries/328/target_insns | integer | 105 |
| ./entries/328/export_name_of_target | null |  |
| ./entries/328/note | string |  |
| ./entries/328/origin_version | string | 2.20 |
| ./entries/328/match | string | exact |
| ./entries/328/boundary_source | string | matched instruction window |
| ./entries/328/quality_class | string | exact |
| ./entries/329 | object | 18 |
| ./entries/329/name | string | clearlist |
| ./entries/329/start | integer | 172768 |
| ./entries/329/end | integer | 172839 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.20 |
| ./entries/329/method | string | exact |
| ./entries/329/quality | integer | 1 |
| ./entries/329/exact | boolean | true |
| ./entries/329/base_start | integer | 168808 |
| ./entries/329/base_end | integer | 168879 |
| ./entries/329/base_insns | integer | 25 |
| ./entries/329/target_insns | integer | 25 |
| ./entries/329/export_name_of_target | null |  |
| ./entries/329/note | string |  |
| ./entries/329/origin_version | string | 2.20 |
| ./entries/329/match | string | exact |
| ./entries/329/boundary_source | string | matched instruction window |
| ./entries/329/quality_class | string | exact |
| ./entries/330 | object | 18 |
| ./entries/330/name | string | pressedon |
| ./entries/330/start | integer | 172940 |
| ./entries/330/end | integer | 173135 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.20 |
| ./entries/330/method | string | exact |
| ./entries/330/quality | integer | 1 |
| ./entries/330/exact | boolean | true |
| ./entries/330/base_start | integer | 168980 |
| ./entries/330/base_end | integer | 169175 |
| ./entries/330/base_insns | integer | 75 |
| ./entries/330/target_insns | integer | 75 |
| ./entries/330/export_name_of_target | null |  |
| ./entries/330/note | string |  |
| ./entries/330/origin_version | string | 2.20 |
| ./entries/330/match | string | exact |
| ./entries/330/boundary_source | string | matched instruction window |
| ./entries/330/quality_class | string | exact |
| ./entries/331 | object | 18 |
| ./entries/331/name | string | drawandmouse |
| ./entries/331/start | integer | 173672 |
| ./entries/331/end | integer | 173729 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.20 |
| ./entries/331/method | string | exact |
| ./entries/331/quality | integer | 1 |
| ./entries/331/exact | boolean | true |
| ./entries/331/base_start | integer | 169712 |
| ./entries/331/base_end | integer | 169769 |
| ./entries/331/base_insns | integer | 26 |
| ./entries/331/target_insns | integer | 26 |
| ./entries/331/export_name_of_target | null |  |
| ./entries/331/note | string |  |
| ./entries/331/origin_version | string | 2.20 |
| ./entries/331/match | string | exact |
| ./entries/331/boundary_source | string | matched instruction window |
| ./entries/331/quality_class | string | exact |
| ./entries/332 | object | 18 |
| ./entries/332/name | string | line |
| ./entries/332/start | integer | 173788 |
| ./entries/332/end | integer | 173845 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.20 |
| ./entries/332/method | string | exact-monotonic |
| ./entries/332/quality | integer | 1 |
| ./entries/332/exact | boolean | true |
| ./entries/332/base_start | integer | 169828 |
| ./entries/332/base_end | integer | 169885 |
| ./entries/332/base_insns | integer | 28 |
| ./entries/332/target_insns | integer | 28 |
| ./entries/332/export_name_of_target | null |  |
| ./entries/332/note | string | unique inside neighbour bounds |
| ./entries/332/origin_version | string | 2.20 |
| ./entries/332/match | string | exact |
| ./entries/332/boundary_source | string | matched instruction window |
| ./entries/332/quality_class | string | exact |
| ./entries/333 | object | 18 |
| ./entries/333/name | string | GetLanguageString_body_29818 |
| ./entries/333/start | integer | 173968 |
| ./entries/333/end | integer | 174479 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.20 |
| ./entries/333/method | string | fuzzy |
| ./entries/333/quality | number | 0.9873 |
| ./entries/333/exact | boolean | false |
| ./entries/333/base_start | integer | 170008 |
| ./entries/333/base_end | integer | 170519 |
| ./entries/333/base_insns | integer | 155 |
| ./entries/333/target_insns | integer | 159 |
| ./entries/333/export_name_of_target | null |  |
| ./entries/333/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/333/origin_version | string | 2.20 |
| ./entries/333/match | string | fuzzy |
| ./entries/333/boundary_source | string | matched instruction window |
| ./entries/333/quality_class | string | fuzzy |
| ./entries/334 | object | 18 |
| ./entries/334/name | string | init_language_text |
| ./entries/334/start | integer | 174740 |
| ./entries/334/end | integer | 174969 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.20 |
| ./entries/334/method | string | exact |
| ./entries/334/quality | integer | 1 |
| ./entries/334/exact | boolean | true |
| ./entries/334/base_start | integer | 170780 |
| ./entries/334/base_end | integer | 171009 |
| ./entries/334/base_insns | integer | 70 |
| ./entries/334/target_insns | integer | 70 |
| ./entries/334/export_name_of_target | null |  |
| ./entries/334/note | string |  |
| ./entries/334/origin_version | string | 2.20 |
| ./entries/334/match | string | exact |
| ./entries/334/boundary_source | string | matched instruction window |
| ./entries/334/quality_class | string | exact |
| ./entries/335 | object | 18 |
| ./entries/335/name | string | draw_box |
| ./entries/335/start | integer | 175000 |
| ./entries/335/end | integer | 175733 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.20 |
| ./entries/335/method | string | exact |
| ./entries/335/quality | integer | 1 |
| ./entries/335/exact | boolean | true |
| ./entries/335/base_start | integer | 171040 |
| ./entries/335/base_end | integer | 171773 |
| ./entries/335/base_insns | integer | 211 |
| ./entries/335/target_insns | integer | 211 |
| ./entries/335/export_name_of_target | null |  |
| ./entries/335/note | string |  |
| ./entries/335/origin_version | string | 2.20 |
| ./entries/335/match | string | exact |
| ./entries/335/boundary_source | string | matched instruction window |
| ./entries/335/quality_class | string | exact |
| ./entries/336 | object | 18 |
| ./entries/336/name | string | restore_backup_line |
| ./entries/336/start | integer | 175736 |
| ./entries/336/end | integer | 175909 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.20 |
| ./entries/336/method | string | exact |
| ./entries/336/quality | integer | 1 |
| ./entries/336/exact | boolean | true |
| ./entries/336/base_start | integer | 171776 |
| ./entries/336/base_end | integer | 171949 |
| ./entries/336/base_insns | integer | 52 |
| ./entries/336/target_insns | integer | 52 |
| ./entries/336/export_name_of_target | null |  |
| ./entries/336/note | string |  |
| ./entries/336/origin_version | string | 2.20 |
| ./entries/336/match | string | exact |
| ./entries/336/boundary_source | string | matched instruction window |
| ./entries/336/quality_class | string | exact |
| ./entries/337 | object | 18 |
| ./entries/337/name | string | set_text_color |
| ./entries/337/start | integer | 175912 |
| ./entries/337/end | integer | 175958 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.20 |
| ./entries/337/method | string | exact |
| ./entries/337/quality | integer | 1 |
| ./entries/337/exact | boolean | true |
| ./entries/337/base_start | integer | 171952 |
| ./entries/337/base_end | integer | 171998 |
| ./entries/337/base_insns | integer | 16 |
| ./entries/337/target_insns | integer | 16 |
| ./entries/337/export_name_of_target | null |  |
| ./entries/337/note | string |  |
| ./entries/337/origin_version | string | 2.20 |
| ./entries/337/match | string | exact |
| ./entries/337/boundary_source | string | matched instruction window |
| ./entries/337/quality_class | string | exact |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | draw_text_centre |
| ./entries/338/start | integer | 175960 |
| ./entries/338/end | integer | 176017 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.20 |
| ./entries/338/method | string | exact |
| ./entries/338/quality | integer | 1 |
| ./entries/338/exact | boolean | true |
| ./entries/338/base_start | integer | 172000 |
| ./entries/338/base_end | integer | 172057 |
| ./entries/338/base_insns | integer | 23 |
| ./entries/338/target_insns | integer | 23 |
| ./entries/338/export_name_of_target | null |  |
| ./entries/338/note | string |  |
| ./entries/338/origin_version | string | 2.20 |
| ./entries/338/match | string | exact |
| ./entries/338/boundary_source | string | matched instruction window |
| ./entries/338/quality_class | string | exact |
| ./entries/339 | object | 18 |
| ./entries/339/name | string | cgetch |
| ./entries/339/start | integer | 176020 |
| ./entries/339/end | integer | 176069 |
| ./entries/339/kind | string | transferred |
| ./entries/339/source_version | string | 2.20 |
| ./entries/339/method | string | exact |
| ./entries/339/quality | integer | 1 |
| ./entries/339/exact | boolean | true |
| ./entries/339/base_start | integer | 172060 |
| ./entries/339/base_end | integer | 172109 |
| ./entries/339/base_insns | integer | 18 |
| ./entries/339/target_insns | integer | 18 |
| ./entries/339/export_name_of_target | null |  |
| ./entries/339/note | string |  |
| ./entries/339/origin_version | string | 2.20 |
| ./entries/339/match | string | exact |
| ./entries/339/boundary_source | string | matched instruction window |
| ./entries/339/quality_class | string | exact |
| ./entries/340 | object | 18 |
| ./entries/340/name | string | domessagebox |
| ./entries/340/start | integer | 177752 |
| ./entries/340/end | integer | 177982 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.20 |
| ./entries/340/method | string | exact |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | boolean | true |
| ./entries/340/base_start | integer | 173792 |
| ./entries/340/base_end | integer | 174022 |
| ./entries/340/base_insns | integer | 79 |
| ./entries/340/target_insns | integer | 79 |
| ./entries/340/export_name_of_target | null |  |
| ./entries/340/note | string |  |
| ./entries/340/origin_version | string | 2.20 |
| ./entries/340/match | string | exact |
| ./entries/340/boundary_source | string | matched instruction window |
| ./entries/340/quality_class | string | exact |
| ./entries/341 | object | 18 |
| ./entries/341/name | string | setupmain |
| ./entries/341/start | integer | 178840 |
| ./entries/341/end | integer | 180566 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.20 |
| ./entries/341/method | string | exact |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | boolean | true |
| ./entries/341/base_start | integer | 174880 |
| ./entries/341/base_end | integer | 176606 |
| ./entries/341/base_insns | integer | 500 |
| ./entries/341/target_insns | integer | 500 |
| ./entries/341/export_name_of_target | null |  |
| ./entries/341/note | string |  |
| ./entries/341/origin_version | string | 2.20 |
| ./entries/341/match | string | exact |
| ./entries/341/boundary_source | string | matched instruction window |
| ./entries/341/quality_class | string | exact |
| ./entries/342 | object | 18 |
| ./entries/342/name | string | GetLanguageString_body_2b840 |
| ./entries/342/start | integer | 182200 |
| ./entries/342/end | integer | 182432 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.20 |
| ./entries/342/method | string | exact |
| ./entries/342/quality | integer | 1 |
| ./entries/342/exact | boolean | true |
| ./entries/342/base_start | integer | 178240 |
| ./entries/342/base_end | integer | 178472 |
| ./entries/342/base_insns | integer | 70 |
| ./entries/342/target_insns | integer | 70 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string |  |
| ./entries/342/origin_version | string | 2.20 |
| ./entries/342/match | string | exact |
| ./entries/342/boundary_source | string | matched instruction window |
| ./entries/342/quality_class | string | exact |
| ./entries/343 | object | 18 |
| ./entries/343/name | string | GetLanguageString |
| ./entries/343/start | integer | 182628 |
| ./entries/343/end | integer | 182709 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.20 |
| ./entries/343/method | string | exact |
| ./entries/343/quality | integer | 1 |
| ./entries/343/exact | boolean | true |
| ./entries/343/base_start | integer | 178668 |
| ./entries/343/base_end | integer | 178749 |
| ./entries/343/base_insns | integer | 30 |
| ./entries/343/target_insns | integer | 30 |
| ./entries/343/export_name_of_target | null |  |
| ./entries/343/note | string | same name as export registered at 0x1afd4 |
| ./entries/343/origin_version | string | 2.20 |
| ./entries/343/match | string | exact |
| ./entries/343/boundary_source | string | matched instruction window |
| ./entries/343/quality_class | string | exact |
| ./entries/344 | object | 18 |
| ./entries/344/name | string | poll_mp3_body_2bbe8 |
| ./entries/344/start | integer | 183136 |
| ./entries/344/end | integer | 183884 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.20 |
| ./entries/344/method | string | exact |
| ./entries/344/quality | integer | 1 |
| ./entries/344/exact | boolean | true |
| ./entries/344/base_start | integer | 179176 |
| ./entries/344/base_end | integer | 179924 |
| ./entries/344/base_insns | integer | 174 |
| ./entries/344/target_insns | integer | 174 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string |  |
| ./entries/344/origin_version | string | 2.20 |
| ./entries/344/match | string | exact |
| ./entries/344/boundary_source | string | matched instruction window |
| ./entries/344/quality_class | string | exact |
| ./entries/345 | object | 18 |
| ./entries/345/name | string | poll_mp3_body_2c4f4 |
| ./entries/345/start | integer | 185452 |
| ./entries/345/end | integer | 185589 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.20 |
| ./entries/345/method | string | exact |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | boolean | true |
| ./entries/345/base_start | integer | 181492 |
| ./entries/345/base_end | integer | 181629 |
| ./entries/345/base_insns | integer | 30 |
| ./entries/345/target_insns | integer | 30 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string |  |
| ./entries/345/origin_version | string | 2.20 |
| ./entries/345/match | string | exact |
| ./entries/345/boundary_source | string | matched instruction window |
| ./entries/345/quality_class | string | exact |
| ./entries/346 | object | 18 |
| ./entries/346/name | string | GetLanguageString_body_2c580 |
| ./entries/346/start | integer | 185592 |
| ./entries/346/end | integer | 185596 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.20 |
| ./entries/346/method | string | exact-monotonic |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 181632 |
| ./entries/346/base_end | integer | 181636 |
| ./entries/346/base_insns | integer | 4 |
| ./entries/346/target_insns | integer | 4 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string | unique inside neighbour bounds |
| ./entries/346/origin_version | string | 2.20 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/346/quality_class | string | exact |
| ./entries/347 | object | 18 |
| ./entries/347/name | string | cd_installed |
| ./entries/347/start | integer | 185600 |
| ./entries/347/end | integer | 185681 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.20 |
| ./entries/347/method | string | exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 181640 |
| ./entries/347/base_end | integer | 181721 |
| ./entries/347/base_insns | integer | 24 |
| ./entries/347/target_insns | integer | 24 |
| ./entries/347/export_name_of_target | null |  |
| ./entries/347/note | string |  |
| ./entries/347/origin_version | string | 2.20 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/347/quality_class | string | exact |
| ./entries/348 | object | 18 |
| ./entries/348/name | string | cd_getversion |
| ./entries/348/start | integer | 185684 |
| ./entries/348/end | integer | 185753 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.20 |
| ./entries/348/method | string | exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 181724 |
| ./entries/348/base_end | integer | 181793 |
| ./entries/348/base_insns | integer | 19 |
| ./entries/348/target_insns | integer | 19 |
| ./entries/348/export_name_of_target | null |  |
| ./entries/348/note | string |  |
| ./entries/348/origin_version | string | 2.20 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/348/quality_class | string | exact |
| ./entries/349 | object | 18 |
| ./entries/349/name | string | cd_getdriveletters |
| ./entries/349/start | integer | 185756 |
| ./entries/349/end | integer | 185849 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.20 |
| ./entries/349/method | string | exact |
| ./entries/349/quality | integer | 1 |
| ./entries/349/exact | boolean | true |
| ./entries/349/base_start | integer | 181796 |
| ./entries/349/base_end | integer | 181889 |
| ./entries/349/base_insns | integer | 28 |
| ./entries/349/target_insns | integer | 28 |
| ./entries/349/export_name_of_target | null |  |
| ./entries/349/note | string |  |
| ./entries/349/origin_version | string | 2.20 |
| ./entries/349/match | string | exact |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/349/quality_class | string | exact |
| ./entries/350 | object | 18 |
| ./entries/350/name | string | cd_sendrequest |
| ./entries/350/start | integer | 185852 |
| ./entries/350/end | integer | 185986 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.20 |
| ./entries/350/method | string | exact |
| ./entries/350/quality | integer | 1 |
| ./entries/350/exact | boolean | true |
| ./entries/350/base_start | integer | 181892 |
| ./entries/350/base_end | integer | 182026 |
| ./entries/350/base_insns | integer | 40 |
| ./entries/350/target_insns | integer | 40 |
| ./entries/350/export_name_of_target | null |  |
| ./entries/350/note | string |  |
| ./entries/350/origin_version | string | 2.20 |
| ./entries/350/match | string | exact |
| ./entries/350/boundary_source | string | matched instruction window |
| ./entries/350/quality_class | string | exact |
| ./entries/351 | object | 18 |
| ./entries/351/name | string | cd_ioctl |
| ./entries/351/start | integer | 185988 |
| ./entries/351/end | integer | 186138 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.20 |
| ./entries/351/method | string | exact |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 182028 |
| ./entries/351/base_end | integer | 182178 |
| ./entries/351/base_insns | integer | 44 |
| ./entries/351/target_insns | integer | 44 |
| ./entries/351/export_name_of_target | null |  |
| ./entries/351/note | string |  |
| ./entries/351/origin_version | string | 2.20 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/351/quality_class | string | exact |
| ./entries/352 | object | 18 |
| ./entries/352/name | string | cd_ioctloutput |
| ./entries/352/start | integer | 186140 |
| ./entries/352/end | integer | 186162 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.20 |
| ./entries/352/method | string | exact |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 182180 |
| ./entries/352/base_end | integer | 182202 |
| ./entries/352/base_insns | integer | 11 |
| ./entries/352/target_insns | integer | 11 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string |  |
| ./entries/352/origin_version | string | 2.20 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/352/quality_class | string | exact |
| ./entries/353 | object | 18 |
| ./entries/353/name | string | cd_ioctlinput |
| ./entries/353/start | integer | 186164 |
| ./entries/353/end | integer | 186186 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.20 |
| ./entries/353/method | string | exact |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 182204 |
| ./entries/353/base_end | integer | 182226 |
| ./entries/353/base_insns | integer | 11 |
| ./entries/353/target_insns | integer | 11 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string |  |
| ./entries/353/origin_version | string | 2.20 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/353/quality_class | string | exact |
| ./entries/354 | object | 18 |
| ./entries/354/name | string | cd_driverinit |
| ./entries/354/start | integer | 186188 |
| ./entries/354/end | integer | 186216 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.20 |
| ./entries/354/method | string | exact |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 182228 |
| ./entries/354/base_end | integer | 182256 |
| ./entries/354/base_insns | integer | 10 |
| ./entries/354/target_insns | integer | 10 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string |  |
| ./entries/354/origin_version | string | 2.20 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/354/quality_class | string | exact |
| ./entries/355 | object | 18 |
| ./entries/355/name | string | cd_driverclose |
| ./entries/355/start | integer | 186220 |
| ./entries/355/end | integer | 186248 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.20 |
| ./entries/355/method | string | exact |
| ./entries/355/quality | integer | 1 |
| ./entries/355/exact | boolean | true |
| ./entries/355/base_start | integer | 182260 |
| ./entries/355/base_end | integer | 182288 |
| ./entries/355/base_insns | integer | 10 |
| ./entries/355/target_insns | integer | 10 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string |  |
| ./entries/355/origin_version | string | 2.20 |
| ./entries/355/match | string | exact |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/355/quality_class | string | exact |
| ./entries/356 | object | 18 |
| ./entries/356/name | string | cd_getstatus |
| ./entries/356/start | integer | 186252 |
| ./entries/356/end | integer | 186316 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.20 |
| ./entries/356/method | string | exact |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 182292 |
| ./entries/356/base_end | integer | 182356 |
| ./entries/356/base_insns | integer | 27 |
| ./entries/356/target_insns | integer | 27 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string |  |
| ./entries/356/origin_version | string | 2.20 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/356/quality_class | string | exact |
| ./entries/357 | object | 18 |
| ./entries/357/name | string | cd_stopmusic |
| ./entries/357/start | integer | 186320 |
| ./entries/357/end | integer | 186348 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.20 |
| ./entries/357/method | string | exact |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 182360 |
| ./entries/357/base_end | integer | 182388 |
| ./entries/357/base_insns | integer | 10 |
| ./entries/357/target_insns | integer | 10 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string |  |
| ./entries/357/origin_version | string | 2.20 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/357/quality_class | string | exact |
| ./entries/358 | object | 18 |
| ./entries/358/name | string | cd_resumemusic |
| ./entries/358/start | integer | 186352 |
| ./entries/358/end | integer | 186380 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.20 |
| ./entries/358/method | string | exact |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | boolean | true |
| ./entries/358/base_start | integer | 182392 |
| ./entries/358/base_end | integer | 182420 |
| ./entries/358/base_insns | integer | 10 |
| ./entries/358/target_insns | integer | 10 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string |  |
| ./entries/358/origin_version | string | 2.20 |
| ./entries/358/match | string | exact |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/358/quality_class | string | exact |
| ./entries/359 | object | 18 |
| ./entries/359/name | string | cd_eject |
| ./entries/359/start | integer | 186384 |
| ./entries/359/end | integer | 186422 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.20 |
| ./entries/359/method | string | exact |
| ./entries/359/quality | integer | 1 |
| ./entries/359/exact | boolean | true |
| ./entries/359/base_start | integer | 182424 |
| ./entries/359/base_end | integer | 182462 |
| ./entries/359/base_insns | integer | 14 |
| ./entries/359/target_insns | integer | 14 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string |  |
| ./entries/359/origin_version | string | 2.20 |
| ./entries/359/match | string | exact |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/359/quality_class | string | exact |
| ./entries/360 | object | 18 |
| ./entries/360/name | string | cd_uneject |
| ./entries/360/start | integer | 186424 |
| ./entries/360/end | integer | 186469 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.20 |
| ./entries/360/method | string | exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 182464 |
| ./entries/360/base_end | integer | 182509 |
| ./entries/360/base_insns | integer | 15 |
| ./entries/360/target_insns | integer | 15 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string |  |
| ./entries/360/origin_version | string | 2.20 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/360/quality_class | string | exact |
| ./entries/361 | object | 18 |
| ./entries/361/name | string | cd_getlastsector |
| ./entries/361/start | integer | 186472 |
| ./entries/361/end | integer | 186537 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.20 |
| ./entries/361/method | string | exact |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 182512 |
| ./entries/361/base_end | integer | 182577 |
| ./entries/361/base_insns | integer | 22 |
| ./entries/361/target_insns | integer | 22 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string |  |
| ./entries/361/origin_version | string | 2.20 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/361/quality_class | string | exact |
| ./entries/362 | object | 18 |
| ./entries/362/name | string | cd_getlasttrack |
| ./entries/362/start | integer | 186540 |
| ./entries/362/end | integer | 186569 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.20 |
| ./entries/362/method | string | exact |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 182580 |
| ./entries/362/base_end | integer | 182609 |
| ./entries/362/base_insns | integer | 12 |
| ./entries/362/target_insns | integer | 12 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string |  |
| ./entries/362/origin_version | string | 2.20 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/362/quality_class | string | exact |
| ./entries/363 | object | 18 |
| ./entries/363/name | string | cd_gettrackaddr |
| ./entries/363/start | integer | 186572 |
| ./entries/363/end | integer | 186645 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.20 |
| ./entries/363/method | string | exact |
| ./entries/363/quality | integer | 1 |
| ./entries/363/exact | boolean | true |
| ./entries/363/base_start | integer | 182612 |
| ./entries/363/base_end | integer | 182685 |
| ./entries/363/base_insns | integer | 23 |
| ./entries/363/target_insns | integer | 23 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string |  |
| ./entries/363/origin_version | string | 2.20 |
| ./entries/363/match | string | exact |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/363/quality_class | string | exact |
| ./entries/364 | object | 18 |
| ./entries/364/name | string | cd_isplayingaudio |
| ./entries/364/start | integer | 186648 |
| ./entries/364/end | integer | 186689 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.20 |
| ./entries/364/method | string | exact |
| ./entries/364/quality | integer | 1 |
| ./entries/364/exact | boolean | true |
| ./entries/364/base_start | integer | 182688 |
| ./entries/364/base_end | integer | 182729 |
| ./entries/364/base_insns | integer | 16 |
| ./entries/364/target_insns | integer | 16 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string |  |
| ./entries/364/origin_version | string | 2.20 |
| ./entries/364/match | string | exact |
| ./entries/364/boundary_source | string | matched instruction window |
| ./entries/364/quality_class | string | exact |
| ./entries/365 | object | 18 |
| ./entries/365/name | string | cd_playtrack |
| ./entries/365/start | integer | 186692 |
| ./entries/365/end | integer | 186813 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.20 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 182732 |
| ./entries/365/base_end | integer | 182853 |
| ./entries/365/base_insns | integer | 38 |
| ./entries/365/target_insns | integer | 38 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.20 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/365/quality_class | string | exact |
| ./entries/366 | object | 18 |
| ./entries/366/name | string | CD_IOCTL |
| ./entries/366/start | integer | 186848 |
| ./entries/366/end | integer | 186881 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.20 |
| ./entries/366/method | string | exact |
| ./entries/366/quality | integer | 1 |
| ./entries/366/exact | boolean | true |
| ./entries/366/base_start | integer | 182888 |
| ./entries/366/base_end | integer | 182921 |
| ./entries/366/base_insns | integer | 12 |
| ./entries/366/target_insns | integer | 12 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string |  |
| ./entries/366/origin_version | string | 2.20 |
| ./entries/366/match | string | exact |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/366/quality_class | string | exact |
| ./entries/367 | object | 18 |
| ./entries/367/name | string | CD_DEVINFO |
| ./entries/367/start | integer | 186884 |
| ./entries/367/end | integer | 186905 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.20 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 182924 |
| ./entries/367/base_end | integer | 182945 |
| ./entries/367/base_insns | integer | 10 |
| ./entries/367/target_insns | integer | 10 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.20 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/367/quality_class | string | exact |
| ./entries/368 | object | 18 |
| ./entries/368/name | string | GetLanguageString_body_32a48 |
| ./entries/368/start | integer | 211392 |
| ./entries/368/end | integer | 211673 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.20 |
| ./entries/368/method | string | exact |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | boolean | true |
| ./entries/368/base_start | integer | 207432 |
| ./entries/368/base_end | integer | 207713 |
| ./entries/368/base_insns | integer | 99 |
| ./entries/368/target_insns | integer | 99 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string |  |
| ./entries/368/origin_version | string | 2.20 |
| ./entries/368/match | string | exact |
| ./entries/368/boundary_source | string | matched instruction window |
| ./entries/368/quality_class | string | exact |
| ./entries/369 | object | 18 |
| ./entries/369/name | string | GetLanguageString_body_32b64 |
| ./entries/369/start | integer | 211676 |
| ./entries/369/end | integer | 211700 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.20 |
| ./entries/369/method | string | exact |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 207716 |
| ./entries/369/base_end | integer | 207740 |
| ./entries/369/base_insns | integer | 10 |
| ./entries/369/target_insns | integer | 10 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string |  |
| ./entries/369/origin_version | string | 2.20 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/369/quality_class | string | exact |
| ./entries/370 | object | 18 |
| ./entries/370/name | string | insert |
| ./entries/370/start | integer | 233092 |
| ./entries/370/end | integer | 233816 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.20 |
| ./entries/370/method | string | exact |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/base_start | integer | 229132 |
| ./entries/370/base_end | integer | 229856 |
| ./entries/370/base_insns | integer | 198 |
| ./entries/370/target_insns | integer | 198 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string |  |
| ./entries/370/origin_version | string | 2.20 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/370/quality_class | string | exact |
| ./entries/371 | object | 18 |
| ./entries/371/name | string | _delete |
| ./entries/371/start | integer | 233820 |
| ./entries/371/end | integer | 234643 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.20 |
| ./entries/371/method | string | exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 229860 |
| ./entries/371/base_end | integer | 230683 |
| ./entries/371/base_insns | integer | 205 |
| ./entries/371/target_insns | integer | 205 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string |  |
| ./entries/371/origin_version | string | 2.20 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/371/quality_class | string | exact |
| ./entries/372 | object | 18 |
| ./entries/372/name | string | myputc |
| ./entries/372/start | integer | 235400 |
| ./entries/372/end | integer | 235489 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.20 |
| ./entries/372/method | string | exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 231440 |
| ./entries/372/base_end | integer | 231529 |
| ./entries/372/base_insns | integer | 27 |
| ./entries/372/target_insns | integer | 27 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string |  |
| ./entries/372/origin_version | string | 2.20 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/372/quality_class | string | exact |
| ./entries/373 | object | 18 |
| ./entries/373/name | string | lzwexpand_to_mem_body |
| ./entries/373/start | integer | 235512 |
| ./entries/373/end | integer | 235914 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.20 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 231552 |
| ./entries/373/base_end | integer | 231954 |
| ./entries/373/base_insns | integer | 131 |
| ./entries/373/target_insns | integer | 131 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.20 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/373/quality_class | string | exact |
| ./entries/374 | object | 18 |
| ./entries/374/name | string | lzwexpand_to_mem |
| ./entries/374/start | integer | 235916 |
| ./entries/374/end | integer | 235985 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.20 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 231956 |
| ./entries/374/base_end | integer | 232025 |
| ./entries/374/base_insns | integer | 23 |
| ./entries/374/target_insns | integer | 23 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.20 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/374/quality_class | string | exact |
| ./entries/375 | object | 18 |
| ./entries/375/name | string | intr |
| ./entries/375/start | integer | 258904 |
| ./entries/375/end | integer | 259040 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.20 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 254944 |
| ./entries/375/base_end | integer | 255080 |
| ./entries/375/base_insns | integer | 34 |
| ./entries/375/target_insns | integer | 34 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.20 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/375/quality_class | string | exact |
| ./entries/376 | object | 18 |
| ./entries/376/name | string | mgetgraphpos |
| ./entries/376/start | integer | 259080 |
| ./entries/376/end | integer | 259509 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.20 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 255120 |
| ./entries/376/base_end | integer | 255549 |
| ./entries/376/base_insns | integer | 116 |
| ./entries/376/target_insns | integer | 116 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.20 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/376/quality_class | string | exact |
| ./entries/377 | object | 18 |
| ./entries/377/name | string | domouse |
| ./entries/377/start | integer | 259512 |
| ./entries/377/end | integer | 260204 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.20 |
| ./entries/377/method | string | exact |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/base_start | integer | 255552 |
| ./entries/377/base_end | integer | 256244 |
| ./entries/377/base_insns | integer | 199 |
| ./entries/377/target_insns | integer | 199 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string |  |
| ./entries/377/origin_version | string | 2.20 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/377/quality_class | string | exact |
| ./entries/378 | object | 18 |
| ./entries/378/name | string | ismouseinbox |
| ./entries/378/start | integer | 260208 |
| ./entries/378/end | integer | 260297 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.20 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 256248 |
| ./entries/378/base_end | integer | 256337 |
| ./entries/378/base_insns | integer | 32 |
| ./entries/378/target_insns | integer | 32 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.20 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/378/quality_class | string | exact |
| ./entries/379 | object | 18 |
| ./entries/379/name | string | mfreemem |
| ./entries/379/start | integer | 260300 |
| ./entries/379/end | integer | 260389 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.20 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 256340 |
| ./entries/379/base_end | integer | 256429 |
| ./entries/379/base_insns | integer | 28 |
| ./entries/379/target_insns | integer | 28 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.20 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/379/quality_class | string | exact |
| ./entries/380 | object | 18 |
| ./entries/380/name | string | mnewcursor |
| ./entries/380/start | integer | 260392 |
| ./entries/380/end | integer | 260434 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.20 |
| ./entries/380/method | string | exact |
| ./entries/380/quality | integer | 1 |
| ./entries/380/exact | boolean | true |
| ./entries/380/base_start | integer | 256432 |
| ./entries/380/base_end | integer | 256474 |
| ./entries/380/base_insns | integer | 15 |
| ./entries/380/target_insns | integer | 15 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string |  |
| ./entries/380/origin_version | string | 2.20 |
| ./entries/380/match | string | exact |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/380/quality_class | string | exact |
| ./entries/381 | object | 18 |
| ./entries/381/name | string | mgetbutton |
| ./entries/381/start | integer | 260556 |
| ./entries/381/end | integer | 260749 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.20 |
| ./entries/381/method | string | exact |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 256596 |
| ./entries/381/base_end | integer | 256789 |
| ./entries/381/base_insns | integer | 40 |
| ./entries/381/target_insns | integer | 40 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string |  |
| ./entries/381/origin_version | string | 2.20 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/381/quality_class | string | exact |
| ./entries/382 | object | 18 |
| ./entries/382/name | string | mbutrelease |
| ./entries/382/start | integer | 260752 |
| ./entries/382/end | integer | 260841 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.20 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 256792 |
| ./entries/382/base_end | integer | 256881 |
| ./entries/382/base_insns | integer | 20 |
| ./entries/382/target_insns | integer | 20 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.20 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/382/quality_class | string | exact |
| ./entries/383 | object | 18 |
| ./entries/383/name | string | misbuttondown |
| ./entries/383/start | integer | 260844 |
| ./entries/383/end | integer | 260925 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.20 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 256884 |
| ./entries/383/base_end | integer | 256965 |
| ./entries/383/base_insns | integer | 25 |
| ./entries/383/target_insns | integer | 25 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.20 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/383/quality_class | string | exact |
| ./entries/384 | object | 18 |
| ./entries/384/name | string | mgetbuttonmask |
| ./entries/384/start | integer | 260928 |
| ./entries/384/end | integer | 260969 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.20 |
| ./entries/384/method | string | exact |
| ./entries/384/quality | integer | 1 |
| ./entries/384/exact | boolean | true |
| ./entries/384/base_start | integer | 256968 |
| ./entries/384/base_end | integer | 257009 |
| ./entries/384/base_insns | integer | 13 |
| ./entries/384/target_insns | integer | 13 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string |  |
| ./entries/384/origin_version | string | 2.20 |
| ./entries/384/match | string | exact |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/384/quality_class | string | exact |
| ./entries/385 | object | 18 |
| ./entries/385/name | string | mconfine |
| ./entries/385/start | integer | 260972 |
| ./entries/385/end | integer | 261096 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.20 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 257012 |
| ./entries/385/base_end | integer | 257136 |
| ./entries/385/base_insns | integer | 30 |
| ./entries/385/target_insns | integer | 30 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.20 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/385/quality_class | string | exact |
| ./entries/386 | object | 18 |
| ./entries/386/name | string | mgraphconfine |
| ./entries/386/start | integer | 261100 |
| ./entries/386/end | integer | 261206 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.20 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 257140 |
| ./entries/386/base_end | integer | 257246 |
| ./entries/386/base_insns | integer | 26 |
| ./entries/386/target_insns | integer | 26 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.20 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/386/quality_class | string | exact |
| ./entries/387 | object | 18 |
| ./entries/387/name | string | mgetpos |
| ./entries/387/start | integer | 261208 |
| ./entries/387/end | integer | 261286 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.20 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 257248 |
| ./entries/387/base_end | integer | 257326 |
| ./entries/387/base_insns | integer | 21 |
| ./entries/387/target_insns | integer | 21 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.20 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/387/quality_class | string | exact |
| ./entries/388 | object | 18 |
| ./entries/388/name | string | msetpos |
| ./entries/388/start | integer | 261288 |
| ./entries/388/end | integer | 261352 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.20 |
| ./entries/388/method | string | exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 257328 |
| ./entries/388/base_end | integer | 257392 |
| ./entries/388/base_insns | integer | 17 |
| ./entries/388/target_insns | integer | 17 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string |  |
| ./entries/388/origin_version | string | 2.20 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/388/quality_class | string | exact |
| ./entries/389 | object | 18 |
| ./entries/389/name | string | msetgraphpos |
| ./entries/389/start | integer | 261356 |
| ./entries/389/end | integer | 261808 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.20 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 257396 |
| ./entries/389/base_end | integer | 257848 |
| ./entries/389/base_insns | integer | 122 |
| ./entries/389/target_insns | integer | 122 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.20 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/389/quality_class | string | exact |
| ./entries/390 | object | 18 |
| ./entries/390/name | string | mchangestyle |
| ./entries/390/start | integer | 261812 |
| ./entries/390/end | integer | 261867 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.20 |
| ./entries/390/method | string | exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 257852 |
| ./entries/390/base_end | integer | 257907 |
| ./entries/390/base_insns | integer | 14 |
| ./entries/390/target_insns | integer | 14 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string |  |
| ./entries/390/origin_version | string | 2.20 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/390/quality_class | string | exact |
| ./entries/391 | object | 18 |
| ./entries/391/name | string | mshow |
| ./entries/391/start | integer | 261868 |
| ./entries/391/end | integer | 261896 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.20 |
| ./entries/391/method | string | exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 257908 |
| ./entries/391/base_end | integer | 257936 |
| ./entries/391/base_insns | integer | 9 |
| ./entries/391/target_insns | integer | 9 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string |  |
| ./entries/391/origin_version | string | 2.20 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/391/quality_class | string | exact |
| ./entries/392 | object | 18 |
| ./entries/392/name | string | mhide |
| ./entries/392/start | integer | 261900 |
| ./entries/392/end | integer | 261928 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.20 |
| ./entries/392/method | string | exact |
| ./entries/392/quality | integer | 1 |
| ./entries/392/exact | boolean | true |
| ./entries/392/base_start | integer | 257940 |
| ./entries/392/base_end | integer | 257968 |
| ./entries/392/base_insns | integer | 9 |
| ./entries/392/target_insns | integer | 9 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string |  |
| ./entries/392/origin_version | string | 2.20 |
| ./entries/392/match | string | exact |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/392/quality_class | string | exact |
| ./entries/393 | object | 18 |
| ./entries/393/name | string | msethotspot |
| ./entries/393/start | integer | 261932 |
| ./entries/393/end | integer | 261952 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.20 |
| ./entries/393/method | string | exact |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 257972 |
| ./entries/393/base_end | integer | 257992 |
| ./entries/393/base_insns | integer | 8 |
| ./entries/393/target_insns | integer | 8 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string |  |
| ./entries/393/origin_version | string | 2.20 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/393/quality_class | string | exact |
| ./entries/394 | object | 18 |
| ./entries/394/name | string | minstalled |
| ./entries/394/start | integer | 261956 |
| ./entries/394/end | integer | 262013 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.20 |
| ./entries/394/method | string | exact |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 257996 |
| ./entries/394/base_end | integer | 258053 |
| ./entries/394/base_insns | integer | 18 |
| ./entries/394/target_insns | integer | 18 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string |  |
| ./entries/394/origin_version | string | 2.20 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/394/quality_class | string | exact |
| ./entries/395 | object | 18 |
| ./entries/395/name | string | can_see_from |
| ./entries/395/start | integer | 264140 |
| ./entries/395/end | integer | 264233 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.20 |
| ./entries/395/method | string | exact |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 260180 |
| ./entries/395/base_end | integer | 260273 |
| ./entries/395/base_insns | integer | 28 |
| ./entries/395/target_insns | integer | 28 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string |  |
| ./entries/395/origin_version | string | 2.20 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/395/quality_class | string | exact |
| ./entries/396 | object | 18 |
| ./entries/396/name | string | try_this_square |
| ./entries/396/start | integer | 264896 |
| ./entries/396/end | integer | 265870 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.20 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 260936 |
| ./entries/396/base_end | integer | 261910 |
| ./entries/396/base_insns | integer | 303 |
| ./entries/396/target_insns | integer | 303 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.20 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/396/quality_class | string | exact |
| ./entries/397 | object | 18 |
| ./entries/397/name | string | __find_route |
| ./entries/397/start | integer | 265892 |
| ./entries/397/end | integer | 266257 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.20 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 261932 |
| ./entries/397/base_end | integer | 262297 |
| ./entries/397/base_insns | integer | 118 |
| ./entries/397/target_insns | integer | 118 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.20 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/397/quality_class | string | exact |
| ./entries/398 | object | 18 |
| ./entries/398/name | string | fixtoi |
| ./entries/398/start | integer | 268720 |
| ./entries/398/end | integer | 268756 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.20 |
| ./entries/398/method | string | exact-monotonic |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 264712 |
| ./entries/398/base_end | integer | 264748 |
| ./entries/398/base_insns | integer | 17 |
| ./entries/398/target_insns | integer | 17 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string | unique inside neighbour bounds |
| ./entries/398/origin_version | string | 2.20 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/398/quality_class | string | exact |
| ./entries/399 | object | 18 |
| ./entries/399/name | string | getpixel |
| ./entries/399/start | integer | 268832 |
| ./entries/399/end | integer | 268883 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.20 |
| ./entries/399/method | string | exact-monotonic |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 264824 |
| ./entries/399/base_end | integer | 264875 |
| ./entries/399/base_insns | integer | 27 |
| ./entries/399/target_insns | integer | 27 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string | unique inside neighbour bounds |
| ./entries/399/origin_version | string | 2.20 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/399/quality_class | string | exact |
| ./entries/400 | object | 18 |
| ./entries/400/name | string | fget_long |
| ./entries/400/start | integer | 269304 |
| ./entries/400/end | integer | 269341 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.20 |
| ./entries/400/method | string | exact-monotonic |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 265296 |
| ./entries/400/base_end | integer | 265333 |
| ./entries/400/base_insns | integer | 17 |
| ./entries/400/target_insns | integer | 17 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string | unique inside neighbour bounds |
| ./entries/400/origin_version | string | 2.20 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/400/quality_class | string | exact |
| ./entries/401 | object | 18 |
| ./entries/401/name | string | load_script_configuration |
| ./entries/401/start | integer | 269440 |
| ./entries/401/end | integer | 269553 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.20 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 265432 |
| ./entries/401/base_end | integer | 265545 |
| ./entries/401/base_insns | integer | 41 |
| ./entries/401/target_insns | integer | 41 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.20 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/401/quality_class | string | exact |
| ./entries/402 | object | 18 |
| ./entries/402/name | string | save_script_configuration |
| ./entries/402/start | integer | 269556 |
| ./entries/402/end | integer | 269573 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.20 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 265548 |
| ./entries/402/base_end | integer | 265565 |
| ./entries/402/base_insns | integer | 7 |
| ./entries/402/target_insns | integer | 7 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.20 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/402/quality_class | string | exact |
| ./entries/403 | object | 18 |
| ./entries/403/name | string | vga256_body_46abc |
| ./entries/403/start | integer | 293476 |
| ./entries/403/end | integer | 294421 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.20 |
| ./entries/403/method | string | exact |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 289468 |
| ./entries/403/base_end | integer | 290413 |
| ./entries/403/base_insns | integer | 229 |
| ./entries/403/target_insns | integer | 229 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string |  |
| ./entries/403/origin_version | string | 2.20 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/403/quality_class | string | exact |
| ./entries/404 | object | 18 |
| ./entries/404/name | string | vga256_body_47354 |
| ./entries/404/start | integer | 295676 |
| ./entries/404/end | integer | 296723 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.20 |
| ./entries/404/method | string | exact |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 291668 |
| ./entries/404/base_end | integer | 292715 |
| ./entries/404/base_insns | integer | 269 |
| ./entries/404/target_insns | integer | 269 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string |  |
| ./entries/404/origin_version | string | 2.20 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/404/quality_class | string | exact |
| ./entries/405 | object | 18 |
| ./entries/405/name | string | CaptureScreen_body_482b4 |
| ./entries/405/start | integer | 299612 |
| ./entries/405/end | integer | 299634 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.20 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 295604 |
| ./entries/405/base_end | integer | 295626 |
| ./entries/405/base_insns | integer | 6 |
| ./entries/405/target_insns | integer | 6 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.20 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/405/quality_class | string | exact |
| ./entries/406 | object | 18 |
| ./entries/406/name | string | wfreesprites_body |
| ./entries/406/start | integer | 299636 |
| ./entries/406/end | integer | 299804 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.20 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 295628 |
| ./entries/406/base_end | integer | 295796 |
| ./entries/406/base_insns | integer | 66 |
| ./entries/406/target_insns | integer | 66 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.20 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/406/quality_class | string | exact |
| ./entries/407 | object | 18 |
| ./entries/407/name | string | wputblock_body |
| ./entries/407/start | integer | 308168 |
| ./entries/407/end | integer | 309285 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.20 |
| ./entries/407/method | string | exact |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 304160 |
| ./entries/407/base_end | integer | 305277 |
| ./entries/407/base_insns | integer | 329 |
| ./entries/407/target_insns | integer | 329 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string |  |
| ./entries/407/origin_version | string | 2.20 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/407/quality_class | string | exact |
| ./entries/408 | object | 18 |
| ./entries/408/name | string | can_see_from_body |
| ./entries/408/start | integer | 320872 |
| ./entries/408/end | integer | 321660 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.20 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 316864 |
| ./entries/408/base_end | integer | 317652 |
| ./entries/408/base_insns | integer | 279 |
| ./entries/408/target_insns | integer | 279 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.20 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/408/quality_class | string | exact |
| ./entries/409 | object | 18 |
| ./entries/409/name | string | UpdatePalette_body |
| ./entries/409/start | integer | 325928 |
| ./entries/409/end | integer | 326109 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.20 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 321920 |
| ./entries/409/base_end | integer | 322101 |
| ./entries/409/base_insns | integer | 58 |
| ./entries/409/target_insns | integer | 58 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.20 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/409/quality_class | string | exact |
| ./entries/410 | object | 18 |
| ./entries/410/name | string | my_fade_out_body |
| ./entries/410/start | integer | 326140 |
| ./entries/410/end | integer | 326159 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.20 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 322132 |
| ./entries/410/base_end | integer | 322151 |
| ./entries/410/base_insns | integer | 6 |
| ./entries/410/target_insns | integer | 6 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.20 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/410/quality_class | string | exact |
| ./entries/411 | object | 18 |
| ./entries/411/name | string | __my_wbutt_body_4f04c |
| ./entries/411/start | integer | 327668 |
| ./entries/411/end | integer | 327830 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.20 |
| ./entries/411/method | string | exact |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 323660 |
| ./entries/411/base_end | integer | 323822 |
| ./entries/411/base_insns | integer | 71 |
| ./entries/411/target_insns | integer | 71 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string |  |
| ./entries/411/origin_version | string | 2.20 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/411/quality_class | string | exact |
| ./entries/412 | object | 18 |
| ./entries/412/name | string | set_game_speed_body |
| ./entries/412/start | integer | 330184 |
| ./entries/412/end | integer | 330394 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.20 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 326176 |
| ./entries/412/base_end | integer | 326386 |
| ./entries/412/base_insns | integer | 72 |
| ./entries/412/target_insns | integer | 72 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.20 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/412/quality_class | string | exact |
| ./entries/413 | object | 18 |
| ./entries/413/name | string | SetSoundVolume_body |
| ./entries/413/start | integer | 349968 |
| ./entries/413/end | integer | 350148 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.20 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 345960 |
| ./entries/413/base_end | integer | 346140 |
| ./entries/413/base_insns | integer | 61 |
| ./entries/413/target_insns | integer | 61 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.20 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/413/quality_class | string | exact |
| ./entries/414 | object | 18 |
| ./entries/414/name | string | play_sound_body_54820 |
| ./entries/414/start | integer | 350152 |
| ./entries/414/end | integer | 350239 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.20 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 346144 |
| ./entries/414/base_end | integer | 346231 |
| ./entries/414/base_insns | integer | 33 |
| ./entries/414/target_insns | integer | 33 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.20 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/414/quality_class | string | exact |
| ./entries/415 | object | 18 |
| ./entries/415/name | string | play_sound_body_5494c |
| ./entries/415/start | integer | 350452 |
| ./entries/415/end | integer | 350531 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.20 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 346444 |
| ./entries/415/base_end | integer | 346523 |
| ./entries/415/base_insns | integer | 31 |
| ./entries/415/target_insns | integer | 31 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.20 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/415/quality_class | string | exact |
| ./entries/416 | object | 18 |
| ./entries/416/name | string | play_sound_body_5499c |
| ./entries/416/start | integer | 350532 |
| ./entries/416/end | integer | 350680 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.20 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 346524 |
| ./entries/416/base_end | integer | 346672 |
| ./entries/416/base_insns | integer | 54 |
| ./entries/416/target_insns | integer | 54 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.20 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/416/quality_class | string | exact |
| ./entries/417 | object | 18 |
| ./entries/417/name | string | IsSoundPlaying_body |
| ./entries/417/start | integer | 351284 |
| ./entries/417/end | integer | 351325 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.20 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 347276 |
| ./entries/417/base_end | integer | 347317 |
| ./entries/417/base_insns | integer | 14 |
| ./entries/417/target_insns | integer | 14 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.20 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/417/quality_class | string | exact |
| ./entries/418 | object | 18 |
| ./entries/418/name | string | SaveScreenShot_body |
| ./entries/418/start | integer | 375936 |
| ./entries/418/end | integer | 376037 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.20 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 371928 |
| ./entries/418/base_end | integer | 372029 |
| ./entries/418/base_insns | integer | 42 |
| ./entries/418/target_insns | integer | 42 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.20 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/418/quality_class | string | exact |
| ./entries/419 | object | 18 |
| ./entries/419/name | string | stopmusic_body_5e024 |
| ./entries/419/start | integer | 389068 |
| ./entries/419/end | integer | 389162 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.20 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 385060 |
| ./entries/419/base_end | integer | 385154 |
| ./entries/419/base_insns | integer | 34 |
| ./entries/419/target_insns | integer | 34 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.20 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/419/quality_class | string | exact |
| ./entries/420 | object | 18 |
| ./entries/420/name | string | stopmusic_body_5e0b8 |
| ./entries/420/start | integer | 389216 |
| ./entries/420/end | integer | 389228 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.20 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 385208 |
| ./entries/420/base_end | integer | 385220 |
| ./entries/420/base_insns | integer | 5 |
| ./entries/420/target_insns | integer | 5 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.20 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/420/quality_class | string | exact |
| ./entries/421 | object | 18 |
| ./entries/421/name | string | stopmusic_body_88a34 |
| ./entries/421/start | integer | 550988 |
| ./entries/421/end | integer | 551438 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.20 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 559668 |
| ./entries/421/base_end | integer | 560118 |
| ./entries/421/base_insns | integer | 142 |
| ./entries/421/target_insns | integer | 142 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.20 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/421/quality_class | string | exact |
| ./entries/422 | object | 18 |
| ./entries/422/name | string | SeekMODPattern_body |
| ./entries/422/start | integer | 552480 |
| ./entries/422/end | integer | 552539 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.20 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 561160 |
| ./entries/422/base_end | integer | 561219 |
| ./entries/422/base_insns | integer | 11 |
| ./entries/422/target_insns | integer | 11 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.20 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/422/quality_class | string | exact |
| ./entries/423 | object | 18 |
| ./entries/423/name | string | stopmusic_body_89044 |
| ./entries/423/start | integer | 552540 |
| ./entries/423/end | integer | 552663 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.20 |
| ./entries/423/method | string | exact |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 561220 |
| ./entries/423/base_end | integer | 561343 |
| ./entries/423/base_insns | integer | 33 |
| ./entries/423/target_insns | integer | 33 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string |  |
| ./entries/423/origin_version | string | 2.20 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/423/quality_class | string | exact |
| ./entries/424 | object | 18 |
| ./entries/424/name | string | stopmusic_body_890c0 |
| ./entries/424/start | integer | 552664 |
| ./entries/424/end | integer | 552669 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.20 |
| ./entries/424/method | string | exact-order |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 561344 |
| ./entries/424/base_end | integer | 561349 |
| ./entries/424/base_insns | integer | 2 |
| ./entries/424/target_insns | integer | 2 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string | order-preserving within anchored interval |
| ./entries/424/origin_version | string | 2.20 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/424/quality_class | string | exact |
| ./entries/425 | object | 18 |
| ./entries/425/name | string | xfree |
| ./entries/425/start | integer | 586824 |
| ./entries/425/end | integer | 586841 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.20 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 595504 |
| ./entries/425/base_end | integer | 595521 |
| ./entries/425/base_insns | integer | 9 |
| ./entries/425/target_insns | integer | 9 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.20 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/425/quality_class | string | exact |
| ./entries/426 | object | 18 |
| ./entries/426/name | string | _npxsetup |
| ./entries/426/start | integer | 595648 |
| ./entries/426/end | integer | 595989 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.20 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 604328 |
| ./entries/426/base_end | integer | 604669 |
| ./entries/426/base_insns | integer | 105 |
| ./entries/426/target_insns | integer | 105 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.20 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/426/quality_class | string | exact |
| ./entries/427 | object | 18 |
| ./entries/427/name | string | setup_core_selector |
| ./entries/427/start | integer | 596044 |
| ./entries/427/end | integer | 596096 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.20 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 604724 |
| ./entries/427/base_end | integer | 604776 |
| ./entries/427/base_insns | integer | 18 |
| ./entries/427/target_insns | integer | 18 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.20 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/427/quality_class | string | exact |
| ./entries/428 | object | 18 |
| ./entries/428/name | string | setup_screens |
| ./entries/428/start | integer | 596100 |
| ./entries/428/end | integer | 596213 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.20 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 604780 |
| ./entries/428/base_end | integer | 604893 |
| ./entries/428/base_insns | integer | 27 |
| ./entries/428/target_insns | integer | 27 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.20 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/428/quality_class | string | exact |
| ./entries/429 | object | 18 |
| ./entries/429/name | string | setup_go32_info_block |
| ./entries/429/start | integer | 596216 |
| ./entries/429/end | integer | 596354 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.20 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 604896 |
| ./entries/429/base_end | integer | 605034 |
| ./entries/429/base_insns | integer | 32 |
| ./entries/429/target_insns | integer | 32 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.20 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/429/quality_class | string | exact |
| ./entries/430 | object | 18 |
| ./entries/430/name | string | setup_environment |
| ./entries/430/start | integer | 596356 |
| ./entries/430/end | integer | 596694 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.20 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 605036 |
| ./entries/430/base_end | integer | 605374 |
| ./entries/430/base_insns | integer | 123 |
| ./entries/430/target_insns | integer | 123 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.20 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/430/quality_class | string | exact |
| ./entries/431 | object | 18 |
| ./entries/431/name | string | __djgpp_hw_exception |
| ./entries/431/start | integer | 597680 |
| ./entries/431/end | integer | 597739 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.20 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 606360 |
| ./entries/431/base_end | integer | 606419 |
| ./entries/431/base_insns | integer | 20 |
| ./entries/431/target_insns | integer | 20 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.20 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/431/quality_class | string | exact |
| ./entries/432 | object | 18 |
| ./entries/432/name | string | fread |
| ./entries/432/start | integer | 598676 |
| ./entries/432/end | integer | 598973 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.20 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 607356 |
| ./entries/432/base_end | integer | 607653 |
| ./entries/432/base_insns | integer | 125 |
| ./entries/432/target_insns | integer | 125 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.20 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/432/quality_class | string | exact |
| ./entries/433 | object | 18 |
| ./entries/433/name | string | fclose |
| ./entries/433/start | integer | 598976 |
| ./entries/433/end | integer | 599147 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.20 |
| ./entries/433/method | string | exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 607656 |
| ./entries/433/base_end | integer | 607827 |
| ./entries/433/base_insns | integer | 52 |
| ./entries/433/target_insns | integer | 52 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string |  |
| ./entries/433/origin_version | string | 2.20 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/433/quality_class | string | exact |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | feof |
| ./entries/434/start | integer | 599148 |
| ./entries/434/end | integer | 599161 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.20 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 607828 |
| ./entries/434/base_end | integer | 607841 |
| ./entries/434/base_insns | integer | 7 |
| ./entries/434/target_insns | integer | 7 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.20 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/434/quality_class | string | exact |
| ./entries/435 | object | 18 |
| ./entries/435/name | string | fseek |
| ./entries/435/start | integer | 599164 |
| ./entries/435/end | integer | 599403 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.20 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 607844 |
| ./entries/435/base_end | integer | 608083 |
| ./entries/435/base_insns | integer | 90 |
| ./entries/435/target_insns | integer | 90 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.20 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/435/quality_class | string | exact |
| ./entries/436 | object | 18 |
| ./entries/436/name | string | fwrite |
| ./entries/436/start | integer | 599404 |
| ./entries/436/end | integer | 599933 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.20 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 608084 |
| ./entries/436/base_end | integer | 608613 |
| ./entries/436/base_insns | integer | 210 |
| ./entries/436/target_insns | integer | 210 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.20 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/436/quality_class | string | exact |
| ./entries/437 | object | 18 |
| ./entries/437/name | string | StrComp |
| ./entries/437/start | integer | 599936 |
| ./entries/437/end | integer | 599975 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.20 |
| ./entries/437/method | string | export-anchor-exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 608616 |
| ./entries/437/base_end | integer | 608655 |
| ./entries/437/base_insns | integer | 22 |
| ./entries/437/target_insns | integer | 22 |
| ./entries/437/export_name_of_target | string | StrComp |
| ./entries/437/note | string | base export StrComp -> target 0x92780; end by next-prologue+last-ret |
| ./entries/437/origin_version | string | 2.20 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/437/quality_class | string | exact |
| ./entries/438 | object | 18 |
| ./entries/438/name | string | strcmp |
| ./entries/438/start | integer | 599936 |
| ./entries/438/end | integer | 599975 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.20 |
| ./entries/438/method | string | export-anchor-exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 608616 |
| ./entries/438/base_end | integer | 608655 |
| ./entries/438/base_insns | integer | 22 |
| ./entries/438/target_insns | integer | 22 |
| ./entries/438/export_name_of_target | string | StrComp |
| ./entries/438/note | string | base export StrComp -> target 0x92780; end by next-prologue+last-ret |
| ./entries/438/origin_version | string | 2.20 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/438/quality_class | string | exact |
| ./entries/439 | object | 18 |
| ./entries/439/name | string | fileno |
| ./entries/439/start | integer | 599976 |
| ./entries/439/end | integer | 599995 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.20 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 608656 |
| ./entries/439/base_end | integer | 608675 |
| ./entries/439/base_insns | integer | 9 |
| ./entries/439/target_insns | integer | 9 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.20 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/439/quality_class | string | exact |
| ./entries/440 | object | 18 |
| ./entries/440/name | string | malloc |
| ./entries/440/start | integer | 600004 |
| ./entries/440/end | integer | 600220 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.20 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 608684 |
| ./entries/440/base_end | integer | 608900 |
| ./entries/440/base_insns | integer | 74 |
| ./entries/440/target_insns | integer | 74 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.20 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/440/quality_class | string | exact |
| ./entries/441 | object | 18 |
| ./entries/441/name | string | morecore |
| ./entries/441/start | integer | 600224 |
| ./entries/441/end | integer | 600325 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.20 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 608904 |
| ./entries/441/base_end | integer | 609005 |
| ./entries/441/base_insns | integer | 43 |
| ./entries/441/target_insns | integer | 43 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.20 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/441/quality_class | string | exact |
| ./entries/442 | object | 18 |
| ./entries/442/name | string | free |
| ./entries/442/start | integer | 600328 |
| ./entries/442/end | integer | 600373 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.20 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 609008 |
| ./entries/442/base_end | integer | 609053 |
| ./entries/442/base_insns | integer | 16 |
| ./entries/442/target_insns | integer | 16 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.20 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/442/quality_class | string | exact |
| ./entries/443 | object | 18 |
| ./entries/443/name | string | realloc |
| ./entries/443/start | integer | 600376 |
| ./entries/443/end | integer | 600566 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.20 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 609056 |
| ./entries/443/base_end | integer | 609246 |
| ./entries/443/base_insns | integer | 75 |
| ./entries/443/target_insns | integer | 75 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.20 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/443/quality_class | string | exact |
| ./entries/444 | object | 18 |
| ./entries/444/name | string | StrLen |
| ./entries/444/start | integer | 600568 |
| ./entries/444/end | integer | 600601 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.20 |
| ./entries/444/method | string | export-anchor-exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 609248 |
| ./entries/444/base_end | integer | 609281 |
| ./entries/444/base_insns | integer | 20 |
| ./entries/444/target_insns | integer | 20 |
| ./entries/444/export_name_of_target | string | StrLen |
| ./entries/444/note | string | base export StrLen -> target 0x929f8; end by next-prologue+last-ret |
| ./entries/444/origin_version | string | 2.20 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/444/quality_class | string | exact |
| ./entries/445 | object | 18 |
| ./entries/445/name | string | strlen |
| ./entries/445/start | integer | 600568 |
| ./entries/445/end | integer | 600601 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.20 |
| ./entries/445/method | string | export-anchor-exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 609248 |
| ./entries/445/base_end | integer | 609281 |
| ./entries/445/base_insns | integer | 20 |
| ./entries/445/target_insns | integer | 20 |
| ./entries/445/export_name_of_target | string | StrLen |
| ./entries/445/note | string | base export StrLen -> target 0x929f8; end by next-prologue+last-ret |
| ./entries/445/origin_version | string | 2.20 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/445/quality_class | string | exact |
| ./entries/446 | object | 18 |
| ./entries/446/name | string | vsprintf |
| ./entries/446/start | integer | 600604 |
| ./entries/446/end | integer | 600658 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.20 |
| ./entries/446/method | string | exact |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | boolean | true |
| ./entries/446/base_start | integer | 609284 |
| ./entries/446/base_end | integer | 609338 |
| ./entries/446/base_insns | integer | 20 |
| ./entries/446/target_insns | integer | 20 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string |  |
| ./entries/446/origin_version | string | 2.20 |
| ./entries/446/match | string | exact |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/446/quality_class | string | exact |
| ./entries/447 | object | 18 |
| ./entries/447/name | string | fputstring_body |
| ./entries/447/start | integer | 600660 |
| ./entries/447/end | integer | 600786 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.20 |
| ./entries/447/method | string | exact-monotonic |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 609340 |
| ./entries/447/base_end | integer | 609466 |
| ./entries/447/base_insns | integer | 55 |
| ./entries/447/target_insns | integer | 55 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string | unique inside neighbour bounds |
| ./entries/447/origin_version | string | 2.20 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/447/quality_class | string | exact |
| ./entries/448 | object | 18 |
| ./entries/448/name | string | fopen |
| ./entries/448/start | integer | 600788 |
| ./entries/448/end | integer | 601098 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.20 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 609468 |
| ./entries/448/base_end | integer | 609778 |
| ./entries/448/base_insns | integer | 111 |
| ./entries/448/target_insns | integer | 111 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.20 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/448/quality_class | string | exact |
| ./entries/449 | object | 18 |
| ./entries/449/name | string | ftell |
| ./entries/449/start | integer | 601100 |
| ./entries/449/end | integer | 601194 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.20 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 609780 |
| ./entries/449/base_end | integer | 609874 |
| ./entries/449/base_insns | integer | 39 |
| ./entries/449/target_insns | integer | 39 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.20 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/449/quality_class | string | exact |
| ./entries/450 | object | 18 |
| ./entries/450/name | string | fgetstring_body |
| ./entries/450/start | integer | 601196 |
| ./entries/450/end | integer | 601312 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.20 |
| ./entries/450/method | string | exact-monotonic |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 609876 |
| ./entries/450/base_end | integer | 609992 |
| ./entries/450/base_insns | integer | 50 |
| ./entries/450/target_insns | integer | 50 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string | unique inside neighbour bounds |
| ./entries/450/origin_version | string | 2.20 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/450/quality_class | string | exact |
| ./entries/451 | object | 18 |
| ./entries/451/name | string | ferror |
| ./entries/451/start | integer | 601316 |
| ./entries/451/end | integer | 601331 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.20 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 609996 |
| ./entries/451/base_end | integer | 610011 |
| ./entries/451/base_insns | integer | 7 |
| ./entries/451/target_insns | integer | 7 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.20 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/451/quality_class | string | exact |
| ./entries/452 | object | 18 |
| ./entries/452/name | string | putw |
| ./entries/452/start | integer | 601332 |
| ./entries/452/end | integer | 601385 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.20 |
| ./entries/452/method | string | exact |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 610012 |
| ./entries/452/base_end | integer | 610065 |
| ./entries/452/base_insns | integer | 26 |
| ./entries/452/target_insns | integer | 26 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string |  |
| ./entries/452/origin_version | string | 2.20 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/452/quality_class | string | exact |
| ./entries/453 | object | 18 |
| ./entries/453/name | string | memcpy |
| ./entries/453/start | integer | 601396 |
| ./entries/453/end | integer | 601421 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.20 |
| ./entries/453/method | string | exact |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | boolean | true |
| ./entries/453/base_start | integer | 610076 |
| ./entries/453/base_end | integer | 610101 |
| ./entries/453/base_insns | integer | 13 |
| ./entries/453/target_insns | integer | 13 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string |  |
| ./entries/453/origin_version | string | 2.20 |
| ./entries/453/match | string | exact |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/453/quality_class | string | exact |
| ./entries/454 | object | 18 |
| ./entries/454/name | string | getw |
| ./entries/454/start | integer | 601424 |
| ./entries/454/end | integer | 601484 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.20 |
| ./entries/454/method | string | exact |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 610104 |
| ./entries/454/base_end | integer | 610164 |
| ./entries/454/base_insns | integer | 28 |
| ./entries/454/target_insns | integer | 28 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string |  |
| ./entries/454/origin_version | string | 2.20 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/454/quality_class | string | exact |
| ./entries/455 | object | 18 |
| ./entries/455/name | string | memset |
| ./entries/455/start | integer | 601488 |
| ./entries/455/end | integer | 601548 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.20 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 610168 |
| ./entries/455/base_end | integer | 610228 |
| ./entries/455/base_insns | integer | 28 |
| ./entries/455/target_insns | integer | 28 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.20 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/455/quality_class | string | exact |
| ./entries/456 | object | 18 |
| ./entries/456/name | string | sprintf |
| ./entries/456/start | integer | 601552 |
| ./entries/456/end | integer | 601605 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.20 |
| ./entries/456/method | string | exact |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | boolean | true |
| ./entries/456/base_start | integer | 610232 |
| ./entries/456/base_end | integer | 610285 |
| ./entries/456/base_insns | integer | 19 |
| ./entries/456/target_insns | integer | 19 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string |  |
| ./entries/456/origin_version | string | 2.20 |
| ./entries/456/match | string | exact |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/456/quality_class | string | exact |
| ./entries/457 | object | 18 |
| ./entries/457/name | string | GetSaveSlotDescription_body |
| ./entries/457/start | integer | 601608 |
| ./entries/457/end | integer | 601644 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.20 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 610288 |
| ./entries/457/base_end | integer | 610324 |
| ./entries/457/base_insns | integer | 20 |
| ./entries/457/target_insns | integer | 20 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.20 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/457/quality_class | string | exact |
| ./entries/458 | object | 18 |
| ./entries/458/name | string | printf |
| ./entries/458/start | integer | 601648 |
| ./entries/458/end | integer | 601687 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.20 |
| ./entries/458/method | string | exact |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | boolean | true |
| ./entries/458/base_start | integer | 610328 |
| ./entries/458/base_end | integer | 610367 |
| ./entries/458/base_insns | integer | 14 |
| ./entries/458/target_insns | integer | 14 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string |  |
| ./entries/458/origin_version | string | 2.20 |
| ./entries/458/match | string | exact |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/458/quality_class | string | exact |
| ./entries/459 | object | 18 |
| ./entries/459/name | string | exit |
| ./entries/459/start | integer | 601688 |
| ./entries/459/end | integer | 601786 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.20 |
| ./entries/459/method | string | fuzzy |
| ./entries/459/quality | number | 0.9722 |
| ./entries/459/exact | boolean | false |
| ./entries/459/base_start | integer | 610368 |
| ./entries/459/base_end | integer | 610466 |
| ./entries/459/base_insns | integer | 36 |
| ./entries/459/target_insns | integer | 36 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/459/origin_version | string | 2.20 |
| ./entries/459/match | string | fuzzy |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/459/quality_class | string | fuzzy |
| ./entries/460 | object | 18 |
| ./entries/460/name | string | INIreadint_body |
| ./entries/460/start | integer | 601840 |
| ./entries/460/end | integer | 601856 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.20 |
| ./entries/460/method | string | exact |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | boolean | true |
| ./entries/460/base_start | integer | 610520 |
| ./entries/460/base_end | integer | 610536 |
| ./entries/460/base_insns | integer | 8 |
| ./entries/460/target_insns | integer | 8 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string |  |
| ./entries/460/origin_version | string | 2.20 |
| ./entries/460/match | string | exact |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/460/quality_class | string | exact |
| ./entries/461 | object | 18 |
| ./entries/461/name | string | fprintf |
| ./entries/461/start | integer | 601860 |
| ./entries/461/end | integer | 601989 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.20 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 610540 |
| ./entries/461/base_end | integer | 610669 |
| ./entries/461/base_insns | integer | 43 |
| ./entries/461/target_insns | integer | 43 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.20 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/461/quality_class | string | exact |
| ./entries/462 | object | 18 |
| ./entries/462/name | string | puttext |
| ./entries/462/start | integer | 601992 |
| ./entries/462/end | integer | 602106 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.20 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 610672 |
| ./entries/462/base_end | integer | 610786 |
| ./entries/462/base_insns | integer | 46 |
| ./entries/462/target_insns | integer | 46 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.20 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/462/quality_class | string | exact |
| ./entries/463 | object | 18 |
| ./entries/463/name | string | gettext |
| ./entries/463/start | integer | 602108 |
| ./entries/463/end | integer | 602222 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.20 |
| ./entries/463/method | string | exact |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 610788 |
| ./entries/463/base_end | integer | 610902 |
| ./entries/463/base_insns | integer | 46 |
| ./entries/463/target_insns | integer | 46 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string |  |
| ./entries/463/origin_version | string | 2.20 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/463/quality_class | string | exact |
| ./entries/464 | object | 18 |
| ./entries/464/name | string | gotoxy |
| ./entries/464/start | integer | 602224 |
| ./entries/464/end | integer | 602284 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.20 |
| ./entries/464/method | string | exact |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 610904 |
| ./entries/464/base_end | integer | 610964 |
| ./entries/464/base_insns | integer | 21 |
| ./entries/464/target_insns | integer | 21 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string |  |
| ./entries/464/origin_version | string | 2.20 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/464/quality_class | string | exact |
| ./entries/465 | object | 18 |
| ./entries/465/name | string | wherex |
| ./entries/465/start | integer | 602288 |
| ./entries/465/end | integer | 602325 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.20 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 610968 |
| ./entries/465/base_end | integer | 611005 |
| ./entries/465/base_insns | integer | 15 |
| ./entries/465/target_insns | integer | 15 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.20 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/465/quality_class | string | exact |
| ./entries/466 | object | 18 |
| ./entries/466/name | string | textcolor |
| ./entries/466/start | integer | 602552 |
| ./entries/466/end | integer | 602584 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.20 |
| ./entries/466/method | string | exact |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | boolean | true |
| ./entries/466/base_start | integer | 611232 |
| ./entries/466/base_end | integer | 611264 |
| ./entries/466/base_insns | integer | 11 |
| ./entries/466/target_insns | integer | 11 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string |  |
| ./entries/466/origin_version | string | 2.20 |
| ./entries/466/match | string | exact |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/466/quality_class | string | exact |
| ./entries/467 | object | 18 |
| ./entries/467/name | string | textbackground |
| ./entries/467/start | integer | 602588 |
| ./entries/467/end | integer | 602623 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.20 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 611268 |
| ./entries/467/base_end | integer | 611303 |
| ./entries/467/base_insns | integer | 12 |
| ./entries/467/target_insns | integer | 12 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.20 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/467/quality_class | string | exact |
| ./entries/468 | object | 18 |
| ./entries/468/name | string | _setcursortype |
| ./entries/468/start | integer | 602704 |
| ./entries/468/end | integer | 602752 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.20 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 611384 |
| ./entries/468/base_end | integer | 611432 |
| ./entries/468/base_insns | integer | 20 |
| ./entries/468/target_insns | integer | 20 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.20 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/468/quality_class | string | exact |
| ./entries/469 | object | 18 |
| ./entries/469/name | string | setcursor |
| ./entries/469/start | integer | 602756 |
| ./entries/469/end | integer | 602785 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.20 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 611436 |
| ./entries/469/base_end | integer | 611465 |
| ./entries/469/base_insns | integer | 12 |
| ./entries/469/target_insns | integer | 12 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.20 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/469/quality_class | string | exact |
| ./entries/470 | object | 18 |
| ./entries/470/name | string | fillrow |
| ./entries/470/start | integer | 602932 |
| ./entries/470/end | integer | 603033 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.20 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 611612 |
| ./entries/470/base_end | integer | 611713 |
| ./entries/470/base_insns | integer | 42 |
| ./entries/470/target_insns | integer | 42 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.20 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/470/quality_class | string | exact |
| ./entries/471 | object | 18 |
| ./entries/471/name | string | clrscr |
| ./entries/471/start | integer | 603036 |
| ./entries/471/end | integer | 603220 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.20 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 611716 |
| ./entries/471/base_end | integer | 611900 |
| ./entries/471/base_insns | integer | 58 |
| ./entries/471/target_insns | integer | 58 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.20 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/471/quality_class | string | exact |
| ./entries/472 | object | 18 |
| ./entries/472/name | string | putch |
| ./entries/472/start | integer | 603224 |
| ./entries/472/end | integer | 603499 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.20 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 611904 |
| ./entries/472/base_end | integer | 612179 |
| ./entries/472/base_insns | integer | 89 |
| ./entries/472/target_insns | integer | 89 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.20 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/472/quality_class | string | exact |
| ./entries/473 | object | 18 |
| ./entries/473/name | string | getche |
| ./entries/473/start | integer | 603500 |
| ./entries/473/end | integer | 603534 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.20 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 612180 |
| ./entries/473/base_end | integer | 612214 |
| ./entries/473/base_insns | integer | 13 |
| ./entries/473/target_insns | integer | 13 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.20 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/473/quality_class | string | exact |
| ./entries/474 | object | 18 |
| ./entries/474/name | string | getch |
| ./entries/474/start | integer | 603536 |
| ./entries/474/end | integer | 603590 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.20 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 612216 |
| ./entries/474/base_end | integer | 612270 |
| ./entries/474/base_insns | integer | 17 |
| ./entries/474/target_insns | integer | 17 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.20 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/474/quality_class | string | exact |
| ./entries/475 | object | 18 |
| ./entries/475/name | string | ungetch |
| ./entries/475/start | integer | 603592 |
| ./entries/475/end | integer | 603630 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.20 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 612272 |
| ./entries/475/base_end | integer | 612310 |
| ./entries/475/base_insns | integer | 12 |
| ./entries/475/target_insns | integer | 12 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.20 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/475/quality_class | string | exact |
| ./entries/476 | object | 18 |
| ./entries/476/name | string | _conio_kbhit |
| ./entries/476/start | integer | 603632 |
| ./entries/476/end | integer | 603658 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.20 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 612312 |
| ./entries/476/base_end | integer | 612338 |
| ./entries/476/base_insns | integer | 11 |
| ./entries/476/target_insns | integer | 11 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.20 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/476/quality_class | string | exact |
| ./entries/477 | object | 18 |
| ./entries/477/name | string | run_setup |
| ./entries/477/start | integer | 603660 |
| ./entries/477/end | integer | 603669 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.20 |
| ./entries/477/method | string | exact-monotonic |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 612340 |
| ./entries/477/base_end | integer | 612349 |
| ./entries/477/base_insns | integer | 5 |
| ./entries/477/target_insns | integer | 5 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string | unique inside neighbour bounds |
| ./entries/477/origin_version | string | 2.20 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/477/quality_class | string | exact |
| ./entries/478 | object | 18 |
| ./entries/478/name | string | delline |
| ./entries/478/start | integer | 603860 |
| ./entries/478/end | integer | 604047 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.20 |
| ./entries/478/method | string | exact |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 612540 |
| ./entries/478/base_end | integer | 612727 |
| ./entries/478/base_insns | integer | 66 |
| ./entries/478/target_insns | integer | 66 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string |  |
| ./entries/478/origin_version | string | 2.20 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/478/quality_class | string | exact |
| ./entries/479 | object | 18 |
| ./entries/479/name | string | cputs |
| ./entries/479/start | integer | 604144 |
| ./entries/479/end | integer | 604601 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.20 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 612824 |
| ./entries/479/base_end | integer | 613281 |
| ./entries/479/base_insns | integer | 141 |
| ./entries/479/target_insns | integer | 141 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.20 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/479/quality_class | string | exact |
| ./entries/480 | object | 18 |
| ./entries/480/name | string | cprintf |
| ./entries/480/start | integer | 604604 |
| ./entries/480/end | integer | 604653 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.20 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 613284 |
| ./entries/480/base_end | integer | 613333 |
| ./entries/480/base_insns | integer | 20 |
| ./entries/480/target_insns | integer | 20 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.20 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/480/quality_class | string | exact |
| ./entries/481 | object | 18 |
| ./entries/481/name | string | _gettextinfo |
| ./entries/481/start | integer | 604932 |
| ./entries/481/end | integer | 605034 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.20 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 613612 |
| ./entries/481/base_end | integer | 613714 |
| ./entries/481/base_insns | integer | 34 |
| ./entries/481/target_insns | integer | 34 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.20 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/481/quality_class | string | exact |
| ./entries/482 | object | 18 |
| ./entries/482/name | string | gettextinfo |
| ./entries/482/start | integer | 605036 |
| ./entries/482/end | integer | 605077 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.20 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 613716 |
| ./entries/482/base_end | integer | 613757 |
| ./entries/482/base_insns | integer | 13 |
| ./entries/482/target_insns | integer | 13 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.20 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/482/quality_class | string | exact |
| ./entries/483 | object | 18 |
| ./entries/483/name | string | getvideomode |
| ./entries/483/start | integer | 605080 |
| ./entries/483/end | integer | 605117 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.20 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 613760 |
| ./entries/483/base_end | integer | 613797 |
| ./entries/483/base_insns | integer | 15 |
| ./entries/483/target_insns | integer | 15 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.20 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/483/quality_class | string | exact |
| ./entries/484 | object | 18 |
| ./entries/484/name | string | bell |
| ./entries/484/start | integer | 605120 |
| ./entries/484/end | integer | 605146 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.20 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 613800 |
| ./entries/484/base_end | integer | 613826 |
| ./entries/484/base_insns | integer | 11 |
| ./entries/484/target_insns | integer | 11 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.20 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/484/quality_class | string | exact |
| ./entries/485 | object | 18 |
| ./entries/485/name | string | get_screenattrib |
| ./entries/485/start | integer | 605148 |
| ./entries/485/end | integer | 605180 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.20 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 613828 |
| ./entries/485/base_end | integer | 613860 |
| ./entries/485/base_insns | integer | 13 |
| ./entries/485/target_insns | integer | 13 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.20 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/485/quality_class | string | exact |
| ./entries/486 | object | 18 |
| ./entries/486/name | string | set_scan_lines_and_font |
| ./entries/486/start | integer | 605372 |
| ./entries/486/end | integer | 605464 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.20 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 614052 |
| ./entries/486/base_end | integer | 614144 |
| ./entries/486/base_insns | integer | 31 |
| ./entries/486/target_insns | integer | 31 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.20 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/486/quality_class | string | exact |
| ./entries/487 | object | 18 |
| ./entries/487/name | string | maybe_create_8x10_font |
| ./entries/487/start | integer | 605468 |
| ./entries/487/end | integer | 605677 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.20 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 614148 |
| ./entries/487/base_end | integer | 614357 |
| ./entries/487/base_insns | integer | 67 |
| ./entries/487/target_insns | integer | 67 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.20 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/487/quality_class | string | exact |
| ./entries/488 | object | 18 |
| ./entries/488/name | string | load_8x10_font |
| ./entries/488/start | integer | 605680 |
| ./entries/488/end | integer | 605749 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.20 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 614360 |
| ./entries/488/base_end | integer | 614429 |
| ./entries/488/base_insns | integer | 20 |
| ./entries/488/target_insns | integer | 20 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.20 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/488/quality_class | string | exact |
| ./entries/489 | object | 18 |
| ./entries/489/name | string | set_scan_lines_and_8x10_font |
| ./entries/489/start | integer | 605752 |
| ./entries/489/end | integer | 605827 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.20 |
| ./entries/489/method | string | exact |
| ./entries/489/quality | integer | 1 |
| ./entries/489/exact | boolean | true |
| ./entries/489/base_start | integer | 614432 |
| ./entries/489/base_end | integer | 614507 |
| ./entries/489/base_insns | integer | 25 |
| ./entries/489/target_insns | integer | 25 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string |  |
| ./entries/489/origin_version | string | 2.20 |
| ./entries/489/match | string | exact |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/489/quality_class | string | exact |
| ./entries/490 | object | 18 |
| ./entries/490/name | string | gppconio_init |
| ./entries/490/start | integer | 606252 |
| ./entries/490/end | integer | 606383 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.20 |
| ./entries/490/method | string | exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 614932 |
| ./entries/490/base_end | integer | 615063 |
| ./entries/490/base_insns | integer | 28 |
| ./entries/490/target_insns | integer | 28 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string |  |
| ./entries/490/origin_version | string | 2.20 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/490/quality_class | string | exact |
| ./entries/491 | object | 18 |
| ./entries/491/name | string | rand |
| ./entries/491/start | integer | 606400 |
| ./entries/491/end | integer | 606515 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.20 |
| ./entries/491/method | string | exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 615080 |
| ./entries/491/base_end | integer | 615195 |
| ./entries/491/base_insns | integer | 38 |
| ./entries/491/target_insns | integer | 38 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string |  |
| ./entries/491/origin_version | string | 2.20 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/491/quality_class | string | exact |
| ./entries/492 | object | 18 |
| ./entries/492/name | string | srand |
| ./entries/492/start | integer | 606516 |
| ./entries/492/end | integer | 606537 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.20 |
| ./entries/492/method | string | exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 615196 |
| ./entries/492/base_end | integer | 615217 |
| ./entries/492/base_insns | integer | 8 |
| ./entries/492/target_insns | integer | 8 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string |  |
| ./entries/492/origin_version | string | 2.20 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/492/quality_class | string | exact |
| ./entries/493 | object | 18 |
| ./entries/493/name | string | strcat |
| ./entries/493/start | integer | 606540 |
| ./entries/493/end | integer | 606584 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.20 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 615220 |
| ./entries/493/base_end | integer | 615264 |
| ./entries/493/base_insns | integer | 26 |
| ./entries/493/target_insns | integer | 26 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.20 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/493/quality_class | string | exact |
| ./entries/494 | object | 18 |
| ./entries/494/name | string | calloc |
| ./entries/494/start | integer | 606604 |
| ./entries/494/end | integer | 606648 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.20 |
| ./entries/494/method | string | exact |
| ./entries/494/quality | integer | 1 |
| ./entries/494/exact | boolean | true |
| ./entries/494/base_start | integer | 615284 |
| ./entries/494/base_end | integer | 615328 |
| ./entries/494/base_insns | integer | 22 |
| ./entries/494/target_insns | integer | 22 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string |  |
| ./entries/494/origin_version | string | 2.20 |
| ./entries/494/match | string | exact |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/494/quality_class | string | exact |
| ./entries/495 | object | 18 |
| ./entries/495/name | string | strncpy |
| ./entries/495/start | integer | 606652 |
| ./entries/495/end | integer | 606711 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.20 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 615332 |
| ./entries/495/base_end | integer | 615391 |
| ./entries/495/base_insns | integer | 37 |
| ./entries/495/target_insns | integer | 37 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.20 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/495/quality_class | string | exact |
| ./entries/496 | object | 18 |
| ./entries/496/name | string | strncmp |
| ./entries/496/start | integer | 606712 |
| ./entries/496/end | integer | 606771 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.20 |
| ./entries/496/method | string | exact |
| ./entries/496/quality | integer | 1 |
| ./entries/496/exact | boolean | true |
| ./entries/496/base_start | integer | 615392 |
| ./entries/496/base_end | integer | 615451 |
| ./entries/496/base_insns | integer | 33 |
| ./entries/496/target_insns | integer | 33 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string |  |
| ./entries/496/origin_version | string | 2.20 |
| ./entries/496/match | string | exact |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/496/quality_class | string | exact |
| ./entries/497 | object | 18 |
| ./entries/497/name | string | gettime |
| ./entries/497/start | integer | 606772 |
| ./entries/497/end | integer | 606824 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.20 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 615452 |
| ./entries/497/base_end | integer | 615504 |
| ./entries/497/base_insns | integer | 21 |
| ./entries/497/target_insns | integer | 21 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.20 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/497/quality_class | string | exact |
| ./entries/498 | object | 18 |
| ./entries/498/name | string | strstr |
| ./entries/498/start | integer | 606880 |
| ./entries/498/end | integer | 606971 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.20 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 615560 |
| ./entries/498/base_end | integer | 615651 |
| ./entries/498/base_insns | integer | 49 |
| ./entries/498/target_insns | integer | 49 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.20 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/498/quality_class | string | exact |
| ./entries/499 | object | 18 |
| ./entries/499/name | string | strnicmp |
| ./entries/499/start | integer | 606972 |
| ./entries/499/end | integer | 607058 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.20 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 615652 |
| ./entries/499/base_end | integer | 615738 |
| ./entries/499/base_insns | integer | 35 |
| ./entries/499/target_insns | integer | 35 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.20 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/499/quality_class | string | exact |
| ./entries/500 | object | 18 |
| ./entries/500/name | string | delay |
| ./entries/500/start | integer | 607060 |
| ./entries/500/end | integer | 607146 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.20 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 615740 |
| ./entries/500/base_end | integer | 615826 |
| ./entries/500/base_insns | integer | 35 |
| ./entries/500/target_insns | integer | 35 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.20 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/500/quality_class | string | exact |
| ./entries/501 | object | 18 |
| ./entries/501/name | string | time |
| ./entries/501/start | integer | 607148 |
| ./entries/501/end | integer | 607196 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.20 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 616000 |
| ./entries/501/base_end | integer | 616048 |
| ./entries/501/base_insns | integer | 21 |
| ./entries/501/target_insns | integer | 21 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.20 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/501/quality_class | string | exact |
| ./entries/502 | object | 18 |
| ./entries/502/name | string | _dos_getdiskfree |
| ./entries/502/start | integer | 607200 |
| ./entries/502/end | integer | 607314 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.20 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 615828 |
| ./entries/502/base_end | integer | 615942 |
| ./entries/502/base_insns | integer | 33 |
| ./entries/502/target_insns | integer | 33 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.20 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/502/quality_class | string | exact |
| ./entries/503 | object | 18 |
| ./entries/503/name | string | atexit |
| ./entries/503/start | integer | 607316 |
| ./entries/503/end | integer | 607369 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.20 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 615944 |
| ./entries/503/base_end | integer | 615997 |
| ./entries/503/base_insns | integer | 21 |
| ./entries/503/target_insns | integer | 21 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.20 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/503/quality_class | string | exact |
| ./entries/504 | object | 18 |
| ./entries/504/name | string | _go32_dpmi_lock_data |
| ./entries/504/start | integer | 607372 |
| ./entries/504/end | integer | 607459 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.20 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 616052 |
| ./entries/504/base_end | integer | 616139 |
| ./entries/504/base_insns | integer | 37 |
| ./entries/504/target_insns | integer | 37 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.20 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/504/quality_class | string | exact |
| ./entries/505 | object | 18 |
| ./entries/505/name | string | _go32_dpmi_lock_code |
| ./entries/505/start | integer | 607460 |
| ./entries/505/end | integer | 607547 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.20 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 616140 |
| ./entries/505/base_end | integer | 616227 |
| ./entries/505/base_insns | integer | 37 |
| ./entries/505/target_insns | integer | 37 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.20 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/505/quality_class | string | exact |
| ./entries/506 | object | 18 |
| ./entries/506/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/506/start | integer | 607548 |
| ./entries/506/end | integer | 608044 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.20 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 616228 |
| ./entries/506/base_end | integer | 616724 |
| ./entries/506/base_insns | integer | 154 |
| ./entries/506/target_insns | integer | 154 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.20 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/506/quality_class | string | exact |
| ./entries/507 | object | 18 |
| ./entries/507/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/507/start | integer | 608068 |
| ./entries/507/end | integer | 608488 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.20 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 616748 |
| ./entries/507/base_end | integer | 617168 |
| ./entries/507/base_insns | integer | 135 |
| ./entries/507/target_insns | integer | 135 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.20 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/507/quality_class | string | exact |
| ./entries/508 | object | 18 |
| ./entries/508/name | string | fgets |
| ./entries/508/start | integer | 608556 |
| ./entries/508/end | integer | 608772 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.20 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 617236 |
| ./entries/508/base_end | integer | 617452 |
| ./entries/508/base_insns | integer | 85 |
| ./entries/508/target_insns | integer | 85 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.20 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/508/quality_class | string | exact |
| ./entries/509 | object | 18 |
| ./entries/509/name | string | sscanf |
| ./entries/509/start | integer | 608776 |
| ./entries/509/end | integer | 608842 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.20 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 617456 |
| ./entries/509/base_end | integer | 617522 |
| ./entries/509/base_insns | integer | 25 |
| ./entries/509/target_insns | integer | 25 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.20 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/509/quality_class | string | exact |
| ./entries/510 | object | 18 |
| ./entries/510/name | string | getenv |
| ./entries/510/start | integer | 608844 |
| ./entries/510/end | integer | 608934 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.20 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 617524 |
| ./entries/510/base_end | integer | 617614 |
| ./entries/510/base_insns | integer | 47 |
| ./entries/510/target_insns | integer | 47 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.20 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/510/quality_class | string | exact |
| ./entries/511 | object | 18 |
| ./entries/511/name | string | __dpmi_int |
| ./entries/511/start | integer | 608936 |
| ./entries/511/end | integer | 609062 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.20 |
| ./entries/511/method | string | exact |
| ./entries/511/quality | integer | 1 |
| ./entries/511/exact | boolean | true |
| ./entries/511/base_start | integer | 617616 |
| ./entries/511/base_end | integer | 617742 |
| ./entries/511/base_insns | integer | 37 |
| ./entries/511/target_insns | integer | 37 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string |  |
| ./entries/511/origin_version | string | 2.20 |
| ./entries/511/match | string | exact |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/511/quality_class | string | exact |
| ./entries/512 | object | 18 |
| ./entries/512/name | string | strchr |
| ./entries/512/start | integer | 609080 |
| ./entries/512/end | integer | 609121 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.20 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 617760 |
| ./entries/512/base_end | integer | 617801 |
| ./entries/512/base_insns | integer | 26 |
| ./entries/512/target_insns | integer | 26 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.20 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/512/quality_class | string | exact |
| ./entries/513 | object | 18 |
| ./entries/513/name | string | _get_volume_info |
| ./entries/513/start | integer | 609124 |
| ./entries/513/end | integer | 609551 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.20 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 617804 |
| ./entries/513/base_end | integer | 618231 |
| ./entries/513/base_insns | integer | 145 |
| ./entries/513/target_insns | integer | 145 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.20 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/513/quality_class | string | exact |
| ./entries/514 | object | 18 |
| ./entries/514/name | string | _use_lfn |
| ./entries/514/start | integer | 609556 |
| ./entries/514/end | integer | 609830 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.20 |
| ./entries/514/method | string | fuzzy |
| ./entries/514/quality | number | 0.9822 |
| ./entries/514/exact | boolean | false |
| ./entries/514/base_start | integer | 618236 |
| ./entries/514/base_end | integer | 618510 |
| ./entries/514/base_insns | integer | 83 |
| ./entries/514/target_insns | integer | 86 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/514/origin_version | string | 2.20 |
| ./entries/514/match | string | fuzzy |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/514/quality_class | string | fuzzy |
| ./entries/515 | object | 18 |
| ./entries/515/name | string | strncat |
| ./entries/515/start | integer | 609832 |
| ./entries/515/end | integer | 609892 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.20 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 618512 |
| ./entries/515/base_end | integer | 618572 |
| ./entries/515/base_insns | integer | 34 |
| ./entries/515/target_insns | integer | 34 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.20 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/515/quality_class | string | exact |
| ./entries/516 | object | 18 |
| ./entries/516/name | string | __get_current_directory |
| ./entries/516/start | integer | 609896 |
| ./entries/516/end | integer | 610085 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.20 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 618576 |
| ./entries/516/base_end | integer | 618765 |
| ./entries/516/base_insns | integer | 64 |
| ./entries/516/target_insns | integer | 64 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.20 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/516/quality_class | string | exact |
| ./entries/517 | object | 18 |
| ./entries/517/name | string | _fixpath |
| ./entries/517/start | integer | 610088 |
| ./entries/517/end | integer | 610807 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.20 |
| ./entries/517/method | string | exact |
| ./entries/517/quality | integer | 1 |
| ./entries/517/exact | boolean | true |
| ./entries/517/base_start | integer | 618768 |
| ./entries/517/base_end | integer | 619487 |
| ./entries/517/base_insns | integer | 246 |
| ./entries/517/target_insns | integer | 246 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string |  |
| ./entries/517/origin_version | string | 2.20 |
| ./entries/517/match | string | exact |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/517/quality_class | string | exact |
| ./entries/518 | object | 18 |
| ./entries/518/name | string | memmove |
| ./entries/518/start | integer | 610808 |
| ./entries/518/end | integer | 610845 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.20 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 619488 |
| ./entries/518/base_end | integer | 619525 |
| ./entries/518/base_insns | integer | 23 |
| ./entries/518/target_insns | integer | 23 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.20 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/518/quality_class | string | exact |
| ./entries/519 | object | 18 |
| ./entries/519/name | string | try |
| ./entries/519/start | integer | 610872 |
| ./entries/519/end | integer | 611004 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.20 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 619552 |
| ./entries/519/base_end | integer | 619684 |
| ./entries/519/base_insns | integer | 41 |
| ./entries/519/target_insns | integer | 41 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.20 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/519/quality_class | string | exact |
| ./entries/520 | object | 18 |
| ./entries/520/name | string | tmpnam |
| ./entries/520/start | integer | 611024 |
| ./entries/520/end | integer | 611257 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.20 |
| ./entries/520/method | string | fuzzy |
| ./entries/520/quality | number | 0.9924 |
| ./entries/520/exact | boolean | false |
| ./entries/520/base_start | integer | 619704 |
| ./entries/520/base_end | integer | 619937 |
| ./entries/520/base_insns | integer | 65 |
| ./entries/520/target_insns | integer | 66 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/520/origin_version | string | 2.20 |
| ./entries/520/match | string | fuzzy |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/520/quality_class | string | fuzzy |
| ./entries/521 | object | 18 |
| ./entries/521/name | string | getw_body |
| ./entries/521/start | integer | 611276 |
| ./entries/521/end | integer | 611392 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.20 |
| ./entries/521/method | string | exact-monotonic |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 619956 |
| ./entries/521/base_end | integer | 620072 |
| ./entries/521/base_insns | integer | 50 |
| ./entries/521/target_insns | integer | 50 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string | unique inside neighbour bounds |
| ./entries/521/origin_version | string | 2.20 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/521/quality_class | string | exact |
| ./entries/522 | object | 18 |
| ./entries/522/name | string | pow |
| ./entries/522/start | integer | 611478 |
| ./entries/522/end | integer | 611577 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.20 |
| ./entries/522/method | string | exact |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | boolean | true |
| ./entries/522/base_start | integer | 620158 |
| ./entries/522/base_end | integer | 620257 |
| ./entries/522/base_insns | integer | 42 |
| ./entries/522/target_insns | integer | 42 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string |  |
| ./entries/522/origin_version | string | 2.20 |
| ./entries/522/match | string | exact |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/522/quality_class | string | exact |
| ./entries/523 | object | 18 |
| ./entries/523/name | string | sin |
| ./entries/523/start | integer | 611612 |
| ./entries/523/end | integer | 611631 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.20 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 620292 |
| ./entries/523/base_end | integer | 620311 |
| ./entries/523/base_insns | integer | 8 |
| ./entries/523/target_insns | integer | 8 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.20 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/523/quality_class | string | exact |
| ./entries/524 | object | 18 |
| ./entries/524/name | string | _get_dos_version |
| ./entries/524/start | integer | 611812 |
| ./entries/524/end | integer | 612076 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.20 |
| ./entries/524/method | string | fuzzy |
| ./entries/524/quality | number | 0.9814 |
| ./entries/524/exact | boolean | false |
| ./entries/524/base_start | integer | 620492 |
| ./entries/524/base_end | integer | 620756 |
| ./entries/524/base_insns | integer | 79 |
| ./entries/524/target_insns | integer | 82 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/524/origin_version | string | 2.20 |
| ./entries/524/match | string | fuzzy |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/524/quality_class | string | fuzzy |
| ./entries/525 | object | 18 |
| ./entries/525/name | string | itox |
| ./entries/525/start | integer | 612080 |
| ./entries/525/end | integer | 612154 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.20 |
| ./entries/525/method | string | exact |
| ./entries/525/quality | integer | 1 |
| ./entries/525/exact | boolean | true |
| ./entries/525/base_start | integer | 620760 |
| ./entries/525/base_end | integer | 620834 |
| ./entries/525/base_insns | integer | 34 |
| ./entries/525/target_insns | integer | 34 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string |  |
| ./entries/525/origin_version | string | 2.20 |
| ./entries/525/match | string | exact |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/525/quality_class | string | exact |
| ./entries/526 | object | 18 |
| ./entries/526/name | string | show_call_frame |
| ./entries/526/start | integer | 612364 |
| ./entries/526/end | integer | 612514 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.20 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 621044 |
| ./entries/526/base_end | integer | 621194 |
| ./entries/526/base_insns | integer | 55 |
| ./entries/526/target_insns | integer | 55 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.20 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/526/quality_class | string | exact |
| ./entries/527 | object | 18 |
| ./entries/527/name | string | dump_selector |
| ./entries/527/start | integer | 612800 |
| ./entries/527/end | integer | 612966 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.20 |
| ./entries/527/method | string | exact |
| ./entries/527/quality | integer | 1 |
| ./entries/527/exact | boolean | true |
| ./entries/527/base_start | integer | 621480 |
| ./entries/527/base_end | integer | 621646 |
| ./entries/527/base_insns | integer | 59 |
| ./entries/527/target_insns | integer | 59 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string |  |
| ./entries/527/origin_version | string | 2.20 |
| ./entries/527/match | string | exact |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/527/quality_class | string | exact |
| ./entries/528 | object | 18 |
| ./entries/528/name | string | do_faulting_finish_message |
| ./entries/528/start | integer | 613140 |
| ./entries/528/end | integer | 613930 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.20 |
| ./entries/528/method | string | fuzzy |
| ./entries/528/quality | number | 0.9958 |
| ./entries/528/exact | boolean | false |
| ./entries/528/base_start | integer | 621820 |
| ./entries/528/base_end | integer | 622610 |
| ./entries/528/base_insns | integer | 236 |
| ./entries/528/target_insns | integer | 236 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/528/origin_version | string | 2.20 |
| ./entries/528/match | string | fuzzy |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/528/quality_class | string | fuzzy |
| ./entries/529 | object | 18 |
| ./entries/529/name | string | signal |
| ./entries/529/start | integer | 613936 |
| ./entries/529/end | integer | 613995 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.20 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 622616 |
| ./entries/529/base_end | integer | 622675 |
| ./entries/529/base_insns | integer | 17 |
| ./entries/529/target_insns | integer | 17 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.20 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/529/quality_class | string | exact |
| ./entries/530 | object | 18 |
| ./entries/530/name | string | raise |
| ./entries/530/start | integer | 614132 |
| ./entries/530/end | integer | 614343 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.20 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 622812 |
| ./entries/530/base_end | integer | 623023 |
| ./entries/530/base_insns | integer | 69 |
| ./entries/530/target_insns | integer | 69 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.20 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/530/quality_class | string | exact |
| ./entries/531 | object | 18 |
| ./entries/531/name | string | __djgpp_exception_toggle |
| ./entries/531/start | integer | 614500 |
| ./entries/531/end | integer | 614765 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.20 |
| ./entries/531/method | string | exact |
| ./entries/531/quality | integer | 1 |
| ./entries/531/exact | boolean | true |
| ./entries/531/base_start | integer | 623180 |
| ./entries/531/base_end | integer | 623445 |
| ./entries/531/base_insns | integer | 77 |
| ./entries/531/target_insns | integer | 77 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string |  |
| ./entries/531/origin_version | string | 2.20 |
| ./entries/531/match | string | exact |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/531/quality_class | string | exact |
| ./entries/532 | object | 18 |
| ./entries/532/name | string | __djgpp_exception_setup |
| ./entries/532/start | integer | 614768 |
| ./entries/532/end | integer | 615065 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.20 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 623448 |
| ./entries/532/base_end | integer | 623745 |
| ./entries/532/base_insns | integer | 69 |
| ./entries/532/target_insns | integer | 69 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.20 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/532/quality_class | string | exact |
| ./entries/533 | object | 18 |
| ./entries/533/name | string | __djgpp_set_ctrl_c |
| ./entries/533/start | integer | 615068 |
| ./entries/533/end | integer | 615115 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.20 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 623748 |
| ./entries/533/base_end | integer | 623795 |
| ./entries/533/base_insns | integer | 17 |
| ./entries/533/target_insns | integer | 17 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.20 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/533/quality_class | string | exact |
| ./entries/534 | object | 18 |
| ./entries/534/name | string | _exit |
| ./entries/534/start | integer | 615116 |
| ./entries/534/end | integer | 615155 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.20 |
| ./entries/534/method | string | fuzzy |
| ./entries/534/quality | number | 0.9091 |
| ./entries/534/exact | boolean | false |
| ./entries/534/base_start | integer | 623796 |
| ./entries/534/base_end | integer | 623835 |
| ./entries/534/base_insns | integer | 11 |
| ./entries/534/target_insns | integer | 11 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/534/origin_version | string | 2.20 |
| ./entries/534/match | string | fuzzy |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/534/quality_class | string | fuzzy |
| ./entries/535 | object | 18 |
| ./entries/535/name | string | _write |
| ./entries/535/start | integer | 615160 |
| ./entries/535/end | integer | 615393 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.20 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 623840 |
| ./entries/535/base_end | integer | 624073 |
| ./entries/535/base_insns | integer | 84 |
| ./entries/535/target_insns | integer | 84 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.20 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/535/quality_class | string | exact |
| ./entries/536 | object | 18 |
| ./entries/536/name | string | fmod |
| ./entries/536/start | integer | 615396 |
| ./entries/536/end | integer | 615426 |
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
| ./entries/537/start | integer | 615428 |
| ./entries/537/end | integer | 615809 |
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
| ./entries/538/name | string | strpbrk |
| ./entries/538/start | integer | 615812 |
| ./entries/538/end | integer | 615877 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.20 |
| ./entries/538/method | string | exact |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 624492 |
| ./entries/538/base_end | integer | 624557 |
| ./entries/538/base_insns | integer | 38 |
| ./entries/538/target_insns | integer | 38 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string |  |
| ./entries/538/origin_version | string | 2.20 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/538/quality_class | string | exact |
| ./entries/539 | object | 18 |
| ./entries/539/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./entries/539/start | integer | 615896 |
| ./entries/539/end | integer | 616223 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.20 |
| ./entries/539/method | string | exact |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | boolean | true |
| ./entries/539/base_start | integer | 624576 |
| ./entries/539/base_end | integer | 624903 |
| ./entries/539/base_insns | integer | 107 |
| ./entries/539/target_insns | integer | 107 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string |  |
| ./entries/539/origin_version | string | 2.20 |
| ./entries/539/match | string | exact |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/539/quality_class | string | exact |
| ./entries/540 | object | 18 |
| ./entries/540/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./entries/540/start | integer | 616244 |
| ./entries/540/end | integer | 616575 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.20 |
| ./entries/540/method | string | exact |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | boolean | true |
| ./entries/540/base_start | integer | 624924 |
| ./entries/540/base_end | integer | 625255 |
| ./entries/540/base_insns | integer | 109 |
| ./entries/540/target_insns | integer | 109 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string |  |
| ./entries/540/origin_version | string | 2.20 |
| ./entries/540/match | string | exact |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/540/quality_class | string | exact |
| ./entries/541 | object | 18 |
| ./entries/541/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/541/start | integer | 616596 |
| ./entries/541/end | integer | 616646 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.20 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 625276 |
| ./entries/541/base_end | integer | 625326 |
| ./entries/541/base_insns | integer | 20 |
| ./entries/541/target_insns | integer | 20 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.20 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/541/quality_class | string | exact |
| ./entries/542 | object | 18 |
| ./entries/542/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/542/start | integer | 616648 |
| ./entries/542/end | integer | 616691 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.20 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 625328 |
| ./entries/542/base_end | integer | 625371 |
| ./entries/542/base_insns | integer | 18 |
| ./entries/542/target_insns | integer | 18 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.20 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/542/quality_class | string | exact |
| ./entries/543 | object | 18 |
| ./entries/543/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/543/start | integer | 616692 |
| ./entries/543/end | integer | 616735 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.20 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 625372 |
| ./entries/543/base_end | integer | 625415 |
| ./entries/543/base_insns | integer | 18 |
| ./entries/543/target_insns | integer | 18 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.20 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/543/quality_class | string | exact |
| ./entries/544 | object | 18 |
| ./entries/544/name | string | __dpmi_allocate_dos_memory |
| ./entries/544/start | integer | 616736 |
| ./entries/544/end | integer | 616792 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.20 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 625416 |
| ./entries/544/base_end | integer | 625472 |
| ./entries/544/base_insns | integer | 23 |
| ./entries/544/target_insns | integer | 23 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.20 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/544/quality_class | string | exact |
| ./entries/545 | object | 18 |
| ./entries/545/name | string | __dpmi_physical_address_mapping |
| ./entries/545/start | integer | 616796 |
| ./entries/545/end | integer | 616861 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.20 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 625476 |
| ./entries/545/base_end | integer | 625541 |
| ./entries/545/base_insns | integer | 26 |
| ./entries/545/target_insns | integer | 26 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.20 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/545/quality_class | string | exact |
| ./entries/546 | object | 18 |
| ./entries/546/name | string | __dpmi_lock_linear_region |
| ./entries/546/start | integer | 616864 |
| ./entries/546/end | integer | 616918 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.20 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 625544 |
| ./entries/546/base_end | integer | 625598 |
| ./entries/546/base_insns | integer | 23 |
| ./entries/546/target_insns | integer | 23 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.20 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/546/quality_class | string | exact |
| ./entries/547 | object | 18 |
| ./entries/547/name | string | __dpmi_free_physical_address_mapping |
| ./entries/547/start | integer | 616920 |
| ./entries/547/end | integer | 616962 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.20 |
| ./entries/547/method | string | fuzzy |
| ./entries/547/quality | number | 0.9444 |
| ./entries/547/exact | boolean | false |
| ./entries/547/base_start | integer | 625600 |
| ./entries/547/base_end | integer | 625642 |
| ./entries/547/base_insns | integer | 17 |
| ./entries/547/target_insns | integer | 19 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/547/origin_version | string | 2.20 |
| ./entries/547/match | string | fuzzy |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/547/quality_class | string | fuzzy |
| ./entries/548 | object | 18 |
| ./entries/548/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/548/start | integer | 616964 |
| ./entries/548/end | integer | 616997 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.20 |
| ./entries/548/method | string | exact |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 625644 |
| ./entries/548/base_end | integer | 625677 |
| ./entries/548/base_insns | integer | 13 |
| ./entries/548/target_insns | integer | 13 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string |  |
| ./entries/548/origin_version | string | 2.20 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/548/quality_class | string | exact |
| ./entries/549 | object | 18 |
| ./entries/549/name | string | __dpmi_set_segment_base_address |
| ./entries/549/start | integer | 617000 |
| ./entries/549/end | integer | 617042 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.20 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 625680 |
| ./entries/549/base_end | integer | 625722 |
| ./entries/549/base_insns | integer | 17 |
| ./entries/549/target_insns | integer | 17 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.20 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/549/quality_class | string | exact |
| ./entries/550 | object | 18 |
| ./entries/550/name | string | __dpmi_set_segment_limit |
| ./entries/550/start | integer | 617044 |
| ./entries/550/end | integer | 617086 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.20 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 625724 |
| ./entries/550/base_end | integer | 625766 |
| ./entries/550/base_insns | integer | 17 |
| ./entries/550/target_insns | integer | 17 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.20 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/550/quality_class | string | exact |
| ./entries/551 | object | 18 |
| ./entries/551/name | string | __dpmi_free_ldt_descriptor |
| ./entries/551/start | integer | 617088 |
| ./entries/551/end | integer | 617122 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.20 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 625768 |
| ./entries/551/base_end | integer | 625802 |
| ./entries/551/base_insns | integer | 15 |
| ./entries/551/target_insns | integer | 15 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.20 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/551/quality_class | string | exact |
| ./entries/552 | object | 18 |
| ./entries/552/name | string | __dpmi_get_segment_base_address |
| ./entries/552/start | integer | 617124 |
| ./entries/552/end | integer | 617167 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.20 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 625804 |
| ./entries/552/base_end | integer | 625847 |
| ./entries/552/base_insns | integer | 18 |
| ./entries/552/target_insns | integer | 18 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.20 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/552/quality_class | string | exact |
| ./entries/553 | object | 18 |
| ./entries/553/name | string | __dpmi_unlock_linear_region |
| ./entries/553/start | integer | 617168 |
| ./entries/553/end | integer | 617222 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.20 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 625848 |
| ./entries/553/base_end | integer | 625902 |
| ./entries/553/base_insns | integer | 23 |
| ./entries/553/target_insns | integer | 23 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.20 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/553/quality_class | string | exact |
| ./entries/554 | object | 18 |
| ./entries/554/name | string | __djgpp_nearptr_enable |
| ./entries/554/start | integer | 617224 |
| ./entries/554/end | integer | 617318 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.20 |
| ./entries/554/method | string | exact |
| ./entries/554/quality | integer | 1 |
| ./entries/554/exact | boolean | true |
| ./entries/554/base_start | integer | 625904 |
| ./entries/554/base_end | integer | 625998 |
| ./entries/554/base_insns | integer | 38 |
| ./entries/554/target_insns | integer | 38 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string |  |
| ./entries/554/origin_version | string | 2.20 |
| ./entries/554/match | string | exact |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/554/quality_class | string | exact |
| ./entries/555 | object | 18 |
| ./entries/555/name | string | __djgpp_nearptr_disable |
| ./entries/555/start | integer | 617320 |
| ./entries/555/end | integer | 617400 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.20 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 626000 |
| ./entries/555/base_end | integer | 626080 |
| ./entries/555/base_insns | integer | 25 |
| ./entries/555/target_insns | integer | 25 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.20 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/555/quality_class | string | exact |
| ./entries/556 | object | 18 |
| ./entries/556/name | string | strtok |
| ./entries/556/start | integer | 617404 |
| ./entries/556/end | integer | 617535 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.20 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 633400 |
| ./entries/556/base_end | integer | 633531 |
| ./entries/556/base_insns | integer | 67 |
| ./entries/556/target_insns | integer | 67 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.20 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/556/quality_class | string | exact |
| ./entries/557 | object | 18 |
| ./entries/557/name | string | __dpmi_free_dos_memory |
| ./entries/557/start | integer | 617536 |
| ./entries/557/end | integer | 617568 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.20 |
| ./entries/557/method | string | exact |
| ./entries/557/quality | integer | 1 |
| ./entries/557/exact | boolean | true |
| ./entries/557/base_start | integer | 626084 |
| ./entries/557/base_end | integer | 626116 |
| ./entries/557/base_insns | integer | 13 |
| ./entries/557/target_insns | integer | 13 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string |  |
| ./entries/557/origin_version | string | 2.20 |
| ./entries/557/match | string | exact |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/557/quality_class | string | exact |
| ./entries/558 | object | 18 |
| ./entries/558/name | string | _shell_command |
| ./entries/558/start | integer | 617660 |
| ./entries/558/end | integer | 618340 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.20 |
| ./entries/558/method | string | fuzzy |
| ./entries/558/quality | number | 0.9934 |
| ./entries/558/exact | boolean | false |
| ./entries/558/base_start | integer | 626208 |
| ./entries/558/base_end | integer | 626888 |
| ./entries/558/base_insns | integer | 227 |
| ./entries/558/target_insns | integer | 230 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/558/origin_version | string | 2.20 |
| ./entries/558/match | string | fuzzy |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/558/quality_class | string | fuzzy |
| ./entries/559 | object | 18 |
| ./entries/559/name | string | plainsystem |
| ./entries/559/start | integer | 618372 |
| ./entries/559/end | integer | 619031 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.20 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 626920 |
| ./entries/559/base_end | integer | 627579 |
| ./entries/559/base_insns | integer | 210 |
| ./entries/559/target_insns | integer | 210 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.20 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/559/quality_class | string | exact |
| ./entries/560 | object | 18 |
| ./entries/560/name | string | check_for |
| ./entries/560/start | integer | 619032 |
| ./entries/560/end | integer | 619096 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.20 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 627580 |
| ./entries/560/base_end | integer | 627644 |
| ./entries/560/base_insns | integer | 30 |
| ./entries/560/target_insns | integer | 30 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.20 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/560/quality_class | string | exact |
| ./entries/561 | object | 18 |
| ./entries/561/name | string | system1 |
| ./entries/561/start | integer | 619204 |
| ./entries/561/end | integer | 619636 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.20 |
| ./entries/561/method | string | fuzzy |
| ./entries/561/quality | number | 0.9856 |
| ./entries/561/exact | boolean | false |
| ./entries/561/base_start | integer | 627752 |
| ./entries/561/base_end | integer | 628184 |
| ./entries/561/base_insns | integer | 137 |
| ./entries/561/target_insns | integer | 141 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/561/origin_version | string | 2.20 |
| ./entries/561/match | string | fuzzy |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/561/quality_class | string | fuzzy |
| ./entries/562 | object | 18 |
| ./entries/562/name | string | __unquote |
| ./entries/562/start | integer | 619640 |
| ./entries/562/end | integer | 619760 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.20 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 628188 |
| ./entries/562/base_end | integer | 628308 |
| ./entries/562/base_insns | integer | 59 |
| ./entries/562/target_insns | integer | 59 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.20 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/562/quality_class | string | exact |
| ./entries/563 | object | 18 |
| ./entries/563/name | string | get_sym |
| ./entries/563/start | integer | 619768 |
| ./entries/563/end | integer | 620111 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.20 |
| ./entries/563/method | string | fuzzy |
| ./entries/563/quality | number | 0.9963 |
| ./entries/563/exact | boolean | false |
| ./entries/563/base_start | integer | 628316 |
| ./entries/563/base_end | integer | 628659 |
| ./entries/563/base_insns | integer | 134 |
| ./entries/563/target_insns | integer | 135 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/563/origin_version | string | 2.20 |
| ./entries/563/match | string | fuzzy |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/563/quality_class | string | fuzzy |
| ./entries/564 | object | 18 |
| ./entries/564/name | string | remove |
| ./entries/564/start | integer | 622336 |
| ./entries/564/end | integer | 622520 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.20 |
| ./entries/564/method | string | exact |
| ./entries/564/quality | integer | 1 |
| ./entries/564/exact | boolean | true |
| ./entries/564/base_start | integer | 630884 |
| ./entries/564/base_end | integer | 631068 |
| ./entries/564/base_insns | integer | 65 |
| ./entries/564/target_insns | integer | 65 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string |  |
| ./entries/564/origin_version | string | 2.20 |
| ./entries/564/match | string | exact |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/564/quality_class | string | exact |
| ./entries/565 | object | 18 |
| ./entries/565/name | string | init_stack |
| ./entries/565/start | integer | 622524 |
| ./entries/565/end | integer | 622683 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.20 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 631072 |
| ./entries/565/base_end | integer | 631231 |
| ./entries/565/base_insns | integer | 37 |
| ./entries/565/target_insns | integer | 37 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.20 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/565/quality_class | string | exact |
| ./entries/566 | object | 18 |
| ./entries/566/name | string | push_dir |
| ./entries/566/start | integer | 622684 |
| ./entries/566/end | integer | 622924 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.20 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 631232 |
| ./entries/566/base_end | integer | 631472 |
| ./entries/566/base_insns | integer | 78 |
| ./entries/566/target_insns | integer | 78 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.20 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/566/quality_class | string | exact |
| ./entries/567 | object | 18 |
| ./entries/567/name | string | pop_dir |
| ./entries/567/start | integer | 622928 |
| ./entries/567/end | integer | 622969 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.20 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 631476 |
| ./entries/567/base_end | integer | 631517 |
| ./entries/567/base_insns | integer | 17 |
| ./entries/567/target_insns | integer | 17 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.20 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/567/quality_class | string | exact |
| ./entries/568 | object | 18 |
| ./entries/568/name | string | is_parent |
| ./entries/568/start | integer | 622972 |
| ./entries/568/end | integer | 623060 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.20 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 631520 |
| ./entries/568/base_end | integer | 631608 |
| ./entries/568/base_insns | integer | 37 |
| ./entries/568/target_insns | integer | 37 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.20 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/568/quality_class | string | exact |
| ./entries/569 | object | 18 |
| ./entries/569/name | string | _dos_setfileattr |
| ./entries/569/start | integer | 624276 |
| ./entries/569/end | integer | 624374 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.20 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 632824 |
| ./entries/569/base_end | integer | 632922 |
| ./entries/569/base_insns | integer | 33 |
| ./entries/569/target_insns | integer | 33 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.20 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/569/quality_class | string | exact |
| ./entries/570 | object | 18 |
| ./entries/570/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/570/start | integer | 624376 |
| ./entries/570/end | integer | 624433 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.20 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 632924 |
| ./entries/570/base_end | integer | 632981 |
| ./entries/570/base_insns | integer | 23 |
| ./entries/570/target_insns | integer | 23 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.20 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/570/quality_class | string | exact |
| ./entries/571 | object | 18 |
| ./entries/571/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/571/start | integer | 624436 |
| ./entries/571/end | integer | 624491 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.20 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 632984 |
| ./entries/571/base_end | integer | 633039 |
| ./entries/571/base_insns | integer | 23 |
| ./entries/571/target_insns | integer | 23 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.20 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/571/quality_class | string | exact |
| ./entries/572 | object | 18 |
| ./entries/572/name | string | __dpmi_get_free_memory_information |
| ./entries/572/start | integer | 624492 |
| ./entries/572/end | integer | 624526 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.20 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 633040 |
| ./entries/572/base_end | integer | 633074 |
| ./entries/572/base_insns | integer | 15 |
| ./entries/572/target_insns | integer | 15 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.20 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/572/quality_class | string | exact |
| ./entries/573 | object | 18 |
| ./entries/573/name | string | fflush |
| ./entries/573/start | integer | 624532 |
| ./entries/573/end | integer | 624659 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.20 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 633080 |
| ./entries/573/base_end | integer | 633207 |
| ./entries/573/base_insns | integer | 53 |
| ./entries/573/target_insns | integer | 53 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.20 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/573/quality_class | string | exact |
| ./entries/574 | object | 18 |
| ./entries/574/name | string | gethostname |
| ./entries/574/start | integer | 624680 |
| ./entries/574/end | integer | 624849 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.20 |
| ./entries/574/method | string | fuzzy |
| ./entries/574/quality | number | 0.9748 |
| ./entries/574/exact | boolean | false |
| ./entries/574/base_start | integer | 633228 |
| ./entries/574/base_end | integer | 633397 |
| ./entries/574/base_insns | integer | 58 |
| ./entries/574/target_insns | integer | 61 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string | bounds inverted (0x98794 > 0x96bbc); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.6773) |
| ./entries/574/origin_version | string | 2.20 |
| ./entries/574/match | string | fuzzy |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/574/quality_class | string | fuzzy |
| ./entries/575 | object | 18 |
| ./entries/575/name | string | log10 |
| ./entries/575/start | integer | 624852 |
| ./entries/575/end | integer | 624860 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.20 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 633532 |
| ./entries/575/base_end | integer | 633540 |
| ./entries/575/base_insns | integer | 4 |
| ./entries/575/target_insns | integer | 4 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.20 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/575/quality_class | string | exact |
| ./entries/576 | object | 18 |
| ./entries/576/name | string | random |
| ./entries/576/start | integer | 625672 |
| ./entries/576/end | integer | 625808 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.20 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 634352 |
| ./entries/576/base_end | integer | 634488 |
| ./entries/576/base_insns | integer | 36 |
| ./entries/576/target_insns | integer | 36 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.20 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/576/quality_class | string | exact |
| ./entries/577 | object | 18 |
| ./entries/577/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/577/start | integer | 625812 |
| ./entries/577/end | integer | 625850 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.20 |
| ./entries/577/method | string | exact |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | boolean | true |
| ./entries/577/base_start | integer | 634492 |
| ./entries/577/base_end | integer | 634530 |
| ./entries/577/base_insns | integer | 19 |
| ./entries/577/target_insns | integer | 19 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string |  |
| ./entries/577/origin_version | string | 2.20 |
| ./entries/577/match | string | exact |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/577/quality_class | string | exact |
| ./entries/578 | object | 18 |
| ./entries/578/name | string | _detect_80387 |
| ./entries/578/start | integer | 625852 |
| ./entries/578/end | integer | 625926 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.20 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 634532 |
| ./entries/578/base_end | integer | 634606 |
| ./entries/578/base_insns | integer | 34 |
| ./entries/578/target_insns | integer | 34 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.20 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/578/quality_class | string | exact |
| ./entries/579 | object | 18 |
| ./entries/579/name | string | _control87 |
| ./entries/579/start | integer | 625928 |
| ./entries/579/end | integer | 625965 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.20 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 634608 |
| ./entries/579/base_end | integer | 634645 |
| ./entries/579/base_insns | integer | 19 |
| ./entries/579/target_insns | integer | 19 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.20 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/579/quality_class | string | exact |
| ./entries/580 | object | 18 |
| ./entries/580/name | string | _dxe_load |
| ./entries/580/start | integer | 625968 |
| ./entries/580/end | integer | 626160 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.20 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 634648 |
| ./entries/580/base_end | integer | 634840 |
| ./entries/580/base_insns | integer | 72 |
| ./entries/580/target_insns | integer | 72 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.20 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/580/quality_class | string | exact |
| ./entries/581 | object | 18 |
| ./entries/581/name | string | longjmp |
| ./entries/581/start | integer | 626164 |
| ./entries/581/end | integer | 626276 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.20 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 634844 |
| ./entries/581/base_end | integer | 634956 |
| ./entries/581/base_insns | integer | 35 |
| ./entries/581/target_insns | integer | 35 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.20 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/581/quality_class | string | exact |
| ./entries/582 | object | 18 |
| ./entries/582/name | string | __dpmi_get_version |
| ./entries/582/start | integer | 626280 |
| ./entries/582/end | integer | 626334 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.20 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 634960 |
| ./entries/582/base_end | integer | 635014 |
| ./entries/582/base_insns | integer | 23 |
| ./entries/582/target_insns | integer | 23 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.20 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/582/quality_class | string | exact |
| ./entries/583 | object | 18 |
| ./entries/583/name | string | __movedata |
| ./entries/583/start | integer | 626336 |
| ./entries/583/end | integer | 626376 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.20 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 635016 |
| ./entries/583/base_end | integer | 635056 |
| ./entries/583/base_insns | integer | 19 |
| ./entries/583/target_insns | integer | 19 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.20 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/583/quality_class | string | exact |
| ./entries/584 | object | 18 |
| ./entries/584/name | string | __putenv |
| ./entries/584/start | integer | 626380 |
| ./entries/584/end | integer | 626991 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.20 |
| ./entries/584/method | string | exact |
| ./entries/584/quality | integer | 1 |
| ./entries/584/exact | boolean | true |
| ./entries/584/base_start | integer | 635060 |
| ./entries/584/base_end | integer | 635671 |
| ./entries/584/base_insns | integer | 177 |
| ./entries/584/target_insns | integer | 177 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string |  |
| ./entries/584/origin_version | string | 2.20 |
| ./entries/584/match | string | exact |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/584/quality_class | string | exact |
| ./entries/585 | object | 18 |
| ./entries/585/name | string | c1xmalloc |
| ./entries/585/start | integer | 627024 |
| ./entries/585/end | integer | 627065 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.20 |
| ./entries/585/method | string | fuzzy |
| ./entries/585/quality | number | 0.9412 |
| ./entries/585/exact | boolean | false |
| ./entries/585/base_start | integer | 635704 |
| ./entries/585/base_end | integer | 635745 |
| ./entries/585/base_insns | integer | 16 |
| ./entries/585/target_insns | integer | 18 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/585/origin_version | string | 2.20 |
| ./entries/585/match | string | fuzzy |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/585/quality_class | string | fuzzy |
| ./entries/586 | object | 18 |
| ./entries/586/name | string | far_strlen |
| ./entries/586/start | integer | 627068 |
| ./entries/586/end | integer | 627097 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.20 |
| ./entries/586/method | string | exact |
| ./entries/586/quality | integer | 1 |
| ./entries/586/exact | boolean | true |
| ./entries/586/base_start | integer | 635748 |
| ./entries/586/base_end | integer | 635777 |
| ./entries/586/base_insns | integer | 15 |
| ./entries/586/target_insns | integer | 15 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string |  |
| ./entries/586/origin_version | string | 2.20 |
| ./entries/586/match | string | exact |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/586/quality_class | string | exact |
| ./entries/587 | object | 18 |
| ./entries/587/name | string | atohex |
| ./entries/587/start | integer | 627100 |
| ./entries/587/end | integer | 627148 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.20 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 635780 |
| ./entries/587/base_end | integer | 635828 |
| ./entries/587/base_insns | integer | 22 |
| ./entries/587/target_insns | integer | 22 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.20 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/587/quality_class | string | exact |
| ./entries/588 | object | 18 |
| ./entries/588/name | string | new_arg |
| ./entries/588/start | integer | 627152 |
| ./entries/588/end | integer | 627181 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.20 |
| ./entries/588/method | string | exact |
| ./entries/588/quality | integer | 1 |
| ./entries/588/exact | boolean | true |
| ./entries/588/base_start | integer | 635832 |
| ./entries/588/base_end | integer | 635861 |
| ./entries/588/base_insns | integer | 14 |
| ./entries/588/target_insns | integer | 14 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string |  |
| ./entries/588/origin_version | string | 2.20 |
| ./entries/588/match | string | exact |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/588/quality_class | string | exact |
| ./entries/589 | object | 18 |
| ./entries/589/name | string | delete_arg |
| ./entries/589/start | integer | 627184 |
| ./entries/589/end | integer | 627284 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.20 |
| ./entries/589/method | string | exact |
| ./entries/589/quality | integer | 1 |
| ./entries/589/exact | boolean | true |
| ./entries/589/base_start | integer | 635864 |
| ./entries/589/base_end | integer | 635964 |
| ./entries/589/base_insns | integer | 41 |
| ./entries/589/target_insns | integer | 41 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string |  |
| ./entries/589/origin_version | string | 2.20 |
| ./entries/589/match | string | exact |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/589/quality_class | string | exact |
| ./entries/590 | object | 18 |
| ./entries/590/name | string | new_arglist |
| ./entries/590/start | integer | 627288 |
| ./entries/590/end | integer | 627340 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.20 |
| ./entries/590/method | string | exact |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 635968 |
| ./entries/590/base_end | integer | 636020 |
| ./entries/590/base_insns | integer | 23 |
| ./entries/590/target_insns | integer | 23 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string |  |
| ./entries/590/origin_version | string | 2.20 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/590/quality_class | string | exact |
| ./entries/591 | object | 18 |
| ./entries/591/name | string | delete_arglist |
| ./entries/591/start | integer | 627344 |
| ./entries/591/end | integer | 627399 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.20 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 636024 |
| ./entries/591/base_end | integer | 636079 |
| ./entries/591/base_insns | integer | 25 |
| ./entries/591/target_insns | integer | 25 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.20 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/591/quality_class | string | exact |
| ./entries/592 | object | 18 |
| ./entries/592/name | string | parse_arg |
| ./entries/592/start | integer | 627412 |
| ./entries/592/end | integer | 627618 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.20 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 636092 |
| ./entries/592/base_end | integer | 636298 |
| ./entries/592/base_insns | integer | 82 |
| ./entries/592/target_insns | integer | 82 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.20 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/592/quality_class | string | exact |
| ./entries/593 | object | 18 |
| ./entries/593/name | string | parse_bytes |
| ./entries/593/start | integer | 627620 |
| ./entries/593/end | integer | 627808 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.20 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 636300 |
| ./entries/593/base_end | integer | 636488 |
| ./entries/593/base_insns | integer | 77 |
| ./entries/593/target_insns | integer | 77 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.20 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/593/quality_class | string | exact |
| ./entries/594 | object | 18 |
| ./entries/594/name | string | count_args |
| ./entries/594/start | integer | 627812 |
| ./entries/594/end | integer | 627899 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.20 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 636492 |
| ./entries/594/base_end | integer | 636579 |
| ./entries/594/base_insns | integer | 44 |
| ./entries/594/target_insns | integer | 44 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.20 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/594/quality_class | string | exact |
| ./entries/595 | object | 18 |
| ./entries/595/name | string | fill_args |
| ./entries/595/start | integer | 627900 |
| ./entries/595/end | integer | 628063 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.20 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 636580 |
| ./entries/595/base_end | integer | 636743 |
| ./entries/595/base_insns | integer | 66 |
| ./entries/595/target_insns | integer | 66 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.20 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/595/quality_class | string | exact |
| ./entries/596 | object | 18 |
| ./entries/596/name | string | expand_response_files |
| ./entries/596/start | integer | 628064 |
| ./entries/596/end | integer | 628246 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.20 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 636744 |
| ./entries/596/base_end | integer | 636926 |
| ./entries/596/base_insns | integer | 72 |
| ./entries/596/target_insns | integer | 72 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.20 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/596/quality_class | string | exact |
| ./entries/597 | object | 18 |
| ./entries/597/name | string | expand_wildcards |
| ./entries/597/start | integer | 628248 |
| ./entries/597/end | integer | 628326 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.20 |
| ./entries/597/method | string | exact |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | boolean | true |
| ./entries/597/base_start | integer | 636928 |
| ./entries/597/base_end | integer | 637006 |
| ./entries/597/base_insns | integer | 35 |
| ./entries/597/target_insns | integer | 35 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string |  |
| ./entries/597/origin_version | string | 2.20 |
| ./entries/597/match | string | exact |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/597/quality_class | string | exact |
| ./entries/598 | object | 18 |
| ./entries/598/name | string | __crt0_setup_arguments |
| ./entries/598/start | integer | 628328 |
| ./entries/598/end | integer | 629560 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.20 |
| ./entries/598/method | string | exact |
| ./entries/598/quality | integer | 1 |
| ./entries/598/exact | boolean | true |
| ./entries/598/base_start | integer | 637008 |
| ./entries/598/base_end | integer | 638240 |
| ./entries/598/base_insns | integer | 346 |
| ./entries/598/target_insns | integer | 346 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string |  |
| ./entries/598/origin_version | string | 2.20 |
| ./entries/598/match | string | exact |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/598/quality_class | string | exact |
| ./entries/599 | object | 18 |
| ./entries/599/name | string | __main |
| ./entries/599/start | integer | 630976 |
| ./entries/599/end | integer | 631040 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.20 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 639656 |
| ./entries/599/base_end | integer | 639720 |
| ./entries/599/base_insns | integer | 25 |
| ./entries/599/target_insns | integer | 25 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.20 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/599/quality_class | string | exact |
| ./entries/600 | object | 18 |
| ./entries/600/name | string | cd_sendrequest_body |
| ./entries/600/start | integer | 631044 |
| ./entries/600/end | integer | 631075 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.20 |
| ./entries/600/method | string | exact |
| ./entries/600/quality | integer | 1 |
| ./entries/600/exact | boolean | true |
| ./entries/600/base_start | integer | 639724 |
| ./entries/600/base_end | integer | 639755 |
| ./entries/600/base_insns | integer | 13 |
| ./entries/600/target_insns | integer | 13 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string |  |
| ./entries/600/origin_version | string | 2.20 |
| ./entries/600/match | string | exact |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/600/quality_class | string | exact |
| ./entries/601 | object | 18 |
| ./entries/601/name | string | cd_getdriveletters_body |
| ./entries/601/start | integer | 631076 |
| ./entries/601/end | integer | 631107 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.20 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 639756 |
| ./entries/601/base_end | integer | 639787 |
| ./entries/601/base_insns | integer | 13 |
| ./entries/601/target_insns | integer | 13 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.20 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/601/quality_class | string | exact |
| ./entries/602 | object | 18 |
| ./entries/602/name | string | __file_handle_set |
| ./entries/602/start | integer | 631300 |
| ./entries/602/end | integer | 631484 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.20 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 639980 |
| ./entries/602/base_end | integer | 640164 |
| ./entries/602/base_insns | integer | 54 |
| ./entries/602/target_insns | integer | 54 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.20 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/602/quality_class | string | exact |
| ./entries/603 | object | 18 |
| ./entries/603/name | string | _filbuf |
| ./entries/603/start | integer | 631492 |
| ./entries/603/end | integer | 631868 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.20 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 640172 |
| ./entries/603/base_end | integer | 640548 |
| ./entries/603/base_insns | integer | 129 |
| ./entries/603/target_insns | integer | 129 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.20 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/603/quality_class | string | exact |
| ./entries/604 | object | 18 |
| ./entries/604/name | string | __lseek |
| ./entries/604/start | integer | 631888 |
| ./entries/604/end | integer | 631985 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.20 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 640568 |
| ./entries/604/base_end | integer | 640665 |
| ./entries/604/base_insns | integer | 34 |
| ./entries/604/target_insns | integer | 34 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.20 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/604/quality_class | string | exact |
| ./entries/605 | object | 18 |
| ./entries/605/name | string | _flsbuf |
| ./entries/605/start | integer | 631988 |
| ./entries/605/end | integer | 632290 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.20 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 640668 |
| ./entries/605/base_end | integer | 640970 |
| ./entries/605/base_insns | integer | 115 |
| ./entries/605/target_insns | integer | 115 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.20 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/605/quality_class | string | exact |
| ./entries/606 | object | 18 |
| ./entries/606/name | string | roundl |
| ./entries/606/start | integer | 637760 |
| ./entries/606/end | integer | 638069 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.20 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 646440 |
| ./entries/606/base_end | integer | 646749 |
| ./entries/606/base_insns | integer | 127 |
| ./entries/606/target_insns | integer | 127 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.20 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/606/quality_class | string | exact |
| ./entries/607 | object | 18 |
| ./entries/607/name | string | exponentl |
| ./entries/607/start | integer | 638072 |
| ./entries/607/end | integer | 638276 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.20 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 646752 |
| ./entries/607/base_end | integer | 646956 |
| ./entries/607/base_insns | integer | 92 |
| ./entries/607/target_insns | integer | 92 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.20 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/607/quality_class | string | exact |
| ./entries/608 | object | 18 |
| ./entries/608/name | string | isspeciall |
| ./entries/608/start | integer | 638288 |
| ./entries/608/end | integer | 638373 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.20 |
| ./entries/608/method | string | fuzzy |
| ./entries/608/quality | number | 0.8966 |
| ./entries/608/exact | boolean | false |
| ./entries/608/base_start | integer | 646968 |
| ./entries/608/base_end | integer | 647053 |
| ./entries/608/base_insns | integer | 26 |
| ./entries/608/target_insns | integer | 32 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/608/origin_version | string | 2.20 |
| ./entries/608/match | string | fuzzy |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/608/quality_class | string | fuzzy |
| ./entries/609 | object | 18 |
| ./entries/609/name | string | __alloc_file |
| ./entries/609/start | integer | 638380 |
| ./entries/609/end | integer | 638540 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.20 |
| ./entries/609/method | string | exact |
| ./entries/609/quality | integer | 1 |
| ./entries/609/exact | boolean | true |
| ./entries/609/base_start | integer | 647060 |
| ./entries/609/base_end | integer | 647220 |
| ./entries/609/base_insns | integer | 65 |
| ./entries/609/target_insns | integer | 65 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string |  |
| ./entries/609/origin_version | string | 2.20 |
| ./entries/609/match | string | exact |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/609/quality_class | string | exact |
| ./entries/610 | object | 18 |
| ./entries/610/name | string | __open |
| ./entries/610/start | integer | 638544 |
| ./entries/610/end | integer | 638757 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.20 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 647224 |
| ./entries/610/base_end | integer | 647437 |
| ./entries/610/base_insns | integer | 78 |
| ./entries/610/target_insns | integer | 78 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.20 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/610/quality_class | string | exact |
| ./entries/611 | object | 18 |
| ./entries/611/name | string | putw_body |
| ./entries/611/start | integer | 638760 |
| ./entries/611/end | integer | 638886 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.20 |
| ./entries/611/method | string | exact-monotonic |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 647440 |
| ./entries/611/base_end | integer | 647566 |
| ./entries/611/base_insns | integer | 55 |
| ./entries/611/target_insns | integer | 55 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string | unique inside neighbour bounds |
| ./entries/611/origin_version | string | 2.20 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/611/quality_class | string | exact |
| ./entries/612 | object | 18 |
| ./entries/612/name | string | __dj_movedata |
| ./entries/612/start | integer | 638888 |
| ./entries/612/end | integer | 638927 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.20 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 647568 |
| ./entries/612/base_end | integer | 647607 |
| ./entries/612/base_insns | integer | 17 |
| ./entries/612/target_insns | integer | 17 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.20 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/612/quality_class | string | exact |
| ./entries/613 | object | 18 |
| ./entries/613/name | string | __setmode |
| ./entries/613/start | integer | 638984 |
| ./entries/613/end | integer | 639211 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.20 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 647664 |
| ./entries/613/base_end | integer | 647891 |
| ./entries/613/base_insns | integer | 82 |
| ./entries/613/target_insns | integer | 82 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.20 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/613/quality_class | string | exact |
| ./entries/614 | object | 18 |
| ./entries/614/name | string | __stricmp |
| ./entries/614/start | integer | 639212 |
| ./entries/614/end | integer | 639290 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.20 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 647892 |
| ./entries/614/base_end | integer | 647970 |
| ./entries/614/base_insns | integer | 31 |
| ./entries/614/target_insns | integer | 31 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.20 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/614/quality_class | string | exact |
| ./entries/615 | object | 18 |
| ./entries/615/name | string | ScreenSetCursor |
| ./entries/615/start | integer | 639292 |
| ./entries/615/end | integer | 639330 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.20 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 647972 |
| ./entries/615/base_end | integer | 648010 |
| ./entries/615/base_insns | integer | 15 |
| ./entries/615/target_insns | integer | 15 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.20 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/615/quality_class | string | exact |
| ./entries/616 | object | 18 |
| ./entries/616/name | string | ScreenGetCursor |
| ./entries/616/start | integer | 639332 |
| ./entries/616/end | integer | 639383 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.20 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 648012 |
| ./entries/616/base_end | integer | 648063 |
| ./entries/616/base_insns | integer | 22 |
| ./entries/616/target_insns | integer | 22 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.20 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/616/quality_class | string | exact |
| ./entries/617 | object | 18 |
| ./entries/617/name | string | ScreenPutChar |
| ./entries/617/start | integer | 639384 |
| ./entries/617/end | integer | 639485 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.20 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 648064 |
| ./entries/617/base_end | integer | 648165 |
| ./entries/617/base_insns | integer | 37 |
| ./entries/617/target_insns | integer | 37 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.20 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/617/quality_class | string | exact |
| ./entries/618 | object | 18 |
| ./entries/618/name | string | kbhit |
| ./entries/618/start | integer | 639488 |
| ./entries/618/end | integer | 639567 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.20 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 648168 |
| ./entries/618/base_end | integer | 648247 |
| ./entries/618/base_insns | integer | 31 |
| ./entries/618/target_insns | integer | 31 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.20 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/618/quality_class | string | exact |
| ./entries/619 | object | 18 |
| ./entries/619/name | string | _doscan |
| ./entries/619/start | integer | 639568 |
| ./entries/619/end | integer | 639596 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.20 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 648248 |
| ./entries/619/base_end | integer | 648276 |
| ./entries/619/base_insns | integer | 10 |
| ./entries/619/target_insns | integer | 10 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.20 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/619/quality_class | string | exact |
| ./entries/620 | object | 18 |
| ./entries/620/name | string | _instr |
| ./entries/620/start | integer | 641416 |
| ./entries/620/end | integer | 641677 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.20 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 650096 |
| ./entries/620/base_end | integer | 650357 |
| ./entries/620/base_insns | integer | 95 |
| ./entries/620/target_insns | integer | 95 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.20 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/620/quality_class | string | exact |
| ./entries/621 | object | 18 |
| ./entries/621/name | string | _getccl |
| ./entries/621/start | integer | 641680 |
| ./entries/621/end | integer | 641884 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.20 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 650360 |
| ./entries/621/base_end | integer | 650564 |
| ./entries/621/base_insns | integer | 84 |
| ./entries/621/target_insns | integer | 84 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.20 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/621/quality_class | string | exact |
| ./entries/622 | object | 18 |
| ./entries/622/name | string | ScreenCols |
| ./entries/622/start | integer | 641888 |
| ./entries/622/end | integer | 641915 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.20 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 650568 |
| ./entries/622/base_end | integer | 650595 |
| ./entries/622/base_insns | integer | 9 |
| ./entries/622/target_insns | integer | 9 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.20 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/622/quality_class | string | exact |
| ./entries/623 | object | 18 |
| ./entries/623/name | string | ScreenRows |
| ./entries/623/start | integer | 641916 |
| ./entries/623/end | integer | 641943 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.20 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 650596 |
| ./entries/623/base_end | integer | 650623 |
| ./entries/623/base_insns | integer | 10 |
| ./entries/623/target_insns | integer | 10 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.20 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/623/quality_class | string | exact |
| ./entries/624 | object | 18 |
| ./entries/624/name | string | ScreenMode |
| ./entries/624/start | integer | 641944 |
| ./entries/624/end | integer | 641970 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.20 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 650624 |
| ./entries/624/base_end | integer | 650650 |
| ./entries/624/base_insns | integer | 9 |
| ./entries/624/target_insns | integer | 9 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.20 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/624/quality_class | string | exact |
| ./entries/625 | object | 18 |
| ./entries/625/name | string | __findfirst |
| ./entries/625/start | integer | 641980 |
| ./entries/625/end | integer | 642481 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.20 |
| ./entries/625/method | string | exact |
| ./entries/625/quality | integer | 1 |
| ./entries/625/exact | boolean | true |
| ./entries/625/base_start | integer | 650660 |
| ./entries/625/base_end | integer | 651161 |
| ./entries/625/base_insns | integer | 143 |
| ./entries/625/target_insns | integer | 143 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string |  |
| ./entries/625/origin_version | string | 2.20 |
| ./entries/625/match | string | exact |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/625/quality_class | string | exact |
| ./entries/626 | object | 18 |
| ./entries/626/name | string | __findnext |
| ./entries/626/start | integer | 642484 |
| ./entries/626/end | integer | 642921 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.20 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 651164 |
| ./entries/626/base_end | integer | 651601 |
| ./entries/626/base_insns | integer | 117 |
| ./entries/626/target_insns | integer | 117 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.20 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/626/quality_class | string | exact |
| ./entries/627 | object | 18 |
| ./entries/627/name | string | __gettimeofday |
| ./entries/627/start | integer | 642924 |
| ./entries/627/end | integer | 643139 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.20 |
| ./entries/627/method | string | exact |
| ./entries/627/quality | integer | 1 |
| ./entries/627/exact | boolean | true |
| ./entries/627/base_start | integer | 651604 |
| ./entries/627/base_end | integer | 651819 |
| ./entries/627/base_insns | integer | 72 |
| ./entries/627/target_insns | integer | 72 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string |  |
| ./entries/627/origin_version | string | 2.20 |
| ./entries/627/match | string | exact |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/627/quality_class | string | exact |
| ./entries/628 | object | 18 |
| ./entries/628/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/628/start | integer | 643140 |
| ./entries/628/end | integer | 643184 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.20 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 651820 |
| ./entries/628/base_end | integer | 651864 |
| ./entries/628/base_insns | integer | 18 |
| ./entries/628/target_insns | integer | 18 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.20 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/628/quality_class | string | exact |
| ./entries/629 | object | 18 |
| ./entries/629/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/629/start | integer | 643188 |
| ./entries/629/end | integer | 643232 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.20 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 651868 |
| ./entries/629/base_end | integer | 651912 |
| ./entries/629/base_insns | integer | 18 |
| ./entries/629/target_insns | integer | 18 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.20 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/629/quality_class | string | exact |
| ./entries/630 | object | 18 |
| ./entries/630/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/630/start | integer | 643236 |
| ./entries/630/end | integer | 643279 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.20 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 651916 |
| ./entries/630/base_end | integer | 651959 |
| ./entries/630/base_insns | integer | 18 |
| ./entries/630/target_insns | integer | 18 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.20 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/630/quality_class | string | exact |
| ./entries/631 | object | 18 |
| ./entries/631/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/631/start | integer | 643280 |
| ./entries/631/end | integer | 643323 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.20 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 651960 |
| ./entries/631/base_end | integer | 652003 |
| ./entries/631/base_insns | integer | 18 |
| ./entries/631/target_insns | integer | 18 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.20 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/631/quality_class | string | exact |
| ./entries/632 | object | 18 |
| ./entries/632/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/632/start | integer | 643324 |
| ./entries/632/end | integer | 643388 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.20 |
| ./entries/632/method | string | exact |
| ./entries/632/quality | integer | 1 |
| ./entries/632/exact | boolean | true |
| ./entries/632/base_start | integer | 652004 |
| ./entries/632/base_end | integer | 652068 |
| ./entries/632/base_insns | integer | 29 |
| ./entries/632/target_insns | integer | 29 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string |  |
| ./entries/632/origin_version | string | 2.20 |
| ./entries/632/match | string | exact |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/632/quality_class | string | exact |
| ./entries/633 | object | 18 |
| ./entries/633/name | string | __dpmi_free_real_mode_callback |
| ./entries/633/start | integer | 643392 |
| ./entries/633/end | integer | 643431 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.20 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 652072 |
| ./entries/633/base_end | integer | 652111 |
| ./entries/633/base_insns | integer | 15 |
| ./entries/633/target_insns | integer | 15 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.20 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/633/quality_class | string | exact |
| ./entries/634 | object | 18 |
| ./entries/634/name | string | __dpmi_get_segment_limit |
| ./entries/634/start | integer | 643432 |
| ./entries/634/end | integer | 643449 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.20 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 652112 |
| ./entries/634/base_end | integer | 652129 |
| ./entries/634/base_insns | integer | 9 |
| ./entries/634/target_insns | integer | 9 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.20 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/634/quality_class | string | exact |
| ./entries/635 | object | 18 |
| ./entries/635/name | string | _dos_getdrive |
| ./entries/635/start | integer | 643452 |
| ./entries/635/end | integer | 643488 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.20 |
| ./entries/635/method | string | exact |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 652132 |
| ./entries/635/base_end | integer | 652168 |
| ./entries/635/base_insns | integer | 16 |
| ./entries/635/target_insns | integer | 16 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string |  |
| ./entries/635/origin_version | string | 2.20 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/635/quality_class | string | exact |
| ./entries/636 | object | 18 |
| ./entries/636/name | string | _preserve_fncase |
| ./entries/636/start | integer | 643500 |
| ./entries/636/end | integer | 643552 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.20 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 652180 |
| ./entries/636/base_end | integer | 652232 |
| ./entries/636/base_insns | integer | 18 |
| ./entries/636/target_insns | integer | 18 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.20 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/636/quality_class | string | exact |
| ./entries/637 | object | 18 |
| ./entries/637/name | string | msdos_toupper_fname |
| ./entries/637/start | integer | 643556 |
| ./entries/637/end | integer | 643587 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.20 |
| ./entries/637/method | string | exact |
| ./entries/637/quality | integer | 1 |
| ./entries/637/exact | boolean | true |
| ./entries/637/base_start | integer | 652236 |
| ./entries/637/base_end | integer | 652267 |
| ./entries/637/base_insns | integer | 14 |
| ./entries/637/target_insns | integer | 14 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string |  |
| ./entries/637/origin_version | string | 2.20 |
| ./entries/637/match | string | exact |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/637/quality_class | string | exact |
| ./entries/638 | object | 18 |
| ./entries/638/name | string | _lfn_gen_short_fname |
| ./entries/638/start | integer | 643588 |
| ./entries/638/end | integer | 643891 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.20 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 652268 |
| ./entries/638/base_end | integer | 652571 |
| ./entries/638/base_insns | integer | 116 |
| ./entries/638/target_insns | integer | 116 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.20 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/638/quality_class | string | exact |
| ./entries/639 | object | 18 |
| ./entries/639/name | string | __access |
| ./entries/639/start | integer | 643892 |
| ./entries/639/end | integer | 644099 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.20 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 652572 |
| ./entries/639/base_end | integer | 652779 |
| ./entries/639/base_insns | integer | 64 |
| ./entries/639/target_insns | integer | 64 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.20 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/639/quality_class | string | exact |
| ./entries/640 | object | 18 |
| ./entries/640/name | string | __read |
| ./entries/640/start | integer | 644100 |
| ./entries/640/end | integer | 644265 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.20 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 652780 |
| ./entries/640/base_end | integer | 652945 |
| ./entries/640/base_insns | integer | 75 |
| ./entries/640/target_insns | integer | 75 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.20 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/640/quality_class | string | exact |
| ./entries/641 | object | 18 |
| ./entries/641/name | string | __write |
| ./entries/641/start | integer | 644268 |
| ./entries/641/end | integer | 644600 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.20 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 652948 |
| ./entries/641/base_end | integer | 653280 |
| ./entries/641/base_insns | integer | 112 |
| ./entries/641/target_insns | integer | 112 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.20 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/641/quality_class | string | exact |
| ./entries/642 | object | 18 |
| ./entries/642/name | string | __FSEXT_set_function |
| ./entries/642/start | integer | 644752 |
| ./entries/642/end | integer | 644901 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.20 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 653432 |
| ./entries/642/base_end | integer | 653581 |
| ./entries/642/base_insns | integer | 47 |
| ./entries/642/target_insns | integer | 47 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.20 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/642/quality_class | string | exact |
| ./entries/643 | object | 18 |
| ./entries/643/name | string | __FSEXT_get_function |
| ./entries/643/start | integer | 644904 |
| ./entries/643/end | integer | 644973 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.20 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 653584 |
| ./entries/643/base_end | integer | 653653 |
| ./entries/643/base_insns | integer | 20 |
| ./entries/643/target_insns | integer | 20 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.20 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/643/quality_class | string | exact |
| ./entries/644 | object | 18 |
| ./entries/644/name | string | __doserr_to_errno |
| ./entries/644/start | integer | 644976 |
| ./entries/644/end | integer | 645006 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.20 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 653656 |
| ./entries/644/base_end | integer | 653686 |
| ./entries/644/base_insns | integer | 13 |
| ./entries/644/target_insns | integer | 13 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.20 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/644/quality_class | string | exact |
| ./entries/645 | object | 18 |
| ./entries/645/name | string | strtod |
| ./entries/645/start | integer | 645032 |
| ./entries/645/end | integer | 645419 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.20 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 653712 |
| ./entries/645/base_end | integer | 654099 |
| ./entries/645/base_insns | integer | 162 |
| ./entries/645/target_insns | integer | 162 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.20 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/645/quality_class | string | exact |
| ./entries/646 | object | 18 |
| ./entries/646/name | string | talloc |
| ./entries/646/start | integer | 645420 |
| ./entries/646/end | integer | 645440 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.20 |
| ./entries/646/method | string | exact |
| ./entries/646/quality | integer | 1 |
| ./entries/646/exact | boolean | true |
| ./entries/646/base_start | integer | 654100 |
| ./entries/646/base_end | integer | 654120 |
| ./entries/646/base_insns | integer | 8 |
| ./entries/646/target_insns | integer | 8 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string |  |
| ./entries/646/origin_version | string | 2.20 |
| ./entries/646/match | string | exact |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/646/quality_class | string | exact |
| ./entries/647 | object | 18 |
| ./entries/647/name | string | check_talloc |
| ./entries/647/start | integer | 645444 |
| ./entries/647/end | integer | 645483 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.20 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 654124 |
| ./entries/647/base_end | integer | 654163 |
| ./entries/647/base_insns | integer | 12 |
| ./entries/647/target_insns | integer | 12 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.20 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/647/quality_class | string | exact |
| ./entries/648 | object | 18 |
| ./entries/648/name | string | direct_exec_tail |
| ./entries/648/start | integer | 645484 |
| ./entries/648/end | integer | 647054 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.20 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 654164 |
| ./entries/648/base_end | integer | 655734 |
| ./entries/648/base_insns | integer | 418 |
| ./entries/648/target_insns | integer | 418 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.20 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/648/quality_class | string | exact |
| ./entries/649 | object | 18 |
| ./entries/649/name | string | _dos_exec |
| ./entries/649/start | integer | 647056 |
| ./entries/649/end | integer | 647114 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.20 |
| ./entries/649/method | string | exact |
| ./entries/649/quality | integer | 1 |
| ./entries/649/exact | boolean | true |
| ./entries/649/base_start | integer | 655736 |
| ./entries/649/base_end | integer | 655794 |
| ./entries/649/base_insns | integer | 17 |
| ./entries/649/target_insns | integer | 17 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string |  |
| ./entries/649/origin_version | string | 2.20 |
| ./entries/649/match | string | exact |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/649/quality_class | string | exact |
| ./entries/650 | object | 18 |
| ./entries/650/name | string | list_member |
| ./entries/650/start | integer | 647188 |
| ./entries/650/end | integer | 647280 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.20 |
| ./entries/650/method | string | fuzzy |
| ./entries/650/quality | number | 0.9885 |
| ./entries/650/exact | boolean | false |
| ./entries/650/base_start | integer | 655868 |
| ./entries/650/base_end | integer | 655960 |
| ./entries/650/base_insns | integer | 43 |
| ./entries/650/target_insns | integer | 44 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/650/origin_version | string | 2.20 |
| ./entries/650/match | string | fuzzy |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/650/quality_class | string | fuzzy |
| ./entries/651 | object | 18 |
| ./entries/651/name | string | direct_exec |
| ./entries/651/start | integer | 647328 |
| ./entries/651/end | integer | 647767 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.20 |
| ./entries/651/method | string | fuzzy |
| ./entries/651/quality | number | 0.9905 |
| ./entries/651/exact | boolean | false |
| ./entries/651/base_start | integer | 656008 |
| ./entries/651/base_end | integer | 656447 |
| ./entries/651/base_insns | integer | 157 |
| ./entries/651/target_insns | integer | 160 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/651/origin_version | string | 2.20 |
| ./entries/651/match | string | fuzzy |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/651/quality_class | string | fuzzy |
| ./entries/652 | object | 18 |
| ./entries/652/name | string | go32_exec |
| ./entries/652/start | integer | 647824 |
| ./entries/652/end | integer | 649573 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.20 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 656504 |
| ./entries/652/base_end | integer | 658253 |
| ./entries/652/base_insns | integer | 447 |
| ./entries/652/target_insns | integer | 447 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.20 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/652/quality_class | string | exact |
| ./entries/653 | object | 18 |
| ./entries/653/name | string | __dosexec_command_exec |
| ./entries/653/start | integer | 649616 |
| ./entries/653/end | integer | 650349 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.20 |
| ./entries/653/method | string | fuzzy |
| ./entries/653/quality | number | 0.9942 |
| ./entries/653/exact | boolean | false |
| ./entries/653/base_start | integer | 658296 |
| ./entries/653/base_end | integer | 659029 |
| ./entries/653/base_insns | integer | 257 |
| ./entries/653/target_insns | integer | 260 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/653/origin_version | string | 2.20 |
| ./entries/653/match | string | fuzzy |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/653/quality_class | string | fuzzy |
| ./entries/654 | object | 18 |
| ./entries/654/name | string | script_exec |
| ./entries/654/start | integer | 650368 |
| ./entries/654/end | integer | 651064 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.20 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 659048 |
| ./entries/654/base_end | integer | 659744 |
| ./entries/654/base_insns | integer | 188 |
| ./entries/654/target_insns | integer | 188 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.20 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/654/quality_class | string | exact |
| ./entries/655 | object | 18 |
| ./entries/655/name | string | __dosexec_find_on_path |
| ./entries/655/start | integer | 651112 |
| ./entries/655/end | integer | 651720 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.20 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 659792 |
| ./entries/655/base_end | integer | 660400 |
| ./entries/655/base_insns | integer | 207 |
| ./entries/655/target_insns | integer | 207 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.20 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/655/quality_class | string | exact |
| ./entries/656 | object | 18 |
| ./entries/656/name | string | __spawnve |
| ./entries/656/start | integer | 651724 |
| ./entries/656/end | integer | 652176 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.20 |
| ./entries/656/method | string | exact |
| ./entries/656/quality | integer | 1 |
| ./entries/656/exact | boolean | true |
| ./entries/656/base_start | integer | 660404 |
| ./entries/656/base_end | integer | 660856 |
| ./entries/656/base_insns | integer | 131 |
| ./entries/656/target_insns | integer | 131 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string |  |
| ./entries/656/origin_version | string | 2.20 |
| ./entries/656/match | string | exact |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/656/quality_class | string | exact |
| ./entries/657 | object | 18 |
| ./entries/657/name | string | fputs |
| ./entries/657/start | integer | 652180 |
| ./entries/657/end | integer | 652459 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.20 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 660860 |
| ./entries/657/base_end | integer | 661139 |
| ./entries/657/base_insns | integer | 85 |
| ./entries/657/target_insns | integer | 85 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.20 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/657/quality_class | string | exact |
| ./entries/658 | object | 18 |
| ./entries/658/name | string | strerror |
| ./entries/658/start | integer | 652476 |
| ./entries/658/end | integer | 652666 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.20 |
| ./entries/658/method | string | exact |
| ./entries/658/quality | integer | 1 |
| ./entries/658/exact | boolean | true |
| ./entries/658/base_start | integer | 661156 |
| ./entries/658/base_end | integer | 661346 |
| ./entries/658/base_insns | integer | 66 |
| ./entries/658/target_insns | integer | 66 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string |  |
| ./entries/658/origin_version | string | 2.20 |
| ./entries/658/match | string | exact |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/658/quality_class | string | exact |
| ./entries/659 | object | 18 |
| ./entries/659/name | string | __fsync |
| ./entries/659/start | integer | 652668 |
| ./entries/659/end | integer | 652764 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.20 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 661348 |
| ./entries/659/base_end | integer | 661444 |
| ./entries/659/base_insns | integer | 32 |
| ./entries/659/target_insns | integer | 32 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.20 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/659/quality_class | string | exact |
| ./entries/660 | object | 18 |
| ./entries/660/name | string | __chdir |
| ./entries/660/start | integer | 652768 |
| ./entries/660/end | integer | 652976 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.20 |
| ./entries/660/method | string | exact |
| ./entries/660/quality | integer | 1 |
| ./entries/660/exact | boolean | true |
| ./entries/660/base_start | integer | 661448 |
| ./entries/660/base_end | integer | 661656 |
| ./entries/660/base_insns | integer | 65 |
| ./entries/660/target_insns | integer | 65 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string |  |
| ./entries/660/origin_version | string | 2.20 |
| ./entries/660/match | string | exact |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/660/quality_class | string | exact |
| ./entries/661 | object | 18 |
| ./entries/661/name | string | __getcwd |
| ./entries/661/start | integer | 652980 |
| ./entries/661/end | integer | 653506 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.20 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 661660 |
| ./entries/661/base_end | integer | 662186 |
| ./entries/661/base_insns | integer | 169 |
| ./entries/661/target_insns | integer | 169 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.20 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/661/quality_class | string | exact |
| ./entries/662 | object | 18 |
| ./entries/662/name | string | __dup |
| ./entries/662/start | integer | 653508 |
| ./entries/662/end | integer | 653596 |
| ./entries/662/kind | string | transferred |
| ./entries/662/source_version | string | 2.20 |
| ./entries/662/method | string | exact |
| ./entries/662/quality | integer | 1 |
| ./entries/662/exact | boolean | true |
| ./entries/662/base_start | integer | 662188 |
| ./entries/662/base_end | integer | 662276 |
| ./entries/662/base_insns | integer | 30 |
| ./entries/662/target_insns | integer | 30 |
| ./entries/662/export_name_of_target | null |  |
| ./entries/662/note | string |  |
| ./entries/662/origin_version | string | 2.20 |
| ./entries/662/match | string | exact |
| ./entries/662/boundary_source | string | matched instruction window |
| ./entries/662/quality_class | string | exact |
| ./entries/663 | object | 18 |
| ./entries/663/name | string | __dup2 |
| ./entries/663/start | integer | 653600 |
| ./entries/663/end | integer | 653722 |
| ./entries/663/kind | string | transferred |
| ./entries/663/source_version | string | 2.20 |
| ./entries/663/method | string | exact |
| ./entries/663/quality | integer | 1 |
| ./entries/663/exact | boolean | true |
| ./entries/663/base_start | integer | 662280 |
| ./entries/663/base_end | integer | 662402 |
| ./entries/663/base_insns | integer | 46 |
| ./entries/663/target_insns | integer | 46 |
| ./entries/663/export_name_of_target | null |  |
| ./entries/663/note | string |  |
| ./entries/663/origin_version | string | 2.20 |
| ./entries/663/match | string | exact |
| ./entries/663/boundary_source | string | matched instruction window |
| ./entries/663/quality_class | string | exact |
| ./entries/664 | object | 18 |
| ./entries/664/name | string | __isatty |
| ./entries/664/start | integer | 653724 |
| ./entries/664/end | integer | 653778 |
| ./entries/664/kind | string | transferred |
| ./entries/664/source_version | string | 2.20 |
| ./entries/664/method | string | exact |
| ./entries/664/quality | integer | 1 |
| ./entries/664/exact | boolean | true |
| ./entries/664/base_start | integer | 662404 |
| ./entries/664/base_end | integer | 662458 |
| ./entries/664/base_insns | integer | 20 |
| ./entries/664/target_insns | integer | 20 |
| ./entries/664/export_name_of_target | null |  |
| ./entries/664/note | string |  |
| ./entries/664/origin_version | string | 2.20 |
| ./entries/664/match | string | exact |
| ./entries/664/boundary_source | string | matched instruction window |
| ./entries/664/quality_class | string | exact |
| ./entries/665 | object | 18 |
| ./entries/665/name | string | _chmod |
| ./entries/665/start | integer | 653780 |
| ./entries/665/end | integer | 653917 |
| ./entries/665/kind | string | transferred |
| ./entries/665/source_version | string | 2.20 |
| ./entries/665/method | string | exact |
| ./entries/665/quality | integer | 1 |
| ./entries/665/exact | boolean | true |
| ./entries/665/base_start | integer | 662460 |
| ./entries/665/base_end | integer | 662597 |
| ./entries/665/base_insns | integer | 45 |
| ./entries/665/target_insns | integer | 45 |
| ./entries/665/export_name_of_target | null |  |
| ./entries/665/note | string |  |
| ./entries/665/origin_version | string | 2.20 |
| ./entries/665/match | string | exact |
| ./entries/665/boundary_source | string | matched instruction window |
| ./entries/665/quality_class | string | exact |
| ./entries/666 | object | 18 |
| ./entries/666/name | string | __mkdir |
| ./entries/666/start | integer | 653920 |
| ./entries/666/end | integer | 654068 |
| ./entries/666/kind | string | transferred |
| ./entries/666/source_version | string | 2.20 |
| ./entries/666/method | string | exact |
| ./entries/666/quality | integer | 1 |
| ./entries/666/exact | boolean | true |
| ./entries/666/base_start | integer | 662600 |
| ./entries/666/base_end | integer | 662748 |
| ./entries/666/base_insns | integer | 51 |
| ./entries/666/target_insns | integer | 51 |
| ./entries/666/export_name_of_target | null |  |
| ./entries/666/note | string |  |
| ./entries/666/origin_version | string | 2.20 |
| ./entries/666/match | string | exact |
| ./entries/666/boundary_source | string | matched instruction window |
| ./entries/666/quality_class | string | exact |
| ./entries/667 | object | 18 |
| ./entries/667/name | string | _rename |
| ./entries/667/start | integer | 654092 |
| ./entries/667/end | integer | 654784 |
| ./entries/667/kind | string | transferred |
| ./entries/667/source_version | string | 2.20 |
| ./entries/667/method | string | exact |
| ./entries/667/quality | integer | 1 |
| ./entries/667/exact | boolean | true |
| ./entries/667/base_start | integer | 662772 |
| ./entries/667/base_end | integer | 663464 |
| ./entries/667/base_insns | integer | 190 |
| ./entries/667/target_insns | integer | 190 |
| ./entries/667/export_name_of_target | null |  |
| ./entries/667/note | string |  |
| ./entries/667/origin_version | string | 2.20 |
| ./entries/667/match | string | exact |
| ./entries/667/boundary_source | string | matched instruction window |
| ./entries/667/quality_class | string | exact |
| ./entries/668 | object | 18 |
| ./entries/668/name | string | __getdisk |
| ./entries/668/start | integer | 654788 |
| ./entries/668/end | integer | 654814 |
| ./entries/668/kind | string | transferred |
| ./entries/668/source_version | string | 2.20 |
| ./entries/668/method | string | exact |
| ./entries/668/quality | integer | 1 |
| ./entries/668/exact | boolean | true |
| ./entries/668/base_start | integer | 663468 |
| ./entries/668/base_end | integer | 663494 |
| ./entries/668/base_insns | integer | 11 |
| ./entries/668/target_insns | integer | 11 |
| ./entries/668/export_name_of_target | null |  |
| ./entries/668/note | string |  |
| ./entries/668/origin_version | string | 2.20 |
| ./entries/668/match | string | exact |
| ./entries/668/boundary_source | string | matched instruction window |
| ./entries/668/quality_class | string | exact |
| ./entries/669 | object | 18 |
| ./entries/669/name | string | _truename |
| ./entries/669/start | integer | 654816 |
| ./entries/669/end | integer | 655320 |
| ./entries/669/kind | string | transferred |
| ./entries/669/source_version | string | 2.20 |
| ./entries/669/method | string | exact |
| ./entries/669/quality | integer | 1 |
| ./entries/669/exact | boolean | true |
| ./entries/669/base_start | integer | 663496 |
| ./entries/669/base_end | integer | 664000 |
| ./entries/669/base_insns | integer | 149 |
| ./entries/669/target_insns | integer | 149 |
| ./entries/669/export_name_of_target | null |  |
| ./entries/669/note | string |  |
| ./entries/669/origin_version | string | 2.20 |
| ./entries/669/match | string | exact |
| ./entries/669/boundary_source | string | matched instruction window |
| ./entries/669/quality_class | string | exact |
| ./entries/670 | object | 18 |
| ./entries/670/name | string | strrchr |
| ./entries/670/start | integer | 655324 |
| ./entries/670/end | integer | 655361 |
| ./entries/670/kind | string | transferred |
| ./entries/670/source_version | string | 2.20 |
| ./entries/670/method | string | exact |
| ./entries/670/quality | integer | 1 |
| ./entries/670/exact | boolean | true |
| ./entries/670/base_start | integer | 664004 |
| ./entries/670/base_end | integer | 664041 |
| ./entries/670/base_insns | integer | 19 |
| ./entries/670/target_insns | integer | 19 |
| ./entries/670/export_name_of_target | null |  |
| ./entries/670/note | string |  |
| ./entries/670/origin_version | string | 2.20 |
| ./entries/670/match | string | exact |
| ./entries/670/boundary_source | string | matched instruction window |
| ./entries/670/quality_class | string | exact |
| ./entries/671 | object | 18 |
| ./entries/671/name | string | __file_tree_walk |
| ./entries/671/start | integer | 655372 |
| ./entries/671/end | integer | 655809 |
| ./entries/671/kind | string | transferred |
| ./entries/671/source_version | string | 2.20 |
| ./entries/671/method | string | exact |
| ./entries/671/quality | integer | 1 |
| ./entries/671/exact | boolean | true |
| ./entries/671/base_start | integer | 664052 |
| ./entries/671/base_end | integer | 664489 |
| ./entries/671/base_insns | integer | 150 |
| ./entries/671/target_insns | integer | 150 |
| ./entries/671/export_name_of_target | null |  |
| ./entries/671/note | string |  |
| ./entries/671/origin_version | string | 2.20 |
| ./entries/671/match | string | exact |
| ./entries/671/boundary_source | string | matched instruction window |
| ./entries/671/quality_class | string | exact |
| ./entries/672 | object | 18 |
| ./entries/672/name | string | _dos_setfileattr_body |
| ./entries/672/start | integer | 655812 |
| ./entries/672/end | integer | 655826 |
| ./entries/672/kind | string | transferred |
| ./entries/672/source_version | string | 2.20 |
| ./entries/672/method | string | exact-monotonic |
| ./entries/672/quality | integer | 1 |
| ./entries/672/exact | boolean | true |
| ./entries/672/base_start | integer | 664492 |
| ./entries/672/base_end | integer | 664506 |
| ./entries/672/base_insns | integer | 7 |
| ./entries/672/target_insns | integer | 7 |
| ./entries/672/export_name_of_target | null |  |
| ./entries/672/note | string | unique inside neighbour bounds |
| ./entries/672/origin_version | string | 2.20 |
| ./entries/672/match | string | exact |
| ./entries/672/boundary_source | string | matched instruction window |
| ./entries/672/quality_class | string | exact |
| ./entries/673 | object | 18 |
| ./entries/673/name | string | _put_path2 |
| ./entries/673/start | integer | 655856 |
| ./entries/673/end | integer | 656050 |
| ./entries/673/kind | string | transferred |
| ./entries/673/source_version | string | 2.20 |
| ./entries/673/method | string | exact |
| ./entries/673/quality | integer | 1 |
| ./entries/673/exact | boolean | true |
| ./entries/673/base_start | integer | 664536 |
| ./entries/673/base_end | integer | 664730 |
| ./entries/673/base_insns | integer | 68 |
| ./entries/673/target_insns | integer | 68 |
| ./entries/673/export_name_of_target | null |  |
| ./entries/673/note | string |  |
| ./entries/673/origin_version | string | 2.20 |
| ./entries/673/match | string | exact |
| ./entries/673/boundary_source | string | matched instruction window |
| ./entries/673/quality_class | string | exact |
| ./entries/674 | object | 18 |
| ./entries/674/name | string | _open |
| ./entries/674/start | integer | 656052 |
| ./entries/674/end | integer | 656268 |
| ./entries/674/kind | string | transferred |
| ./entries/674/source_version | string | 2.20 |
| ./entries/674/method | string | exact |
| ./entries/674/quality | integer | 1 |
| ./entries/674/exact | boolean | true |
| ./entries/674/base_start | integer | 664732 |
| ./entries/674/base_end | integer | 664948 |
| ./entries/674/base_insns | integer | 65 |
| ./entries/674/target_insns | integer | 65 |
| ./entries/674/export_name_of_target | null |  |
| ./entries/674/note | string |  |
| ./entries/674/origin_version | string | 2.20 |
| ./entries/674/match | string | exact |
| ./entries/674/boundary_source | string | matched instruction window |
| ./entries/674/quality_class | string | exact |
| ./entries/675 | object | 18 |
| ./entries/675/name | string | _read |
| ./entries/675/start | integer | 656272 |
| ./entries/675/end | integer | 656493 |
| ./entries/675/kind | string | transferred |
| ./entries/675/source_version | string | 2.20 |
| ./entries/675/method | string | exact |
| ./entries/675/quality | integer | 1 |
| ./entries/675/exact | boolean | true |
| ./entries/675/base_start | integer | 664952 |
| ./entries/675/base_end | integer | 665173 |
| ./entries/675/base_insns | integer | 77 |
| ./entries/675/target_insns | integer | 77 |
| ./entries/675/export_name_of_target | null |  |
| ./entries/675/note | string |  |
| ./entries/675/origin_version | string | 2.20 |
| ./entries/675/match | string | exact |
| ./entries/675/boundary_source | string | matched instruction window |
| ./entries/675/quality_class | string | exact |
| ./entries/676 | object | 18 |
| ./entries/676/name | string | _close |
| ./entries/676/start | integer | 656496 |
| ./entries/676/end | integer | 656592 |
| ./entries/676/kind | string | transferred |
| ./entries/676/source_version | string | 2.20 |
| ./entries/676/method | string | exact |
| ./entries/676/quality | integer | 1 |
| ./entries/676/exact | boolean | true |
| ./entries/676/base_start | integer | 665176 |
| ./entries/676/base_end | integer | 665272 |
| ./entries/676/base_insns | integer | 38 |
| ./entries/676/target_insns | integer | 38 |
| ./entries/676/export_name_of_target | null |  |
| ./entries/676/note | string |  |
| ./entries/676/origin_version | string | 2.20 |
| ./entries/676/match | string | exact |
| ./entries/676/boundary_source | string | matched instruction window |
| ./entries/676/quality_class | string | exact |
| ./entries/677 | object | 18 |
| ./entries/677/name | string | __crt0_glob_function |
| ./entries/677/start | integer | 656596 |
| ./entries/677/end | integer | 656631 |
| ./entries/677/kind | string | transferred |
| ./entries/677/source_version | string | 2.20 |
| ./entries/677/method | string | exact |
| ./entries/677/quality | integer | 1 |
| ./entries/677/exact | boolean | true |
| ./entries/677/base_start | integer | 665276 |
| ./entries/677/base_end | integer | 665311 |
| ./entries/677/base_insns | integer | 18 |
| ./entries/677/target_insns | integer | 18 |
| ./entries/677/export_name_of_target | null |  |
| ./entries/677/note | string |  |
| ./entries/677/origin_version | string | 2.20 |
| ./entries/677/match | string | exact |
| ./entries/677/boundary_source | string | matched instruction window |
| ./entries/677/quality_class | string | exact |
| ./entries/678 | object | 18 |
| ./entries/678/name | string | memchr |
| ./entries/678/start | integer | 656636 |
| ./entries/678/end | integer | 656681 |
| ./entries/678/kind | string | transferred |
| ./entries/678/source_version | string | 2.20 |
| ./entries/678/method | string | exact |
| ./entries/678/quality | integer | 1 |
| ./entries/678/exact | boolean | true |
| ./entries/678/base_start | integer | 665316 |
| ./entries/678/base_end | integer | 665361 |
| ./entries/678/base_insns | integer | 26 |
| ./entries/678/target_insns | integer | 26 |
| ./entries/678/export_name_of_target | null |  |
| ./entries/678/note | string |  |
| ./entries/678/origin_version | string | 2.20 |
| ./entries/678/match | string | exact |
| ./entries/678/boundary_source | string | matched instruction window |
| ./entries/678/quality_class | string | exact |
| ./entries/679 | object | 18 |
| ./entries/679/name | string | __modfl |
| ./entries/679/start | integer | 656696 |
| ./entries/679/end | integer | 656739 |
| ./entries/679/kind | string | transferred |
| ./entries/679/source_version | string | 2.20 |
| ./entries/679/method | string | exact |
| ./entries/679/quality | integer | 1 |
| ./entries/679/exact | boolean | true |
| ./entries/679/base_start | integer | 665376 |
| ./entries/679/base_end | integer | 665419 |
| ./entries/679/base_insns | integer | 18 |
| ./entries/679/target_insns | integer | 18 |
| ./entries/679/export_name_of_target | null |  |
| ./entries/679/note | string |  |
| ./entries/679/origin_version | string | 2.20 |
| ./entries/679/match | string | exact |
| ./entries/679/boundary_source | string | matched instruction window |
| ./entries/679/quality_class | string | exact |
| ./entries/680 | object | 18 |
| ./entries/680/name | string | __file_exists |
| ./entries/680/start | integer | 656740 |
| ./entries/680/end | integer | 656786 |
| ./entries/680/kind | string | transferred |
| ./entries/680/source_version | string | 2.20 |
| ./entries/680/method | string | exact |
| ./entries/680/quality | integer | 1 |
| ./entries/680/exact | boolean | true |
| ./entries/680/base_start | integer | 665420 |
| ./entries/680/base_end | integer | 665466 |
| ./entries/680/base_insns | integer | 17 |
| ./entries/680/target_insns | integer | 17 |
| ./entries/680/export_name_of_target | null |  |
| ./entries/680/note | string |  |
| ./entries/680/origin_version | string | 2.20 |
| ./entries/680/match | string | exact |
| ./entries/680/boundary_source | string | matched instruction window |
| ./entries/680/quality_class | string | exact |
| ./entries/681 | object | 18 |
| ./entries/681/name | string | _creat |
| ./entries/681/start | integer | 656788 |
| ./entries/681/end | integer | 657002 |
| ./entries/681/kind | string | transferred |
| ./entries/681/source_version | string | 2.20 |
| ./entries/681/method | string | exact |
| ./entries/681/quality | integer | 1 |
| ./entries/681/exact | boolean | true |
| ./entries/681/base_start | integer | 665468 |
| ./entries/681/base_end | integer | 665682 |
| ./entries/681/base_insns | integer | 67 |
| ./entries/681/target_insns | integer | 67 |
| ./entries/681/export_name_of_target | null |  |
| ./entries/681/note | string |  |
| ./entries/681/origin_version | string | 2.20 |
| ./entries/681/match | string | exact |
| ./entries/681/boundary_source | string | matched instruction window |
| ./entries/681/quality_class | string | exact |
| ./entries/682 | object | 18 |
| ./entries/682/name | string | _fwalk |
| ./entries/682/start | integer | 657004 |
| ./entries/682/end | integer | 657067 |
| ./entries/682/kind | string | transferred |
| ./entries/682/source_version | string | 2.20 |
| ./entries/682/method | string | exact |
| ./entries/682/quality | integer | 1 |
| ./entries/682/exact | boolean | true |
| ./entries/682/base_start | integer | 665684 |
| ./entries/682/base_end | integer | 665747 |
| ./entries/682/base_insns | integer | 32 |
| ./entries/682/target_insns | integer | 32 |
| ./entries/682/export_name_of_target | null |  |
| ./entries/682/note | string |  |
| ./entries/682/origin_version | string | 2.20 |
| ./entries/682/match | string | exact |
| ./entries/682/boundary_source | string | matched instruction window |
| ./entries/682/quality_class | string | exact |
| ./entries/683 | object | 18 |
| ./entries/683/name | string | detzcode |
| ./entries/683/start | integer | 657188 |
| ./entries/683/end | integer | 657221 |
| ./entries/683/kind | string | transferred |
| ./entries/683/source_version | string | 2.20 |
| ./entries/683/method | string | fuzzy |
| ./entries/683/quality | number | 0.9714 |
| ./entries/683/exact | boolean | false |
| ./entries/683/base_start | integer | 665868 |
| ./entries/683/base_end | integer | 665901 |
| ./entries/683/base_insns | integer | 17 |
| ./entries/683/target_insns | integer | 18 |
| ./entries/683/export_name_of_target | null |  |
| ./entries/683/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/683/origin_version | string | 2.20 |
| ./entries/683/match | string | fuzzy |
| ./entries/683/boundary_source | string | matched instruction window |
| ./entries/683/quality_class | string | fuzzy |
| ./entries/684 | object | 18 |
| ./entries/684/name | string | settzname |
| ./entries/684/start | integer | 657224 |
| ./entries/684/end | integer | 657365 |
| ./entries/684/kind | string | transferred |
| ./entries/684/source_version | string | 2.20 |
| ./entries/684/method | string | exact |
| ./entries/684/quality | integer | 1 |
| ./entries/684/exact | boolean | true |
| ./entries/684/base_start | integer | 665904 |
| ./entries/684/base_end | integer | 666045 |
| ./entries/684/base_insns | integer | 38 |
| ./entries/684/target_insns | integer | 38 |
| ./entries/684/export_name_of_target | null |  |
| ./entries/684/note | string |  |
| ./entries/684/origin_version | string | 2.20 |
| ./entries/684/match | string | exact |
| ./entries/684/boundary_source | string | matched instruction window |
| ./entries/684/quality_class | string | exact |
| ./entries/685 | object | 18 |
| ./entries/685/name | string | tzdir |
| ./entries/685/start | integer | 657392 |
| ./entries/685/end | integer | 657522 |
| ./entries/685/kind | string | transferred |
| ./entries/685/source_version | string | 2.20 |
| ./entries/685/method | string | fuzzy |
| ./entries/685/quality | number | 0.973 |
| ./entries/685/exact | boolean | false |
| ./entries/685/base_start | integer | 666072 |
| ./entries/685/base_end | integer | 666202 |
| ./entries/685/base_insns | integer | 36 |
| ./entries/685/target_insns | integer | 38 |
| ./entries/685/export_name_of_target | null |  |
| ./entries/685/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/685/origin_version | string | 2.20 |
| ./entries/685/match | string | fuzzy |
| ./entries/685/boundary_source | string | matched instruction window |
| ./entries/685/quality_class | string | fuzzy |
| ./entries/686 | object | 18 |
| ./entries/686/name | string | tzload |
| ./entries/686/start | integer | 657552 |
| ./entries/686/end | integer | 658523 |
| ./entries/686/kind | string | transferred |
| ./entries/686/source_version | string | 2.20 |
| ./entries/686/method | string | exact |
| ./entries/686/quality | integer | 1 |
| ./entries/686/exact | boolean | true |
| ./entries/686/base_start | integer | 666232 |
| ./entries/686/base_end | integer | 667203 |
| ./entries/686/base_insns | integer | 289 |
| ./entries/686/target_insns | integer | 289 |
| ./entries/686/export_name_of_target | null |  |
| ./entries/686/note | string |  |
| ./entries/686/origin_version | string | 2.20 |
| ./entries/686/match | string | exact |
| ./entries/686/boundary_source | string | matched instruction window |
| ./entries/686/quality_class | string | exact |
| ./entries/687 | object | 18 |
| ./entries/687/name | string | getzname |
| ./entries/687/start | integer | 658628 |
| ./entries/687/end | integer | 658672 |
| ./entries/687/kind | string | transferred |
| ./entries/687/source_version | string | 2.20 |
| ./entries/687/method | string | fuzzy |
| ./entries/687/quality | number | 0.9091 |
| ./entries/687/exact | boolean | false |
| ./entries/687/base_start | integer | 667308 |
| ./entries/687/base_end | integer | 667352 |
| ./entries/687/base_insns | integer | 20 |
| ./entries/687/target_insns | integer | 24 |
| ./entries/687/export_name_of_target | null |  |
| ./entries/687/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/687/origin_version | string | 2.20 |
| ./entries/687/match | string | fuzzy |
| ./entries/687/boundary_source | string | matched instruction window |
| ./entries/687/quality_class | string | fuzzy |
| ./entries/688 | object | 18 |
| ./entries/688/name | string | getnum |
| ./entries/688/start | integer | 658676 |
| ./entries/688/end | integer | 658777 |
| ./entries/688/kind | string | transferred |
| ./entries/688/source_version | string | 2.20 |
| ./entries/688/method | string | exact |
| ./entries/688/quality | integer | 1 |
| ./entries/688/exact | boolean | true |
| ./entries/688/base_start | integer | 667356 |
| ./entries/688/base_end | integer | 667457 |
| ./entries/688/base_insns | integer | 44 |
| ./entries/688/target_insns | integer | 44 |
| ./entries/688/export_name_of_target | null |  |
| ./entries/688/note | string |  |
| ./entries/688/origin_version | string | 2.20 |
| ./entries/688/match | string | exact |
| ./entries/688/boundary_source | string | matched instruction window |
| ./entries/688/quality_class | string | exact |
| ./entries/689 | object | 18 |
| ./entries/689/name | string | getsecs |
| ./entries/689/start | integer | 658780 |
| ./entries/689/end | integer | 658918 |
| ./entries/689/kind | string | transferred |
| ./entries/689/source_version | string | 2.20 |
| ./entries/689/method | string | exact |
| ./entries/689/quality | integer | 1 |
| ./entries/689/exact | boolean | true |
| ./entries/689/base_start | integer | 667460 |
| ./entries/689/base_end | integer | 667598 |
| ./entries/689/base_insns | integer | 64 |
| ./entries/689/target_insns | integer | 64 |
| ./entries/689/export_name_of_target | null |  |
| ./entries/689/note | string |  |
| ./entries/689/origin_version | string | 2.20 |
| ./entries/689/match | string | exact |
| ./entries/689/boundary_source | string | matched instruction window |
| ./entries/689/quality_class | string | exact |
| ./entries/690 | object | 18 |
| ./entries/690/name | string | getoffset |
| ./entries/690/start | integer | 658920 |
| ./entries/690/end | integer | 659002 |
| ./entries/690/kind | string | transferred |
| ./entries/690/source_version | string | 2.20 |
| ./entries/690/method | string | exact |
| ./entries/690/quality | integer | 1 |
| ./entries/690/exact | boolean | true |
| ./entries/690/base_start | integer | 667600 |
| ./entries/690/base_end | integer | 667682 |
| ./entries/690/base_insns | integer | 38 |
| ./entries/690/target_insns | integer | 38 |
| ./entries/690/export_name_of_target | null |  |
| ./entries/690/note | string |  |
| ./entries/690/origin_version | string | 2.20 |
| ./entries/690/match | string | exact |
| ./entries/690/boundary_source | string | matched instruction window |
| ./entries/690/quality_class | string | exact |
| ./entries/691 | object | 18 |
| ./entries/691/name | string | getrule |
| ./entries/691/start | integer | 659004 |
| ./entries/691/end | integer | 659197 |
| ./entries/691/kind | string | transferred |
| ./entries/691/source_version | string | 2.20 |
| ./entries/691/method | string | exact |
| ./entries/691/quality | integer | 1 |
| ./entries/691/exact | boolean | true |
| ./entries/691/base_start | integer | 667684 |
| ./entries/691/base_end | integer | 667877 |
| ./entries/691/base_insns | integer | 79 |
| ./entries/691/target_insns | integer | 79 |
| ./entries/691/export_name_of_target | null |  |
| ./entries/691/note | string |  |
| ./entries/691/origin_version | string | 2.20 |
| ./entries/691/match | string | exact |
| ./entries/691/boundary_source | string | matched instruction window |
| ./entries/691/quality_class | string | exact |
| ./entries/692 | object | 18 |
| ./entries/692/name | string | transtime |
| ./entries/692/start | integer | 659200 |
| ./entries/692/end | integer | 659715 |
| ./entries/692/kind | string | transferred |
| ./entries/692/source_version | string | 2.20 |
| ./entries/692/method | string | exact |
| ./entries/692/quality | integer | 1 |
| ./entries/692/exact | boolean | true |
| ./entries/692/base_start | integer | 667880 |
| ./entries/692/base_end | integer | 668395 |
| ./entries/692/base_insns | integer | 188 |
| ./entries/692/target_insns | integer | 188 |
| ./entries/692/export_name_of_target | null |  |
| ./entries/692/note | string |  |
| ./entries/692/origin_version | string | 2.20 |
| ./entries/692/match | string | exact |
| ./entries/692/boundary_source | string | matched instruction window |
| ./entries/692/quality_class | string | exact |
| ./entries/693 | object | 18 |
| ./entries/693/name | string | tzparse |
| ./entries/693/start | integer | 659716 |
| ./entries/693/end | integer | 660865 |
| ./entries/693/kind | string | transferred |
| ./entries/693/source_version | string | 2.20 |
| ./entries/693/method | string | exact |
| ./entries/693/quality | integer | 1 |
| ./entries/693/exact | boolean | true |
| ./entries/693/base_start | integer | 668396 |
| ./entries/693/base_end | integer | 669545 |
| ./entries/693/base_insns | integer | 347 |
| ./entries/693/target_insns | integer | 347 |
| ./entries/693/export_name_of_target | null |  |
| ./entries/693/note | string |  |
| ./entries/693/origin_version | string | 2.20 |
| ./entries/693/match | string | exact |
| ./entries/693/boundary_source | string | matched instruction window |
| ./entries/693/quality_class | string | exact |
| ./entries/694 | object | 18 |
| ./entries/694/name | string | gmtload |
| ./entries/694/start | integer | 660868 |
| ./entries/694/end | integer | 660910 |
| ./entries/694/kind | string | transferred |
| ./entries/694/source_version | string | 2.20 |
| ./entries/694/method | string | exact |
| ./entries/694/quality | integer | 1 |
| ./entries/694/exact | boolean | true |
| ./entries/694/base_start | integer | 669548 |
| ./entries/694/base_end | integer | 669590 |
| ./entries/694/base_insns | integer | 17 |
| ./entries/694/target_insns | integer | 17 |
| ./entries/694/export_name_of_target | null |  |
| ./entries/694/note | string |  |
| ./entries/694/origin_version | string | 2.20 |
| ./entries/694/match | string | exact |
| ./entries/694/boundary_source | string | matched instruction window |
| ./entries/694/quality_class | string | exact |
| ./entries/695 | object | 18 |
| ./entries/695/name | string | __tzset |
| ./entries/695/start | integer | 660916 |
| ./entries/695/end | integer | 661093 |
| ./entries/695/kind | string | transferred |
| ./entries/695/source_version | string | 2.20 |
| ./entries/695/method | string | exact |
| ./entries/695/quality | integer | 1 |
| ./entries/695/exact | boolean | true |
| ./entries/695/base_start | integer | 669596 |
| ./entries/695/base_end | integer | 669773 |
| ./entries/695/base_insns | integer | 47 |
| ./entries/695/target_insns | integer | 47 |
| ./entries/695/export_name_of_target | null |  |
| ./entries/695/note | string |  |
| ./entries/695/origin_version | string | 2.20 |
| ./entries/695/match | string | exact |
| ./entries/695/boundary_source | string | matched instruction window |
| ./entries/695/quality_class | string | exact |
| ./entries/696 | object | 18 |
| ./entries/696/name | string | tzsetwall |
| ./entries/696/start | integer | 661096 |
| ./entries/696/end | integer | 661147 |
| ./entries/696/kind | string | transferred |
| ./entries/696/source_version | string | 2.20 |
| ./entries/696/method | string | exact |
| ./entries/696/quality | integer | 1 |
| ./entries/696/exact | boolean | true |
| ./entries/696/base_start | integer | 669776 |
| ./entries/696/base_end | integer | 669827 |
| ./entries/696/base_insns | integer | 15 |
| ./entries/696/target_insns | integer | 15 |
| ./entries/696/export_name_of_target | null |  |
| ./entries/696/note | string |  |
| ./entries/696/origin_version | string | 2.20 |
| ./entries/696/match | string | exact |
| ./entries/696/boundary_source | string | matched instruction window |
| ./entries/696/quality_class | string | exact |
| ./entries/697 | object | 18 |
| ./entries/697/name | string | localsub |
| ./entries/697/start | integer | 661148 |
| ./entries/697/end | integer | 661351 |
| ./entries/697/kind | string | transferred |
| ./entries/697/source_version | string | 2.20 |
| ./entries/697/method | string | exact |
| ./entries/697/quality | integer | 1 |
| ./entries/697/exact | boolean | true |
| ./entries/697/base_start | integer | 669828 |
| ./entries/697/base_end | integer | 670031 |
| ./entries/697/base_insns | integer | 70 |
| ./entries/697/target_insns | integer | 70 |
| ./entries/697/export_name_of_target | null |  |
| ./entries/697/note | string |  |
| ./entries/697/origin_version | string | 2.20 |
| ./entries/697/match | string | exact |
| ./entries/697/boundary_source | string | matched instruction window |
| ./entries/697/quality_class | string | exact |
| ./entries/698 | object | 18 |
| ./entries/698/name | string | gmtsub |
| ./entries/698/start | integer | 661380 |
| ./entries/698/end | integer | 661465 |
| ./entries/698/kind | string | transferred |
| ./entries/698/source_version | string | 2.20 |
| ./entries/698/method | string | exact |
| ./entries/698/quality | integer | 1 |
| ./entries/698/exact | boolean | true |
| ./entries/698/base_start | integer | 670060 |
| ./entries/698/base_end | integer | 670145 |
| ./entries/698/base_insns | integer | 28 |
| ./entries/698/target_insns | integer | 28 |
| ./entries/698/export_name_of_target | null |  |
| ./entries/698/note | string |  |
| ./entries/698/origin_version | string | 2.20 |
| ./entries/698/match | string | exact |
| ./entries/698/boundary_source | string | matched instruction window |
| ./entries/698/quality_class | string | exact |
| ./entries/699 | object | 18 |
| ./entries/699/name | string | timesub |
| ./entries/699/start | integer | 661496 |
| ./entries/699/end | integer | 661992 |
| ./entries/699/kind | string | transferred |
| ./entries/699/source_version | string | 2.20 |
| ./entries/699/method | string | exact |
| ./entries/699/quality | integer | 1 |
| ./entries/699/exact | boolean | true |
| ./entries/699/base_start | integer | 670176 |
| ./entries/699/base_end | integer | 670672 |
| ./entries/699/base_insns | integer | 170 |
| ./entries/699/target_insns | integer | 170 |
| ./entries/699/export_name_of_target | null |  |
| ./entries/699/note | string |  |
| ./entries/699/origin_version | string | 2.20 |
| ./entries/699/match | string | exact |
| ./entries/699/boundary_source | string | matched instruction window |
| ./entries/699/quality_class | string | exact |
| ./entries/700 | object | 18 |
| ./entries/700/name | string | asctime |
| ./entries/700/start | integer | 662084 |
| ./entries/700/end | integer | 662153 |
| ./entries/700/kind | string | transferred |
| ./entries/700/source_version | string | 2.20 |
| ./entries/700/method | string | exact |
| ./entries/700/quality | integer | 1 |
| ./entries/700/exact | boolean | true |
| ./entries/700/base_start | integer | 670764 |
| ./entries/700/base_end | integer | 670833 |
| ./entries/700/base_insns | integer | 22 |
| ./entries/700/target_insns | integer | 22 |
| ./entries/700/export_name_of_target | null |  |
| ./entries/700/note | string |  |
| ./entries/700/origin_version | string | 2.20 |
| ./entries/700/match | string | exact |
| ./entries/700/boundary_source | string | matched instruction window |
| ./entries/700/quality_class | string | exact |
| ./entries/701 | object | 18 |
| ./entries/701/name | string | normalize |
| ./entries/701/start | integer | 662176 |
| ./entries/701/end | integer | 662272 |
| ./entries/701/kind | string | transferred |
| ./entries/701/source_version | string | 2.20 |
| ./entries/701/method | string | exact |
| ./entries/701/quality | integer | 1 |
| ./entries/701/exact | boolean | true |
| ./entries/701/base_start | integer | 670856 |
| ./entries/701/base_end | integer | 670952 |
| ./entries/701/base_insns | integer | 52 |
| ./entries/701/target_insns | integer | 52 |
| ./entries/701/export_name_of_target | null |  |
| ./entries/701/note | string |  |
| ./entries/701/origin_version | string | 2.20 |
| ./entries/701/match | string | exact |
| ./entries/701/boundary_source | string | matched instruction window |
| ./entries/701/quality_class | string | exact |
| ./entries/702 | object | 18 |
| ./entries/702/name | string | tmcomp |
| ./entries/702/start | integer | 662276 |
| ./entries/702/end | integer | 662330 |
| ./entries/702/kind | string | transferred |
| ./entries/702/source_version | string | 2.20 |
| ./entries/702/method | string | exact |
| ./entries/702/quality | integer | 1 |
| ./entries/702/exact | boolean | true |
| ./entries/702/base_start | integer | 670956 |
| ./entries/702/base_end | integer | 671010 |
| ./entries/702/base_insns | integer | 23 |
| ./entries/702/target_insns | integer | 23 |
| ./entries/702/export_name_of_target | null |  |
| ./entries/702/note | string |  |
| ./entries/702/origin_version | string | 2.20 |
| ./entries/702/match | string | exact |
| ./entries/702/boundary_source | string | matched instruction window |
| ./entries/702/quality_class | string | exact |
| ./entries/703 | object | 18 |
| ./entries/703/name | string | time2 |
| ./entries/703/start | integer | 662332 |
| ./entries/703/end | integer | 663043 |
| ./entries/703/kind | string | transferred |
| ./entries/703/source_version | string | 2.20 |
| ./entries/703/method | string | exact |
| ./entries/703/quality | integer | 1 |
| ./entries/703/exact | boolean | true |
| ./entries/703/base_start | integer | 671012 |
| ./entries/703/base_end | integer | 671723 |
| ./entries/703/base_insns | integer | 245 |
| ./entries/703/target_insns | integer | 245 |
| ./entries/703/export_name_of_target | null |  |
| ./entries/703/note | string |  |
| ./entries/703/origin_version | string | 2.20 |
| ./entries/703/match | string | exact |
| ./entries/703/boundary_source | string | matched instruction window |
| ./entries/703/quality_class | string | exact |
| ./entries/704 | object | 18 |
| ./entries/704/name | string | time1 |
| ./entries/704/start | integer | 663044 |
| ./entries/704/end | integer | 663342 |
| ./entries/704/kind | string | transferred |
| ./entries/704/source_version | string | 2.20 |
| ./entries/704/method | string | exact |
| ./entries/704/quality | integer | 1 |
| ./entries/704/exact | boolean | true |
| ./entries/704/base_start | integer | 671724 |
| ./entries/704/base_end | integer | 672022 |
| ./entries/704/base_insns | integer | 87 |
| ./entries/704/target_insns | integer | 87 |
| ./entries/704/export_name_of_target | null |  |
| ./entries/704/note | string |  |
| ./entries/704/origin_version | string | 2.20 |
| ./entries/704/match | string | exact |
| ./entries/704/boundary_source | string | matched instruction window |
| ./entries/704/quality_class | string | exact |
| ./entries/705 | object | 18 |
| ./entries/705/name | string | mktime |
| ./entries/705/start | integer | 663344 |
| ./entries/705/end | integer | 663363 |
| ./entries/705/kind | string | transferred |
| ./entries/705/source_version | string | 2.20 |
| ./entries/705/method | string | exact |
| ./entries/705/quality | integer | 1 |
| ./entries/705/exact | boolean | true |
| ./entries/705/base_start | integer | 672024 |
| ./entries/705/base_end | integer | 672043 |
| ./entries/705/base_insns | integer | 8 |
| ./entries/705/target_insns | integer | 8 |
| ./entries/705/export_name_of_target | null |  |
| ./entries/705/note | string |  |
| ./entries/705/origin_version | string | 2.20 |
| ./entries/705/match | string | exact |
| ./entries/705/boundary_source | string | matched instruction window |
| ./entries/705/quality_class | string | exact |
| ./entries/706 | object | 18 |
| ./entries/706/name | string | _get_magic |
| ./entries/706/start | integer | 663364 |
| ./entries/706/end | integer | 663820 |
| ./entries/706/kind | string | transferred |
| ./entries/706/source_version | string | 2.20 |
| ./entries/706/method | string | exact |
| ./entries/706/quality | integer | 1 |
| ./entries/706/exact | boolean | true |
| ./entries/706/base_start | integer | 672044 |
| ./entries/706/base_end | integer | 672500 |
| ./entries/706/base_insns | integer | 138 |
| ./entries/706/target_insns | integer | 138 |
| ./entries/706/export_name_of_target | null |  |
| ./entries/706/note | string |  |
| ./entries/706/origin_version | string | 2.20 |
| ./entries/706/match | string | exact |
| ./entries/706/boundary_source | string | matched instruction window |
| ./entries/706/quality_class | string | exact |
| ./entries/707 | object | 18 |
| ./entries/707/name | string | _is_executable |
| ./entries/707/start | integer | 663824 |
| ./entries/707/end | integer | 664133 |
| ./entries/707/kind | string | transferred |
| ./entries/707/source_version | string | 2.20 |
| ./entries/707/method | string | exact |
| ./entries/707/quality | integer | 1 |
| ./entries/707/exact | boolean | true |
| ./entries/707/base_start | integer | 672504 |
| ./entries/707/base_end | integer | 672813 |
| ./entries/707/base_insns | integer | 117 |
| ./entries/707/target_insns | integer | 117 |
| ./entries/707/export_name_of_target | null |  |
| ./entries/707/note | string |  |
| ./entries/707/origin_version | string | 2.20 |
| ./entries/707/match | string | exact |
| ./entries/707/boundary_source | string | matched instruction window |
| ./entries/707/quality_class | string | exact |
| ./entries/708 | object | 18 |
| ./entries/708/name | string | __crlf2nl |
| ./entries/708/start | integer | 664136 |
| ./entries/708/end | integer | 664182 |
| ./entries/708/kind | string | transferred |
| ./entries/708/source_version | string | 2.20 |
| ./entries/708/method | string | exact |
| ./entries/708/quality | integer | 1 |
| ./entries/708/exact | boolean | true |
| ./entries/708/base_start | integer | 672816 |
| ./entries/708/base_end | integer | 672862 |
| ./entries/708/base_insns | integer | 27 |
| ./entries/708/target_insns | integer | 27 |
| ./entries/708/export_name_of_target | null |  |
| ./entries/708/note | string |  |
| ./entries/708/origin_version | string | 2.20 |
| ./entries/708/match | string | exact |
| ./entries/708/boundary_source | string | matched instruction window |
| ./entries/708/quality_class | string | exact |
| ./entries/709 | object | 18 |
| ./entries/709/name | string | __sync |
| ./entries/709/start | integer | 664184 |
| ./entries/709/end | integer | 664216 |
| ./entries/709/kind | string | transferred |
| ./entries/709/source_version | string | 2.20 |
| ./entries/709/method | string | exact |
| ./entries/709/quality | integer | 1 |
| ./entries/709/exact | boolean | true |
| ./entries/709/base_start | integer | 672864 |
| ./entries/709/base_end | integer | 672896 |
| ./entries/709/base_insns | integer | 15 |
| ./entries/709/target_insns | integer | 15 |
| ./entries/709/export_name_of_target | null |  |
| ./entries/709/note | string |  |
| ./entries/709/origin_version | string | 2.20 |
| ./entries/709/match | string | exact |
| ./entries/709/boundary_source | string | matched instruction window |
| ./entries/709/quality_class | string | exact |
| ./entries/710 | object | 18 |
| ./entries/710/name | string | __FSEXT_call_open_handlers |
| ./entries/710/start | integer | 664352 |
| ./entries/710/end | integer | 664415 |
| ./entries/710/kind | string | transferred |
| ./entries/710/source_version | string | 2.20 |
| ./entries/710/method | string | exact |
| ./entries/710/quality | integer | 1 |
| ./entries/710/exact | boolean | true |
| ./entries/710/base_start | integer | 673032 |
| ./entries/710/base_end | integer | 673095 |
| ./entries/710/base_insns | integer | 31 |
| ./entries/710/target_insns | integer | 31 |
| ./entries/710/export_name_of_target | null |  |
| ./entries/710/note | string |  |
| ./entries/710/origin_version | string | 2.20 |
| ./entries/710/match | string | exact |
| ./entries/710/boundary_source | string | matched instruction window |
| ./entries/710/quality_class | string | exact |
| ./entries/711 | object | 18 |
| ./entries/711/name | string | msdos_tolower_fname |
| ./entries/711/start | integer | 664416 |
| ./entries/711/end | integer | 664436 |
| ./entries/711/kind | string | transferred |
| ./entries/711/source_version | string | 2.20 |
| ./entries/711/method | string | exact |
| ./entries/711/quality | integer | 1 |
| ./entries/711/exact | boolean | true |
| ./entries/711/base_start | integer | 673096 |
| ./entries/711/base_end | integer | 673116 |
| ./entries/711/base_insns | integer | 10 |
| ./entries/711/target_insns | integer | 10 |
| ./entries/711/export_name_of_target | null |  |
| ./entries/711/note | string |  |
| ./entries/711/origin_version | string | 2.20 |
| ./entries/711/match | string | exact |
| ./entries/711/boundary_source | string | matched instruction window |
| ./entries/711/quality_class | string | exact |
| ./entries/712 | object | 18 |
| ./entries/712/name | string | add |
| ./entries/712/start | integer | 664440 |
| ./entries/712/end | integer | 664578 |
| ./entries/712/kind | string | transferred |
| ./entries/712/source_version | string | 2.20 |
| ./entries/712/method | string | exact |
| ./entries/712/quality | integer | 1 |
| ./entries/712/exact | boolean | true |
| ./entries/712/base_start | integer | 673120 |
| ./entries/712/base_end | integer | 673258 |
| ./entries/712/base_insns | integer | 56 |
| ./entries/712/target_insns | integer | 56 |
| ./entries/712/export_name_of_target | null |  |
| ./entries/712/note | string |  |
| ./entries/712/origin_version | string | 2.20 |
| ./entries/712/match | string | exact |
| ./entries/712/boundary_source | string | matched instruction window |
| ./entries/712/quality_class | string | exact |
| ./entries/713 | object | 18 |
| ./entries/713/name | string | glob_dirs |
| ./entries/713/start | integer | 664584 |
| ./entries/713/end | integer | 665089 |
| ./entries/713/kind | string | transferred |
| ./entries/713/source_version | string | 2.20 |
| ./entries/713/method | string | exact |
| ./entries/713/quality | integer | 1 |
| ./entries/713/exact | boolean | true |
| ./entries/713/base_start | integer | 673264 |
| ./entries/713/base_end | integer | 673769 |
| ./entries/713/base_insns | integer | 148 |
| ./entries/713/target_insns | integer | 148 |
| ./entries/713/export_name_of_target | null |  |
| ./entries/713/note | string |  |
| ./entries/713/origin_version | string | 2.20 |
| ./entries/713/match | string | exact |
| ./entries/713/boundary_source | string | matched instruction window |
| ./entries/713/quality_class | string | exact |
| ./entries/714 | object | 18 |
| ./entries/714/name | string | glob2 |
| ./entries/714/start | integer | 665096 |
| ./entries/714/end | integer | 666591 |
| ./entries/714/kind | string | transferred |
| ./entries/714/source_version | string | 2.20 |
| ./entries/714/method | string | exact |
| ./entries/714/quality | integer | 1 |
| ./entries/714/exact | boolean | true |
| ./entries/714/base_start | integer | 673776 |
| ./entries/714/base_end | integer | 675271 |
| ./entries/714/base_insns | integer | 422 |
| ./entries/714/target_insns | integer | 422 |
| ./entries/714/export_name_of_target | null |  |
| ./entries/714/note | string |  |
| ./entries/714/origin_version | string | 2.20 |
| ./entries/714/match | string | exact |
| ./entries/714/boundary_source | string | matched instruction window |
| ./entries/714/quality_class | string | exact |
| ./entries/715 | object | 18 |
| ./entries/715/name | string | __glob |
| ./entries/715/start | integer | 666612 |
| ./entries/715/end | integer | 667059 |
| ./entries/715/kind | string | transferred |
| ./entries/715/source_version | string | 2.20 |
| ./entries/715/method | string | exact |
| ./entries/715/quality | integer | 1 |
| ./entries/715/exact | boolean | true |
| ./entries/715/base_start | integer | 675292 |
| ./entries/715/base_end | integer | 675739 |
| ./entries/715/base_insns | integer | 128 |
| ./entries/715/target_insns | integer | 128 |
| ./entries/715/export_name_of_target | null |  |
| ./entries/715/note | string |  |
| ./entries/715/origin_version | string | 2.20 |
| ./entries/715/match | string | exact |
| ./entries/715/boundary_source | string | matched instruction window |
| ./entries/715/quality_class | string | exact |
| ./entries/716 | object | 18 |
| ./entries/716/name | string | _strtold |
| ./entries/716/start | integer | 667092 |
| ./entries/716/end | integer | 667499 |
| ./entries/716/kind | string | transferred |
| ./entries/716/source_version | string | 2.20 |
| ./entries/716/method | string | exact |
| ./entries/716/quality | integer | 1 |
| ./entries/716/exact | boolean | true |
| ./entries/716/base_start | integer | 675772 |
| ./entries/716/base_end | integer | 676179 |
| ./entries/716/base_insns | integer | 162 |
| ./entries/716/target_insns | integer | 162 |
| ./entries/716/export_name_of_target | null |  |
| ./entries/716/note | string |  |
| ./entries/716/origin_version | string | 2.20 |
| ./entries/716/match | string | exact |
| ./entries/716/boundary_source | string | matched instruction window |
| ./entries/716/quality_class | string | exact |
| ./entries/717 | object | 18 |
| ./entries/717/name | string | _file_time_stamp |
| ./entries/717/start | integer | 667500 |
| ./entries/717/end | integer | 667607 |
| ./entries/717/kind | string | transferred |
| ./entries/717/source_version | string | 2.20 |
| ./entries/717/method | string | exact |
| ./entries/717/quality | integer | 1 |
| ./entries/717/exact | boolean | true |
| ./entries/717/base_start | integer | 676180 |
| ./entries/717/base_end | integer | 676287 |
| ./entries/717/base_insns | integer | 43 |
| ./entries/717/target_insns | integer | 43 |
| ./entries/717/export_name_of_target | null |  |
| ./entries/717/note | string |  |
| ./entries/717/origin_version | string | 2.20 |
| ./entries/717/match | string | exact |
| ./entries/717/boundary_source | string | matched instruction window |
| ./entries/717/quality_class | string | exact |
| ./entries/718 | object | 18 |
| ./entries/718/name | string | _invent_inode |
| ./entries/718/start | integer | 667700 |
| ./entries/718/end | integer | 668088 |
| ./entries/718/kind | string | transferred |
| ./entries/718/source_version | string | 2.20 |
| ./entries/718/method | string | exact |
| ./entries/718/quality | integer | 1 |
| ./entries/718/exact | boolean | true |
| ./entries/718/base_start | integer | 676380 |
| ./entries/718/base_end | integer | 676768 |
| ./entries/718/base_insns | integer | 128 |
| ./entries/718/target_insns | integer | 128 |
| ./entries/718/export_name_of_target | null |  |
| ./entries/718/note | string |  |
| ./entries/718/origin_version | string | 2.20 |
| ./entries/718/match | string | exact |
| ./entries/718/boundary_source | string | matched instruction window |
| ./entries/718/quality_class | string | exact |
| ./entries/719 | object | 18 |
| ./entries/719/name | string | find_slash |
| ./entries/719/start | integer | 668092 |
| ./entries/719/end | integer | 668129 |
| ./entries/719/kind | string | transferred |
| ./entries/719/source_version | string | 2.20 |
| ./entries/719/method | string | exact |
| ./entries/719/quality | integer | 1 |
| ./entries/719/exact | boolean | true |
| ./entries/719/base_start | integer | 676772 |
| ./entries/719/base_end | integer | 676809 |
| ./entries/719/base_insns | integer | 20 |
| ./entries/719/target_insns | integer | 20 |
| ./entries/719/export_name_of_target | null |  |
| ./entries/719/note | string |  |
| ./entries/719/origin_version | string | 2.20 |
| ./entries/719/match | string | exact |
| ./entries/719/boundary_source | string | matched instruction window |
| ./entries/719/quality_class | string | exact |
| ./entries/720 | object | 18 |
| ./entries/720/name | string | rangematch |
| ./entries/720/start | integer | 668132 |
| ./entries/720/end | integer | 668344 |
| ./entries/720/kind | string | transferred |
| ./entries/720/source_version | string | 2.20 |
| ./entries/720/method | string | exact |
| ./entries/720/quality | integer | 1 |
| ./entries/720/exact | boolean | true |
| ./entries/720/base_start | integer | 676812 |
| ./entries/720/base_end | integer | 677024 |
| ./entries/720/base_insns | integer | 77 |
| ./entries/720/target_insns | integer | 77 |
| ./entries/720/export_name_of_target | null |  |
| ./entries/720/note | string |  |
| ./entries/720/origin_version | string | 2.20 |
| ./entries/720/match | string | exact |
| ./entries/720/boundary_source | string | matched instruction window |
| ./entries/720/quality_class | string | exact |
| ./entries/721 | object | 18 |
| ./entries/721/name | string | __fnmatch |
| ./entries/721/start | integer | 668352 |
| ./entries/721/end | integer | 668841 |
| ./entries/721/kind | string | transferred |
| ./entries/721/source_version | string | 2.20 |
| ./entries/721/method | string | exact |
| ./entries/721/quality | integer | 1 |
| ./entries/721/exact | boolean | true |
| ./entries/721/base_start | integer | 677032 |
| ./entries/721/base_end | integer | 677521 |
| ./entries/721/base_insns | integer | 179 |
| ./entries/721/target_insns | integer | 179 |
| ./entries/721/export_name_of_target | null |  |
| ./entries/721/note | string |  |
| ./entries/721/origin_version | string | 2.20 |
| ./entries/721/match | string | exact |
| ./entries/721/boundary_source | string | matched instruction window |
| ./entries/721/quality_class | string | exact |
| ./entries/722 | object | 18 |
| ./entries/722/name | string | qst |
| ./entries/722/start | integer | 668844 |
| ./entries/722/end | integer | 669278 |
| ./entries/722/kind | string | transferred |
| ./entries/722/source_version | string | 2.20 |
| ./entries/722/method | string | exact |
| ./entries/722/quality | integer | 1 |
| ./entries/722/exact | boolean | true |
| ./entries/722/base_start | integer | 677524 |
| ./entries/722/base_end | integer | 677958 |
| ./entries/722/base_insns | integer | 163 |
| ./entries/722/target_insns | integer | 163 |
| ./entries/722/export_name_of_target | null |  |
| ./entries/722/note | string |  |
| ./entries/722/origin_version | string | 2.20 |
| ./entries/722/match | string | exact |
| ./entries/722/boundary_source | string | matched instruction window |
| ./entries/722/quality_class | string | exact |
| ./entries/723 | object | 18 |
| ./entries/723/name | string | qsort |
| ./entries/723/start | integer | 669280 |
| ./entries/723/end | integer | 669571 |
| ./entries/723/kind | string | transferred |
| ./entries/723/source_version | string | 2.20 |
| ./entries/723/method | string | exact |
| ./entries/723/quality | integer | 1 |
| ./entries/723/exact | boolean | true |
| ./entries/723/base_start | integer | 677960 |
| ./entries/723/base_end | integer | 678251 |
| ./entries/723/base_insns | integer | 110 |
| ./entries/723/target_insns | integer | 110 |
| ./entries/723/export_name_of_target | null |  |
| ./entries/723/note | string |  |
| ./entries/723/origin_version | string | 2.20 |
| ./entries/723/match | string | exact |
| ./entries/723/boundary_source | string | matched instruction window |
| ./entries/723/quality_class | string | exact |
