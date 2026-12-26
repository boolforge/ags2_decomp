# AGS symbol transfer report — 2.51

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 18 |
| ./version | string | 2.51 |
| ./image | string | unpacked/ags-251a/acdos.coff |
| ./image_md5 | string | 952ddfe71a48804dc74b3f5df94eaffb |
| ./symbols_file | string | ags2_decomp/ags251/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.50 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags250/orig/ac_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_new/stream_251.json |
| ./provenance/method | string | anchored transfer from the nearest anchored neighbour (2.50): export anchors measured from the registration cluster in research/export_chain.json (extended for this version); exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 0 |
| ./counts | object | 19 |
| ./counts/before | object | 6 |
| ./counts/before/entries | integer | 0 |
| ./counts/before/distinct_starts | integer | 0 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 0 |
| ./counts/before/export_functions_total | integer | 247 |
| ./counts/before/note | string | no previous table for this version |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 769 |
| ./counts/after/distinct_starts | integer | 750 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 247 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 247 |
| ./counts/after/export_functions_total | integer | 247 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 621 |
| ./counts/entries_by_match/fuzzy | integer | 144 |
| ./counts/entries_by_match/export | integer | 4 |
| ./counts/entries_by_quality_class | object | 3 |
| ./counts/entries_by_quality_class/exact | integer | 621 |
| ./counts/entries_by_quality_class/fuzzy | integer | 144 |
| ./counts/entries_by_quality_class/boundary-only | integer | 4 |
| ./counts/entries_by_kind | object | 3 |
| ./counts/entries_by_kind/transferred | integer | 764 |
| ./counts/entries_by_kind/export-boundary | integer | 4 |
| ./counts/entries_by_kind/export-alias | integer | 1 |
| ./counts/entries_by_method | object | 8 |
| ./counts/entries_by_method/exact | integer | 431 |
| ./counts/entries_by_method/exact-monotonic | integer | 17 |
| ./counts/entries_by_method/exact-order | integer | 4 |
| ./counts/entries_by_method/fuzzy | integer | 51 |
| ./counts/entries_by_method/export-anchor-exact | integer | 168 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 93 |
| ./counts/entries_by_method/export-boundary | integer | 4 |
| ./counts/entries_by_method/export-alias | integer | 1 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.50 | integer | 764 |
| ./counts/entries_by_source_version/2.51 | integer | 5 |
| ./counts/transferred_exact | integer | 620 |
| ./counts/transferred_fuzzy | integer | 144 |
| ./counts/export_aliases | integer | 1 |
| ./counts/export_boundary_only | integer | 4 |
| ./counts/boundary_corrections | integer | 0 |
| ./counts/unresolved_base_groups | integer | 9 |
| ./counts/unresolved_base_entries | integer | 9 |
| ./counts/not_reestablished_base_entries | integer | 9 |
| ./counts/not_reestablished_names | array | 9 |
| ./counts/not_reestablished_names/0 | string | DisplaySpeech |
| ./counts/not_reestablished_names/1 | string | GetCharacterAt_body |
| ./counts/not_reestablished_names/2 | string | MoveObject_body |
| ./counts/not_reestablished_names/3 | string | RestartGame_body |
| ./counts/not_reestablished_names/4 | string | RunDialog_body |
| ./counts/not_reestablished_names/5 | string | _doscan_body |
| ./counts/not_reestablished_names/6 | string | new_room_body_fec0 |
| ./counts/not_reestablished_names/7 | string | vsprintf_body |
| ./counts/not_reestablished_names/8 | string | wsetmode_body |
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
| ./exports | array | 247 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x27df4 |
| ./exports/0/symbol_start | string | 0x27df4 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateCharacter |
| ./exports/1/address | string | 0x25964 |
| ./exports/1/symbol_start | string | 0x25964 |
| ./exports/1/status | string | transferred |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AnimateObject |
| ./exports/2/address | string | 0x25c74 |
| ./exports/2/symbol_start | string | 0x25c74 |
| ./exports/2/status | string | transferred |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreCharactersColliding |
| ./exports/3/address | string | 0x26d84 |
| ./exports/3/symbol_start | string | 0x26d84 |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AreCharObjColliding |
| ./exports/4/address | string | 0x266a0 |
| ./exports/4/symbol_start | string | 0x266a0 |
| ./exports/4/status | string | transferred |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | AreObjectsColliding |
| ./exports/5/address | string | 0x262f4 |
| ./exports/5/symbol_start | string | 0x262f4 |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CallRoomScript |
| ./exports/6/address | string | 0x2da5c |
| ./exports/6/symbol_start | string | 0x2da5c |
| ./exports/6/status | string | transferred |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | CDAudio |
| ./exports/7/address | string | 0x30a40 |
| ./exports/7/symbol_start | string | 0x30a40 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | ChangeCharacterView |
| ./exports/8/address | string | 0x2f2a8 |
| ./exports/8/symbol_start | string | 0x2f2a8 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | ChangeCursorGraphic |
| ./exports/9/address | string | 0x14f28 |
| ./exports/9/symbol_start | string | 0x14f28 |
| ./exports/9/status | string | transferred |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | ChangeCursorHotspot |
| ./exports/10/address | string | 0x14fc0 |
| ./exports/10/symbol_start | string | 0x14fc0 |
| ./exports/10/status | string | transferred |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CreateGraphicOverlay |
| ./exports/11/address | string | 0x21f18 |
| ./exports/11/symbol_start | string | 0x21f18 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | CreateTextOverlay |
| ./exports/12/address | string | 0x2200c |
| ./exports/12/symbol_start | string | 0x2200c |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | CyclePalette |
| ./exports/13/address | string | 0x2dec8 |
| ./exports/13/symbol_start | string | 0x2dec8 |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | Debug |
| ./exports/14/address | string | 0x30110 |
| ./exports/14/symbol_start | string | 0x30110 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisableCursorMode |
| ./exports/15/address | string | 0x153b8 |
| ./exports/15/symbol_start | string | 0x153b8 |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | DisableHotspot |
| ./exports/16/address | string | 0x2a02c |
| ./exports/16/symbol_start | string | 0x2a02c |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | DisableInterface |
| ./exports/17/address | string | 0x2d64c |
| ./exports/17/symbol_start | string | 0x2d64c |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | Display |
| ./exports/18/address | string | 0x242c8 |
| ./exports/18/symbol_start | string | 0x242c8 |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisplayAt |
| ./exports/19/address | string | 0x2233c |
| ./exports/19/symbol_start | string | 0x2233c |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | DisplayAtY |
| ./exports/20/address | string | 0x24208 |
| ./exports/20/symbol_start | string | 0x24208 |
| ./exports/20/status | string | transferred |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | DisplayMessage |
| ./exports/21/address | string | 0x24a40 |
| ./exports/21/symbol_start | string | 0x24a40 |
| ./exports/21/status | string | transferred |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | DisplayMessageAtY |
| ./exports/22/address | string | 0x248c8 |
| ./exports/22/symbol_start | string | 0x248c8 |
| ./exports/22/status | string | transferred |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | DisplaySpeech |
| ./exports/23/address | string | 0x24340 |
| ./exports/23/symbol_start | string | 0x24340 |
| ./exports/23/status | string | export-alias |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | DisplaySpeechAt |
| ./exports/24/address | string | 0x23fe8 |
| ./exports/24/symbol_start | string | 0x23fe8 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | DisplaySpeechBackground |
| ./exports/25/address | string | 0x22290 |
| ./exports/25/symbol_start | string | 0x22290 |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | EnableCursorMode |
| ./exports/26/address | string | 0x15254 |
| ./exports/26/symbol_start | string | 0x15254 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | EnableHotspot |
| ./exports/27/address | string | 0x2a094 |
| ./exports/27/symbol_start | string | 0x2a094 |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | EnableInterface |
| ./exports/28/address | string | 0x2d66c |
| ./exports/28/symbol_start | string | 0x2d66c |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | EndCutscene |
| ./exports/29/address | string | 0x36d34 |
| ./exports/29/symbol_start | string | 0x36d34 |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | FaceCharacter |
| ./exports/30/address | string | 0x2faa8 |
| ./exports/30/symbol_start | string | 0x2faa8 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | FaceLocation |
| ./exports/31/address | string | 0x2f774 |
| ./exports/31/symbol_start | string | 0x2f774 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | FadeIn |
| ./exports/32/address | string | 0x2df3c |
| ./exports/32/symbol_start | string | 0x2df3c |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | FadeOut |
| ./exports/33/address | string | 0xf6a0 |
| ./exports/33/symbol_start | string | 0xf6a0 |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FileClose |
| ./exports/34/address | string | 0x2b71c |
| ./exports/34/symbol_start | string | 0x2b71c |
| ./exports/34/status | string | transferred |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | FileIsEOF |
| ./exports/35/address | string | 0x2b904 |
| ./exports/35/symbol_start | string | 0x2b904 |
| ./exports/35/status | string | transferred |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | FileOpen |
| ./exports/36/address | string | 0x2b5c8 |
| ./exports/36/symbol_start | string | 0x2b5c8 |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | FileRead |
| ./exports/37/address | string | 0x2b85c |
| ./exports/37/symbol_start | string | 0x2b85c |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | FileReadInt |
| ./exports/38/address | string | 0x2ba0c |
| ./exports/38/symbol_start | string | 0x2ba0c |
| ./exports/38/status | string | transferred |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | FileReadRawChar |
| ./exports/39/address | string | 0x2ba84 |
| ./exports/39/symbol_start | string | 0x2ba84 |
| ./exports/39/status | string | transferred |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | FileReadRawInt |
| ./exports/40/address | string | 0x2badc |
| ./exports/40/symbol_start | string | 0x2badc |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | FileWrite |
| ./exports/41/address | string | 0x2b764 |
| ./exports/41/symbol_start | string | 0x2b764 |
| ./exports/41/status | string | transferred |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | FileWriteInt |
| ./exports/42/address | string | 0x2b9a0 |
| ./exports/42/symbol_start | string | 0x2b9a0 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | FileWriteRawLine |
| ./exports/43/address | string | 0x2b7d0 |
| ./exports/43/symbol_start | string | 0x2b7d0 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | FlipScreen |
| ./exports/44/address | string | 0x2a174 |
| ./exports/44/symbol_start | string | 0x2a174 |
| ./exports/44/status | string | transferred |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | FollowCharacter |
| ./exports/45/address | string | 0x2acec |
| ./exports/45/symbol_start | string | 0x2acec |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | FollowCharacterEx |
| ./exports/46/address | string | 0x2ac48 |
| ./exports/46/symbol_start | string | 0x2ac48 |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | GetBackgroundFrame |
| ./exports/47/address | string | 0x2ffc0 |
| ./exports/47/symbol_start | string | 0x2ffc0 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | GetCharacterAt |
| ./exports/48/address | string | 0x29004 |
| ./exports/48/symbol_start | string | 0x29004 |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | GetCurrentMusic |
| ./exports/49/address | string | 0x2a6a0 |
| ./exports/49/symbol_start | string | 0x2a6a0 |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | GetCursorMode |
| ./exports/50/address | string | 0x2dfac |
| ./exports/50/symbol_start | string | 0x2dfac |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | GetGameSpeed |
| ./exports/51/address | string | 0x2dac8 |
| ./exports/51/symbol_start | string | 0x2dac8 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | GetGlobalInt |
| ./exports/52/address | string | 0x240a4 |
| ./exports/52/symbol_start | string | 0x240a4 |
| ./exports/52/status | string | transferred |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | GetGUIAt |
| ./exports/53/address | string | 0x2813c |
| ./exports/53/symbol_start | string | 0x2813c |
| ./exports/53/status | string | transferred |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | GetGUIObjectAt |
| ./exports/54/address | string | 0x282f8 |
| ./exports/54/symbol_start | string | 0x282f8 |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | GetHotspotAt |
| ./exports/55/address | string | 0x2e004 |
| ./exports/55/symbol_start | string | 0x2e004 |
| ./exports/55/status | string | transferred |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | GetInvName |
| ./exports/56/address | string | 0x2e824 |
| ./exports/56/symbol_start | string | 0x2e824 |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | GetLocationName |
| ./exports/57/address | string | 0x2e36c |
| ./exports/57/symbol_start | string | 0x2e36c |
| ./exports/57/status | string | transferred |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | GetLocationType |
| ./exports/58/address | string | 0x2e11c |
| ./exports/58/symbol_start | string | 0x2e11c |
| ./exports/58/status | string | transferred |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | GetMessageText |
| ./exports/59/address | string | 0x24810 |
| ./exports/59/symbol_start | string | 0x24810 |
| ./exports/59/status | string | transferred |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | GetMIDIPosition |
| ./exports/60/address | string | 0x2a3e8 |
| ./exports/60/symbol_start | string | 0x2a3e8 |
| ./exports/60/status | string | transferred |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | GetMP3PosMillis |
| ./exports/61/address | string | 0x2a374 |
| ./exports/61/symbol_start | string | 0x2a374 |
| ./exports/61/status | string | transferred |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | GetObjectAt |
| ./exports/62/address | string | 0x28620 |
| ./exports/62/symbol_start | string | 0x28620 |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | GetObjectGraphic |
| ./exports/63/address | string | 0x26280 |
| ./exports/63/symbol_start | string | 0x26280 |
| ./exports/63/status | string | transferred |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | GetObjectX |
| ./exports/64/address | string | 0x29200 |
| ./exports/64/symbol_start | string | 0x29200 |
| ./exports/64/status | string | transferred |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | GetObjectY |
| ./exports/65/address | string | 0x29264 |
| ./exports/65/symbol_start | string | 0x29264 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | GetPlayerCharacter |
| ./exports/66/address | string | 0x2ecb8 |
| ./exports/66/symbol_start | string | 0x2ecb8 |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | GetSaveSlotDescription |
| ./exports/67/address | string | 0xe5b4 |
| ./exports/67/symbol_start | string | 0xe5b4 |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | GetSliderValue |
| ./exports/68/address | string | 0x2d2d8 |
| ./exports/68/symbol_start | string | 0x2d2d8 |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | GetTextBoxText |
| ./exports/69/address | string | 0x2c09c |
| ./exports/69/symbol_start | string | 0x2c09c |
| ./exports/69/status | string | transferred |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | GetTime |
| ./exports/70/address | string | 0x27220 |
| ./exports/70/symbol_start | string | 0x27220 |
| ./exports/70/status | string | transferred |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | GetTranslation |
| ./exports/71/address | string | 0xddf0 |
| ./exports/71/symbol_start | string | 0xddf0 |
| ./exports/71/status | string | transferred |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | GetTranslationName |
| ./exports/72/address | string | 0xdf00 |
| ./exports/72/symbol_start | string | 0xdf00 |
| ./exports/72/status | string | transferred |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | GetViewportX |
| ./exports/73/address | string | 0x2fe8c |
| ./exports/73/symbol_start | string | 0x2fe8c |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | GetViewportY |
| ./exports/74/address | string | 0x2feb0 |
| ./exports/74/symbol_start | string | 0x2feb0 |
| ./exports/74/status | string | transferred |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | GetWalkableAreaAt |
| ./exports/75/address | string | 0x2e084 |
| ./exports/75/symbol_start | string | 0x2e084 |
| ./exports/75/status | string | transferred |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | GiveScore |
| ./exports/76/address | string | 0x2dfc0 |
| ./exports/76/symbol_start | string | 0x2dfc0 |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | InputBox |
| ./exports/77/address | string | 0x2af84 |
| ./exports/77/symbol_start | string | 0x2af84 |
| ./exports/77/status | string | transferred |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | InterfaceOff |
| ./exports/78/address | string | 0x2bc9c |
| ./exports/78/symbol_start | string | 0x2bc9c |
| ./exports/78/status | string | transferred |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | InterfaceOn |
| ./exports/79/address | string | 0x2bb48 |
| ./exports/79/symbol_start | string | 0x2bb48 |
| ./exports/79/status | string | transferred |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | InventoryScreen |
| ./exports/80/address | string | 0x36c48 |
| ./exports/80/symbol_start | string | 0x36c48 |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | IsButtonDown |
| ./exports/81/address | string | 0x15a3c |
| ./exports/81/symbol_start | string | 0x15a3c |
| ./exports/81/status | string | transferred |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | IsGamePaused |
| ./exports/82/address | string | 0x159f0 |
| ./exports/82/symbol_start | string | 0x159f0 |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | IsGUIOn |
| ./exports/83/address | string | 0x2841c |
| ./exports/83/symbol_start | string | 0x2841c |
| ./exports/83/status | string | transferred |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | IsInteractionAvailable |
| ./exports/84/address | string | 0x299dc |
| ./exports/84/symbol_start | string | 0x299dc |
| ./exports/84/status | string | export-boundary |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | IsInterfaceEnabled |
| ./exports/85/address | string | 0x2d69c |
| ./exports/85/symbol_start | string | 0x2d69c |
| ./exports/85/status | string | transferred |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | IsKeyPressed |
| ./exports/86/address | string | 0x15c84 |
| ./exports/86/symbol_start | string | 0x15c84 |
| ./exports/86/status | string | transferred |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | IsMusicPlaying |
| ./exports/87/address | string | 0x2a26c |
| ./exports/87/symbol_start | string | 0x2a26c |
| ./exports/87/status | string | transferred |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | IsMusicVoxAvailable |
| ./exports/88/address | string | 0x2298c |
| ./exports/88/symbol_start | string | 0x2298c |
| ./exports/88/status | string | transferred |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | IsObjectAnimating |
| ./exports/89/address | string | 0x292d0 |
| ./exports/89/symbol_start | string | 0x292d0 |
| ./exports/89/status | string | transferred |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | IsObjectMoving |
| ./exports/90/address | string | 0x29340 |
| ./exports/90/symbol_start | string | 0x29340 |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | IsSoundPlaying |
| ./exports/91/address | string | 0x17980 |
| ./exports/91/symbol_start | string | 0x17980 |
| ./exports/91/status | string | transferred |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | IsTimerExpired |
| ./exports/92/address | string | 0x30c6c |
| ./exports/92/symbol_start | string | 0x30c6c |
| ./exports/92/status | string | transferred |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | IsTranslationAvailable |
| ./exports/93/address | string | 0xde90 |
| ./exports/93/symbol_start | string | 0xde90 |
| ./exports/93/status | string | transferred |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | IsVoxAvailable |
| ./exports/94/address | string | 0x22970 |
| ./exports/94/symbol_start | string | 0x22970 |
| ./exports/94/status | string | transferred |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | ListBoxAdd |
| ./exports/95/address | string | 0x2c53c |
| ./exports/95/symbol_start | string | 0x2c53c |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | ListBoxClear |
| ./exports/96/address | string | 0x2c4e0 |
| ./exports/96/symbol_start | string | 0x2c4e0 |
| ./exports/96/status | string | transferred |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | ListBoxDirList |
| ./exports/97/address | string | 0x2cb74 |
| ./exports/97/symbol_start | string | 0x2cb74 |
| ./exports/97/status | string | transferred |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | ListBoxGetItemText |
| ./exports/98/address | string | 0x2c630 |
| ./exports/98/symbol_start | string | 0x2c630 |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | ListBoxGetNumItems |
| ./exports/99/address | string | 0x2c5d8 |
| ./exports/99/symbol_start | string | 0x2c5d8 |
| ./exports/99/status | string | transferred |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | ListBoxGetSelected |
| ./exports/100/address | string | 0x2c57c |
| ./exports/100/symbol_start | string | 0x2c57c |
| ./exports/100/status | string | transferred |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | ListBoxSaveGameList |
| ./exports/101/address | string | 0x2c800 |
| ./exports/101/symbol_start | string | 0x2c800 |
| ./exports/101/status | string | transferred |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | ListBoxSetSelected |
| ./exports/102/address | string | 0x2c6b8 |
| ./exports/102/symbol_start | string | 0x2c6b8 |
| ./exports/102/status | string | transferred |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | ListBoxSetTopItem |
| ./exports/103/address | string | 0x2c784 |
| ./exports/103/symbol_start | string | 0x2c784 |
| ./exports/103/status | string | transferred |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | LoseInventory |
| ./exports/104/address | string | 0x27edc |
| ./exports/104/symbol_start | string | 0x27edc |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | MergeObject |
| ./exports/105/address | string | 0x25f40 |
| ./exports/105/symbol_start | string | 0x25f40 |
| ./exports/105/status | string | transferred |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | MoveCharacter |
| ./exports/106/address | string | 0x2e89c |
| ./exports/106/symbol_start | string | 0x2e89c |
| ./exports/106/status | string | transferred |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | MoveCharacterBlocking |
| ./exports/107/address | string | 0x2fcec |
| ./exports/107/symbol_start | string | 0x2fcec |
| ./exports/107/status | string | transferred |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | MoveCharacterDirect |
| ./exports/108/address | string | 0x2e8bc |
| ./exports/108/symbol_start | string | 0x2e8bc |
| ./exports/108/status | string | transferred |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | MoveCharacterPath |
| ./exports/109/address | string | 0x2eb00 |
| ./exports/109/symbol_start | string | 0x2eb00 |
| ./exports/109/status | string | transferred |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | MoveCharacterStraight |
| ./exports/110/address | string | 0x2e950 |
| ./exports/110/symbol_start | string | 0x2e950 |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | MoveCharacterToHotspot |
| ./exports/111/address | string | 0x2fc0c |
| ./exports/111/symbol_start | string | 0x2fc0c |
| ./exports/111/status | string | transferred |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | MoveCharacterToObject |
| ./exports/112/address | string | 0x2fb6c |
| ./exports/112/symbol_start | string | 0x2fb6c |
| ./exports/112/status | string | transferred |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | MoveObject |
| ./exports/113/address | string | 0x2ec78 |
| ./exports/113/symbol_start | string | 0x2ec78 |
| ./exports/113/status | string | transferred |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | MoveObjectDirect |
| ./exports/114/address | string | 0x2ec98 |
| ./exports/114/symbol_start | string | 0x2ec98 |
| ./exports/114/status | string | transferred |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | MoveOverlay |
| ./exports/115/address | string | 0x22210 |
| ./exports/115/symbol_start | string | 0x22210 |
| ./exports/115/status | string | transferred |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | MoveToWalkableArea |
| ./exports/116/address | string | 0x107ec |
| ./exports/116/symbol_start | string | 0x107ec |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | NewRoom |
| ./exports/117/address | string | 0x2d720 |
| ./exports/117/symbol_start | string | 0x2d720 |
| ./exports/117/status | string | transferred |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | NewRoomEx |
| ./exports/118/address | string | 0x2d7f4 |
| ./exports/118/symbol_start | string | 0x2d7f4 |
| ./exports/118/status | string | transferred |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | ObjectOff |
| ./exports/119/address | string | 0x260ac |
| ./exports/119/symbol_start | string | 0x260ac |
| ./exports/119/status | string | transferred |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | ObjectOn |
| ./exports/120/address | string | 0x26128 |
| ./exports/120/symbol_start | string | 0x26128 |
| ./exports/120/status | string | transferred |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | ParseText |
| ./exports/121/address | string | 0x2b444 |
| ./exports/121/symbol_start | string | 0x2b444 |
| ./exports/121/status | string | transferred |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | PauseGame |
| ./exports/122/address | string | 0x2bffc |
| ./exports/122/symbol_start | string | 0x2bffc |
| ./exports/122/status | string | transferred |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | PlayAmbientSound |
| ./exports/123/address | string | 0xd4f0 |
| ./exports/123/symbol_start | string | 0xd4f0 |
| ./exports/123/status | string | transferred |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | PlayFlic |
| ./exports/124/address | string | 0x275f8 |
| ./exports/124/symbol_start | string | 0x275f8 |
| ./exports/124/status | string | transferred |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | PlayMP3File |
| ./exports/125/address | string | 0x2a714 |
| ./exports/125/symbol_start | string | 0x2a714 |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | PlayMusic |
| ./exports/126/address | string | 0x2a88c |
| ./exports/126/symbol_start | string | 0x2a88c |
| ./exports/126/status | string | transferred |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | PlaySound |
| ./exports/127/address | string | 0x27bf4 |
| ./exports/127/symbol_start | string | 0x27bf4 |
| ./exports/127/status | string | transferred |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | PlaySpeech |
| ./exports/128/address | string | 0x228d8 |
| ./exports/128/symbol_start | string | 0x228d8 |
| ./exports/128/status | string | transferred |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | PlayVideo |
| ./exports/129/address | string | 0x27a7c |
| ./exports/129/symbol_start | string | 0x27a7c |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | ProcessClick |
| ./exports/130/address | string | 0x29874 |
| ./exports/130/symbol_start | string | 0x29874 |
| ./exports/130/status | string | transferred |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | QuitGame |
| ./exports/131/address | string | 0x2af4c |
| ./exports/131/symbol_start | string | 0x2af4c |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | Random |
| ./exports/132/address | string | 0x2df54 |
| ./exports/132/symbol_start | string | 0x2df54 |
| ./exports/132/status | string | transferred |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | RawClearScreen |
| ./exports/133/address | string | 0x24b90 |
| ./exports/133/symbol_start | string | 0x24b90 |
| ./exports/133/status | string | transferred |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | RawDrawImage |
| ./exports/134/address | string | 0x24e74 |
| ./exports/134/symbol_start | string | 0x24e74 |
| ./exports/134/status | string | transferred |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | RawDrawLine |
| ./exports/135/address | string | 0x24f20 |
| ./exports/135/symbol_start | string | 0x24f20 |
| ./exports/135/status | string | transferred |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | RawDrawTriangle |
| ./exports/136/address | string | 0x24fec |
| ./exports/136/symbol_start | string | 0x24fec |
| ./exports/136/status | string | transferred |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | RawPrint |
| ./exports/137/address | string | 0x24bf0 |
| ./exports/137/symbol_start | string | 0x24bf0 |
| ./exports/137/status | string | transferred |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | RawPrintMessageWrapped |
| ./exports/138/address | string | 0x24cd8 |
| ./exports/138/symbol_start | string | 0x24cd8 |
| ./exports/138/status | string | transferred |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | RawRestoreScreen |
| ./exports/139/address | string | 0x24b28 |
| ./exports/139/symbol_start | string | 0x24b28 |
| ./exports/139/status | string | transferred |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | RawSaveScreen |
| ./exports/140/address | string | 0x24a54 |
| ./exports/140/symbol_start | string | 0x24a54 |
| ./exports/140/status | string | transferred |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | RawSetColor |
| ./exports/141/address | string | 0x24bd8 |
| ./exports/141/symbol_start | string | 0x24bd8 |
| ./exports/141/status | string | transferred |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | RefreshMouse |
| ./exports/142/address | string | 0x2df78 |
| ./exports/142/symbol_start | string | 0x2df78 |
| ./exports/142/status | string | transferred |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | ReleaseCharacterView |
| ./exports/143/address | string | 0x2f000 |
| ./exports/143/symbol_start | string | 0x2f000 |
| ./exports/143/status | string | transferred |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | ReleaseViewport |
| ./exports/144/address | string | 0x2fe7c |
| ./exports/144/symbol_start | string | 0x2fe7c |
| ./exports/144/status | string | transferred |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | RemoveOverlay |
| ./exports/145/address | string | 0x21ee8 |
| ./exports/145/symbol_start | string | 0x21ee8 |
| ./exports/145/status | string | transferred |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | RemoveWalkableArea |
| ./exports/146/address | string | 0x29f40 |
| ./exports/146/symbol_start | string | 0x29f40 |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | ResetRoom |
| ./exports/147/address | string | 0x2d86c |
| ./exports/147/symbol_start | string | 0x2d86c |
| ./exports/147/status | string | transferred |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | RestartGame |
| ./exports/148/address | string | 0xd6e8 |
| ./exports/148/symbol_start | string | 0xd6e8 |
| ./exports/148/status | string | transferred |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | RestoreGameDialog |
| ./exports/149/address | string | 0xe62c |
| ./exports/149/symbol_start | string | 0xe62c |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | RestoreGameSlot |
| ./exports/150/address | string | 0xe578 |
| ./exports/150/symbol_start | string | 0xe578 |
| ./exports/150/status | string | transferred |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | RestoreWalkableArea |
| ./exports/151/address | string | 0x29fc0 |
| ./exports/151/symbol_start | string | 0x29fc0 |
| ./exports/151/status | string | transferred |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | RunCharacterInteraction |
| ./exports/152/address | string | 0x29080 |
| ./exports/152/symbol_start | string | 0x29080 |
| ./exports/152/status | string | transferred |
| ./exports/153 | object | 4 |
| ./exports/153/name | string | RunDialog |
| ./exports/153/address | string | 0x280d4 |
| ./exports/153/symbol_start | string | 0x280d4 |
| ./exports/153/status | string | transferred |
| ./exports/154 | object | 4 |
| ./exports/154/name | string | RunHotspotInteraction |
| ./exports/154/address | string | 0x296fc |
| ./exports/154/symbol_start | string | 0x296fc |
| ./exports/154/status | string | transferred |
| ./exports/155 | object | 4 |
| ./exports/155/name | string | RunInventoryInteraction |
| ./exports/155/address | string | 0x15fc4 |
| ./exports/155/symbol_start | string | 0x15fc4 |
| ./exports/155/status | string | transferred |
| ./exports/156 | object | 4 |
| ./exports/156/name | string | RunObjectInteraction |
| ./exports/156/address | string | 0x288f8 |
| ./exports/156/symbol_start | string | 0x288f8 |
| ./exports/156/status | string | transferred |
| ./exports/157 | object | 4 |
| ./exports/157/name | string | Said |
| ./exports/157/address | string | 0x2b464 |
| ./exports/157/symbol_start | string | 0x2b464 |
| ./exports/157/status | string | transferred |
| ./exports/158 | object | 4 |
| ./exports/158/name | string | SaidUnknownWord |
| ./exports/158/address | string | 0x2b05c |
| ./exports/158/symbol_start | string | 0x2b05c |
| ./exports/158/status | string | transferred |
| ./exports/159 | object | 4 |
| ./exports/159/name | string | SaveGameDialog |
| ./exports/159/address | string | 0xe6bc |
| ./exports/159/symbol_start | string | 0xe6bc |
| ./exports/159/status | string | transferred |
| ./exports/160 | object | 4 |
| ./exports/160/name | string | SaveGameSlot |
| ./exports/160/address | string | 0x337c0 |
| ./exports/160/symbol_start | string | 0x337c0 |
| ./exports/160/status | string | transferred |
| ./exports/161 | object | 4 |
| ./exports/161/name | string | SaveScreenShot |
| ./exports/161/address | string | 0x25090 |
| ./exports/161/symbol_start | string | 0x25090 |
| ./exports/161/status | string | transferred |
| ./exports/162 | object | 4 |
| ./exports/162/name | string | SeekMIDIPosition |
| ./exports/162/address | string | 0x2a3cc |
| ./exports/162/symbol_start | string | 0x2a3cc |
| ./exports/162/status | string | transferred |
| ./exports/163 | object | 4 |
| ./exports/163/name | string | SeekMODPattern |
| ./exports/163/address | string | 0x2a30c |
| ./exports/163/symbol_start | string | 0x2a30c |
| ./exports/163/status | string | transferred |
| ./exports/164 | object | 4 |
| ./exports/164/name | string | SeekMP3PosMillis |
| ./exports/164/address | string | 0x2a334 |
| ./exports/164/symbol_start | string | 0x2a334 |
| ./exports/164/status | string | transferred |
| ./exports/165 | object | 4 |
| ./exports/165/name | string | SetActiveInventory |
| ./exports/165/address | string | 0x15944 |
| ./exports/165/symbol_start | string | 0x15944 |
| ./exports/165/status | string | transferred |
| ./exports/166 | object | 4 |
| ./exports/166/name | string | SetAreaLightLevel |
| ./exports/166/address | string | 0x105d8 |
| ./exports/166/symbol_start | string | 0x105d8 |
| ./exports/166/status | string | transferred |
| ./exports/167 | object | 4 |
| ./exports/167/name | string | SetBackgroundFrame |
| ./exports/167/address | string | 0x2ff60 |
| ./exports/167/symbol_start | string | 0x2ff60 |
| ./exports/167/status | string | transferred |
| ./exports/168 | object | 4 |
| ./exports/168/name | string | SetButtonPic |
| ./exports/168/address | string | 0x2d4ac |
| ./exports/168/symbol_start | string | 0x2d4ac |
| ./exports/168/status | string | transferred |
| ./exports/169 | object | 4 |
| ./exports/169/name | string | SetCharacterBaseline |
| ./exports/169/address | string | 0x2572c |
| ./exports/169/symbol_start | string | 0x2572c |
| ./exports/169/status | string | transferred |
| ./exports/170 | object | 4 |
| ./exports/170/name | string | SetCharacterClickable |
| ./exports/170/address | string | 0x2f3c8 |
| ./exports/170/symbol_start | string | 0x2f3c8 |
| ./exports/170/status | string | transferred |
| ./exports/171 | object | 4 |
| ./exports/171/name | string | SetCharacterIdle |
| ./exports/171/address | string | 0x15b48 |
| ./exports/171/symbol_start | string | 0x15b48 |
| ./exports/171/status | string | transferred |
| ./exports/172 | object | 4 |
| ./exports/172/name | string | SetCharacterIgnoreLight |
| ./exports/172/address | string | 0x2ad3c |
| ./exports/172/symbol_start | string | 0x2ad3c |
| ./exports/172/status | string | transferred |
| ./exports/173 | object | 4 |
| ./exports/173/name | string | SetCharacterIgnoreWalkbehinds |
| ./exports/173/address | string | 0x2f4c0 |
| ./exports/173/symbol_start | string | 0x2f4c0 |
| ./exports/173/status | string | transferred |
| ./exports/174 | object | 4 |
| ./exports/174/name | string | SetCharacterProperty |
| ./exports/174/address | string | 0x2ae5c |
| ./exports/174/symbol_start | string | 0x2ae5c |
| ./exports/174/status | string | transferred |
| ./exports/175 | object | 4 |
| ./exports/175/name | string | SetCharacterSpeed |
| ./exports/175/address | string | 0x2ed50 |
| ./exports/175/symbol_start | string | 0x2ed50 |
| ./exports/175/status | string | transferred |
| ./exports/176 | object | 4 |
| ./exports/176/name | string | SetCharacterTransparency |
| ./exports/176/address | string | 0x257ec |
| ./exports/176/symbol_start | string | 0x257ec |
| ./exports/176/status | string | transferred |
| ./exports/177 | object | 4 |
| ./exports/177/name | string | SetCharacterView |
| ./exports/177/address | string | 0x2eeb4 |
| ./exports/177/symbol_start | string | 0x2eeb4 |
| ./exports/177/status | string | transferred |
| ./exports/178 | object | 4 |
| ./exports/178/name | string | SetCursorMode |
| ./exports/178/address | string | 0x15124 |
| ./exports/178/symbol_start | string | 0x15124 |
| ./exports/178/status | string | transferred |
| ./exports/179 | object | 4 |
| ./exports/179/name | string | SetDefaultCursor |
| ./exports/179/address | string | 0x14ee8 |
| ./exports/179/symbol_start | string | 0x14ee8 |
| ./exports/179/status | string | transferred |
| ./exports/180 | object | 4 |
| ./exports/180/name | string | SetDialogOption |
| ./exports/180/address | string | 0x2db88 |
| ./exports/180/symbol_start | string | 0x2db88 |
| ./exports/180/status | string | transferred |
| ./exports/181 | object | 4 |
| ./exports/181/name | string | SetFrameSound |
| ./exports/181/address | string | 0x17a14 |
| ./exports/181/symbol_start | string | 0x17a14 |
| ./exports/181/status | string | transferred |
| ./exports/182 | object | 4 |
| ./exports/182/name | string | SetGameSpeed |
| ./exports/182/address | string | 0x2da9c |
| ./exports/182/symbol_start | string | 0x2da9c |
| ./exports/182/status | string | transferred |
| ./exports/183 | object | 4 |
| ./exports/183/name | string | SetGlobalInt |
| ./exports/183/address | string | 0x24040 |
| ./exports/183/symbol_start | string | 0x24040 |
| ./exports/183/status | string | transferred |
| ./exports/184 | object | 4 |
| ./exports/184/name | string | SetGUIBackgroundPic |
| ./exports/184/address | string | 0x2d3b8 |
| ./exports/184/symbol_start | string | 0x2d3b8 |
| ./exports/184/status | string | transferred |
| ./exports/185 | object | 4 |
| ./exports/185/name | string | SetGUIPosition |
| ./exports/185/address | string | 0x2bf4c |
| ./exports/185/symbol_start | string | 0x2bf4c |
| ./exports/185/status | string | transferred |
| ./exports/186 | object | 4 |
| ./exports/186/name | string | SetInvItemPic |
| ./exports/186/address | string | 0x151d8 |
| ./exports/186/symbol_start | string | 0x151d8 |
| ./exports/186/status | string | transferred |
| ./exports/187 | object | 4 |
| ./exports/187/name | string | SetInvDimensions |
| ./exports/187/address | string | 0x36c5c |
| ./exports/187/symbol_start | string | 0x36c5c |
| ./exports/187/status | string | transferred |
| ./exports/188 | object | 4 |
| ./exports/188/name | string | SetLabelColor |
| ./exports/188/address | string | 0x2cc74 |
| ./exports/188/symbol_start | string | 0x2cc74 |
| ./exports/188/status | string | export-boundary |
| ./exports/189 | object | 4 |
| ./exports/189/name | string | SetLabelFont |
| ./exports/189/address | string | 0x2d020 |
| ./exports/189/symbol_start | string | 0x2d020 |
| ./exports/189/status | string | transferred |
| ./exports/190 | object | 4 |
| ./exports/190/name | string | SetLabelText |
| ./exports/190/address | string | 0x2ce18 |
| ./exports/190/symbol_start | string | 0x2ce18 |
| ./exports/190/status | string | transferred |
| ./exports/191 | object | 4 |
| ./exports/191/name | string | SetMouseBounds |
| ./exports/191/address | string | 0x10908 |
| ./exports/191/symbol_start | string | 0x10908 |
| ./exports/191/status | string | transferred |
| ./exports/192 | object | 4 |
| ./exports/192/name | string | SetMouseCursor |
| ./exports/192/address | string | 0x14c90 |
| ./exports/192/symbol_start | string | 0x14c90 |
| ./exports/192/status | string | transferred |
| ./exports/193 | object | 4 |
| ./exports/193/name | string | SetMusicMasterVolume |
| ./exports/193/address | string | 0x2a5bc |
| ./exports/193/symbol_start | string | 0x2a5bc |
| ./exports/193/status | string | transferred |
| ./exports/194 | object | 4 |
| ./exports/194/name | string | SetMusicRepeat |
| ./exports/194/address | string | 0x2a6b4 |
| ./exports/194/symbol_start | string | 0x2a6b4 |
| ./exports/194/status | string | transferred |
| ./exports/195 | object | 4 |
| ./exports/195/name | string | SetMusicVolume |
| ./exports/195/address | string | 0x2a550 |
| ./exports/195/symbol_start | string | 0x2a550 |
| ./exports/195/status | string | transferred |
| ./exports/196 | object | 4 |
| ./exports/196/name | string | SetNextCursorMode |
| ./exports/196/address | string | 0x15104 |
| ./exports/196/symbol_start | string | 0x15104 |
| ./exports/196/status | string | transferred |
| ./exports/197 | object | 4 |
| ./exports/197/name | string | SetNormalFont |
| ./exports/197/address | string | 0x22820 |
| ./exports/197/symbol_start | string | 0x22820 |
| ./exports/197/status | string | transferred |
| ./exports/198 | object | 4 |
| ./exports/198/name | string | SetObjectBaseline |
| ./exports/198/address | string | 0x256b4 |
| ./exports/198/symbol_start | string | 0x256b4 |
| ./exports/198/status | string | transferred |
| ./exports/199 | object | 4 |
| ./exports/199/name | string | SetObjectClickable |
| ./exports/199/address | string | 0x2f5b0 |
| ./exports/199/symbol_start | string | 0x2f5b0 |
| ./exports/199/status | string | transferred |
| ./exports/200 | object | 4 |
| ./exports/200/name | string | SetObjectFrame |
| ./exports/200/address | string | 0x2530c |
| ./exports/200/symbol_start | string | 0x2530c |
| ./exports/200/status | string | transferred |
| ./exports/201 | object | 4 |
| ./exports/201/name | string | SetObjectGraphic |
| ./exports/201/address | string | 0x261ac |
| ./exports/201/symbol_start | string | 0x261ac |
| ./exports/201/status | string | transferred |
| ./exports/202 | object | 4 |
| ./exports/202/name | string | SetObjectIgnoreWalkbehinds |
| ./exports/202/address | string | 0x2f698 |
| ./exports/202/symbol_start | string | 0x2f698 |
| ./exports/202/status | string | transferred |
| ./exports/203 | object | 4 |
| ./exports/203/name | string | SetObjectTransparency |
| ./exports/203/address | string | 0x25530 |
| ./exports/203/symbol_start | string | 0x25530 |
| ./exports/203/status | string | transferred |
| ./exports/204 | object | 4 |
| ./exports/204/name | string | SetObjectView |
| ./exports/204/address | string | 0x25140 |
| ./exports/204/symbol_start | string | 0x25140 |
| ./exports/204/status | string | transferred |
| ./exports/205 | object | 4 |
| ./exports/205/name | string | SetPalRGB |
| ./exports/205/address | string | 0x2df00 |
| ./exports/205/symbol_start | string | 0x2df00 |
| ./exports/205/status | string | transferred |
| ./exports/206 | object | 4 |
| ./exports/206/name | string | SetPlayerCharacter |
| ./exports/206/address | string | 0x2ab98 |
| ./exports/206/symbol_start | string | 0x2ab98 |
| ./exports/206/status | string | transferred |
| ./exports/207 | object | 4 |
| ./exports/207/name | string | SetRestartPoint |
| ./exports/207/address | string | 0x2da14 |
| ./exports/207/symbol_start | string | 0x2da14 |
| ./exports/207/status | string | transferred |
| ./exports/208 | object | 4 |
| ./exports/208/name | string | SetScreenTransition |
| ./exports/208/address | string | 0x2411c |
| ./exports/208/symbol_start | string | 0x2411c |
| ./exports/208/status | string | transferred |
| ./exports/209 | object | 4 |
| ./exports/209/name | string | SetSkipSpeech |
| ./exports/209/address | string | 0x24180 |
| ./exports/209/symbol_start | string | 0x24180 |
| ./exports/209/status | string | transferred |
| ./exports/210 | object | 4 |
| ./exports/210/name | string | SetSliderValue |
| ./exports/210/address | string | 0x2d19c |
| ./exports/210/symbol_start | string | 0x2d19c |
| ./exports/210/status | string | transferred |
| ./exports/211 | object | 4 |
| ./exports/211/name | string | SetSoundVolume |
| ./exports/211/address | string | 0x2a630 |
| ./exports/211/symbol_start | string | 0x2a630 |
| ./exports/211/status | string | transferred |
| ./exports/212 | object | 4 |
| ./exports/212/name | string | SetSpeechFont |
| ./exports/212/address | string | 0x227cc |
| ./exports/212/symbol_start | string | 0x227cc |
| ./exports/212/status | string | transferred |
| ./exports/213 | object | 4 |
| ./exports/213/name | string | SetSpeechStyle |
| ./exports/213/address | string | 0x2288c |
| ./exports/213/symbol_start | string | 0x2288c |
| ./exports/213/status | string | transferred |
| ./exports/214 | object | 4 |
| ./exports/214/name | string | SetSpeechVolume |
| ./exports/214/address | string | 0x22740 |
| ./exports/214/symbol_start | string | 0x22740 |
| ./exports/214/status | string | transferred |
| ./exports/215 | object | 4 |
| ./exports/215/name | string | SetTalkingColor |
| ./exports/215/address | string | 0x2ee14 |
| ./exports/215/symbol_start | string | 0x2ee14 |
| ./exports/215/status | string | transferred |
| ./exports/216 | object | 4 |
| ./exports/216/name | string | SetTextBoxText |
| ./exports/216/address | string | 0x2c250 |
| ./exports/216/symbol_start | string | 0x2c250 |
| ./exports/216/status | string | transferred |
| ./exports/217 | object | 4 |
| ./exports/217/name | string | SetTextOverlay |
| ./exports/217/address | string | 0x22160 |
| ./exports/217/symbol_start | string | 0x22160 |
| ./exports/217/status | string | transferred |
| ./exports/218 | object | 4 |
| ./exports/218/name | string | SetTextWindowGUI |
| ./exports/218/address | string | 0x21e34 |
| ./exports/218/symbol_start | string | 0x21e34 |
| ./exports/218/status | string | export-boundary |
| ./exports/219 | object | 4 |
| ./exports/219/name | string | SetTimer |
| ./exports/219/address | string | 0x30c08 |
| ./exports/219/symbol_start | string | 0x30c08 |
| ./exports/219/status | string | transferred |
| ./exports/220 | object | 4 |
| ./exports/220/name | string | SetViewport |
| ./exports/220/address | string | 0x2fe48 |
| ./exports/220/symbol_start | string | 0x2fe48 |
| ./exports/220/status | string | transferred |
| ./exports/221 | object | 4 |
| ./exports/221/name | string | SetVoiceMode |
| ./exports/221/address | string | 0x22920 |
| ./exports/221/symbol_start | string | 0x22920 |
| ./exports/221/status | string | transferred |
| ./exports/222 | object | 4 |
| ./exports/222/name | string | SetWalkBehindBase |
| ./exports/222/address | string | 0x2a108 |
| ./exports/222/symbol_start | string | 0x2a108 |
| ./exports/222/status | string | transferred |
| ./exports/223 | object | 4 |
| ./exports/223/name | string | ShakeScreen |
| ./exports/223/address | string | 0x2ddf0 |
| ./exports/223/symbol_start | string | 0x2ddf0 |
| ./exports/223/status | string | transferred |
| ./exports/224 | object | 4 |
| ./exports/224/name | string | StartCutscene |
| ./exports/224/address | string | 0x36cd4 |
| ./exports/224/symbol_start | string | 0x36cd4 |
| ./exports/224/status | string | transferred |
| ./exports/225 | object | 4 |
| ./exports/225/name | string | StopAmbientSound |
| ./exports/225/address | string | 0xd3fc |
| ./exports/225/symbol_start | string | 0xd3fc |
| ./exports/225/status | string | transferred |
| ./exports/226 | object | 4 |
| ./exports/226/name | string | StopDialog |
| ./exports/226/address | string | 0x2db00 |
| ./exports/226/symbol_start | string | 0x2db00 |
| ./exports/226/status | string | transferred |
| ./exports/227 | object | 4 |
| ./exports/227/name | string | StopMoving |
| ./exports/227/address | string | 0x2fd70 |
| ./exports/227/symbol_start | string | 0x2fd70 |
| ./exports/227/status | string | transferred |
| ./exports/228 | object | 4 |
| ./exports/228/name | string | StopMusic |
| ./exports/228/address | string | 0x2a1a8 |
| ./exports/228/symbol_start | string | 0x2a1a8 |
| ./exports/228/status | string | transferred |
| ./exports/229 | object | 4 |
| ./exports/229/name | string | StrCat |
| ./exports/229/address | string | 0x30d2c |
| ./exports/229/symbol_start | string | 0x30d2c |
| ./exports/229/status | string | transferred |
| ./exports/230 | object | 4 |
| ./exports/230/name | string | StrCaseComp |
| ./exports/230/address | string | 0x12bf20 |
| ./exports/230/symbol_start | string | 0x12bf20 |
| ./exports/230/status | string | transferred |
| ./exports/231 | object | 4 |
| ./exports/231/name | string | StrComp |
| ./exports/231/address | string | 0x12aa70 |
| ./exports/231/symbol_start | string | 0x12aa70 |
| ./exports/231/status | string | transferred |
| ./exports/232 | object | 4 |
| ./exports/232/name | string | StrCopy |
| ./exports/232/address | string | 0x30d90 |
| ./exports/232/symbol_start | string | 0x30d90 |
| ./exports/232/status | string | transferred |
| ./exports/233 | object | 4 |
| ./exports/233/name | string | StrFormat |
| ./exports/233/address | string | 0x30e30 |
| ./exports/233/symbol_start | string | 0x30e30 |
| ./exports/233/status | string | transferred |
| ./exports/234 | object | 4 |
| ./exports/234/name | string | StrGetCharAt |
| ./exports/234/address | string | 0x27130 |
| ./exports/234/symbol_start | string | 0x27130 |
| ./exports/234/status | string | transferred |
| ./exports/235 | object | 4 |
| ./exports/235/name | string | StringToInt |
| ./exports/235/address | string | 0x27114 |
| ./exports/235/symbol_start | string | 0x27114 |
| ./exports/235/status | string | transferred |
| ./exports/236 | object | 4 |
| ./exports/236/name | string | StrLen |
| ./exports/236/address | string | 0x12aaa0 |
| ./exports/236/symbol_start | string | 0x12aaa0 |
| ./exports/236/status | string | transferred |
| ./exports/237 | object | 4 |
| ./exports/237/name | string | StrSetCharAt |
| ./exports/237/address | string | 0x27198 |
| ./exports/237/symbol_start | string | 0x27198 |
| ./exports/237/status | string | export-boundary |
| ./exports/238 | object | 4 |
| ./exports/238/name | string | StrToLowerCase |
| ./exports/238/address | string | 0x30dc8 |
| ./exports/238/symbol_start | string | 0x30dc8 |
| ./exports/238/status | string | transferred |
| ./exports/239 | object | 4 |
| ./exports/239/name | string | StrToUpperCase |
| ./exports/239/address | string | 0x30dfc |
| ./exports/239/symbol_start | string | 0x30dfc |
| ./exports/239/status | string | transferred |
| ./exports/240 | object | 4 |
| ./exports/240/name | string | TintScreen |
| ./exports/240/address | string | 0xe318 |
| ./exports/240/symbol_start | string | 0xe318 |
| ./exports/240/status | string | transferred |
| ./exports/241 | object | 4 |
| ./exports/241/name | string | UnPauseGame |
| ./exports/241/address | string | 0x2c008 |
| ./exports/241/symbol_start | string | 0x2c008 |
| ./exports/241/status | string | transferred |
| ./exports/242 | object | 4 |
| ./exports/242/name | string | UpdateInventory |
| ./exports/242/address | string | 0x1ac18 |
| ./exports/242/symbol_start | string | 0x1ac18 |
| ./exports/242/status | string | transferred |
| ./exports/243 | object | 4 |
| ./exports/243/name | string | UpdatePalette |
| ./exports/243/address | string | 0xd754 |
| ./exports/243/symbol_start | string | 0xd754 |
| ./exports/243/status | string | transferred |
| ./exports/244 | object | 4 |
| ./exports/244/name | string | Wait |
| ./exports/244/address | string | 0x27078 |
| ./exports/244/symbol_start | string | 0x27078 |
| ./exports/244/status | string | transferred |
| ./exports/245 | object | 4 |
| ./exports/245/name | string | WaitKey |
| ./exports/245/address | string | 0x2709c |
| ./exports/245/symbol_start | string | 0x2709c |
| ./exports/245/status | string | transferred |
| ./exports/246 | object | 4 |
| ./exports/246/name | string | WaitMouseKey |
| ./exports/246/address | string | 0x270d8 |
| ./exports/246/symbol_start | string | 0x270d8 |
| ./exports/246/status | string | transferred |
| ./exports_without_body_evidence | array | 4 |
| ./exports_without_body_evidence/0 | string | IsInteractionAvailable |
| ./exports_without_body_evidence/1 | string | SetLabelColor |
| ./exports_without_body_evidence/2 | string | SetTextWindowGUI |
| ./exports_without_body_evidence/3 | string | StrSetCharAt |
| ./object_exports | array | 6 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | game |
| ./object_exports/0/address | string | 0x190a58 |
| ./object_exports/0/site | string | 0x038d0d |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | gs_globals |
| ./object_exports/1/address | string | 0x190a6c |
| ./object_exports/1/site | string | 0x038d1f |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | mouse |
| ./object_exports/2/address | string | 0x191c6c |
| ./object_exports/2/site | string | 0x038d31 |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | palette |
| ./object_exports/3/address | string | 0x191800 |
| ./object_exports/3/site | string | 0x038d43 |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | system |
| ./object_exports/4/address | string | 0x1a1c74 |
| ./object_exports/4/site | string | 0x038d55 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | savegameindex |
| ./object_exports/5/address | string | 0x1917b8 |
| ./object_exports/5/site | string | 0x038d67 |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./boundary_corrections | array | 0 |
| ./export_aliases | array | 1 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | DisplaySpeech |
| ./export_aliases/0/addr | string | 0x24340 |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | __sc_displayspeech |
| ./export_aliases/0/exact | boolean | true |
| ./export_aliases/0/quality | integer | 1 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 1 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0x1f3c8 |
| ./homonyms/0/export_address | string | 0x2b71c |
| ./unresolved | array | 9 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | new_room_body_fec0 |
| ./unresolved/0/base_start | integer | 65216 |
| ./unresolved/0/base_end | integer | 78218 |
| ./unresolved/0/base_insns | integer | 2544 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | object | 5 |
| ./unresolved/0/fuzzy_best/ratio | number | 0.7457 |
| ./unresolved/0/fuzzy_best/second | null |  |
| ./unresolved/0/fuzzy_best/margin | null |  |
| ./unresolved/0/fuzzy_best/addr | string | 0x10be4 |
| ./unresolved/0/fuzzy_best/ninsn_target | integer | 2544 |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | DisplaySpeech |
| ./unresolved/1/base_start | integer | 134668 |
| ./unresolved/1/base_end | integer | 139844 |
| ./unresolved/1/base_insns | integer | 1489 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.7058 |
| ./unresolved/1/fuzzy_best/second | null |  |
| ./unresolved/1/fuzzy_best/margin | null |  |
| ./unresolved/1/fuzzy_best/addr | string | 0x22a30 |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 1489 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | GetCharacterAt_body |
| ./unresolved/2/base_start | integer | 158220 |
| ./unresolved/2/base_end | integer | 159395 |
| ./unresolved/2/base_insns | integer | 369 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.3198 |
| ./unresolved/2/fuzzy_best/second | null |  |
| ./unresolved/2/fuzzy_best/margin | null |  |
| ./unresolved/2/fuzzy_best/addr | string | 0x28aa8 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 369 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | MoveObject_body |
| ./unresolved/3/base_start | integer | 160384 |
| ./unresolved/3/base_end | integer | 160645 |
| ./unresolved/3/base_insns | integer | 86 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.602 |
| ./unresolved/3/fuzzy_best/second | number | 0.314 |
| ./unresolved/3/fuzzy_best/margin | number | 0.2881 |
| ./unresolved/3/fuzzy_best/addr | string | 0x293e8 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 110 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | RunDialog_body |
| ./unresolved/4/base_start | integer | 197488 |
| ./unresolved/4/base_end | integer | 199961 |
| ./unresolved/4/base_insns | integer | 710 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | object | 5 |
| ./unresolved/4/fuzzy_best/ratio | number | 0.6394 |
| ./unresolved/4/fuzzy_best/second | null |  |
| ./unresolved/4/fuzzy_best/margin | null |  |
| ./unresolved/4/fuzzy_best/addr | string | 0x32b60 |
| ./unresolved/4/fuzzy_best/ninsn_target | integer | 710 |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | RestartGame_body |
| ./unresolved/5/base_start | integer | 202496 |
| ./unresolved/5/base_end | integer | 206521 |
| ./unresolved/5/base_insns | integer | 1025 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | object | 5 |
| ./unresolved/5/fuzzy_best/ratio | number | 0.5024 |
| ./unresolved/5/fuzzy_best/second | number | 0.0722 |
| ./unresolved/5/fuzzy_best/margin | number | 0.4302 |
| ./unresolved/5/fuzzy_best/addr | string | 0x340ec |
| ./unresolved/5/fuzzy_best/ninsn_target | integer | 1025 |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | wsetmode_body |
| ./unresolved/6/base_start | integer | 1208304 |
| ./unresolved/6/base_end | integer | 1209233 |
| ./unresolved/6/base_insns | integer | 294 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.534 |
| ./unresolved/6/fuzzy_best/second | null |  |
| ./unresolved/6/fuzzy_best/margin | null |  |
| ./unresolved/6/fuzzy_best/addr | string | 0x129ea0 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 294 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | vsprintf_body |
| ./unresolved/7/base_start | integer | 1254696 |
| ./unresolved/7/base_end | integer | 1257942 |
| ./unresolved/7/base_insns | integer | 866 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.7806 |
| ./unresolved/7/fuzzy_best/second | null |  |
| ./unresolved/7/fuzzy_best/margin | null |  |
| ./unresolved/7/fuzzy_best/addr | string | 0x1353f8 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 866 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | _doscan_body |
| ./unresolved/8/base_start | integer | 1260848 |
| ./unresolved/8/base_end | integer | 1261593 |
| ./unresolved/8/base_insns | integer | 301 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | object | 5 |
| ./unresolved/8/fuzzy_best/ratio | number | 0.7508 |
| ./unresolved/8/fuzzy_best/second | number | 0.093 |
| ./unresolved/8/fuzzy_best/margin | number | 0.6578 |
| ./unresolved/8/fuzzy_best/addr | string | 0x136c00 |
| ./unresolved/8/fuzzy_best/ninsn_target | integer | 301 |
| ./unresolved/8/notes | array | 0 |
| ./not_reestablished | array | 9 |
| ./not_reestablished/0 | object | 5 |
| ./not_reestablished/0/name | string | new_room_body_fec0 |
| ./not_reestablished/0/base_start | integer | 65216 |
| ./not_reestablished/0/base_end | integer | 78218 |
| ./not_reestablished/0/base_insns | integer | 2544 |
| ./not_reestablished/0/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/1 | object | 5 |
| ./not_reestablished/1/name | string | DisplaySpeech |
| ./not_reestablished/1/base_start | integer | 134668 |
| ./not_reestablished/1/base_end | integer | 139844 |
| ./not_reestablished/1/base_insns | integer | 1489 |
| ./not_reestablished/1/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/2 | object | 5 |
| ./not_reestablished/2/name | string | GetCharacterAt_body |
| ./not_reestablished/2/base_start | integer | 158220 |
| ./not_reestablished/2/base_end | integer | 159395 |
| ./not_reestablished/2/base_insns | integer | 369 |
| ./not_reestablished/2/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/3 | object | 5 |
| ./not_reestablished/3/name | string | MoveObject_body |
| ./not_reestablished/3/base_start | integer | 160384 |
| ./not_reestablished/3/base_end | integer | 160645 |
| ./not_reestablished/3/base_insns | integer | 86 |
| ./not_reestablished/3/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/4 | object | 5 |
| ./not_reestablished/4/name | string | RunDialog_body |
| ./not_reestablished/4/base_start | integer | 197488 |
| ./not_reestablished/4/base_end | integer | 199961 |
| ./not_reestablished/4/base_insns | integer | 710 |
| ./not_reestablished/4/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/5 | object | 5 |
| ./not_reestablished/5/name | string | RestartGame_body |
| ./not_reestablished/5/base_start | integer | 202496 |
| ./not_reestablished/5/base_end | integer | 206521 |
| ./not_reestablished/5/base_insns | integer | 1025 |
| ./not_reestablished/5/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/6 | object | 5 |
| ./not_reestablished/6/name | string | wsetmode_body |
| ./not_reestablished/6/base_start | integer | 1208304 |
| ./not_reestablished/6/base_end | integer | 1209233 |
| ./not_reestablished/6/base_insns | integer | 294 |
| ./not_reestablished/6/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/7 | object | 5 |
| ./not_reestablished/7/name | string | vsprintf_body |
| ./not_reestablished/7/base_start | integer | 1254696 |
| ./not_reestablished/7/base_end | integer | 1257942 |
| ./not_reestablished/7/base_insns | integer | 866 |
| ./not_reestablished/7/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/8 | object | 5 |
| ./not_reestablished/8/name | string | _doscan_body |
| ./not_reestablished/8/base_start | integer | 1260848 |
| ./not_reestablished/8/base_end | integer | 1261593 |
| ./not_reestablished/8/base_insns | integer | 301 |
| ./not_reestablished/8/reason | string | no exact or accepted fuzzy match; left out |
| ./entries | array | 769 |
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
| ./entries/21/method | string | exact-monotonic |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 10960 |
| ./entries/21/base_end | integer | 10969 |
| ./entries/21/base_insns | integer | 7 |
| ./entries/21/target_insns | integer | 7 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string | unique inside neighbour bounds |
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
| ./entries/24/name | string | do_corner_body_2dd8 |
| ./entries/24/start | integer | 11736 |
| ./entries/24/end | integer | 12146 |
| ./entries/24/kind | string | transferred |
| ./entries/24/source_version | string | 2.50 |
| ./entries/24/method | string | exact |
| ./entries/24/quality | integer | 1 |
| ./entries/24/exact | boolean | true |
| ./entries/24/base_start | integer | 11736 |
| ./entries/24/base_end | integer | 12146 |
| ./entries/24/base_insns | integer | 116 |
| ./entries/24/target_insns | integer | 116 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string |  |
| ./entries/24/origin_version | string | 2.50 |
| ./entries/24/match | string | exact |
| ./entries/24/boundary_source | string | matched instruction window |
| ./entries/24/quality_class | string | exact |
| ./entries/25 | object | 18 |
| ./entries/25/name | string | ChangeCursorGraphic_body |
| ./entries/25/start | integer | 12352 |
| ./entries/25/end | integer | 12460 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.50 |
| ./entries/25/method | string | fuzzy |
| ./entries/25/quality | number | 0.9275 |
| ./entries/25/exact | boolean | false |
| ./entries/25/base_start | integer | 12352 |
| ./entries/25/base_end | integer | 12440 |
| ./entries/25/base_insns | integer | 32 |
| ./entries/25/target_insns | integer | 37 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string | best similarity over ret-bounded windows at function starts (margin 0.5525) |
| ./entries/25/origin_version | string | 2.50 |
| ./entries/25/match | string | fuzzy |
| ./entries/25/boundary_source | string | matched instruction window |
| ./entries/25/quality_class | string | fuzzy |
| ./entries/26 | object | 18 |
| ./entries/26/name | string | cpackbitl |
| ./entries/26/start | integer | 13848 |
| ./entries/26/end | integer | 14240 |
| ./entries/26/kind | string | transferred |
| ./entries/26/source_version | string | 2.50 |
| ./entries/26/method | string | exact |
| ./entries/26/quality | integer | 1 |
| ./entries/26/exact | boolean | true |
| ./entries/26/base_start | integer | 13828 |
| ./entries/26/base_end | integer | 14220 |
| ./entries/26/base_insns | integer | 153 |
| ./entries/26/target_insns | integer | 153 |
| ./entries/26/export_name_of_target | null |  |
| ./entries/26/note | string |  |
| ./entries/26/origin_version | string | 2.50 |
| ./entries/26/match | string | exact |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/26/quality_class | string | exact |
| ./entries/27 | object | 18 |
| ./entries/27/name | string | csavecompressed |
| ./entries/27/start | integer | 14248 |
| ./entries/27/end | integer | 14723 |
| ./entries/27/kind | string | transferred |
| ./entries/27/source_version | string | 2.50 |
| ./entries/27/method | string | exact |
| ./entries/27/quality | integer | 1 |
| ./entries/27/exact | boolean | true |
| ./entries/27/base_start | integer | 14228 |
| ./entries/27/base_end | integer | 14703 |
| ./entries/27/base_insns | integer | 169 |
| ./entries/27/target_insns | integer | 169 |
| ./entries/27/export_name_of_target | null |  |
| ./entries/27/note | string |  |
| ./entries/27/origin_version | string | 2.50 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/27/quality_class | string | exact |
| ./entries/28 | object | 18 |
| ./entries/28/name | string | cunpackbitl |
| ./entries/28/start | integer | 14724 |
| ./entries/28/end | integer | 15002 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.50 |
| ./entries/28/method | string | exact |
| ./entries/28/quality | integer | 1 |
| ./entries/28/exact | boolean | true |
| ./entries/28/base_start | integer | 14704 |
| ./entries/28/base_end | integer | 14982 |
| ./entries/28/base_insns | integer | 102 |
| ./entries/28/target_insns | integer | 102 |
| ./entries/28/export_name_of_target | null |  |
| ./entries/28/note | string |  |
| ./entries/28/origin_version | string | 2.50 |
| ./entries/28/match | string | exact |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/28/quality_class | string | exact |
| ./entries/29 | object | 18 |
| ./entries/29/name | string | fputstring |
| ./entries/29/start | integer | 15420 |
| ./entries/29/end | integer | 15495 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.50 |
| ./entries/29/method | string | fuzzy |
| ./entries/29/quality | number | 0.9062 |
| ./entries/29/exact | boolean | false |
| ./entries/29/base_start | integer | 15400 |
| ./entries/29/base_end | integer | 15475 |
| ./entries/29/base_insns | integer | 29 |
| ./entries/29/target_insns | integer | 35 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string | best similarity over ret-bounded windows at function starts (margin 0.5005) |
| ./entries/29/origin_version | string | 2.50 |
| ./entries/29/match | string | fuzzy |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/29/quality_class | string | fuzzy |
| ./entries/30 | object | 18 |
| ./entries/30/name | string | fgetstring |
| ./entries/30/start | integer | 15496 |
| ./entries/30/end | integer | 15589 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.50 |
| ./entries/30/method | string | fuzzy |
| ./entries/30/quality | number | 0.9296 |
| ./entries/30/exact | boolean | false |
| ./entries/30/base_start | integer | 15476 |
| ./entries/30/base_end | integer | 15557 |
| ./entries/30/base_insns | integer | 33 |
| ./entries/30/target_insns | integer | 38 |
| ./entries/30/export_name_of_target | null |  |
| ./entries/30/note | string | best similarity over ret-bounded windows at function starts (margin 0.4296) |
| ./entries/30/origin_version | string | 2.50 |
| ./entries/30/match | string | fuzzy |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/30/quality_class | string | fuzzy |
| ./entries/31 | object | 18 |
| ./entries/31/name | string | freemessage |
| ./entries/31/start | integer | 19784 |
| ./entries/31/end | integer | 19884 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.50 |
| ./entries/31/method | string | fuzzy |
| ./entries/31/quality | number | 0.9091 |
| ./entries/31/exact | boolean | false |
| ./entries/31/base_start | integer | 19688 |
| ./entries/31/base_end | integer | 19788 |
| ./entries/31/base_insns | integer | 33 |
| ./entries/31/target_insns | integer | 33 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string | best similarity over ret-bounded windows at function starts (margin 0.5255) |
| ./entries/31/origin_version | string | 2.50 |
| ./entries/31/match | string | fuzzy |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/31/quality_class | string | fuzzy |
| ./entries/32 | object | 18 |
| ./entries/32/name | string | savecompressed_allegro |
| ./entries/32/start | integer | 20988 |
| ./entries/32/end | integer | 21141 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.50 |
| ./entries/32/method | string | exact |
| ./entries/32/quality | integer | 1 |
| ./entries/32/exact | boolean | true |
| ./entries/32/base_start | integer | 20868 |
| ./entries/32/base_end | integer | 21021 |
| ./entries/32/base_insns | integer | 58 |
| ./entries/32/target_insns | integer | 58 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string |  |
| ./entries/32/origin_version | string | 2.50 |
| ./entries/32/match | string | exact |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/32/quality_class | string | exact |
| ./entries/33 | object | 18 |
| ./entries/33/name | string | decrypt_text |
| ./entries/33/start | integer | 21440 |
| ./entries/33/end | integer | 21532 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.50 |
| ./entries/33/method | string | exact |
| ./entries/33/quality | integer | 1 |
| ./entries/33/exact | boolean | true |
| ./entries/33/base_start | integer | 21320 |
| ./entries/33/base_end | integer | 21412 |
| ./entries/33/base_insns | integer | 34 |
| ./entries/33/target_insns | integer | 34 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string |  |
| ./entries/33/origin_version | string | 2.50 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/33/quality_class | string | exact |
| ./entries/34 | object | 18 |
| ./entries/34/name | string | freadmissout |
| ./entries/34/start | integer | 21744 |
| ./entries/34/end | integer | 21813 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.50 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 21624 |
| ./entries/34/base_end | integer | 21693 |
| ./entries/34/base_insns | integer | 27 |
| ./entries/34/target_insns | integer | 27 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.50 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/34/quality_class | string | exact |
| ./entries/35 | object | 18 |
| ./entries/35/name | string | add_to_eventblock |
| ./entries/35/start | integer | 21816 |
| ./entries/35/end | integer | 21983 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.50 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 21696 |
| ./entries/35/base_end | integer | 21863 |
| ./entries/35/base_insns | integer | 44 |
| ./entries/35/target_insns | integer | 44 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.50 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/35/quality_class | string | exact |
| ./entries/36 | object | 18 |
| ./entries/36/name | string | INIeof |
| ./entries/36/start | integer | 32592 |
| ./entries/36/end | integer | 32621 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.50 |
| ./entries/36/method | string | exact |
| ./entries/36/quality | integer | 1 |
| ./entries/36/exact | boolean | true |
| ./entries/36/base_start | integer | 32100 |
| ./entries/36/base_end | integer | 32129 |
| ./entries/36/base_insns | integer | 12 |
| ./entries/36/target_insns | integer | 12 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string |  |
| ./entries/36/origin_version | string | 2.50 |
| ./entries/36/match | string | exact |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/36/quality_class | string | exact |
| ./entries/37 | object | 18 |
| ./entries/37/name | string | INIreadchar |
| ./entries/37/start | integer | 32624 |
| ./entries/37/end | integer | 32653 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.50 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 32132 |
| ./entries/37/base_end | integer | 32161 |
| ./entries/37/base_insns | integer | 13 |
| ./entries/37/target_insns | integer | 13 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.50 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/37/quality_class | string | exact |
| ./entries/38 | object | 18 |
| ./entries/38/name | string | INIreaditem |
| ./entries/38/start | integer | 32656 |
| ./entries/38/end | integer | 33812 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.50 |
| ./entries/38/method | string | exact |
| ./entries/38/quality | integer | 1 |
| ./entries/38/exact | boolean | true |
| ./entries/38/base_start | integer | 32164 |
| ./entries/38/base_end | integer | 33320 |
| ./entries/38/base_insns | integer | 405 |
| ./entries/38/target_insns | integer | 405 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string |  |
| ./entries/38/origin_version | string | 2.50 |
| ./entries/38/match | string | exact |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/38/quality_class | string | exact |
| ./entries/39 | object | 18 |
| ./entries/39/name | string | INIreadint |
| ./entries/39/start | integer | 33816 |
| ./entries/39/end | integer | 33901 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.50 |
| ./entries/39/method | string | exact |
| ./entries/39/quality | integer | 1 |
| ./entries/39/exact | boolean | true |
| ./entries/39/base_start | integer | 33324 |
| ./entries/39/base_end | integer | 33409 |
| ./entries/39/base_insns | integer | 34 |
| ./entries/39/target_insns | integer | 34 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string |  |
| ./entries/39/origin_version | string | 2.50 |
| ./entries/39/match | string | exact |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/39/quality_class | string | exact |
| ./entries/40 | object | 18 |
| ./entries/40/name | string | INIgetdirec |
| ./entries/40/start | integer | 33904 |
| ./entries/40/end | integer | 34041 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.50 |
| ./entries/40/method | string | exact |
| ./entries/40/quality | integer | 1 |
| ./entries/40/exact | boolean | true |
| ./entries/40/base_start | integer | 33412 |
| ./entries/40/base_end | integer | 33549 |
| ./entries/40/base_insns | integer | 54 |
| ./entries/40/target_insns | integer | 54 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string |  |
| ./entries/40/origin_version | string | 2.50 |
| ./entries/40/match | string | exact |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/40/quality_class | string | exact |
| ./entries/41 | object | 18 |
| ./entries/41/name | string | ListBoxAdd_body |
| ./entries/41/start | integer | 38152 |
| ./entries/41/end | integer | 38292 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.50 |
| ./entries/41/method | string | exact |
| ./entries/41/quality | integer | 1 |
| ./entries/41/exact | boolean | true |
| ./entries/41/base_start | integer | 37648 |
| ./entries/41/base_end | integer | 37788 |
| ./entries/41/base_insns | integer | 42 |
| ./entries/41/target_insns | integer | 42 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string |  |
| ./entries/41/origin_version | string | 2.50 |
| ./entries/41/match | string | exact |
| ./entries/41/boundary_source | string | matched instruction window |
| ./entries/41/quality_class | string | exact |
| ./entries/42 | object | 18 |
| ./entries/42/name | string | ListBoxClear_body_93a0 |
| ./entries/42/start | integer | 38296 |
| ./entries/42/end | integer | 38404 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.50 |
| ./entries/42/method | string | exact |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | boolean | true |
| ./entries/42/base_start | integer | 37792 |
| ./entries/42/base_end | integer | 37900 |
| ./entries/42/base_insns | integer | 28 |
| ./entries/42/target_insns | integer | 28 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string |  |
| ./entries/42/origin_version | string | 2.50 |
| ./entries/42/match | string | exact |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/42/quality_class | string | exact |
| ./entries/43 | object | 18 |
| ./entries/43/name | string | RawRestoreScreen_body |
| ./entries/43/start | integer | 50196 |
| ./entries/43/end | integer | 50371 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.50 |
| ./entries/43/method | string | fuzzy |
| ./entries/43/quality | number | 0.9462 |
| ./entries/43/exact | boolean | false |
| ./entries/43/base_start | integer | 46656 |
| ./entries/43/base_end | integer | 46831 |
| ./entries/43/base_insns | integer | 44 |
| ./entries/43/target_insns | integer | 49 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string | best similarity over ret-bounded windows at function starts (margin 0.6508) |
| ./entries/43/origin_version | string | 2.50 |
| ./entries/43/match | string | fuzzy |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/43/quality_class | string | fuzzy |
| ./entries/44 | object | 18 |
| ./entries/44/name | string | SetSoundVolume_body |
| ./entries/44/start | integer | 53868 |
| ./entries/44/end | integer | 54231 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.50 |
| ./entries/44/method | string | exact |
| ./entries/44/quality | integer | 1 |
| ./entries/44/exact | boolean | true |
| ./entries/44/base_start | integer | 50316 |
| ./entries/44/base_end | integer | 50679 |
| ./entries/44/base_insns | integer | 118 |
| ./entries/44/target_insns | integer | 118 |
| ./entries/44/export_name_of_target | null |  |
| ./entries/44/note | string |  |
| ./entries/44/origin_version | string | 2.50 |
| ./entries/44/match | string | exact |
| ./entries/44/boundary_source | string | matched instruction window |
| ./entries/44/quality_class | string | exact |
| ./entries/45 | object | 18 |
| ./entries/45/name | string | StopAmbientSound |
| ./entries/45/start | integer | 54268 |
| ./entries/45/end | integer | 54362 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.50 |
| ./entries/45/method | string | export-anchor-exact |
| ./entries/45/quality | integer | 1 |
| ./entries/45/exact | boolean | true |
| ./entries/45/base_start | integer | 50716 |
| ./entries/45/base_end | integer | 50810 |
| ./entries/45/base_insns | integer | 31 |
| ./entries/45/target_insns | integer | 31 |
| ./entries/45/export_name_of_target | string | StopAmbientSound |
| ./entries/45/note | string | base export StopAmbientSound -> target 0xd3fc; end by next-prologue+last-ret |
| ./entries/45/origin_version | string | 2.50 |
| ./entries/45/match | string | exact |
| ./entries/45/boundary_source | string | matched instruction window |
| ./entries/45/quality_class | string | exact |
| ./entries/46 | object | 18 |
| ./entries/46/name | string | PlayAmbientSound |
| ./entries/46/start | integer | 54512 |
| ./entries/46/end | integer | 54877 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.50 |
| ./entries/46/method | string | export-anchor-fuzzy |
| ./entries/46/quality | number | 0.9664 |
| ./entries/46/exact | boolean | false |
| ./entries/46/base_start | integer | 50960 |
| ./entries/46/base_end | integer | 51325 |
| ./entries/46/base_insns | integer | 115 |
| ./entries/46/target_insns | integer | 123 |
| ./entries/46/export_name_of_target | string | PlayAmbientSound |
| ./entries/46/note | string | base export PlayAmbientSound -> target 0xd4f0; end by next-prologue+last-ret |
| ./entries/46/origin_version | string | 2.50 |
| ./entries/46/match | string | fuzzy |
| ./entries/46/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/46/quality_class | string | fuzzy |
| ./entries/47 | object | 18 |
| ./entries/47/name | string | RestartGame |
| ./entries/47/start | integer | 55016 |
| ./entries/47/end | integer | 55122 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.50 |
| ./entries/47/method | string | export-anchor-exact |
| ./entries/47/quality | integer | 1 |
| ./entries/47/exact | boolean | true |
| ./entries/47/base_start | integer | 51940 |
| ./entries/47/base_end | integer | 52046 |
| ./entries/47/base_insns | integer | 35 |
| ./entries/47/target_insns | integer | 35 |
| ./entries/47/export_name_of_target | string | RestartGame |
| ./entries/47/note | string | base export RestartGame -> target 0xd6e8; end by next-prologue+last-ret |
| ./entries/47/origin_version | string | 2.50 |
| ./entries/47/match | string | exact |
| ./entries/47/boundary_source | string | matched instruction window |
| ./entries/47/quality_class | string | exact |
| ./entries/48 | object | 18 |
| ./entries/48/name | string | UpdatePalette |
| ./entries/48/start | integer | 55124 |
| ./entries/48/end | integer | 55150 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.50 |
| ./entries/48/method | string | export-anchor-exact |
| ./entries/48/quality | integer | 1 |
| ./entries/48/exact | boolean | true |
| ./entries/48/base_start | integer | 52048 |
| ./entries/48/base_end | integer | 52074 |
| ./entries/48/base_insns | integer | 10 |
| ./entries/48/target_insns | integer | 10 |
| ./entries/48/export_name_of_target | string | UpdatePalette |
| ./entries/48/note | string | base export UpdatePalette -> target 0xd754; end by next-prologue+last-ret |
| ./entries/48/origin_version | string | 2.50 |
| ./entries/48/match | string | exact |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/48/quality_class | string | exact |
| ./entries/49 | object | 18 |
| ./entries/49/name | string | setpal |
| ./entries/49/start | integer | 55124 |
| ./entries/49/end | integer | 55150 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.50 |
| ./entries/49/method | string | export-anchor-exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 52048 |
| ./entries/49/base_end | integer | 52074 |
| ./entries/49/base_insns | integer | 10 |
| ./entries/49/target_insns | integer | 10 |
| ./entries/49/export_name_of_target | string | UpdatePalette |
| ./entries/49/note | string | base export UpdatePalette -> target 0xd754; end by next-prologue+last-ret |
| ./entries/49/origin_version | string | 2.50 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/49/quality_class | string | exact |
| ./entries/50 | object | 18 |
| ./entries/50/name | string | GetTranslation |
| ./entries/50/start | integer | 56816 |
| ./entries/50/end | integer | 56973 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.50 |
| ./entries/50/method | string | export-anchor-exact |
| ./entries/50/quality | integer | 1 |
| ./entries/50/exact | boolean | true |
| ./entries/50/base_start | integer | 53740 |
| ./entries/50/base_end | integer | 53897 |
| ./entries/50/base_insns | integer | 56 |
| ./entries/50/target_insns | integer | 56 |
| ./entries/50/export_name_of_target | string | GetTranslation |
| ./entries/50/note | string | base export GetTranslation -> target 0xddf0; end by next-prologue+last-ret |
| ./entries/50/origin_version | string | 2.50 |
| ./entries/50/match | string | exact |
| ./entries/50/boundary_source | string | matched instruction window |
| ./entries/50/quality_class | string | exact |
| ./entries/51 | object | 18 |
| ./entries/51/name | string | IsTranslationAvailable |
| ./entries/51/start | integer | 56976 |
| ./entries/51/end | integer | 57001 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.50 |
| ./entries/51/method | string | export-anchor-exact |
| ./entries/51/quality | integer | 1 |
| ./entries/51/exact | boolean | true |
| ./entries/51/base_start | integer | 53900 |
| ./entries/51/base_end | integer | 53925 |
| ./entries/51/base_insns | integer | 11 |
| ./entries/51/target_insns | integer | 11 |
| ./entries/51/export_name_of_target | string | IsTranslationAvailable |
| ./entries/51/note | string | base export IsTranslationAvailable -> target 0xde90; end by next-prologue+last-ret |
| ./entries/51/origin_version | string | 2.50 |
| ./entries/51/match | string | exact |
| ./entries/51/boundary_source | string | matched instruction window |
| ./entries/51/quality_class | string | exact |
| ./entries/52 | object | 18 |
| ./entries/52/name | string | GetTranslationName |
| ./entries/52/start | integer | 57088 |
| ./entries/52/end | integer | 57196 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.50 |
| ./entries/52/method | string | export-anchor-exact |
| ./entries/52/quality | integer | 1 |
| ./entries/52/exact | boolean | true |
| ./entries/52/base_start | integer | 54012 |
| ./entries/52/base_end | integer | 54120 |
| ./entries/52/base_insns | integer | 37 |
| ./entries/52/target_insns | integer | 37 |
| ./entries/52/export_name_of_target | string | GetTranslationName |
| ./entries/52/note | string | base export GetTranslationName -> target 0xdf00; end by next-prologue+last-ret |
| ./entries/52/origin_version | string | 2.50 |
| ./entries/52/match | string | exact |
| ./entries/52/boundary_source | string | matched instruction window |
| ./entries/52/quality_class | string | exact |
| ./entries/53 | object | 18 |
| ./entries/53/name | string | set_game_speed |
| ./entries/53/start | integer | 57252 |
| ./entries/53/end | integer | 57322 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.50 |
| ./entries/53/method | string | exact |
| ./entries/53/quality | integer | 1 |
| ./entries/53/exact | boolean | true |
| ./entries/53/base_start | integer | 54176 |
| ./entries/53/base_end | integer | 54246 |
| ./entries/53/base_insns | integer | 25 |
| ./entries/53/target_insns | integer | 25 |
| ./entries/53/export_name_of_target | null |  |
| ./entries/53/note | string |  |
| ./entries/53/origin_version | string | 2.50 |
| ./entries/53/match | string | exact |
| ./entries/53/boundary_source | string | matched instruction window |
| ./entries/53/quality_class | string | exact |
| ./entries/54 | object | 18 |
| ./entries/54/name | string | TintScreen |
| ./entries/54/start | integer | 58136 |
| ./entries/54/end | integer | 58437 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.50 |
| ./entries/54/method | string | export-anchor-exact |
| ./entries/54/quality | integer | 1 |
| ./entries/54/exact | boolean | true |
| ./entries/54/base_start | integer | 55060 |
| ./entries/54/base_end | integer | 55361 |
| ./entries/54/base_insns | integer | 95 |
| ./entries/54/target_insns | integer | 95 |
| ./entries/54/export_name_of_target | string | TintScreen |
| ./entries/54/note | string | base export TintScreen -> target 0xe318; end by next-prologue+last-ret |
| ./entries/54/origin_version | string | 2.50 |
| ./entries/54/match | string | exact |
| ./entries/54/boundary_source | string | matched instruction window |
| ./entries/54/quality_class | string | exact |
| ./entries/55 | object | 18 |
| ./entries/55/name | string | restore_after_dialog_body |
| ./entries/55/start | integer | 58616 |
| ./entries/55/end | integer | 58639 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.50 |
| ./entries/55/method | string | exact |
| ./entries/55/quality | integer | 1 |
| ./entries/55/exact | boolean | true |
| ./entries/55/base_start | integer | 55540 |
| ./entries/55/base_end | integer | 55563 |
| ./entries/55/base_insns | integer | 9 |
| ./entries/55/target_insns | integer | 9 |
| ./entries/55/export_name_of_target | null |  |
| ./entries/55/note | string |  |
| ./entries/55/origin_version | string | 2.50 |
| ./entries/55/match | string | exact |
| ./entries/55/boundary_source | string | matched instruction window |
| ./entries/55/quality_class | string | exact |
| ./entries/56 | object | 18 |
| ./entries/56/name | string | SaveGameDialog_body |
| ./entries/56/start | integer | 58640 |
| ./entries/56/end | integer | 58706 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.50 |
| ./entries/56/method | string | exact |
| ./entries/56/quality | integer | 1 |
| ./entries/56/exact | boolean | true |
| ./entries/56/base_start | integer | 55564 |
| ./entries/56/base_end | integer | 55630 |
| ./entries/56/base_insns | integer | 19 |
| ./entries/56/target_insns | integer | 19 |
| ./entries/56/export_name_of_target | null |  |
| ./entries/56/note | string |  |
| ./entries/56/origin_version | string | 2.50 |
| ./entries/56/match | string | exact |
| ./entries/56/boundary_source | string | matched instruction window |
| ./entries/56/quality_class | string | exact |
| ./entries/57 | object | 18 |
| ./entries/57/name | string | restore_after_dialog |
| ./entries/57/start | integer | 58708 |
| ./entries/57/end | integer | 58741 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.50 |
| ./entries/57/method | string | exact |
| ./entries/57/quality | integer | 1 |
| ./entries/57/exact | boolean | true |
| ./entries/57/base_start | integer | 55632 |
| ./entries/57/base_end | integer | 55665 |
| ./entries/57/base_insns | integer | 12 |
| ./entries/57/target_insns | integer | 12 |
| ./entries/57/export_name_of_target | null |  |
| ./entries/57/note | string |  |
| ./entries/57/origin_version | string | 2.50 |
| ./entries/57/match | string | exact |
| ./entries/57/boundary_source | string | matched instruction window |
| ./entries/57/quality_class | string | exact |
| ./entries/58 | object | 18 |
| ./entries/58/name | string | RestoreGameSlot |
| ./entries/58/start | integer | 58744 |
| ./entries/58/end | integer | 58787 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.50 |
| ./entries/58/method | string | export-anchor-exact |
| ./entries/58/quality | integer | 1 |
| ./entries/58/exact | boolean | true |
| ./entries/58/base_start | integer | 55668 |
| ./entries/58/base_end | integer | 55711 |
| ./entries/58/base_insns | integer | 16 |
| ./entries/58/target_insns | integer | 16 |
| ./entries/58/export_name_of_target | string | RestoreGameSlot |
| ./entries/58/note | string | base export RestoreGameSlot -> target 0xe578; end by next-prologue+last-ret |
| ./entries/58/origin_version | string | 2.50 |
| ./entries/58/match | string | exact |
| ./entries/58/boundary_source | string | matched instruction window |
| ./entries/58/quality_class | string | exact |
| ./entries/59 | object | 18 |
| ./entries/59/name | string | GetSaveSlotDescription |
| ./entries/59/start | integer | 58804 |
| ./entries/59/end | integer | 58889 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.50 |
| ./entries/59/method | string | export-anchor-fuzzy |
| ./entries/59/quality | number | 0.9394 |
| ./entries/59/exact | boolean | false |
| ./entries/59/base_start | integer | 55728 |
| ./entries/59/base_end | integer | 55813 |
| ./entries/59/base_insns | integer | 31 |
| ./entries/59/target_insns | integer | 35 |
| ./entries/59/export_name_of_target | string | GetSaveSlotDescription |
| ./entries/59/note | string | base export GetSaveSlotDescription -> target 0xe5b4; end by next-prologue+last-ret |
| ./entries/59/origin_version | string | 2.50 |
| ./entries/59/match | string | fuzzy |
| ./entries/59/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/59/quality_class | string | fuzzy |
| ./entries/60 | object | 18 |
| ./entries/60/name | string | RestoreGameDialog |
| ./entries/60/start | integer | 58924 |
| ./entries/60/end | integer | 59066 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.50 |
| ./entries/60/method | string | export-anchor-exact |
| ./entries/60/quality | integer | 1 |
| ./entries/60/exact | boolean | true |
| ./entries/60/base_start | integer | 55848 |
| ./entries/60/base_end | integer | 55990 |
| ./entries/60/base_insns | integer | 43 |
| ./entries/60/target_insns | integer | 43 |
| ./entries/60/export_name_of_target | string | RestoreGameDialog |
| ./entries/60/note | string | base export RestoreGameDialog -> target 0xe62c; end by next-prologue+last-ret |
| ./entries/60/origin_version | string | 2.50 |
| ./entries/60/match | string | exact |
| ./entries/60/boundary_source | string | matched instruction window |
| ./entries/60/quality_class | string | exact |
| ./entries/61 | object | 18 |
| ./entries/61/name | string | restore_game_dialog |
| ./entries/61/start | integer | 58924 |
| ./entries/61/end | integer | 59066 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.50 |
| ./entries/61/method | string | export-anchor-exact |
| ./entries/61/quality | integer | 1 |
| ./entries/61/exact | boolean | true |
| ./entries/61/base_start | integer | 55848 |
| ./entries/61/base_end | integer | 55990 |
| ./entries/61/base_insns | integer | 43 |
| ./entries/61/target_insns | integer | 43 |
| ./entries/61/export_name_of_target | string | RestoreGameDialog |
| ./entries/61/note | string | base export RestoreGameDialog -> target 0xe62c; end by next-prologue+last-ret |
| ./entries/61/origin_version | string | 2.50 |
| ./entries/61/match | string | exact |
| ./entries/61/boundary_source | string | matched instruction window |
| ./entries/61/quality_class | string | exact |
| ./entries/62 | object | 18 |
| ./entries/62/name | string | SaveGameDialog |
| ./entries/62/start | integer | 59068 |
| ./entries/62/end | integer | 59144 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.50 |
| ./entries/62/method | string | export-anchor-exact |
| ./entries/62/quality | integer | 1 |
| ./entries/62/exact | boolean | true |
| ./entries/62/base_start | integer | 55992 |
| ./entries/62/base_end | integer | 56068 |
| ./entries/62/base_insns | integer | 24 |
| ./entries/62/target_insns | integer | 24 |
| ./entries/62/export_name_of_target | string | SaveGameDialog |
| ./entries/62/note | string | base export SaveGameDialog -> target 0xe6bc; end by next-prologue+last-ret |
| ./entries/62/origin_version | string | 2.50 |
| ./entries/62/match | string | exact |
| ./entries/62/boundary_source | string | matched instruction window |
| ./entries/62/quality_class | string | exact |
| ./entries/63 | object | 18 |
| ./entries/63/name | string | save_game_dialog |
| ./entries/63/start | integer | 59068 |
| ./entries/63/end | integer | 59144 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.50 |
| ./entries/63/method | string | export-anchor-exact |
| ./entries/63/quality | integer | 1 |
| ./entries/63/exact | boolean | true |
| ./entries/63/base_start | integer | 55992 |
| ./entries/63/base_end | integer | 56068 |
| ./entries/63/base_insns | integer | 24 |
| ./entries/63/target_insns | integer | 24 |
| ./entries/63/export_name_of_target | string | SaveGameDialog |
| ./entries/63/note | string | base export SaveGameDialog -> target 0xe6bc; end by next-prologue+last-ret |
| ./entries/63/origin_version | string | 2.50 |
| ./entries/63/match | string | exact |
| ./entries/63/boundary_source | string | matched instruction window |
| ./entries/63/quality_class | string | exact |
| ./entries/64 | object | 18 |
| ./entries/64/name | string | remove_screen_overlay |
| ./entries/64/start | integer | 61644 |
| ./entries/64/end | integer | 62011 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.50 |
| ./entries/64/method | string | exact |
| ./entries/64/quality | integer | 1 |
| ./entries/64/exact | boolean | true |
| ./entries/64/base_start | integer | 58568 |
| ./entries/64/base_end | integer | 58935 |
| ./entries/64/base_insns | integer | 111 |
| ./entries/64/target_insns | integer | 111 |
| ./entries/64/export_name_of_target | null |  |
| ./entries/64/note | string |  |
| ./entries/64/origin_version | string | 2.50 |
| ./entries/64/match | string | exact |
| ./entries/64/boundary_source | string | matched instruction window |
| ./entries/64/quality_class | string | exact |
| ./entries/65 | object | 18 |
| ./entries/65/name | string | RemoveOverlay_body |
| ./entries/65/start | integer | 62012 |
| ./entries/65/end | integer | 62097 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.50 |
| ./entries/65/method | string | exact |
| ./entries/65/quality | integer | 1 |
| ./entries/65/exact | boolean | true |
| ./entries/65/base_start | integer | 58936 |
| ./entries/65/base_end | integer | 59021 |
| ./entries/65/base_insns | integer | 30 |
| ./entries/65/target_insns | integer | 30 |
| ./entries/65/export_name_of_target | null |  |
| ./entries/65/note | string |  |
| ./entries/65/origin_version | string | 2.50 |
| ./entries/65/match | string | exact |
| ./entries/65/boundary_source | string | matched instruction window |
| ./entries/65/quality_class | string | exact |
| ./entries/66 | object | 18 |
| ./entries/66/name | string | my_fade_out_body_e7d8 |
| ./entries/66/start | integer | 62428 |
| ./entries/66/end | integer | 63074 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.50 |
| ./entries/66/method | string | exact |
| ./entries/66/quality | integer | 1 |
| ./entries/66/exact | boolean | true |
| ./entries/66/base_start | integer | 59352 |
| ./entries/66/base_end | integer | 59998 |
| ./entries/66/base_insns | integer | 179 |
| ./entries/66/target_insns | integer | 179 |
| ./entries/66/export_name_of_target | null |  |
| ./entries/66/note | string |  |
| ./entries/66/origin_version | string | 2.50 |
| ./entries/66/match | string | exact |
| ./entries/66/boundary_source | string | matched instruction window |
| ./entries/66/quality_class | string | exact |
| ./entries/67 | object | 18 |
| ./entries/67/name | string | my_fade_out |
| ./entries/67/start | integer | 63076 |
| ./entries/67/end | integer | 63133 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.50 |
| ./entries/67/method | string | exact |
| ./entries/67/quality | integer | 1 |
| ./entries/67/exact | boolean | true |
| ./entries/67/base_start | integer | 60000 |
| ./entries/67/base_end | integer | 60057 |
| ./entries/67/base_insns | integer | 20 |
| ./entries/67/target_insns | integer | 20 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string |  |
| ./entries/67/origin_version | string | 2.50 |
| ./entries/67/match | string | exact |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/67/quality_class | string | exact |
| ./entries/68 | object | 18 |
| ./entries/68/name | string | FadeOut |
| ./entries/68/start | integer | 63136 |
| ./entries/68/end | integer | 64507 |
| ./entries/68/kind | string | transferred |
| ./entries/68/source_version | string | 2.50 |
| ./entries/68/method | string | export-anchor-fuzzy |
| ./entries/68/quality | number | 0.8057 |
| ./entries/68/exact | boolean | false |
| ./entries/68/base_start | integer | 60060 |
| ./entries/68/base_end | integer | 61163 |
| ./entries/68/base_insns | integer | 347 |
| ./entries/68/target_insns | integer | 425 |
| ./entries/68/export_name_of_target | string | FadeOut |
| ./entries/68/note | string | base export FadeOut -> target 0xf6a0; end by next-prologue+last-ret |
| ./entries/68/origin_version | string | 2.50 |
| ./entries/68/match | string | fuzzy |
| ./entries/68/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/68/quality_class | string | fuzzy |
| ./entries/69 | object | 18 |
| ./entries/69/name | string | FadeIn_body |
| ./entries/69/start | integer | 64508 |
| ./entries/69/end | integer | 65575 |
| ./entries/69/kind | string | transferred |
| ./entries/69/source_version | string | 2.50 |
| ./entries/69/method | string | fuzzy |
| ./entries/69/quality | number | 0.988 |
| ./entries/69/exact | boolean | false |
| ./entries/69/base_start | integer | 61164 |
| ./entries/69/base_end | integer | 62243 |
| ./entries/69/base_insns | integer | 334 |
| ./entries/69/target_insns | integer | 330 |
| ./entries/69/export_name_of_target | null |  |
| ./entries/69/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/69/origin_version | string | 2.50 |
| ./entries/69/match | string | fuzzy |
| ./entries/69/boundary_source | string | matched instruction window |
| ./entries/69/quality_class | string | fuzzy |
| ./entries/70 | object | 18 |
| ./entries/70/name | string | fix_bitmap_size |
| ./entries/70/start | integer | 65576 |
| ./entries/70/end | integer | 65857 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.50 |
| ./entries/70/method | string | exact |
| ./entries/70/quality | integer | 1 |
| ./entries/70/exact | boolean | true |
| ./entries/70/base_start | integer | 62244 |
| ./entries/70/base_end | integer | 62525 |
| ./entries/70/base_insns | integer | 103 |
| ./entries/70/target_insns | integer | 103 |
| ./entries/70/export_name_of_target | null |  |
| ./entries/70/note | string |  |
| ./entries/70/origin_version | string | 2.50 |
| ./entries/70/match | string | exact |
| ./entries/70/boundary_source | string | matched instruction window |
| ./entries/70/quality_class | string | exact |
| ./entries/71 | object | 18 |
| ./entries/71/name | string | new_room_body_f4fc |
| ./entries/71/start | integer | 66076 |
| ./entries/71/end | integer | 66684 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.50 |
| ./entries/71/method | string | fuzzy |
| ./entries/71/quality | number | 0.9073 |
| ./entries/71/exact | boolean | false |
| ./entries/71/base_start | integer | 62716 |
| ./entries/71/base_end | integer | 63320 |
| ./entries/71/base_insns | integer | 155 |
| ./entries/71/target_insns | integer | 158 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/71/origin_version | string | 2.50 |
| ./entries/71/match | string | fuzzy |
| ./entries/71/boundary_source | string | matched instruction window |
| ./entries/71/quality_class | string | fuzzy |
| ./entries/72 | object | 18 |
| ./entries/72/name | string | RemoveWalkableArea_body |
| ./entries/72/start | integer | 66688 |
| ./entries/72/end | integer | 66869 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.50 |
| ./entries/72/method | string | fuzzy |
| ./entries/72/quality | number | 0.9841 |
| ./entries/72/exact | boolean | false |
| ./entries/72/base_start | integer | 63324 |
| ./entries/72/base_end | integer | 63505 |
| ./entries/72/base_insns | integer | 63 |
| ./entries/72/target_insns | integer | 63 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/72/origin_version | string | 2.50 |
| ./entries/72/match | string | fuzzy |
| ./entries/72/boundary_source | string | matched instruction window |
| ./entries/72/quality_class | string | fuzzy |
| ./entries/73 | object | 18 |
| ./entries/73/name | string | SetAreaLightLevel_body |
| ./entries/73/start | integer | 66872 |
| ./entries/73/end | integer | 66989 |
| ./entries/73/kind | string | transferred |
| ./entries/73/source_version | string | 2.50 |
| ./entries/73/method | string | exact |
| ./entries/73/quality | integer | 1 |
| ./entries/73/exact | boolean | true |
| ./entries/73/base_start | integer | 63508 |
| ./entries/73/base_end | integer | 63625 |
| ./entries/73/base_insns | integer | 34 |
| ./entries/73/target_insns | integer | 34 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string |  |
| ./entries/73/origin_version | string | 2.50 |
| ./entries/73/match | string | exact |
| ./entries/73/boundary_source | string | matched instruction window |
| ./entries/73/quality_class | string | exact |
| ./entries/74 | object | 18 |
| ./entries/74/name | string | SetAreaLightLevel |
| ./entries/74/start | integer | 67032 |
| ./entries/74/end | integer | 67125 |
| ./entries/74/kind | string | transferred |
| ./entries/74/source_version | string | 2.50 |
| ./entries/74/method | string | export-anchor-fuzzy |
| ./entries/74/quality | number | 0.8387 |
| ./entries/74/exact | boolean | false |
| ./entries/74/base_start | integer | 63668 |
| ./entries/74/base_end | integer | 63761 |
| ./entries/74/base_insns | integer | 26 |
| ./entries/74/target_insns | integer | 36 |
| ./entries/74/export_name_of_target | string | SetAreaLightLevel |
| ./entries/74/note | string | base export SetAreaLightLevel -> target 0x105d8; end by next-prologue+last-ret |
| ./entries/74/origin_version | string | 2.50 |
| ./entries/74/match | string | fuzzy |
| ./entries/74/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/74/quality_class | string | fuzzy |
| ./entries/75 | object | 18 |
| ./entries/75/name | string | MoveToWalkableArea_body |
| ./entries/75/start | integer | 67128 |
| ./entries/75/end | integer | 67511 |
| ./entries/75/kind | string | transferred |
| ./entries/75/source_version | string | 2.50 |
| ./entries/75/method | string | exact |
| ./entries/75/quality | integer | 1 |
| ./entries/75/exact | boolean | true |
| ./entries/75/base_start | integer | 63764 |
| ./entries/75/base_end | integer | 64147 |
| ./entries/75/base_insns | integer | 126 |
| ./entries/75/target_insns | integer | 126 |
| ./entries/75/export_name_of_target | null |  |
| ./entries/75/note | string |  |
| ./entries/75/origin_version | string | 2.50 |
| ./entries/75/match | string | exact |
| ./entries/75/boundary_source | string | matched instruction window |
| ./entries/75/quality_class | string | exact |
| ./entries/76 | object | 18 |
| ./entries/76/name | string | MoveToWalkableArea |
| ./entries/76/start | integer | 67564 |
| ./entries/76/end | integer | 67677 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.50 |
| ./entries/76/method | string | export-anchor-exact |
| ./entries/76/quality | integer | 1 |
| ./entries/76/exact | boolean | true |
| ./entries/76/base_start | integer | 64200 |
| ./entries/76/base_end | integer | 64313 |
| ./entries/76/base_insns | integer | 40 |
| ./entries/76/target_insns | integer | 40 |
| ./entries/76/export_name_of_target | string | MoveToWalkableArea |
| ./entries/76/note | string | base export MoveToWalkableArea -> target 0x107ec; end by next-prologue+last-ret |
| ./entries/76/origin_version | string | 2.50 |
| ./entries/76/match | string | exact |
| ./entries/76/boundary_source | string | matched instruction window |
| ./entries/76/quality_class | string | exact |
| ./entries/77 | object | 18 |
| ./entries/77/name | string | new_room_body_fb50 |
| ./entries/77/start | integer | 67700 |
| ./entries/77/end | integer | 67772 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.50 |
| ./entries/77/method | string | exact |
| ./entries/77/quality | integer | 1 |
| ./entries/77/exact | boolean | true |
| ./entries/77/base_start | integer | 64336 |
| ./entries/77/base_end | integer | 64408 |
| ./entries/77/base_insns | integer | 26 |
| ./entries/77/target_insns | integer | 26 |
| ./entries/77/export_name_of_target | null |  |
| ./entries/77/note | string |  |
| ./entries/77/origin_version | string | 2.50 |
| ./entries/77/match | string | exact |
| ./entries/77/boundary_source | string | matched instruction window |
| ./entries/77/quality_class | string | exact |
| ./entries/78 | object | 18 |
| ./entries/78/name | string | SetMouseBounds |
| ./entries/78/start | integer | 67848 |
| ./entries/78/end | integer | 68171 |
| ./entries/78/kind | string | transferred |
| ./entries/78/source_version | string | 2.50 |
| ./entries/78/method | string | export-anchor-exact |
| ./entries/78/quality | integer | 1 |
| ./entries/78/exact | boolean | true |
| ./entries/78/base_start | integer | 64484 |
| ./entries/78/base_end | integer | 64807 |
| ./entries/78/base_insns | integer | 94 |
| ./entries/78/target_insns | integer | 94 |
| ./entries/78/export_name_of_target | string | SetMouseBounds |
| ./entries/78/note | string | base export SetMouseBounds -> target 0x10908; end by next-prologue+last-ret |
| ./entries/78/origin_version | string | 2.50 |
| ./entries/78/match | string | exact |
| ./entries/78/boundary_source | string | matched instruction window |
| ./entries/78/quality_class | string | exact |
| ./entries/79 | object | 18 |
| ./entries/79/name | string | new_room_body_131dc |
| ./entries/79/start | integer | 82000 |
| ./entries/79/end | integer | 82039 |
| ./entries/79/kind | string | transferred |
| ./entries/79/source_version | string | 2.50 |
| ./entries/79/method | string | fuzzy |
| ./entries/79/quality | number | 0.8667 |
| ./entries/79/exact | boolean | false |
| ./entries/79/base_start | integer | 78300 |
| ./entries/79/base_end | integer | 78339 |
| ./entries/79/base_insns | integer | 13 |
| ./entries/79/target_insns | integer | 17 |
| ./entries/79/export_name_of_target | null |  |
| ./entries/79/note | string | best similarity over ret-bounded windows at function starts (margin 0.4051) |
| ./entries/79/origin_version | string | 2.50 |
| ./entries/79/match | string | fuzzy |
| ./entries/79/boundary_source | string | matched instruction window |
| ./entries/79/quality_class | string | fuzzy |
| ./entries/80 | object | 18 |
| ./entries/80/name | string | new_room |
| ./entries/80/start | integer | 82040 |
| ./entries/80/end | integer | 82110 |
| ./entries/80/kind | string | transferred |
| ./entries/80/source_version | string | 2.50 |
| ./entries/80/method | string | fuzzy |
| ./entries/80/quality | number | 0.8837 |
| ./entries/80/exact | boolean | false |
| ./entries/80/base_start | integer | 78340 |
| ./entries/80/base_end | integer | 78391 |
| ./entries/80/base_insns | integer | 19 |
| ./entries/80/target_insns | integer | 24 |
| ./entries/80/export_name_of_target | null |  |
| ./entries/80/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/80/origin_version | string | 2.50 |
| ./entries/80/match | string | fuzzy |
| ./entries/80/boundary_source | string | matched instruction window |
| ./entries/80/quality_class | string | fuzzy |
| ./entries/81 | object | 18 |
| ./entries/81/name | string | do_main_cycle_body_13238 |
| ./entries/81/start | integer | 82112 |
| ./entries/81/end | integer | 82181 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.50 |
| ./entries/81/method | string | exact |
| ./entries/81/quality | integer | 1 |
| ./entries/81/exact | boolean | true |
| ./entries/81/base_start | integer | 78392 |
| ./entries/81/base_end | integer | 78461 |
| ./entries/81/base_insns | integer | 20 |
| ./entries/81/target_insns | integer | 20 |
| ./entries/81/export_name_of_target | null |  |
| ./entries/81/note | string |  |
| ./entries/81/origin_version | string | 2.50 |
| ./entries/81/match | string | exact |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/81/quality_class | string | exact |
| ./entries/82 | object | 18 |
| ./entries/82/name | string | setevent |
| ./entries/82/start | integer | 82208 |
| ./entries/82/end | integer | 82402 |
| ./entries/82/kind | string | transferred |
| ./entries/82/source_version | string | 2.50 |
| ./entries/82/method | string | fuzzy |
| ./entries/82/quality | number | 0.9804 |
| ./entries/82/exact | boolean | false |
| ./entries/82/base_start | integer | 78488 |
| ./entries/82/base_end | integer | 78682 |
| ./entries/82/base_insns | integer | 50 |
| ./entries/82/target_insns | integer | 52 |
| ./entries/82/export_name_of_target | null |  |
| ./entries/82/note | string | best similarity over ret-bounded windows at function starts (margin 0.8204) |
| ./entries/82/origin_version | string | 2.50 |
| ./entries/82/match | string | fuzzy |
| ./entries/82/boundary_source | string | matched instruction window |
| ./entries/82/quality_class | string | fuzzy |
| ./entries/83 | object | 18 |
| ./entries/83/name | string | processallevents_body |
| ./entries/83/start | integer | 82568 |
| ./entries/83/end | integer | 84522 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.50 |
| ./entries/83/method | string | fuzzy |
| ./entries/83/quality | number | 0.99 |
| ./entries/83/exact | boolean | false |
| ./entries/83/base_start | integer | 78848 |
| ./entries/83/base_end | integer | 80774 |
| ./entries/83/base_insns | integer | 543 |
| ./entries/83/target_insns | integer | 552 |
| ./entries/83/export_name_of_target | null |  |
| ./entries/83/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/83/origin_version | string | 2.50 |
| ./entries/83/match | string | fuzzy |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/83/quality_class | string | fuzzy |
| ./entries/84 | object | 18 |
| ./entries/84/name | string | processallevents |
| ./entries/84/start | integer | 84576 |
| ./entries/84/end | integer | 84679 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.50 |
| ./entries/84/method | string | exact |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | boolean | true |
| ./entries/84/base_start | integer | 80828 |
| ./entries/84/base_end | integer | 80931 |
| ./entries/84/base_insns | integer | 34 |
| ./entries/84/target_insns | integer | 34 |
| ./entries/84/export_name_of_target | null |  |
| ./entries/84/note | string |  |
| ./entries/84/origin_version | string | 2.50 |
| ./entries/84/match | string | exact |
| ./entries/84/boundary_source | string | matched instruction window |
| ./entries/84/quality_class | string | exact |
| ./entries/85 | object | 18 |
| ./entries/85/name | string | SetCursorMode_body |
| ./entries/85/start | integer | 84716 |
| ./entries/85/end | integer | 85075 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.50 |
| ./entries/85/method | string | exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 80968 |
| ./entries/85/base_end | integer | 81327 |
| ./entries/85/base_insns | integer | 96 |
| ./entries/85/target_insns | integer | 96 |
| ./entries/85/export_name_of_target | null |  |
| ./entries/85/note | string |  |
| ./entries/85/origin_version | string | 2.50 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/85/quality_class | string | exact |
| ./entries/86 | object | 18 |
| ./entries/86/name | string | SetMouseCursor |
| ./entries/86/start | integer | 85136 |
| ./entries/86/end | integer | 85735 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.50 |
| ./entries/86/method | string | export-anchor-exact |
| ./entries/86/quality | integer | 1 |
| ./entries/86/exact | boolean | true |
| ./entries/86/base_start | integer | 81388 |
| ./entries/86/base_end | integer | 81987 |
| ./entries/86/base_insns | integer | 178 |
| ./entries/86/target_insns | integer | 178 |
| ./entries/86/export_name_of_target | string | SetMouseCursor |
| ./entries/86/note | string | base export SetMouseCursor -> target 0x14c90; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.50 |
| ./entries/86/match | string | exact |
| ./entries/86/boundary_source | string | matched instruction window |
| ./entries/86/quality_class | string | exact |
| ./entries/87 | object | 18 |
| ./entries/87/name | string | set_mouse_cursor |
| ./entries/87/start | integer | 85136 |
| ./entries/87/end | integer | 85735 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.50 |
| ./entries/87/method | string | export-anchor-exact |
| ./entries/87/quality | integer | 1 |
| ./entries/87/exact | boolean | true |
| ./entries/87/base_start | integer | 81388 |
| ./entries/87/base_end | integer | 81987 |
| ./entries/87/base_insns | integer | 178 |
| ./entries/87/target_insns | integer | 178 |
| ./entries/87/export_name_of_target | string | SetMouseCursor |
| ./entries/87/note | string | base export SetMouseCursor -> target 0x14c90; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.50 |
| ./entries/87/match | string | exact |
| ./entries/87/boundary_source | string | matched instruction window |
| ./entries/87/quality_class | string | exact |
| ./entries/88 | object | 18 |
| ./entries/88/name | string | SetDefaultCursor |
| ./entries/88/start | integer | 85736 |
| ./entries/88/end | integer | 85754 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.50 |
| ./entries/88/method | string | export-anchor-exact |
| ./entries/88/quality | integer | 1 |
| ./entries/88/exact | boolean | true |
| ./entries/88/base_start | integer | 81988 |
| ./entries/88/base_end | integer | 82006 |
| ./entries/88/base_insns | integer | 8 |
| ./entries/88/target_insns | integer | 8 |
| ./entries/88/export_name_of_target | string | SetDefaultCursor |
| ./entries/88/note | string | base export SetDefaultCursor -> target 0x14ee8; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.50 |
| ./entries/88/match | string | exact |
| ./entries/88/boundary_source | string | matched instruction window |
| ./entries/88/quality_class | string | exact |
| ./entries/89 | object | 18 |
| ./entries/89/name | string | set_default_cursor |
| ./entries/89/start | integer | 85736 |
| ./entries/89/end | integer | 85754 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.50 |
| ./entries/89/method | string | export-anchor-exact |
| ./entries/89/quality | integer | 1 |
| ./entries/89/exact | boolean | true |
| ./entries/89/base_start | integer | 81988 |
| ./entries/89/base_end | integer | 82006 |
| ./entries/89/base_insns | integer | 8 |
| ./entries/89/target_insns | integer | 8 |
| ./entries/89/export_name_of_target | string | SetDefaultCursor |
| ./entries/89/note | string | base export SetDefaultCursor -> target 0x14ee8; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.50 |
| ./entries/89/match | string | exact |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/89/quality_class | string | exact |
| ./entries/90 | object | 18 |
| ./entries/90/name | string | ChangeCursorGraphic |
| ./entries/90/start | integer | 85800 |
| ./entries/90/end | integer | 85905 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.50 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 82052 |
| ./entries/90/base_end | integer | 82157 |
| ./entries/90/base_insns | integer | 33 |
| ./entries/90/target_insns | integer | 33 |
| ./entries/90/export_name_of_target | string | ChangeCursorGraphic |
| ./entries/90/note | string | base export ChangeCursorGraphic -> target 0x14f28; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.50 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/90/quality_class | string | exact |
| ./entries/91 | object | 18 |
| ./entries/91/name | string | ChangeCursorHotspot |
| ./entries/91/start | integer | 85952 |
| ./entries/91/end | integer | 86089 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.50 |
| ./entries/91/method | string | export-anchor-exact |
| ./entries/91/quality | integer | 1 |
| ./entries/91/exact | boolean | true |
| ./entries/91/base_start | integer | 82204 |
| ./entries/91/base_end | integer | 82341 |
| ./entries/91/base_insns | integer | 38 |
| ./entries/91/target_insns | integer | 38 |
| ./entries/91/export_name_of_target | string | ChangeCursorHotspot |
| ./entries/91/note | string | base export ChangeCursorHotspot -> target 0x14fc0; end by next-prologue+last-ret |
| ./entries/91/origin_version | string | 2.50 |
| ./entries/91/match | string | exact |
| ./entries/91/boundary_source | string | matched instruction window |
| ./entries/91/quality_class | string | exact |
| ./entries/92 | object | 18 |
| ./entries/92/name | string | SetNextCursorMode_body |
| ./entries/92/start | integer | 86092 |
| ./entries/92/end | integer | 86273 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.50 |
| ./entries/92/method | string | exact |
| ./entries/92/quality | integer | 1 |
| ./entries/92/exact | boolean | true |
| ./entries/92/base_start | integer | 82344 |
| ./entries/92/base_end | integer | 82525 |
| ./entries/92/base_insns | integer | 61 |
| ./entries/92/target_insns | integer | 61 |
| ./entries/92/export_name_of_target | null |  |
| ./entries/92/note | string |  |
| ./entries/92/origin_version | string | 2.50 |
| ./entries/92/match | string | exact |
| ./entries/92/boundary_source | string | matched instruction window |
| ./entries/92/quality_class | string | exact |
| ./entries/93 | object | 18 |
| ./entries/93/name | string | SetNextCursorMode |
| ./entries/93/start | integer | 86276 |
| ./entries/93/end | integer | 86306 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.50 |
| ./entries/93/method | string | export-anchor-exact |
| ./entries/93/quality | integer | 1 |
| ./entries/93/exact | boolean | true |
| ./entries/93/base_start | integer | 82528 |
| ./entries/93/base_end | integer | 82558 |
| ./entries/93/base_insns | integer | 13 |
| ./entries/93/target_insns | integer | 13 |
| ./entries/93/export_name_of_target | string | SetNextCursorMode |
| ./entries/93/note | string | base export SetNextCursorMode -> target 0x15104; end by next-prologue+last-ret |
| ./entries/93/origin_version | string | 2.50 |
| ./entries/93/match | string | exact |
| ./entries/93/boundary_source | string | matched instruction window |
| ./entries/93/quality_class | string | exact |
| ./entries/94 | object | 18 |
| ./entries/94/name | string | SetCursorMode |
| ./entries/94/start | integer | 86308 |
| ./entries/94/end | integer | 86435 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.50 |
| ./entries/94/method | string | export-anchor-exact |
| ./entries/94/quality | integer | 1 |
| ./entries/94/exact | boolean | true |
| ./entries/94/base_start | integer | 82560 |
| ./entries/94/base_end | integer | 82687 |
| ./entries/94/base_insns | integer | 39 |
| ./entries/94/target_insns | integer | 39 |
| ./entries/94/export_name_of_target | string | SetCursorMode |
| ./entries/94/note | string | base export SetCursorMode -> target 0x15124; end by next-prologue+last-ret |
| ./entries/94/origin_version | string | 2.50 |
| ./entries/94/match | string | exact |
| ./entries/94/boundary_source | string | matched instruction window |
| ./entries/94/quality_class | string | exact |
| ./entries/95 | object | 18 |
| ./entries/95/name | string | set_cursor_mode |
| ./entries/95/start | integer | 86308 |
| ./entries/95/end | integer | 86435 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.50 |
| ./entries/95/method | string | export-anchor-exact |
| ./entries/95/quality | integer | 1 |
| ./entries/95/exact | boolean | true |
| ./entries/95/base_start | integer | 82560 |
| ./entries/95/base_end | integer | 82687 |
| ./entries/95/base_insns | integer | 39 |
| ./entries/95/target_insns | integer | 39 |
| ./entries/95/export_name_of_target | string | SetCursorMode |
| ./entries/95/note | string | base export SetCursorMode -> target 0x15124; end by next-prologue+last-ret |
| ./entries/95/origin_version | string | 2.50 |
| ./entries/95/match | string | exact |
| ./entries/95/boundary_source | string | matched instruction window |
| ./entries/95/quality_class | string | exact |
| ./entries/96 | object | 18 |
| ./entries/96/name | string | SetInvItemPic |
| ./entries/96/start | integer | 86488 |
| ./entries/96/end | integer | 86608 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.50 |
| ./entries/96/method | string | export-anchor-exact |
| ./entries/96/quality | integer | 1 |
| ./entries/96/exact | boolean | true |
| ./entries/96/base_start | integer | 82740 |
| ./entries/96/base_end | integer | 82860 |
| ./entries/96/base_insns | integer | 37 |
| ./entries/96/target_insns | integer | 37 |
| ./entries/96/export_name_of_target | string | SetInvItemPic |
| ./entries/96/note | string | base export SetInvItemPic -> target 0x151d8; end by next-prologue+last-ret |
| ./entries/96/origin_version | string | 2.50 |
| ./entries/96/match | string | exact |
| ./entries/96/boundary_source | string | matched instruction window |
| ./entries/96/quality_class | string | exact |
| ./entries/97 | object | 18 |
| ./entries/97/name | string | EnableCursorMode |
| ./entries/97/start | integer | 86612 |
| ./entries/97/end | integer | 86964 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.50 |
| ./entries/97/method | string | export-anchor-exact |
| ./entries/97/quality | integer | 1 |
| ./entries/97/exact | boolean | true |
| ./entries/97/base_start | integer | 82864 |
| ./entries/97/base_end | integer | 83216 |
| ./entries/97/base_insns | integer | 105 |
| ./entries/97/target_insns | integer | 105 |
| ./entries/97/export_name_of_target | string | EnableCursorMode |
| ./entries/97/note | string | base export EnableCursorMode -> target 0x15254; end by next-prologue+last-ret |
| ./entries/97/origin_version | string | 2.50 |
| ./entries/97/match | string | exact |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/97/quality_class | string | exact |
| ./entries/98 | object | 18 |
| ./entries/98/name | string | enable_cursor_mode |
| ./entries/98/start | integer | 86612 |
| ./entries/98/end | integer | 86964 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.50 |
| ./entries/98/method | string | export-anchor-exact |
| ./entries/98/quality | integer | 1 |
| ./entries/98/exact | boolean | true |
| ./entries/98/base_start | integer | 82864 |
| ./entries/98/base_end | integer | 83216 |
| ./entries/98/base_insns | integer | 105 |
| ./entries/98/target_insns | integer | 105 |
| ./entries/98/export_name_of_target | string | EnableCursorMode |
| ./entries/98/note | string | base export EnableCursorMode -> target 0x15254; end by next-prologue+last-ret |
| ./entries/98/origin_version | string | 2.50 |
| ./entries/98/match | string | exact |
| ./entries/98/boundary_source | string | matched instruction window |
| ./entries/98/quality_class | string | exact |
| ./entries/99 | object | 18 |
| ./entries/99/name | string | DisableCursorMode |
| ./entries/99/start | integer | 86968 |
| ./entries/99/end | integer | 87342 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.50 |
| ./entries/99/method | string | export-anchor-exact |
| ./entries/99/quality | integer | 1 |
| ./entries/99/exact | boolean | true |
| ./entries/99/base_start | integer | 83220 |
| ./entries/99/base_end | integer | 83594 |
| ./entries/99/base_insns | integer | 112 |
| ./entries/99/target_insns | integer | 112 |
| ./entries/99/export_name_of_target | string | DisableCursorMode |
| ./entries/99/note | string | base export DisableCursorMode -> target 0x153b8; end by next-prologue+last-ret |
| ./entries/99/origin_version | string | 2.50 |
| ./entries/99/match | string | exact |
| ./entries/99/boundary_source | string | matched instruction window |
| ./entries/99/quality_class | string | exact |
| ./entries/100 | object | 18 |
| ./entries/100/name | string | disable_cursor_mode |
| ./entries/100/start | integer | 86968 |
| ./entries/100/end | integer | 87342 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.50 |
| ./entries/100/method | string | export-anchor-exact |
| ./entries/100/quality | integer | 1 |
| ./entries/100/exact | boolean | true |
| ./entries/100/base_start | integer | 83220 |
| ./entries/100/base_end | integer | 83594 |
| ./entries/100/base_insns | integer | 112 |
| ./entries/100/target_insns | integer | 112 |
| ./entries/100/export_name_of_target | string | DisableCursorMode |
| ./entries/100/note | string | base export DisableCursorMode -> target 0x153b8; end by next-prologue+last-ret |
| ./entries/100/origin_version | string | 2.50 |
| ./entries/100/match | string | exact |
| ./entries/100/boundary_source | string | matched instruction window |
| ./entries/100/quality_class | string | exact |
| ./entries/101 | object | 18 |
| ./entries/101/name | string | run_event_block_inv |
| ./entries/101/start | integer | 88172 |
| ./entries/101/end | integer | 88276 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.50 |
| ./entries/101/method | string | exact |
| ./entries/101/quality | integer | 1 |
| ./entries/101/exact | boolean | true |
| ./entries/101/base_start | integer | 84424 |
| ./entries/101/base_end | integer | 84528 |
| ./entries/101/base_insns | integer | 33 |
| ./entries/101/target_insns | integer | 33 |
| ./entries/101/export_name_of_target | null |  |
| ./entries/101/note | string |  |
| ./entries/101/origin_version | string | 2.50 |
| ./entries/101/match | string | exact |
| ./entries/101/boundary_source | string | matched instruction window |
| ./entries/101/quality_class | string | exact |
| ./entries/102 | object | 18 |
| ./entries/102/name | string | SetActiveInventory |
| ./entries/102/start | integer | 88388 |
| ./entries/102/end | integer | 88558 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.50 |
| ./entries/102/method | string | export-anchor-exact |
| ./entries/102/quality | integer | 1 |
| ./entries/102/exact | boolean | true |
| ./entries/102/base_start | integer | 84640 |
| ./entries/102/base_end | integer | 84810 |
| ./entries/102/base_insns | integer | 49 |
| ./entries/102/target_insns | integer | 49 |
| ./entries/102/export_name_of_target | string | SetActiveInventory |
| ./entries/102/note | string | base export SetActiveInventory -> target 0x15944; end by next-prologue+last-ret |
| ./entries/102/origin_version | string | 2.50 |
| ./entries/102/match | string | exact |
| ./entries/102/boundary_source | string | matched instruction window |
| ./entries/102/quality_class | string | exact |
| ./entries/103 | object | 18 |
| ./entries/103/name | string | IsGamePaused |
| ./entries/103/start | integer | 88560 |
| ./entries/103/end | integer | 88585 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.50 |
| ./entries/103/method | string | export-anchor-exact |
| ./entries/103/quality | integer | 1 |
| ./entries/103/exact | boolean | true |
| ./entries/103/base_start | integer | 84812 |
| ./entries/103/base_end | integer | 84837 |
| ./entries/103/base_insns | integer | 11 |
| ./entries/103/target_insns | integer | 11 |
| ./entries/103/export_name_of_target | string | IsGamePaused |
| ./entries/103/note | string | base export IsGamePaused -> target 0x159f0; end by next-prologue+last-ret |
| ./entries/103/origin_version | string | 2.50 |
| ./entries/103/match | string | exact |
| ./entries/103/boundary_source | string | matched instruction window |
| ./entries/103/quality_class | string | exact |
| ./entries/104 | object | 18 |
| ./entries/104/name | string | IsButtonDown |
| ./entries/104/start | integer | 88636 |
| ./entries/104/end | integer | 88701 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.50 |
| ./entries/104/method | string | export-anchor-exact |
| ./entries/104/quality | integer | 1 |
| ./entries/104/exact | boolean | true |
| ./entries/104/base_start | integer | 84888 |
| ./entries/104/base_end | integer | 84953 |
| ./entries/104/base_insns | integer | 26 |
| ./entries/104/target_insns | integer | 26 |
| ./entries/104/export_name_of_target | string | IsButtonDown |
| ./entries/104/note | string | base export IsButtonDown -> target 0x15a3c; end by next-prologue+last-ret |
| ./entries/104/origin_version | string | 2.50 |
| ./entries/104/match | string | exact |
| ./entries/104/boundary_source | string | matched instruction window |
| ./entries/104/quality_class | string | exact |
| ./entries/105 | object | 18 |
| ./entries/105/name | string | SetCharacterIdle |
| ./entries/105/start | integer | 88904 |
| ./entries/105/end | integer | 89219 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.50 |
| ./entries/105/method | string | export-anchor-exact |
| ./entries/105/quality | integer | 1 |
| ./entries/105/exact | boolean | true |
| ./entries/105/base_start | integer | 85156 |
| ./entries/105/base_end | integer | 85471 |
| ./entries/105/base_insns | integer | 99 |
| ./entries/105/target_insns | integer | 99 |
| ./entries/105/export_name_of_target | string | SetCharacterIdle |
| ./entries/105/note | string | base export SetCharacterIdle -> target 0x15b48; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.50 |
| ./entries/105/match | string | exact |
| ./entries/105/boundary_source | string | matched instruction window |
| ./entries/105/quality_class | string | exact |
| ./entries/106 | object | 18 |
| ./entries/106/name | string | IsKeyPressed |
| ./entries/106/start | integer | 89220 |
| ./entries/106/end | integer | 89933 |
| ./entries/106/kind | string | transferred |
| ./entries/106/source_version | string | 2.50 |
| ./entries/106/method | string | export-anchor-fuzzy |
| ./entries/106/quality | number | 0.8682 |
| ./entries/106/exact | boolean | false |
| ./entries/106/base_start | integer | 85472 |
| ./entries/106/base_end | integer | 86161 |
| ./entries/106/base_insns | integer | 187 |
| ./entries/106/target_insns | integer | 200 |
| ./entries/106/export_name_of_target | string | IsKeyPressed |
| ./entries/106/note | string | base export IsKeyPressed -> target 0x15c84; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.50 |
| ./entries/106/match | string | fuzzy |
| ./entries/106/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/106/quality_class | string | fuzzy |
| ./entries/107 | object | 18 |
| ./entries/107/name | string | RunInventoryInteraction |
| ./entries/107/start | integer | 90052 |
| ./entries/107/end | integer | 90356 |
| ./entries/107/kind | string | transferred |
| ./entries/107/source_version | string | 2.50 |
| ./entries/107/method | string | export-anchor-fuzzy |
| ./entries/107/quality | number | 0.9681 |
| ./entries/107/exact | boolean | false |
| ./entries/107/base_start | integer | 86280 |
| ./entries/107/base_end | integer | 86584 |
| ./entries/107/base_insns | integer | 91 |
| ./entries/107/target_insns | integer | 97 |
| ./entries/107/export_name_of_target | string | RunInventoryInteraction |
| ./entries/107/note | string | base export RunInventoryInteraction -> target 0x15fc4; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.50 |
| ./entries/107/match | string | fuzzy |
| ./entries/107/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/107/quality_class | string | fuzzy |
| ./entries/108 | object | 18 |
| ./entries/108/name | string | IsSoundPlaying |
| ./entries/108/start | integer | 96640 |
| ./entries/108/end | integer | 96677 |
| ./entries/108/kind | string | transferred |
| ./entries/108/source_version | string | 2.50 |
| ./entries/108/method | string | export-anchor-exact |
| ./entries/108/quality | integer | 1 |
| ./entries/108/exact | boolean | true |
| ./entries/108/base_start | integer | 92736 |
| ./entries/108/base_end | integer | 92773 |
| ./entries/108/base_insns | integer | 14 |
| ./entries/108/target_insns | integer | 14 |
| ./entries/108/export_name_of_target | string | IsSoundPlaying |
| ./entries/108/note | string | base export IsSoundPlaying -> target 0x17980; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.50 |
| ./entries/108/match | string | exact |
| ./entries/108/boundary_source | string | matched instruction window |
| ./entries/108/quality_class | string | exact |
| ./entries/109 | object | 18 |
| ./entries/109/name | string | SetFrameSound |
| ./entries/109/start | integer | 96788 |
| ./entries/109/end | integer | 97092 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.50 |
| ./entries/109/method | string | export-anchor-exact |
| ./entries/109/quality | integer | 1 |
| ./entries/109/exact | boolean | true |
| ./entries/109/base_start | integer | 92884 |
| ./entries/109/base_end | integer | 93188 |
| ./entries/109/base_insns | integer | 91 |
| ./entries/109/target_insns | integer | 91 |
| ./entries/109/export_name_of_target | string | SetFrameSound |
| ./entries/109/note | string | base export SetFrameSound -> target 0x17a14; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.50 |
| ./entries/109/match | string | exact |
| ./entries/109/boundary_source | string | matched instruction window |
| ./entries/109/quality_class | string | exact |
| ./entries/110 | object | 18 |
| ./entries/110/name | string | UpdateInventory |
| ./entries/110/start | integer | 109592 |
| ./entries/110/end | integer | 109711 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.50 |
| ./entries/110/method | string | export-anchor-fuzzy |
| ./entries/110/quality | number | 0.9655 |
| ./entries/110/exact | boolean | false |
| ./entries/110/base_start | integer | 104928 |
| ./entries/110/base_end | integer | 105047 |
| ./entries/110/base_insns | integer | 29 |
| ./entries/110/target_insns | integer | 29 |
| ./entries/110/export_name_of_target | string | UpdateInventory |
| ./entries/110/note | string | base export UpdateInventory -> target 0x1ac18; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.50 |
| ./entries/110/match | string | fuzzy |
| ./entries/110/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/110/quality_class | string | fuzzy |
| ./entries/111 | object | 18 |
| ./entries/111/name | string | update_invorder |
| ./entries/111/start | integer | 109592 |
| ./entries/111/end | integer | 109711 |
| ./entries/111/kind | string | transferred |
| ./entries/111/source_version | string | 2.50 |
| ./entries/111/method | string | export-anchor-fuzzy |
| ./entries/111/quality | number | 0.9655 |
| ./entries/111/exact | boolean | false |
| ./entries/111/base_start | integer | 104928 |
| ./entries/111/base_end | integer | 105047 |
| ./entries/111/base_insns | integer | 29 |
| ./entries/111/target_insns | integer | 29 |
| ./entries/111/export_name_of_target | string | UpdateInventory |
| ./entries/111/note | string | base export UpdateInventory -> target 0x1ac18; end by next-prologue+last-ret |
| ./entries/111/origin_version | string | 2.50 |
| ./entries/111/match | string | fuzzy |
| ./entries/111/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/111/quality_class | string | fuzzy |
| ./entries/112 | object | 18 |
| ./entries/112/name | string | clear_sprite_list |
| ./entries/112/start | integer | 110592 |
| ./entries/112/end | integer | 110606 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.50 |
| ./entries/112/method | string | exact |
| ./entries/112/quality | integer | 1 |
| ./entries/112/exact | boolean | true |
| ./entries/112/base_start | integer | 105928 |
| ./entries/112/base_end | integer | 105942 |
| ./entries/112/base_insns | integer | 5 |
| ./entries/112/target_insns | integer | 5 |
| ./entries/112/export_name_of_target | null |  |
| ./entries/112/note | string |  |
| ./entries/112/origin_version | string | 2.50 |
| ./entries/112/match | string | exact |
| ./entries/112/boundary_source | string | matched instruction window |
| ./entries/112/quality_class | string | exact |
| ./entries/113 | object | 18 |
| ./entries/113/name | string | do_corner_body_19ec0 |
| ./entries/113/start | integer | 110840 |
| ./entries/113/end | integer | 111268 |
| ./entries/113/kind | string | transferred |
| ./entries/113/source_version | string | 2.50 |
| ./entries/113/method | string | exact |
| ./entries/113/quality | integer | 1 |
| ./entries/113/exact | boolean | true |
| ./entries/113/base_start | integer | 106176 |
| ./entries/113/base_end | integer | 106604 |
| ./entries/113/base_insns | integer | 156 |
| ./entries/113/target_insns | integer | 156 |
| ./entries/113/export_name_of_target | null |  |
| ./entries/113/note | string |  |
| ./entries/113/origin_version | string | 2.50 |
| ./entries/113/match | string | exact |
| ./entries/113/boundary_source | string | matched instruction window |
| ./entries/113/quality_class | string | exact |
| ./entries/114 | object | 18 |
| ./entries/114/name | string | SetViewport_body |
| ./entries/114/start | integer | 112684 |
| ./entries/114/end | integer | 112856 |
| ./entries/114/kind | string | transferred |
| ./entries/114/source_version | string | 2.50 |
| ./entries/114/method | string | exact |
| ./entries/114/quality | integer | 1 |
| ./entries/114/exact | boolean | true |
| ./entries/114/base_start | integer | 108000 |
| ./entries/114/base_end | integer | 108172 |
| ./entries/114/base_insns | integer | 40 |
| ./entries/114/target_insns | integer | 40 |
| ./entries/114/export_name_of_target | null |  |
| ./entries/114/note | string |  |
| ./entries/114/origin_version | string | 2.50 |
| ./entries/114/match | string | exact |
| ./entries/114/boundary_source | string | matched instruction window |
| ./entries/114/quality_class | string | exact |
| ./entries/115 | object | 18 |
| ./entries/115/name | string | atexit_handler |
| ./entries/115/start | integer | 125972 |
| ./entries/115/end | integer | 126022 |
| ./entries/115/kind | string | transferred |
| ./entries/115/source_version | string | 2.50 |
| ./entries/115/method | string | exact |
| ./entries/115/quality | integer | 1 |
| ./entries/115/exact | boolean | true |
| ./entries/115/base_start | integer | 119840 |
| ./entries/115/base_end | integer | 119890 |
| ./entries/115/base_insns | integer | 15 |
| ./entries/115/target_insns | integer | 15 |
| ./entries/115/export_name_of_target | null |  |
| ./entries/115/note | string |  |
| ./entries/115/origin_version | string | 2.50 |
| ./entries/115/match | string | exact |
| ./entries/115/boundary_source | string | matched instruction window |
| ./entries/115/quality_class | string | exact |
| ./entries/116 | object | 18 |
| ./entries/116/name | string | StopAmbientSound_body |
| ./entries/116/start | integer | 127176 |
| ./entries/116/end | integer | 127941 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.50 |
| ./entries/116/method | string | fuzzy |
| ./entries/116/quality | number | 0.99 |
| ./entries/116/exact | boolean | false |
| ./entries/116/base_start | integer | 120536 |
| ./entries/116/base_end | integer | 121293 |
| ./entries/116/base_insns | integer | 200 |
| ./entries/116/target_insns | integer | 200 |
| ./entries/116/export_name_of_target | null |  |
| ./entries/116/note | string | best similarity over ret-bounded windows at function starts (margin 0.82) |
| ./entries/116/origin_version | string | 2.50 |
| ./entries/116/match | string | fuzzy |
| ./entries/116/boundary_source | string | matched instruction window |
| ./entries/116/quality_class | string | fuzzy |
| ./entries/117 | object | 18 |
| ./entries/117/name | string | FileClose |
| ./entries/117/start | integer | 127944 |
| ./entries/117/end | integer | 127960 |
| ./entries/117/kind | string | transferred |
| ./entries/117/source_version | string | 2.50 |
| ./entries/117/method | string | exact |
| ./entries/117/quality | integer | 1 |
| ./entries/117/exact | boolean | true |
| ./entries/117/base_start | integer | 121296 |
| ./entries/117/base_end | integer | 121312 |
| ./entries/117/base_insns | integer | 8 |
| ./entries/117/target_insns | integer | 8 |
| ./entries/117/export_name_of_target | null |  |
| ./entries/117/note | string | same name as export registered at 0x2b71c |
| ./entries/117/origin_version | string | 2.50 |
| ./entries/117/match | string | exact |
| ./entries/117/boundary_source | string | matched instruction window |
| ./entries/117/quality_class | string | exact |
| ./entries/118 | object | 18 |
| ./entries/118/name | string | do_corner |
| ./entries/118/start | integer | 134408 |
| ./entries/118/end | integer | 134523 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.50 |
| ./entries/118/method | string | exact |
| ./entries/118/quality | integer | 1 |
| ./entries/118/exact | boolean | true |
| ./entries/118/base_start | integer | 126504 |
| ./entries/118/base_end | integer | 126619 |
| ./entries/118/base_insns | integer | 40 |
| ./entries/118/target_insns | integer | 40 |
| ./entries/118/export_name_of_target | null |  |
| ./entries/118/note | string |  |
| ./entries/118/origin_version | string | 2.50 |
| ./entries/118/match | string | exact |
| ./entries/118/boundary_source | string | matched instruction window |
| ./entries/118/quality_class | string | exact |
| ./entries/119 | object | 13 |
| ./entries/119/name | string | SetTextWindowGUI |
| ./entries/119/start | integer | 138804 |
| ./entries/119/end | integer | 138938 |
| ./entries/119/kind | string | export-boundary |
| ./entries/119/source_version | string | 2.51 |
| ./entries/119/method | string | export-boundary |
| ./entries/119/quality | null |  |
| ./entries/119/exact | null |  |
| ./entries/119/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.51 |
| ./entries/119/match | string | export |
| ./entries/119/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/119/quality_class | string | boundary-only |
| ./entries/120 | object | 18 |
| ./entries/120/name | string | RemoveOverlay |
| ./entries/120/start | integer | 138984 |
| ./entries/120/end | integer | 139031 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.50 |
| ./entries/120/method | string | export-anchor-fuzzy |
| ./entries/120/quality | number | 0.8571 |
| ./entries/120/exact | boolean | false |
| ./entries/120/base_start | integer | 131812 |
| ./entries/120/base_end | integer | 131859 |
| ./entries/120/base_insns | integer | 18 |
| ./entries/120/target_insns | integer | 24 |
| ./entries/120/export_name_of_target | string | RemoveOverlay |
| ./entries/120/note | string | base export RemoveOverlay -> target 0x21ee8; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.50 |
| ./entries/120/match | string | fuzzy |
| ./entries/120/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/120/quality_class | string | fuzzy |
| ./entries/121 | object | 18 |
| ./entries/121/name | string | CreateGraphicOverlay |
| ./entries/121/start | integer | 139032 |
| ./entries/121/end | integer | 139273 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.50 |
| ./entries/121/method | string | export-anchor-exact |
| ./entries/121/quality | integer | 1 |
| ./entries/121/exact | boolean | true |
| ./entries/121/base_start | integer | 131860 |
| ./entries/121/base_end | integer | 132101 |
| ./entries/121/base_insns | integer | 81 |
| ./entries/121/target_insns | integer | 81 |
| ./entries/121/export_name_of_target | string | CreateGraphicOverlay |
| ./entries/121/note | string | base export CreateGraphicOverlay -> target 0x21f18; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.50 |
| ./entries/121/match | string | exact |
| ./entries/121/boundary_source | string | matched instruction window |
| ./entries/121/quality_class | string | exact |
| ./entries/122 | object | 18 |
| ./entries/122/name | string | CreateTextOverlay |
| ./entries/122/start | integer | 139276 |
| ./entries/122/end | integer | 139561 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.50 |
| ./entries/122/method | string | export-anchor-exact |
| ./entries/122/quality | integer | 1 |
| ./entries/122/exact | boolean | true |
| ./entries/122/base_start | integer | 132104 |
| ./entries/122/base_end | integer | 132389 |
| ./entries/122/base_insns | integer | 94 |
| ./entries/122/target_insns | integer | 94 |
| ./entries/122/export_name_of_target | string | CreateTextOverlay |
| ./entries/122/note | string | base export CreateTextOverlay -> target 0x2200c; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.50 |
| ./entries/122/match | string | exact |
| ./entries/122/boundary_source | string | matched instruction window |
| ./entries/122/quality_class | string | exact |
| ./entries/123 | object | 18 |
| ./entries/123/name | string | SetTextOverlay |
| ./entries/123/start | integer | 139616 |
| ./entries/123/end | integer | 139747 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.50 |
| ./entries/123/method | string | export-anchor-exact |
| ./entries/123/quality | integer | 1 |
| ./entries/123/exact | boolean | true |
| ./entries/123/base_start | integer | 132444 |
| ./entries/123/base_end | integer | 132575 |
| ./entries/123/base_insns | integer | 45 |
| ./entries/123/target_insns | integer | 45 |
| ./entries/123/export_name_of_target | string | SetTextOverlay |
| ./entries/123/note | string | base export SetTextOverlay -> target 0x22160; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.50 |
| ./entries/123/match | string | exact |
| ./entries/123/boundary_source | string | matched instruction window |
| ./entries/123/quality_class | string | exact |
| ./entries/124 | object | 18 |
| ./entries/124/name | string | MoveOverlay |
| ./entries/124/start | integer | 139792 |
| ./entries/124/end | integer | 139919 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.50 |
| ./entries/124/method | string | export-anchor-fuzzy |
| ./entries/124/quality | number | 0.9157 |
| ./entries/124/exact | boolean | false |
| ./entries/124/base_start | integer | 132620 |
| ./entries/124/base_end | integer | 132747 |
| ./entries/124/base_insns | integer | 38 |
| ./entries/124/target_insns | integer | 45 |
| ./entries/124/export_name_of_target | string | MoveOverlay |
| ./entries/124/note | string | base export MoveOverlay -> target 0x22210; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.50 |
| ./entries/124/match | string | fuzzy |
| ./entries/124/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/124/quality_class | string | fuzzy |
| ./entries/125 | object | 18 |
| ./entries/125/name | string | DisplaySpeechBackground |
| ./entries/125/start | integer | 139920 |
| ./entries/125/end | integer | 140090 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.50 |
| ./entries/125/method | string | export-anchor-exact |
| ./entries/125/quality | integer | 1 |
| ./entries/125/exact | boolean | true |
| ./entries/125/base_start | integer | 132748 |
| ./entries/125/base_end | integer | 132918 |
| ./entries/125/base_insns | integer | 64 |
| ./entries/125/target_insns | integer | 64 |
| ./entries/125/export_name_of_target | string | DisplaySpeechBackground |
| ./entries/125/note | string | base export DisplaySpeechBackground -> target 0x22290; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.50 |
| ./entries/125/match | string | exact |
| ./entries/125/boundary_source | string | matched instruction window |
| ./entries/125/quality_class | string | exact |
| ./entries/126 | object | 18 |
| ./entries/126/name | string | DisplayAt |
| ./entries/126/start | integer | 140092 |
| ./entries/126/end | integer | 140314 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.50 |
| ./entries/126/method | string | export-anchor-exact |
| ./entries/126/quality | integer | 1 |
| ./entries/126/exact | boolean | true |
| ./entries/126/base_start | integer | 132920 |
| ./entries/126/base_end | integer | 133142 |
| ./entries/126/base_insns | integer | 77 |
| ./entries/126/target_insns | integer | 77 |
| ./entries/126/export_name_of_target | string | DisplayAt |
| ./entries/126/note | string | base export DisplayAt -> target 0x2233c; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.50 |
| ./entries/126/match | string | exact |
| ./entries/126/boundary_source | string | matched instruction window |
| ./entries/126/quality_class | string | exact |
| ./entries/127 | object | 18 |
| ./entries/127/name | string | SetSpeechVolume |
| ./entries/127/start | integer | 141120 |
| ./entries/127/end | integer | 141221 |
| ./entries/127/kind | string | transferred |
| ./entries/127/source_version | string | 2.50 |
| ./entries/127/method | string | export-anchor-exact |
| ./entries/127/quality | integer | 1 |
| ./entries/127/exact | boolean | true |
| ./entries/127/base_start | integer | 133912 |
| ./entries/127/base_end | integer | 134013 |
| ./entries/127/base_insns | integer | 36 |
| ./entries/127/target_insns | integer | 36 |
| ./entries/127/export_name_of_target | string | SetSpeechVolume |
| ./entries/127/note | string | base export SetSpeechVolume -> target 0x22740; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.50 |
| ./entries/127/match | string | exact |
| ./entries/127/boundary_source | string | matched instruction window |
| ./entries/127/quality_class | string | exact |
| ./entries/128 | object | 18 |
| ./entries/128/name | string | SetSpeechFont |
| ./entries/128/start | integer | 141260 |
| ./entries/128/end | integer | 141306 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.50 |
| ./entries/128/method | string | export-anchor-fuzzy |
| ./entries/128/quality | number | 0.8649 |
| ./entries/128/exact | boolean | false |
| ./entries/128/base_start | integer | 134052 |
| ./entries/128/base_end | integer | 134098 |
| ./entries/128/base_insns | integer | 16 |
| ./entries/128/target_insns | integer | 21 |
| ./entries/128/export_name_of_target | string | SetSpeechFont |
| ./entries/128/note | string | base export SetSpeechFont -> target 0x227cc; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.50 |
| ./entries/128/match | string | fuzzy |
| ./entries/128/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/128/quality_class | string | fuzzy |
| ./entries/129 | object | 18 |
| ./entries/129/name | string | SetNormalFont |
| ./entries/129/start | integer | 141344 |
| ./entries/129/end | integer | 141390 |
| ./entries/129/kind | string | transferred |
| ./entries/129/source_version | string | 2.50 |
| ./entries/129/method | string | export-anchor-fuzzy |
| ./entries/129/quality | number | 0.8421 |
| ./entries/129/exact | boolean | false |
| ./entries/129/base_start | integer | 134136 |
| ./entries/129/base_end | integer | 134182 |
| ./entries/129/base_insns | integer | 16 |
| ./entries/129/target_insns | integer | 22 |
| ./entries/129/export_name_of_target | string | SetNormalFont |
| ./entries/129/note | string | base export SetNormalFont -> target 0x22820; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.50 |
| ./entries/129/match | string | fuzzy |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/129/quality_class | string | fuzzy |
| ./entries/130 | object | 18 |
| ./entries/130/name | string | SetSpeechStyle |
| ./entries/130/start | integer | 141452 |
| ./entries/130/end | integer | 141494 |
| ./entries/130/kind | string | transferred |
| ./entries/130/source_version | string | 2.50 |
| ./entries/130/method | string | export-anchor-exact |
| ./entries/130/quality | integer | 1 |
| ./entries/130/exact | boolean | true |
| ./entries/130/base_start | integer | 134244 |
| ./entries/130/base_end | integer | 134286 |
| ./entries/130/base_insns | integer | 15 |
| ./entries/130/target_insns | integer | 15 |
| ./entries/130/export_name_of_target | string | SetSpeechStyle |
| ./entries/130/note | string | base export SetSpeechStyle -> target 0x2288c; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.50 |
| ./entries/130/match | string | exact |
| ./entries/130/boundary_source | string | matched instruction window |
| ./entries/130/quality_class | string | exact |
| ./entries/131 | object | 18 |
| ./entries/131/name | string | PlaySpeech |
| ./entries/131/start | integer | 141528 |
| ./entries/131/end | integer | 141545 |
| ./entries/131/kind | string | transferred |
| ./entries/131/source_version | string | 2.50 |
| ./entries/131/method | string | export-anchor-exact |
| ./entries/131/quality | integer | 1 |
| ./entries/131/exact | boolean | true |
| ./entries/131/base_start | integer | 134320 |
| ./entries/131/base_end | integer | 134337 |
| ./entries/131/base_insns | integer | 7 |
| ./entries/131/target_insns | integer | 7 |
| ./entries/131/export_name_of_target | string | PlaySpeech |
| ./entries/131/note | string | base export PlaySpeech -> target 0x228d8; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.50 |
| ./entries/131/match | string | exact |
| ./entries/131/boundary_source | string | matched instruction window |
| ./entries/131/quality_class | string | exact |
| ./entries/132 | object | 18 |
| ./entries/132/name | string | SetVoiceMode |
| ./entries/132/start | integer | 141600 |
| ./entries/132/end | integer | 141676 |
| ./entries/132/kind | string | transferred |
| ./entries/132/source_version | string | 2.50 |
| ./entries/132/method | string | export-anchor-exact |
| ./entries/132/quality | integer | 1 |
| ./entries/132/exact | boolean | true |
| ./entries/132/base_start | integer | 134392 |
| ./entries/132/base_end | integer | 134468 |
| ./entries/132/base_insns | integer | 26 |
| ./entries/132/target_insns | integer | 26 |
| ./entries/132/export_name_of_target | string | SetVoiceMode |
| ./entries/132/note | string | base export SetVoiceMode -> target 0x22920; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.50 |
| ./entries/132/match | string | exact |
| ./entries/132/boundary_source | string | matched instruction window |
| ./entries/132/quality_class | string | exact |
| ./entries/133 | object | 18 |
| ./entries/133/name | string | IsVoxAvailable |
| ./entries/133/start | integer | 141680 |
| ./entries/133/end | integer | 141705 |
| ./entries/133/kind | string | transferred |
| ./entries/133/source_version | string | 2.50 |
| ./entries/133/method | string | export-anchor-exact |
| ./entries/133/quality | integer | 1 |
| ./entries/133/exact | boolean | true |
| ./entries/133/base_start | integer | 134472 |
| ./entries/133/base_end | integer | 134497 |
| ./entries/133/base_insns | integer | 11 |
| ./entries/133/target_insns | integer | 11 |
| ./entries/133/export_name_of_target | string | IsVoxAvailable |
| ./entries/133/note | string | base export IsVoxAvailable -> target 0x22970; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.50 |
| ./entries/133/match | string | exact |
| ./entries/133/boundary_source | string | matched instruction window |
| ./entries/133/quality_class | string | exact |
| ./entries/134 | object | 18 |
| ./entries/134/name | string | IsMusicVoxAvailable |
| ./entries/134/start | integer | 141708 |
| ./entries/134/end | integer | 141725 |
| ./entries/134/kind | string | transferred |
| ./entries/134/source_version | string | 2.50 |
| ./entries/134/method | string | export-anchor-exact |
| ./entries/134/quality | integer | 1 |
| ./entries/134/exact | boolean | true |
| ./entries/134/base_start | integer | 134500 |
| ./entries/134/base_end | integer | 134517 |
| ./entries/134/base_insns | integer | 8 |
| ./entries/134/target_insns | integer | 8 |
| ./entries/134/export_name_of_target | string | IsMusicVoxAvailable |
| ./entries/134/note | string | base export IsMusicVoxAvailable -> target 0x2298c; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.50 |
| ./entries/134/match | string | exact |
| ./entries/134/boundary_source | string | matched instruction window |
| ./entries/134/quality_class | string | exact |
| ./entries/135 | object | 18 |
| ./entries/135/name | string | DisplaySpeechAt |
| ./entries/135/start | integer | 147432 |
| ./entries/135/end | integer | 147487 |
| ./entries/135/kind | string | transferred |
| ./entries/135/source_version | string | 2.50 |
| ./entries/135/method | string | export-anchor-fuzzy |
| ./entries/135/quality | number | 0.4839 |
| ./entries/135/exact | boolean | false |
| ./entries/135/base_start | integer | 139888 |
| ./entries/135/base_end | integer | 140012 |
| ./entries/135/base_insns | integer | 42 |
| ./entries/135/target_insns | integer | 20 |
| ./entries/135/export_name_of_target | string | DisplaySpeechAt |
| ./entries/135/note | string | base export DisplaySpeechAt -> target 0x23fe8; end by next-prologue+last-ret |
| ./entries/135/origin_version | string | 2.50 |
| ./entries/135/match | string | fuzzy |
| ./entries/135/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135/quality_class | string | fuzzy |
| ./entries/136 | object | 18 |
| ./entries/136/name | string | SetGlobalInt |
| ./entries/136/start | integer | 147520 |
| ./entries/136/end | integer | 147589 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.50 |
| ./entries/136/method | string | export-anchor-fuzzy |
| ./entries/136/quality | number | 0.8333 |
| ./entries/136/exact | boolean | false |
| ./entries/136/base_start | integer | 140044 |
| ./entries/136/base_end | integer | 140113 |
| ./entries/136/base_insns | integer | 21 |
| ./entries/136/target_insns | integer | 27 |
| ./entries/136/export_name_of_target | string | SetGlobalInt |
| ./entries/136/note | string | base export SetGlobalInt -> target 0x24040; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.50 |
| ./entries/136/match | string | fuzzy |
| ./entries/136/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/136/quality_class | string | fuzzy |
| ./entries/137 | object | 18 |
| ./entries/137/name | string | GetGlobalInt |
| ./entries/137/start | integer | 147620 |
| ./entries/137/end | integer | 147693 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.50 |
| ./entries/137/method | string | export-anchor-fuzzy |
| ./entries/137/quality | number | 0.8627 |
| ./entries/137/exact | boolean | false |
| ./entries/137/base_start | integer | 140144 |
| ./entries/137/base_end | integer | 140217 |
| ./entries/137/base_insns | integer | 23 |
| ./entries/137/target_insns | integer | 28 |
| ./entries/137/export_name_of_target | string | GetGlobalInt |
| ./entries/137/note | string | base export GetGlobalInt -> target 0x240a4; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.50 |
| ./entries/137/match | string | fuzzy |
| ./entries/137/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/137/quality_class | string | fuzzy |
| ./entries/138 | object | 18 |
| ./entries/138/name | string | SetScreenTransition |
| ./entries/138/start | integer | 147740 |
| ./entries/138/end | integer | 147782 |
| ./entries/138/kind | string | transferred |
| ./entries/138/source_version | string | 2.50 |
| ./entries/138/method | string | export-anchor-fuzzy |
| ./entries/138/quality | number | 0.8571 |
| ./entries/138/exact | boolean | false |
| ./entries/138/base_start | integer | 140264 |
| ./entries/138/base_end | integer | 140306 |
| ./entries/138/base_insns | integer | 15 |
| ./entries/138/target_insns | integer | 20 |
| ./entries/138/export_name_of_target | string | SetScreenTransition |
| ./entries/138/note | string | base export SetScreenTransition -> target 0x2411c; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.50 |
| ./entries/138/match | string | fuzzy |
| ./entries/138/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/138/quality_class | string | fuzzy |
| ./entries/139 | object | 18 |
| ./entries/139/name | string | SetSkipSpeech |
| ./entries/139/start | integer | 147840 |
| ./entries/139/end | integer | 147882 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.50 |
| ./entries/139/method | string | export-anchor-exact |
| ./entries/139/quality | integer | 1 |
| ./entries/139/exact | boolean | true |
| ./entries/139/base_start | integer | 140364 |
| ./entries/139/base_end | integer | 140406 |
| ./entries/139/base_insns | integer | 15 |
| ./entries/139/target_insns | integer | 15 |
| ./entries/139/export_name_of_target | string | SetSkipSpeech |
| ./entries/139/note | string | base export SetSkipSpeech -> target 0x24180; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.50 |
| ./entries/139/match | string | exact |
| ./entries/139/boundary_source | string | matched instruction window |
| ./entries/139/quality_class | string | exact |
| ./entries/140 | object | 18 |
| ./entries/140/name | string | DisplayAtY |
| ./entries/140/start | integer | 147976 |
| ./entries/140/end | integer | 148165 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.50 |
| ./entries/140/method | string | export-anchor-fuzzy |
| ./entries/140/quality | number | 0.9531 |
| ./entries/140/exact | boolean | false |
| ./entries/140/base_start | integer | 140500 |
| ./entries/140/base_end | integer | 140673 |
| ./entries/140/base_insns | integer | 62 |
| ./entries/140/target_insns | integer | 66 |
| ./entries/140/export_name_of_target | string | DisplayAtY |
| ./entries/140/note | string | base export DisplayAtY -> target 0x24208; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.50 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/140/quality_class | string | fuzzy |
| ./entries/141 | object | 18 |
| ./entries/141/name | string | Display |
| ./entries/141/start | integer | 148168 |
| ./entries/141/end | integer | 148241 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.50 |
| ./entries/141/method | string | export-anchor-exact |
| ./entries/141/quality | integer | 1 |
| ./entries/141/exact | boolean | true |
| ./entries/141/base_start | integer | 140676 |
| ./entries/141/base_end | integer | 140749 |
| ./entries/141/base_insns | integer | 24 |
| ./entries/141/target_insns | integer | 24 |
| ./entries/141/export_name_of_target | string | Display |
| ./entries/141/note | string | base export Display -> target 0x242c8; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.50 |
| ./entries/141/match | string | exact |
| ./entries/141/boundary_source | string | matched instruction window |
| ./entries/141/quality_class | string | exact |
| ./entries/142 | object | 13 |
| ./entries/142/name | string | DisplaySpeech |
| ./entries/142/start | integer | 148288 |
| ./entries/142/end | integer | 148397 |
| ./entries/142/kind | string | export-alias |
| ./entries/142/source_version | string | 2.51 |
| ./entries/142/method | string | export-alias |
| ./entries/142/quality | integer | 1 |
| ./entries/142/exact | boolean | true |
| ./entries/142/note | string | script export name for transferred __sc_displayspeech |
| ./entries/142/origin_version | string | 2.51 |
| ./entries/142/match | string | exact |
| ./entries/142/boundary_source | string | matched instruction window |
| ./entries/142/quality_class | string | exact |
| ./entries/143 | object | 18 |
| ./entries/143/name | string | __sc_displayspeech |
| ./entries/143/start | integer | 148288 |
| ./entries/143/end | integer | 148397 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.50 |
| ./entries/143/method | string | export-anchor-exact |
| ./entries/143/quality | integer | 1 |
| ./entries/143/exact | boolean | true |
| ./entries/143/base_start | integer | 140796 |
| ./entries/143/base_end | integer | 140905 |
| ./entries/143/base_insns | integer | 35 |
| ./entries/143/target_insns | integer | 35 |
| ./entries/143/export_name_of_target | string | DisplaySpeech |
| ./entries/143/note | string | base export DisplaySpeech -> target 0x24340; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.50 |
| ./entries/143/match | string | exact |
| ./entries/143/boundary_source | string | matched instruction window |
| ./entries/143/quality_class | string | exact |
| ./entries/144 | object | 18 |
| ./entries/144/name | string | quitdialog_body |
| ./entries/144/start | integer | 149048 |
| ./entries/144/end | integer | 149133 |
| ./entries/144/kind | string | transferred |
| ./entries/144/source_version | string | 2.50 |
| ./entries/144/method | string | fuzzy |
| ./entries/144/quality | number | 0.9412 |
| ./entries/144/exact | boolean | false |
| ./entries/144/base_start | integer | 141556 |
| ./entries/144/base_end | integer | 141641 |
| ./entries/144/base_insns | integer | 24 |
| ./entries/144/target_insns | integer | 27 |
| ./entries/144/export_name_of_target | null |  |
| ./entries/144/note | string | best similarity over ret-bounded windows at function starts (margin 0.5245) |
| ./entries/144/origin_version | string | 2.50 |
| ./entries/144/match | string | fuzzy |
| ./entries/144/boundary_source | string | matched instruction window |
| ./entries/144/quality_class | string | fuzzy |
| ./entries/145 | object | 18 |
| ./entries/145/name | string | GetMessageText_body |
| ./entries/145/start | integer | 149232 |
| ./entries/145/end | integer | 149519 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.50 |
| ./entries/145/method | string | fuzzy |
| ./entries/145/quality | number | 0.9881 |
| ./entries/145/exact | boolean | false |
| ./entries/145/base_start | integer | 141740 |
| ./entries/145/base_end | integer | 142027 |
| ./entries/145/base_insns | integer | 84 |
| ./entries/145/target_insns | integer | 84 |
| ./entries/145/export_name_of_target | null |  |
| ./entries/145/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/145/origin_version | string | 2.50 |
| ./entries/145/match | string | fuzzy |
| ./entries/145/boundary_source | string | matched instruction window |
| ./entries/145/quality_class | string | fuzzy |
| ./entries/146 | object | 18 |
| ./entries/146/name | string | GetMessageText |
| ./entries/146/start | integer | 149520 |
| ./entries/146/end | integer | 149564 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.50 |
| ./entries/146/method | string | export-anchor-exact |
| ./entries/146/quality | integer | 1 |
| ./entries/146/exact | boolean | true |
| ./entries/146/base_start | integer | 142028 |
| ./entries/146/base_end | integer | 142072 |
| ./entries/146/base_insns | integer | 16 |
| ./entries/146/target_insns | integer | 16 |
| ./entries/146/export_name_of_target | string | GetMessageText |
| ./entries/146/note | string | base export GetMessageText -> target 0x24810; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.50 |
| ./entries/146/match | string | exact |
| ./entries/146/boundary_source | string | matched instruction window |
| ./entries/146/quality_class | string | exact |
| ./entries/147 | object | 18 |
| ./entries/147/name | string | DisplayMessageAtY |
| ./entries/147/start | integer | 149704 |
| ./entries/147/end | integer | 150077 |
| ./entries/147/kind | string | transferred |
| ./entries/147/source_version | string | 2.50 |
| ./entries/147/method | string | export-anchor-fuzzy |
| ./entries/147/quality | number | 0.9588 |
| ./entries/147/exact | boolean | false |
| ./entries/147/base_start | integer | 142212 |
| ./entries/147/base_end | integer | 142585 |
| ./entries/147/base_insns | integer | 97 |
| ./entries/147/target_insns | integer | 97 |
| ./entries/147/export_name_of_target | string | DisplayMessageAtY |
| ./entries/147/note | string | base export DisplayMessageAtY -> target 0x248c8; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.50 |
| ./entries/147/match | string | fuzzy |
| ./entries/147/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/147/quality_class | string | fuzzy |
| ./entries/148 | object | 18 |
| ./entries/148/name | string | DisplayMessage |
| ./entries/148/start | integer | 150080 |
| ./entries/148/end | integer | 150098 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.50 |
| ./entries/148/method | string | export-anchor-exact |
| ./entries/148/quality | integer | 1 |
| ./entries/148/exact | boolean | true |
| ./entries/148/base_start | integer | 142588 |
| ./entries/148/base_end | integer | 142606 |
| ./entries/148/base_insns | integer | 9 |
| ./entries/148/target_insns | integer | 9 |
| ./entries/148/export_name_of_target | string | DisplayMessage |
| ./entries/148/note | string | base export DisplayMessage -> target 0x24a40; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.50 |
| ./entries/148/match | string | exact |
| ./entries/148/boundary_source | string | matched instruction window |
| ./entries/148/quality_class | string | exact |
| ./entries/149 | object | 18 |
| ./entries/149/name | string | RawSaveScreen |
| ./entries/149/start | integer | 150100 |
| ./entries/149/end | integer | 150226 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.50 |
| ./entries/149/method | string | export-anchor-exact |
| ./entries/149/quality | integer | 1 |
| ./entries/149/exact | boolean | true |
| ./entries/149/base_start | integer | 142608 |
| ./entries/149/base_end | integer | 142734 |
| ./entries/149/base_insns | integer | 43 |
| ./entries/149/target_insns | integer | 43 |
| ./entries/149/export_name_of_target | string | RawSaveScreen |
| ./entries/149/note | string | base export RawSaveScreen -> target 0x24a54; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.50 |
| ./entries/149/match | string | exact |
| ./entries/149/boundary_source | string | matched instruction window |
| ./entries/149/quality_class | string | exact |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | RawRestoreScreen |
| ./entries/150/start | integer | 150312 |
| ./entries/150/end | integer | 150413 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.50 |
| ./entries/150/method | string | export-anchor-fuzzy |
| ./entries/150/quality | number | 0.9444 |
| ./entries/150/exact | boolean | false |
| ./entries/150/base_start | integer | 142820 |
| ./entries/150/base_end | integer | 142921 |
| ./entries/150/base_insns | integer | 34 |
| ./entries/150/target_insns | integer | 38 |
| ./entries/150/export_name_of_target | string | RawRestoreScreen |
| ./entries/150/note | string | base export RawRestoreScreen -> target 0x24b28; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.50 |
| ./entries/150/match | string | fuzzy |
| ./entries/150/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/150/quality_class | string | fuzzy |
| ./entries/151 | object | 18 |
| ./entries/151/name | string | RawClearScreen |
| ./entries/151/start | integer | 150416 |
| ./entries/151/end | integer | 150486 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.50 |
| ./entries/151/method | string | export-anchor-exact |
| ./entries/151/quality | integer | 1 |
| ./entries/151/exact | boolean | true |
| ./entries/151/base_start | integer | 142924 |
| ./entries/151/base_end | integer | 142994 |
| ./entries/151/base_insns | integer | 21 |
| ./entries/151/target_insns | integer | 21 |
| ./entries/151/export_name_of_target | string | RawClearScreen |
| ./entries/151/note | string | base export RawClearScreen -> target 0x24b90; end by next-prologue+last-ret |
| ./entries/151/origin_version | string | 2.50 |
| ./entries/151/match | string | exact |
| ./entries/151/boundary_source | string | matched instruction window |
| ./entries/151/quality_class | string | exact |
| ./entries/152 | object | 18 |
| ./entries/152/name | string | RawSetColor |
| ./entries/152/start | integer | 150488 |
| ./entries/152/end | integer | 150511 |
| ./entries/152/kind | string | transferred |
| ./entries/152/source_version | string | 2.50 |
| ./entries/152/method | string | export-anchor-exact |
| ./entries/152/quality | integer | 1 |
| ./entries/152/exact | boolean | true |
| ./entries/152/base_start | integer | 142996 |
| ./entries/152/base_end | integer | 143019 |
| ./entries/152/base_insns | integer | 10 |
| ./entries/152/target_insns | integer | 10 |
| ./entries/152/export_name_of_target | string | RawSetColor |
| ./entries/152/note | string | base export RawSetColor -> target 0x24bd8; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.50 |
| ./entries/152/match | string | exact |
| ./entries/152/boundary_source | string | matched instruction window |
| ./entries/152/quality_class | string | exact |
| ./entries/153 | object | 18 |
| ./entries/153/name | string | RawPrint |
| ./entries/153/start | integer | 150512 |
| ./entries/153/end | integer | 150698 |
| ./entries/153/kind | string | transferred |
| ./entries/153/source_version | string | 2.50 |
| ./entries/153/method | string | export-anchor-exact |
| ./entries/153/quality | integer | 1 |
| ./entries/153/exact | boolean | true |
| ./entries/153/base_start | integer | 143020 |
| ./entries/153/base_end | integer | 143206 |
| ./entries/153/base_insns | integer | 49 |
| ./entries/153/target_insns | integer | 49 |
| ./entries/153/export_name_of_target | string | RawPrint |
| ./entries/153/note | string | base export RawPrint -> target 0x24bf0; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.50 |
| ./entries/153/match | string | exact |
| ./entries/153/boundary_source | string | matched instruction window |
| ./entries/153/quality_class | string | exact |
| ./entries/154 | object | 18 |
| ./entries/154/name | string | RawPrintMessageWrapped |
| ./entries/154/start | integer | 150744 |
| ./entries/154/end | integer | 151100 |
| ./entries/154/kind | string | transferred |
| ./entries/154/source_version | string | 2.50 |
| ./entries/154/method | string | export-anchor-fuzzy |
| ./entries/154/quality | number | 0.973 |
| ./entries/154/exact | boolean | false |
| ./entries/154/base_start | integer | 143252 |
| ./entries/154/base_end | integer | 143596 |
| ./entries/154/base_insns | integer | 91 |
| ./entries/154/target_insns | integer | 94 |
| ./entries/154/export_name_of_target | string | RawPrintMessageWrapped |
| ./entries/154/note | string | base export RawPrintMessageWrapped -> target 0x24cd8; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.50 |
| ./entries/154/match | string | fuzzy |
| ./entries/154/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/154/quality_class | string | fuzzy |
| ./entries/155 | object | 18 |
| ./entries/155/name | string | RawDrawImage |
| ./entries/155/start | integer | 151156 |
| ./entries/155/end | integer | 151325 |
| ./entries/155/kind | string | transferred |
| ./entries/155/source_version | string | 2.50 |
| ./entries/155/method | string | export-anchor-exact |
| ./entries/155/quality | integer | 1 |
| ./entries/155/exact | boolean | true |
| ./entries/155/base_start | integer | 143652 |
| ./entries/155/base_end | integer | 143821 |
| ./entries/155/base_insns | integer | 48 |
| ./entries/155/target_insns | integer | 48 |
| ./entries/155/export_name_of_target | string | RawDrawImage |
| ./entries/155/note | string | base export RawDrawImage -> target 0x24e74; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.50 |
| ./entries/155/match | string | exact |
| ./entries/155/boundary_source | string | matched instruction window |
| ./entries/155/quality_class | string | exact |
| ./entries/156 | object | 18 |
| ./entries/156/name | string | RawDrawLine |
| ./entries/156/start | integer | 151328 |
| ./entries/156/end | integer | 151529 |
| ./entries/156/kind | string | transferred |
| ./entries/156/source_version | string | 2.50 |
| ./entries/156/method | string | export-anchor-exact |
| ./entries/156/quality | integer | 1 |
| ./entries/156/exact | boolean | true |
| ./entries/156/base_start | integer | 143824 |
| ./entries/156/base_end | integer | 144025 |
| ./entries/156/base_insns | integer | 60 |
| ./entries/156/target_insns | integer | 60 |
| ./entries/156/export_name_of_target | string | RawDrawLine |
| ./entries/156/note | string | base export RawDrawLine -> target 0x24f20; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.50 |
| ./entries/156/match | string | exact |
| ./entries/156/boundary_source | string | matched instruction window |
| ./entries/156/quality_class | string | exact |
| ./entries/157 | object | 18 |
| ./entries/157/name | string | RawDrawTriangle |
| ./entries/157/start | integer | 151532 |
| ./entries/157/end | integer | 151689 |
| ./entries/157/kind | string | transferred |
| ./entries/157/source_version | string | 2.50 |
| ./entries/157/method | string | export-anchor-exact |
| ./entries/157/quality | integer | 1 |
| ./entries/157/exact | boolean | true |
| ./entries/157/base_start | integer | 144028 |
| ./entries/157/base_end | integer | 144185 |
| ./entries/157/base_insns | integer | 45 |
| ./entries/157/target_insns | integer | 45 |
| ./entries/157/export_name_of_target | string | RawDrawTriangle |
| ./entries/157/note | string | base export RawDrawTriangle -> target 0x24fec; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.50 |
| ./entries/157/match | string | exact |
| ./entries/157/boundary_source | string | matched instruction window |
| ./entries/157/quality_class | string | exact |
| ./entries/158 | object | 18 |
| ./entries/158/name | string | SaveScreenShot |
| ./entries/158/start | integer | 151696 |
| ./entries/158/end | integer | 151781 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.50 |
| ./entries/158/method | string | export-anchor-fuzzy |
| ./entries/158/quality | number | 0.9851 |
| ./entries/158/exact | boolean | false |
| ./entries/158/base_start | integer | 144192 |
| ./entries/158/base_end | integer | 144277 |
| ./entries/158/base_insns | integer | 33 |
| ./entries/158/target_insns | integer | 34 |
| ./entries/158/export_name_of_target | string | SaveScreenShot |
| ./entries/158/note | string | base export SaveScreenShot -> target 0x25090; end by next-prologue+last-ret |
| ./entries/158/origin_version | string | 2.50 |
| ./entries/158/match | string | fuzzy |
| ./entries/158/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/158/quality_class | string | fuzzy |
| ./entries/159 | object | 18 |
| ./entries/159/name | string | SetObjectView |
| ./entries/159/start | integer | 151872 |
| ./entries/159/end | integer | 152197 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.50 |
| ./entries/159/method | string | export-anchor-fuzzy |
| ./entries/159/quality | number | 0.6354 |
| ./entries/159/exact | boolean | false |
| ./entries/159/base_start | integer | 144368 |
| ./entries/159/base_end | integer | 144673 |
| ./entries/159/base_insns | integer | 90 |
| ./entries/159/target_insns | integer | 102 |
| ./entries/159/export_name_of_target | string | SetObjectView |
| ./entries/159/note | string | base export SetObjectView -> target 0x25140; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.50 |
| ./entries/159/match | string | fuzzy |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159/quality_class | string | fuzzy |
| ./entries/160 | object | 18 |
| ./entries/160/name | string | SetObjectFrame |
| ./entries/160/start | integer | 152332 |
| ./entries/160/end | integer | 152754 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.50 |
| ./entries/160/method | string | export-anchor-fuzzy |
| ./entries/160/quality | number | 0.7348 |
| ./entries/160/exact | boolean | false |
| ./entries/160/base_start | integer | 144808 |
| ./entries/160/base_end | integer | 145214 |
| ./entries/160/base_insns | integer | 126 |
| ./entries/160/target_insns | integer | 138 |
| ./entries/160/export_name_of_target | string | SetObjectFrame |
| ./entries/160/note | string | base export SetObjectFrame -> target 0x2530c; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.50 |
| ./entries/160/match | string | fuzzy |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160/quality_class | string | fuzzy |
| ./entries/161 | object | 18 |
| ./entries/161/name | string | SetObjectTransparency |
| ./entries/161/start | integer | 152880 |
| ./entries/161/end | integer | 153213 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.50 |
| ./entries/161/method | string | export-anchor-fuzzy |
| ./entries/161/quality | number | 0.7476 |
| ./entries/161/exact | boolean | false |
| ./entries/161/base_start | integer | 145340 |
| ./entries/161/base_end | integer | 145644 |
| ./entries/161/base_insns | integer | 98 |
| ./entries/161/target_insns | integer | 108 |
| ./entries/161/export_name_of_target | string | SetObjectTransparency |
| ./entries/161/note | string | base export SetObjectTransparency -> target 0x25530; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.50 |
| ./entries/161/match | string | fuzzy |
| ./entries/161/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/161/quality_class | string | fuzzy |
| ./entries/162 | object | 18 |
| ./entries/162/name | string | SetObjectBaseline |
| ./entries/162/start | integer | 153268 |
| ./entries/162/end | integer | 153330 |
| ./entries/162/kind | string | transferred |
| ./entries/162/source_version | string | 2.50 |
| ./entries/162/method | string | export-anchor-fuzzy |
| ./entries/162/quality | number | 0.7273 |
| ./entries/162/exact | boolean | false |
| ./entries/162/base_start | integer | 145700 |
| ./entries/162/base_end | integer | 145759 |
| ./entries/162/base_insns | integer | 21 |
| ./entries/162/target_insns | integer | 23 |
| ./entries/162/export_name_of_target | string | SetObjectBaseline |
| ./entries/162/note | string | base export SetObjectBaseline -> target 0x256b4; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.50 |
| ./entries/162/match | string | fuzzy |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162/quality_class | string | fuzzy |
| ./entries/163 | object | 18 |
| ./entries/163/name | string | SetCharacterBaseline |
| ./entries/163/start | integer | 153388 |
| ./entries/163/end | integer | 153459 |
| ./entries/163/kind | string | transferred |
| ./entries/163/source_version | string | 2.50 |
| ./entries/163/method | string | export-anchor-exact |
| ./entries/163/quality | integer | 1 |
| ./entries/163/exact | boolean | true |
| ./entries/163/base_start | integer | 145816 |
| ./entries/163/base_end | integer | 145887 |
| ./entries/163/base_insns | integer | 25 |
| ./entries/163/target_insns | integer | 25 |
| ./entries/163/export_name_of_target | string | SetCharacterBaseline |
| ./entries/163/note | string | base export SetCharacterBaseline -> target 0x2572c; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.50 |
| ./entries/163/match | string | exact |
| ./entries/163/boundary_source | string | matched instruction window |
| ./entries/163/quality_class | string | exact |
| ./entries/164 | object | 18 |
| ./entries/164/name | string | SetCharacterTransparency |
| ./entries/164/start | integer | 153580 |
| ./entries/164/end | integer | 153953 |
| ./entries/164/kind | string | transferred |
| ./entries/164/source_version | string | 2.50 |
| ./entries/164/method | string | export-anchor-fuzzy |
| ./entries/164/quality | number | 0.9919 |
| ./entries/164/exact | boolean | false |
| ./entries/164/base_start | integer | 146008 |
| ./entries/164/base_end | integer | 146381 |
| ./entries/164/base_insns | integer | 122 |
| ./entries/164/target_insns | integer | 124 |
| ./entries/164/export_name_of_target | string | SetCharacterTransparency |
| ./entries/164/note | string | base export SetCharacterTransparency -> target 0x257ec; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.50 |
| ./entries/164/match | string | fuzzy |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/164/quality_class | string | fuzzy |
| ./entries/165 | object | 18 |
| ./entries/165/name | string | AnimateCharacter |
| ./entries/165/start | integer | 153956 |
| ./entries/165/end | integer | 153986 |
| ./entries/165/kind | string | transferred |
| ./entries/165/source_version | string | 2.50 |
| ./entries/165/method | string | export-anchor-exact |
| ./entries/165/quality | integer | 1 |
| ./entries/165/exact | boolean | true |
| ./entries/165/base_start | integer | 146384 |
| ./entries/165/base_end | integer | 146414 |
| ./entries/165/base_insns | integer | 15 |
| ./entries/165/target_insns | integer | 15 |
| ./entries/165/export_name_of_target | string | AnimateCharacter |
| ./entries/165/note | string | base export AnimateCharacter -> target 0x25964; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.50 |
| ./entries/165/match | string | exact |
| ./entries/165/boundary_source | string | matched instruction window |
| ./entries/165/quality_class | string | exact |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | AnimateCharacter_body |
| ./entries/166/start | integer | 154156 |
| ./entries/166/end | integer | 154638 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.50 |
| ./entries/166/method | string | fuzzy |
| ./entries/166/quality | number | 0.9868 |
| ./entries/166/exact | boolean | false |
| ./entries/166/base_start | integer | 146584 |
| ./entries/166/base_end | integer | 147066 |
| ./entries/166/base_insns | integer | 149 |
| ./entries/166/target_insns | integer | 153 |
| ./entries/166/export_name_of_target | null |  |
| ./entries/166/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/166/origin_version | string | 2.50 |
| ./entries/166/match | string | fuzzy |
| ./entries/166/boundary_source | string | matched instruction window |
| ./entries/166/quality_class | string | fuzzy |
| ./entries/167 | object | 18 |
| ./entries/167/name | string | AnimateObject |
| ./entries/167/start | integer | 154740 |
| ./entries/167/end | integer | 155348 |
| ./entries/167/kind | string | transferred |
| ./entries/167/source_version | string | 2.50 |
| ./entries/167/method | string | export-anchor-fuzzy |
| ./entries/167/quality | number | 0.4097 |
| ./entries/167/exact | boolean | false |
| ./entries/167/base_start | integer | 147168 |
| ./entries/167/base_end | integer | 147743 |
| ./entries/167/base_insns | integer | 177 |
| ./entries/167/target_insns | integer | 194 |
| ./entries/167/export_name_of_target | string | AnimateObject |
| ./entries/167/note | string | base export AnimateObject -> target 0x25c74; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.50 |
| ./entries/167/match | string | fuzzy |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/167/quality_class | string | fuzzy |
| ./entries/168 | object | 18 |
| ./entries/168/name | string | MergeObject |
| ./entries/168/start | integer | 155456 |
| ./entries/168/end | integer | 155781 |
| ./entries/168/kind | string | transferred |
| ./entries/168/source_version | string | 2.50 |
| ./entries/168/method | string | export-anchor-fuzzy |
| ./entries/168/quality | number | 0.6632 |
| ./entries/168/exact | boolean | false |
| ./entries/168/base_start | integer | 147852 |
| ./entries/168/base_end | integer | 148163 |
| ./entries/168/base_insns | integer | 91 |
| ./entries/168/target_insns | integer | 102 |
| ./entries/168/export_name_of_target | string | MergeObject |
| ./entries/168/note | string | base export MergeObject -> target 0x25f40; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.50 |
| ./entries/168/match | string | fuzzy |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168/quality_class | string | fuzzy |
| ./entries/169 | object | 18 |
| ./entries/169/name | string | ObjectOff |
| ./entries/169/start | integer | 155820 |
| ./entries/169/end | integer | 155905 |
| ./entries/169/kind | string | transferred |
| ./entries/169/source_version | string | 2.50 |
| ./entries/169/method | string | export-anchor-fuzzy |
| ./entries/169/quality | number | 0.5484 |
| ./entries/169/exact | boolean | false |
| ./entries/169/base_start | integer | 148204 |
| ./entries/169/base_end | integer | 148283 |
| ./entries/169/base_insns | integer | 27 |
| ./entries/169/target_insns | integer | 35 |
| ./entries/169/export_name_of_target | string | ObjectOff |
| ./entries/169/note | string | base export ObjectOff -> target 0x260ac; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.50 |
| ./entries/169/match | string | fuzzy |
| ./entries/169/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/169/quality_class | string | fuzzy |
| ./entries/170 | object | 18 |
| ./entries/170/name | string | ObjectOn |
| ./entries/170/start | integer | 155944 |
| ./entries/170/end | integer | 156029 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.50 |
| ./entries/170/method | string | export-anchor-fuzzy |
| ./entries/170/quality | number | 0.5862 |
| ./entries/170/exact | boolean | false |
| ./entries/170/base_start | integer | 148320 |
| ./entries/170/base_end | integer | 148399 |
| ./entries/170/base_insns | integer | 27 |
| ./entries/170/target_insns | integer | 31 |
| ./entries/170/export_name_of_target | string | ObjectOn |
| ./entries/170/note | string | base export ObjectOn -> target 0x26128; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.50 |
| ./entries/170/match | string | fuzzy |
| ./entries/170/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/170/quality_class | string | fuzzy |
| ./entries/171 | object | 18 |
| ./entries/171/name | string | SetObjectGraphic |
| ./entries/171/start | integer | 156076 |
| ./entries/171/end | integer | 156240 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.50 |
| ./entries/171/method | string | export-anchor-fuzzy |
| ./entries/171/quality | number | 0.439 |
| ./entries/171/exact | boolean | false |
| ./entries/171/base_start | integer | 148444 |
| ./entries/171/base_end | integer | 148524 |
| ./entries/171/base_insns | integer | 27 |
| ./entries/171/target_insns | integer | 55 |
| ./entries/171/export_name_of_target | string | SetObjectGraphic |
| ./entries/171/note | string | base export SetObjectGraphic -> target 0x261ac; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.50 |
| ./entries/171/match | string | fuzzy |
| ./entries/171/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/171/quality_class | string | fuzzy |
| ./entries/172 | object | 18 |
| ./entries/172/name | string | GetObjectGraphic |
| ./entries/172/start | integer | 156288 |
| ./entries/172/end | integer | 156353 |
| ./entries/172/kind | string | transferred |
| ./entries/172/source_version | string | 2.50 |
| ./entries/172/method | string | export-anchor-fuzzy |
| ./entries/172/quality | number | 0.7083 |
| ./entries/172/exact | boolean | false |
| ./entries/172/base_start | integer | 148572 |
| ./entries/172/base_end | integer | 148633 |
| ./entries/172/base_insns | integer | 23 |
| ./entries/172/target_insns | integer | 25 |
| ./entries/172/export_name_of_target | string | GetObjectGraphic |
| ./entries/172/note | string | base export GetObjectGraphic -> target 0x26280; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.50 |
| ./entries/172/match | string | fuzzy |
| ./entries/172/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/172/quality_class | string | fuzzy |
| ./entries/173 | object | 18 |
| ./entries/173/name | string | AreObjectsColliding |
| ./entries/173/start | integer | 156404 |
| ./entries/173/end | integer | 157259 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.50 |
| ./entries/173/method | string | export-anchor-fuzzy |
| ./entries/173/quality | number | 0.5549 |
| ./entries/173/exact | boolean | false |
| ./entries/173/base_start | integer | 148684 |
| ./entries/173/base_end | integer | 149451 |
| ./entries/173/base_insns | integer | 234 |
| ./entries/173/target_insns | integer | 267 |
| ./entries/173/export_name_of_target | string | AreObjectsColliding |
| ./entries/173/note | string | base export AreObjectsColliding -> target 0x262f4; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.50 |
| ./entries/173/match | string | fuzzy |
| ./entries/173/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/173/quality_class | string | fuzzy |
| ./entries/174 | object | 18 |
| ./entries/174/name | string | AreCharObjColliding |
| ./entries/174/start | integer | 157344 |
| ./entries/174/end | integer | 159027 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.50 |
| ./entries/174/method | string | export-anchor-fuzzy |
| ./entries/174/quality | number | 0.5751 |
| ./entries/174/exact | boolean | false |
| ./entries/174/base_start | integer | 149536 |
| ./entries/174/base_end | integer | 151143 |
| ./entries/174/base_insns | integer | 488 |
| ./entries/174/target_insns | integer | 517 |
| ./entries/174/export_name_of_target | string | AreCharObjColliding |
| ./entries/174/note | string | base export AreCharObjColliding -> target 0x266a0; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.50 |
| ./entries/174/match | string | fuzzy |
| ./entries/174/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/174/quality_class | string | fuzzy |
| ./entries/175 | object | 18 |
| ./entries/175/name | string | AreCharactersColliding |
| ./entries/175/start | integer | 159108 |
| ./entries/175/end | integer | 159863 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.50 |
| ./entries/175/method | string | export-anchor-fuzzy |
| ./entries/175/quality | number | 0.9828 |
| ./entries/175/exact | boolean | false |
| ./entries/175/base_start | integer | 151224 |
| ./entries/175/base_end | integer | 151979 |
| ./entries/175/base_insns | integer | 233 |
| ./entries/175/target_insns | integer | 233 |
| ./entries/175/export_name_of_target | string | AreCharactersColliding |
| ./entries/175/note | string | base export AreCharactersColliding -> target 0x26d84; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.50 |
| ./entries/175/match | string | fuzzy |
| ./entries/175/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/175/quality_class | string | fuzzy |
| ./entries/176 | object | 18 |
| ./entries/176/name | string | Wait |
| ./entries/176/start | integer | 159864 |
| ./entries/176/end | integer | 159899 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.50 |
| ./entries/176/method | string | export-anchor-exact |
| ./entries/176/quality | integer | 1 |
| ./entries/176/exact | boolean | true |
| ./entries/176/base_start | integer | 151980 |
| ./entries/176/base_end | integer | 152015 |
| ./entries/176/base_insns | integer | 11 |
| ./entries/176/target_insns | integer | 11 |
| ./entries/176/export_name_of_target | string | Wait |
| ./entries/176/note | string | base export Wait -> target 0x27078; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.50 |
| ./entries/176/match | string | exact |
| ./entries/176/boundary_source | string | matched instruction window |
| ./entries/176/quality_class | string | exact |
| ./entries/177 | object | 18 |
| ./entries/177/name | string | WaitKey |
| ./entries/177/start | integer | 159900 |
| ./entries/177/end | integer | 159957 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.50 |
| ./entries/177/method | string | export-anchor-exact |
| ./entries/177/quality | integer | 1 |
| ./entries/177/exact | boolean | true |
| ./entries/177/base_start | integer | 152016 |
| ./entries/177/base_end | integer | 152073 |
| ./entries/177/base_insns | integer | 18 |
| ./entries/177/target_insns | integer | 18 |
| ./entries/177/export_name_of_target | string | WaitKey |
| ./entries/177/note | string | base export WaitKey -> target 0x2709c; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.50 |
| ./entries/177/match | string | exact |
| ./entries/177/boundary_source | string | matched instruction window |
| ./entries/177/quality_class | string | exact |
| ./entries/178 | object | 18 |
| ./entries/178/name | string | WaitMouseKey |
| ./entries/178/start | integer | 159960 |
| ./entries/178/end | integer | 160017 |
| ./entries/178/kind | string | transferred |
| ./entries/178/source_version | string | 2.50 |
| ./entries/178/method | string | export-anchor-exact |
| ./entries/178/quality | integer | 1 |
| ./entries/178/exact | boolean | true |
| ./entries/178/base_start | integer | 152076 |
| ./entries/178/base_end | integer | 152133 |
| ./entries/178/base_insns | integer | 18 |
| ./entries/178/target_insns | integer | 18 |
| ./entries/178/export_name_of_target | string | WaitMouseKey |
| ./entries/178/note | string | base export WaitMouseKey -> target 0x270d8; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.50 |
| ./entries/178/match | string | exact |
| ./entries/178/boundary_source | string | matched instruction window |
| ./entries/178/quality_class | string | exact |
| ./entries/179 | object | 18 |
| ./entries/179/name | string | StringToInt |
| ./entries/179/start | integer | 160020 |
| ./entries/179/end | integer | 160045 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.50 |
| ./entries/179/method | string | export-anchor-exact |
| ./entries/179/quality | integer | 1 |
| ./entries/179/exact | boolean | true |
| ./entries/179/base_start | integer | 152136 |
| ./entries/179/base_end | integer | 152161 |
| ./entries/179/base_insns | integer | 12 |
| ./entries/179/target_insns | integer | 12 |
| ./entries/179/export_name_of_target | string | StringToInt |
| ./entries/179/note | string | base export StringToInt -> target 0x27114; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.50 |
| ./entries/179/match | string | exact |
| ./entries/179/boundary_source | string | matched instruction window |
| ./entries/179/quality_class | string | exact |
| ./entries/180 | object | 18 |
| ./entries/180/name | string | StrGetCharAt |
| ./entries/180/start | integer | 160048 |
| ./entries/180/end | integer | 160101 |
| ./entries/180/kind | string | transferred |
| ./entries/180/source_version | string | 2.50 |
| ./entries/180/method | string | export-anchor-exact |
| ./entries/180/quality | integer | 1 |
| ./entries/180/exact | boolean | true |
| ./entries/180/base_start | integer | 152164 |
| ./entries/180/base_end | integer | 152217 |
| ./entries/180/base_insns | integer | 24 |
| ./entries/180/target_insns | integer | 24 |
| ./entries/180/export_name_of_target | string | StrGetCharAt |
| ./entries/180/note | string | base export StrGetCharAt -> target 0x27130; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.50 |
| ./entries/180/match | string | exact |
| ./entries/180/boundary_source | string | matched instruction window |
| ./entries/180/quality_class | string | exact |
| ./entries/181 | object | 13 |
| ./entries/181/name | string | StrSetCharAt |
| ./entries/181/start | integer | 160152 |
| ./entries/181/end | integer | 160252 |
| ./entries/181/kind | string | export-boundary |
| ./entries/181/source_version | string | 2.51 |
| ./entries/181/method | string | export-boundary |
| ./entries/181/quality | null |  |
| ./entries/181/exact | null |  |
| ./entries/181/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.51 |
| ./entries/181/match | string | export |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181/quality_class | string | boundary-only |
| ./entries/182 | object | 18 |
| ./entries/182/name | string | GetTime |
| ./entries/182/start | integer | 160288 |
| ./entries/182/end | integer | 160417 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.50 |
| ./entries/182/method | string | export-anchor-fuzzy |
| ./entries/182/quality | number | 0.9505 |
| ./entries/182/exact | boolean | false |
| ./entries/182/base_start | integer | 152256 |
| ./entries/182/base_end | integer | 152385 |
| ./entries/182/base_insns | integer | 48 |
| ./entries/182/target_insns | integer | 53 |
| ./entries/182/export_name_of_target | string | GetTime |
| ./entries/182/note | string | base export GetTime -> target 0x27220; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.50 |
| ./entries/182/match | string | fuzzy |
| ./entries/182/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/182/quality_class | string | fuzzy |
| ./entries/183 | object | 18 |
| ./entries/183/name | string | PlayFlic |
| ./entries/183/start | integer | 161272 |
| ./entries/183/end | integer | 162425 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.50 |
| ./entries/183/method | string | export-anchor-exact |
| ./entries/183/quality | integer | 1 |
| ./entries/183/exact | boolean | true |
| ./entries/183/base_start | integer | 153236 |
| ./entries/183/base_end | integer | 154389 |
| ./entries/183/base_insns | integer | 240 |
| ./entries/183/target_insns | integer | 240 |
| ./entries/183/export_name_of_target | string | PlayFlic |
| ./entries/183/note | string | base export PlayFlic -> target 0x275f8; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.50 |
| ./entries/183/match | string | exact |
| ./entries/183/boundary_source | string | matched instruction window |
| ./entries/183/quality_class | string | exact |
| ./entries/184 | object | 18 |
| ./entries/184/name | string | play_flc_file |
| ./entries/184/start | integer | 161272 |
| ./entries/184/end | integer | 162425 |
| ./entries/184/kind | string | transferred |
| ./entries/184/source_version | string | 2.50 |
| ./entries/184/method | string | export-anchor-exact |
| ./entries/184/quality | integer | 1 |
| ./entries/184/exact | boolean | true |
| ./entries/184/base_start | integer | 153236 |
| ./entries/184/base_end | integer | 154389 |
| ./entries/184/base_insns | integer | 240 |
| ./entries/184/target_insns | integer | 240 |
| ./entries/184/export_name_of_target | string | PlayFlic |
| ./entries/184/note | string | base export PlayFlic -> target 0x275f8; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.50 |
| ./entries/184/match | string | exact |
| ./entries/184/boundary_source | string | matched instruction window |
| ./entries/184/quality_class | string | exact |
| ./entries/185 | object | 18 |
| ./entries/185/name | string | PlayVideo |
| ./entries/185/start | integer | 162428 |
| ./entries/185/end | integer | 162445 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.50 |
| ./entries/185/method | string | export-anchor-exact |
| ./entries/185/quality | integer | 1 |
| ./entries/185/exact | boolean | true |
| ./entries/185/base_start | integer | 154392 |
| ./entries/185/base_end | integer | 154409 |
| ./entries/185/base_insns | integer | 8 |
| ./entries/185/target_insns | integer | 8 |
| ./entries/185/export_name_of_target | string | PlayVideo |
| ./entries/185/note | string | base export PlayVideo -> target 0x27a7c; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.50 |
| ./entries/185/match | string | exact |
| ./entries/185/boundary_source | string | matched instruction window |
| ./entries/185/quality_class | string | exact |
| ./entries/186 | object | 18 |
| ./entries/186/name | string | PlaySound |
| ./entries/186/start | integer | 162804 |
| ./entries/186/end | integer | 163273 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.50 |
| ./entries/186/method | string | export-anchor-exact |
| ./entries/186/quality | integer | 1 |
| ./entries/186/exact | boolean | true |
| ./entries/186/base_start | integer | 154768 |
| ./entries/186/base_end | integer | 155237 |
| ./entries/186/base_insns | integer | 147 |
| ./entries/186/target_insns | integer | 147 |
| ./entries/186/export_name_of_target | string | PlaySound |
| ./entries/186/note | string | base export PlaySound -> target 0x27bf4; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.50 |
| ./entries/186/match | string | exact |
| ./entries/186/boundary_source | string | matched instruction window |
| ./entries/186/quality_class | string | exact |
| ./entries/187 | object | 18 |
| ./entries/187/name | string | play_audio_clip_by_index |
| ./entries/187/start | integer | 162804 |
| ./entries/187/end | integer | 163273 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.50 |
| ./entries/187/method | string | export-anchor-exact |
| ./entries/187/quality | integer | 1 |
| ./entries/187/exact | boolean | true |
| ./entries/187/base_start | integer | 154768 |
| ./entries/187/base_end | integer | 155237 |
| ./entries/187/base_insns | integer | 147 |
| ./entries/187/target_insns | integer | 147 |
| ./entries/187/export_name_of_target | string | PlaySound |
| ./entries/187/note | string | base export PlaySound -> target 0x27bf4; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.50 |
| ./entries/187/match | string | exact |
| ./entries/187/boundary_source | string | matched instruction window |
| ./entries/187/quality_class | string | exact |
| ./entries/188 | object | 18 |
| ./entries/188/name | string | AddInventory |
| ./entries/188/start | integer | 163316 |
| ./entries/188/end | integer | 163505 |
| ./entries/188/kind | string | transferred |
| ./entries/188/source_version | string | 2.50 |
| ./entries/188/method | string | export-anchor-fuzzy |
| ./entries/188/quality | number | 0.9608 |
| ./entries/188/exact | boolean | false |
| ./entries/188/base_start | integer | 155280 |
| ./entries/188/base_end | integer | 155469 |
| ./entries/188/base_insns | integer | 51 |
| ./entries/188/target_insns | integer | 51 |
| ./entries/188/export_name_of_target | string | AddInventory |
| ./entries/188/note | string | base export AddInventory -> target 0x27df4; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.50 |
| ./entries/188/match | string | fuzzy |
| ./entries/188/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/188/quality_class | string | fuzzy |
| ./entries/189 | object | 18 |
| ./entries/189/name | string | add_inventory |
| ./entries/189/start | integer | 163316 |
| ./entries/189/end | integer | 163505 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.50 |
| ./entries/189/method | string | export-anchor-fuzzy |
| ./entries/189/quality | number | 0.9608 |
| ./entries/189/exact | boolean | false |
| ./entries/189/base_start | integer | 155280 |
| ./entries/189/base_end | integer | 155469 |
| ./entries/189/base_insns | integer | 51 |
| ./entries/189/target_insns | integer | 51 |
| ./entries/189/export_name_of_target | string | AddInventory |
| ./entries/189/note | string | base export AddInventory -> target 0x27df4; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.50 |
| ./entries/189/match | string | fuzzy |
| ./entries/189/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/189/quality_class | string | fuzzy |
| ./entries/190 | object | 18 |
| ./entries/190/name | string | LoseInventory |
| ./entries/190/start | integer | 163548 |
| ./entries/190/end | integer | 163928 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.50 |
| ./entries/190/method | string | export-anchor-fuzzy |
| ./entries/190/quality | number | 0.9384 |
| ./entries/190/exact | boolean | false |
| ./entries/190/base_start | integer | 155512 |
| ./entries/190/base_end | integer | 155892 |
| ./entries/190/base_insns | integer | 102 |
| ./entries/190/target_insns | integer | 109 |
| ./entries/190/export_name_of_target | string | LoseInventory |
| ./entries/190/note | string | base export LoseInventory -> target 0x27edc; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.50 |
| ./entries/190/match | string | fuzzy |
| ./entries/190/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/190/quality_class | string | fuzzy |
| ./entries/191 | object | 18 |
| ./entries/191/name | string | RunDialog |
| ./entries/191/start | integer | 164052 |
| ./entries/191/end | integer | 164153 |
| ./entries/191/kind | string | transferred |
| ./entries/191/source_version | string | 2.50 |
| ./entries/191/method | string | export-anchor-exact |
| ./entries/191/quality | integer | 1 |
| ./entries/191/exact | boolean | true |
| ./entries/191/base_start | integer | 156016 |
| ./entries/191/base_end | integer | 156117 |
| ./entries/191/base_insns | integer | 32 |
| ./entries/191/target_insns | integer | 32 |
| ./entries/191/export_name_of_target | string | RunDialog |
| ./entries/191/note | string | base export RunDialog -> target 0x280d4; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.50 |
| ./entries/191/match | string | exact |
| ./entries/191/boundary_source | string | matched instruction window |
| ./entries/191/quality_class | string | exact |
| ./entries/192 | object | 18 |
| ./entries/192/name | string | GetGUIAt |
| ./entries/192/start | integer | 164156 |
| ./entries/192/end | integer | 164599 |
| ./entries/192/kind | string | transferred |
| ./entries/192/source_version | string | 2.50 |
| ./entries/192/method | string | export-anchor-exact |
| ./entries/192/quality | integer | 1 |
| ./entries/192/exact | boolean | true |
| ./entries/192/base_start | integer | 156120 |
| ./entries/192/base_end | integer | 156563 |
| ./entries/192/base_insns | integer | 143 |
| ./entries/192/target_insns | integer | 143 |
| ./entries/192/export_name_of_target | string | GetGUIAt |
| ./entries/192/note | string | base export GetGUIAt -> target 0x2813c; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.50 |
| ./entries/192/match | string | exact |
| ./entries/192/boundary_source | string | matched instruction window |
| ./entries/192/quality_class | string | exact |
| ./entries/193 | object | 18 |
| ./entries/193/name | string | GetGUIObjectAt |
| ./entries/193/start | integer | 164600 |
| ./entries/193/end | integer | 164852 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.50 |
| ./entries/193/method | string | export-anchor-exact |
| ./entries/193/quality | integer | 1 |
| ./entries/193/exact | boolean | true |
| ./entries/193/base_start | integer | 156564 |
| ./entries/193/base_end | integer | 156816 |
| ./entries/193/base_insns | integer | 80 |
| ./entries/193/target_insns | integer | 80 |
| ./entries/193/export_name_of_target | string | GetGUIObjectAt |
| ./entries/193/note | string | base export GetGUIObjectAt -> target 0x282f8; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.50 |
| ./entries/193/match | string | exact |
| ./entries/193/boundary_source | string | matched instruction window |
| ./entries/193/quality_class | string | exact |
| ./entries/194 | object | 18 |
| ./entries/194/name | string | IsGUIOn |
| ./entries/194/start | integer | 164892 |
| ./entries/194/end | integer | 164977 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.50 |
| ./entries/194/method | string | export-anchor-exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 156856 |
| ./entries/194/base_end | integer | 156941 |
| ./entries/194/base_insns | integer | 28 |
| ./entries/194/target_insns | integer | 28 |
| ./entries/194/export_name_of_target | string | IsGUIOn |
| ./entries/194/note | string | base export IsGUIOn -> target 0x2841c; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.50 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/194/quality_class | string | exact |
| ./entries/195 | object | 18 |
| ./entries/195/name | string | isposinbox |
| ./entries/195/start | integer | 164980 |
| ./entries/195/end | integer | 165057 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.50 |
| ./entries/195/method | string | exact |
| ./entries/195/quality | integer | 1 |
| ./entries/195/exact | boolean | true |
| ./entries/195/base_start | integer | 156944 |
| ./entries/195/base_end | integer | 157021 |
| ./entries/195/base_insns | integer | 31 |
| ./entries/195/target_insns | integer | 31 |
| ./entries/195/export_name_of_target | null |  |
| ./entries/195/note | string |  |
| ./entries/195/origin_version | string | 2.50 |
| ./entries/195/match | string | exact |
| ./entries/195/boundary_source | string | matched instruction window |
| ./entries/195/quality_class | string | exact |
| ./entries/196 | object | 18 |
| ./entries/196/name | string | GetObjectAt |
| ./entries/196/start | integer | 165408 |
| ./entries/196/end | integer | 166063 |
| ./entries/196/kind | string | transferred |
| ./entries/196/source_version | string | 2.50 |
| ./entries/196/method | string | export-anchor-fuzzy |
| ./entries/196/quality | number | 0.393 |
| ./entries/196/exact | boolean | false |
| ./entries/196/base_start | integer | 157324 |
| ./entries/196/base_end | integer | 157713 |
| ./entries/196/base_insns | integer | 125 |
| ./entries/196/target_insns | integer | 216 |
| ./entries/196/export_name_of_target | string | GetObjectAt |
| ./entries/196/note | string | base export GetObjectAt -> target 0x28620; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.50 |
| ./entries/196/match | string | fuzzy |
| ./entries/196/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/196/quality_class | string | fuzzy |
| ./entries/197 | object | 18 |
| ./entries/197/name | string | RunObjectInteraction |
| ./entries/197/start | integer | 166136 |
| ./entries/197/end | integer | 166466 |
| ./entries/197/kind | string | transferred |
| ./entries/197/source_version | string | 2.50 |
| ./entries/197/method | string | export-anchor-fuzzy |
| ./entries/197/quality | number | 0.9804 |
| ./entries/197/exact | boolean | false |
| ./entries/197/base_start | integer | 157788 |
| ./entries/197/base_end | integer | 158118 |
| ./entries/197/base_insns | integer | 100 |
| ./entries/197/target_insns | integer | 104 |
| ./entries/197/export_name_of_target | string | RunObjectInteraction |
| ./entries/197/note | string | base export RunObjectInteraction -> target 0x288f8; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.50 |
| ./entries/197/match | string | fuzzy |
| ./entries/197/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197/quality_class | string | fuzzy |
| ./entries/198 | object | 18 |
| ./entries/198/name | string | GetCharacterAt |
| ./entries/198/start | integer | 167940 |
| ./entries/198/end | integer | 168005 |
| ./entries/198/kind | string | transferred |
| ./entries/198/source_version | string | 2.50 |
| ./entries/198/method | string | export-anchor-exact |
| ./entries/198/quality | integer | 1 |
| ./entries/198/exact | boolean | true |
| ./entries/198/base_start | integer | 159396 |
| ./entries/198/base_end | integer | 159461 |
| ./entries/198/base_insns | integer | 24 |
| ./entries/198/target_insns | integer | 24 |
| ./entries/198/export_name_of_target | string | GetCharacterAt |
| ./entries/198/note | string | base export GetCharacterAt -> target 0x29004; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.50 |
| ./entries/198/match | string | exact |
| ./entries/198/boundary_source | string | matched instruction window |
| ./entries/198/quality_class | string | exact |
| ./entries/199 | object | 18 |
| ./entries/199/name | string | RunCharacterInteraction |
| ./entries/199/start | integer | 168064 |
| ./entries/199/end | integer | 168346 |
| ./entries/199/kind | string | transferred |
| ./entries/199/source_version | string | 2.50 |
| ./entries/199/method | string | export-anchor-exact |
| ./entries/199/quality | integer | 1 |
| ./entries/199/exact | boolean | true |
| ./entries/199/base_start | integer | 159520 |
| ./entries/199/base_end | integer | 159802 |
| ./entries/199/base_insns | integer | 81 |
| ./entries/199/target_insns | integer | 81 |
| ./entries/199/export_name_of_target | string | RunCharacterInteraction |
| ./entries/199/note | string | base export RunCharacterInteraction -> target 0x29080; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.50 |
| ./entries/199/match | string | exact |
| ./entries/199/boundary_source | string | matched instruction window |
| ./entries/199/quality_class | string | exact |
| ./entries/200 | object | 18 |
| ./entries/200/name | string | GetObjectX |
| ./entries/200/start | integer | 168448 |
| ./entries/200/end | integer | 168509 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.50 |
| ./entries/200/method | string | export-anchor-fuzzy |
| ./entries/200/quality | number | 0.6538 |
| ./entries/200/exact | boolean | false |
| ./entries/200/base_start | integer | 159904 |
| ./entries/200/base_end | integer | 159965 |
| ./entries/200/base_insns | integer | 23 |
| ./entries/200/target_insns | integer | 29 |
| ./entries/200/export_name_of_target | string | GetObjectX |
| ./entries/200/note | string | base export GetObjectX -> target 0x29200; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.50 |
| ./entries/200/match | string | fuzzy |
| ./entries/200/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/200/quality_class | string | fuzzy |
| ./entries/201 | object | 18 |
| ./entries/201/name | string | GetObjectY |
| ./entries/201/start | integer | 168548 |
| ./entries/201/end | integer | 168613 |
| ./entries/201/kind | string | transferred |
| ./entries/201/source_version | string | 2.50 |
| ./entries/201/method | string | export-anchor-fuzzy |
| ./entries/201/quality | number | 0.6415 |
| ./entries/201/exact | boolean | false |
| ./entries/201/base_start | integer | 160004 |
| ./entries/201/base_end | integer | 160065 |
| ./entries/201/base_insns | integer | 23 |
| ./entries/201/target_insns | integer | 30 |
| ./entries/201/export_name_of_target | string | GetObjectY |
| ./entries/201/note | string | base export GetObjectY -> target 0x29264; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.50 |
| ./entries/201/match | string | fuzzy |
| ./entries/201/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/201/quality_class | string | fuzzy |
| ./entries/202 | object | 18 |
| ./entries/202/name | string | IsObjectAnimating |
| ./entries/202/start | integer | 168656 |
| ./entries/202/end | integer | 168725 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.50 |
| ./entries/202/method | string | export-anchor-fuzzy |
| ./entries/202/quality | number | 0.6667 |
| ./entries/202/exact | boolean | false |
| ./entries/202/base_start | integer | 160108 |
| ./entries/202/base_end | integer | 160177 |
| ./entries/202/base_insns | integer | 25 |
| ./entries/202/target_insns | integer | 32 |
| ./entries/202/export_name_of_target | string | IsObjectAnimating |
| ./entries/202/note | string | base export IsObjectAnimating -> target 0x292d0; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.50 |
| ./entries/202/match | string | fuzzy |
| ./entries/202/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/202/quality_class | string | fuzzy |
| ./entries/203 | object | 18 |
| ./entries/203/name | string | IsObjectMoving |
| ./entries/203/start | integer | 168768 |
| ./entries/203/end | integer | 168841 |
| ./entries/203/kind | string | transferred |
| ./entries/203/source_version | string | 2.50 |
| ./entries/203/method | string | export-anchor-fuzzy |
| ./entries/203/quality | number | 0.6667 |
| ./entries/203/exact | boolean | false |
| ./entries/203/base_start | integer | 160220 |
| ./entries/203/base_end | integer | 160289 |
| ./entries/203/base_insns | integer | 25 |
| ./entries/203/target_insns | integer | 32 |
| ./entries/203/export_name_of_target | string | IsObjectMoving |
| ./entries/203/note | string | base export IsObjectMoving -> target 0x29340; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.50 |
| ./entries/203/match | string | fuzzy |
| ./entries/203/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/203/quality_class | string | fuzzy |
| ./entries/204 | object | 18 |
| ./entries/204/name | string | MoveCharacter_body |
| ./entries/204/start | integer | 169304 |
| ./entries/204/end | integer | 169720 |
| ./entries/204/kind | string | transferred |
| ./entries/204/source_version | string | 2.50 |
| ./entries/204/method | string | fuzzy |
| ./entries/204/quality | number | 0.9579 |
| ./entries/204/exact | boolean | false |
| ./entries/204/base_start | integer | 160716 |
| ./entries/204/base_end | integer | 161095 |
| ./entries/204/base_insns | integer | 125 |
| ./entries/204/target_insns | integer | 136 |
| ./entries/204/export_name_of_target | null |  |
| ./entries/204/note | string | best similarity over ret-bounded windows at function starts (margin 0.6299) |
| ./entries/204/origin_version | string | 2.50 |
| ./entries/204/match | string | fuzzy |
| ./entries/204/boundary_source | string | matched instruction window |
| ./entries/204/quality_class | string | fuzzy |
| ./entries/205 | object | 18 |
| ./entries/205/name | string | RunHotspotInteraction |
| ./entries/205/start | integer | 169724 |
| ./entries/205/end | integer | 170098 |
| ./entries/205/kind | string | transferred |
| ./entries/205/source_version | string | 2.50 |
| ./entries/205/method | string | export-anchor-fuzzy |
| ./entries/205/quality | number | 0.9825 |
| ./entries/205/exact | boolean | false |
| ./entries/205/base_start | integer | 161096 |
| ./entries/205/base_end | integer | 161470 |
| ./entries/205/base_insns | integer | 114 |
| ./entries/205/target_insns | integer | 114 |
| ./entries/205/export_name_of_target | string | RunHotspotInteraction |
| ./entries/205/note | string | base export RunHotspotInteraction -> target 0x296fc; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.50 |
| ./entries/205/match | string | fuzzy |
| ./entries/205/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/205/quality_class | string | fuzzy |
| ./entries/206 | object | 18 |
| ./entries/206/name | string | ProcessClick |
| ./entries/206/start | integer | 170100 |
| ./entries/206/end | integer | 170457 |
| ./entries/206/kind | string | transferred |
| ./entries/206/source_version | string | 2.50 |
| ./entries/206/method | string | export-anchor-fuzzy |
| ./entries/206/quality | number | 0.8 |
| ./entries/206/exact | boolean | false |
| ./entries/206/base_start | integer | 161472 |
| ./entries/206/base_end | integer | 161780 |
| ./entries/206/base_insns | integer | 100 |
| ./entries/206/target_insns | integer | 115 |
| ./entries/206/export_name_of_target | string | ProcessClick |
| ./entries/206/note | string | base export ProcessClick -> target 0x29874; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.50 |
| ./entries/206/match | string | fuzzy |
| ./entries/206/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/206/quality_class | string | fuzzy |
| ./entries/207 | object | 13 |
| ./entries/207/name | string | IsInteractionAvailable |
| ./entries/207/start | integer | 170460 |
| ./entries/207/end | integer | 170689 |
| ./entries/207/kind | string | export-boundary |
| ./entries/207/source_version | string | 2.51 |
| ./entries/207/method | string | export-boundary |
| ./entries/207/quality | null |  |
| ./entries/207/exact | null |  |
| ./entries/207/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.51 |
| ./entries/207/match | string | export |
| ./entries/207/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/207/quality_class | string | boundary-only |
| ./entries/208 | object | 18 |
| ./entries/208/name | string | RemoveWalkableArea |
| ./entries/208/start | integer | 171840 |
| ./entries/208/end | integer | 171904 |
| ./entries/208/kind | string | transferred |
| ./entries/208/source_version | string | 2.50 |
| ./entries/208/method | string | export-anchor-fuzzy |
| ./entries/208/quality | number | 0.95 |
| ./entries/208/exact | boolean | false |
| ./entries/208/base_start | integer | 162932 |
| ./entries/208/base_end | integer | 162996 |
| ./entries/208/base_insns | integer | 20 |
| ./entries/208/target_insns | integer | 20 |
| ./entries/208/export_name_of_target | string | RemoveWalkableArea |
| ./entries/208/note | string | base export RemoveWalkableArea -> target 0x29f40; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.50 |
| ./entries/208/match | string | fuzzy |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208/quality_class | string | fuzzy |
| ./entries/209 | object | 18 |
| ./entries/209/name | string | RestoreWalkableArea |
| ./entries/209/start | integer | 171968 |
| ./entries/209/end | integer | 172032 |
| ./entries/209/kind | string | transferred |
| ./entries/209/source_version | string | 2.50 |
| ./entries/209/method | string | export-anchor-fuzzy |
| ./entries/209/quality | number | 0.95 |
| ./entries/209/exact | boolean | false |
| ./entries/209/base_start | integer | 163060 |
| ./entries/209/base_end | integer | 163124 |
| ./entries/209/base_insns | integer | 20 |
| ./entries/209/target_insns | integer | 20 |
| ./entries/209/export_name_of_target | string | RestoreWalkableArea |
| ./entries/209/note | string | base export RestoreWalkableArea -> target 0x29fc0; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.50 |
| ./entries/209/match | string | fuzzy |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209/quality_class | string | fuzzy |
| ./entries/210 | object | 18 |
| ./entries/210/name | string | DisableHotspot |
| ./entries/210/start | integer | 172076 |
| ./entries/210/end | integer | 172135 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.50 |
| ./entries/210/method | string | export-anchor-exact |
| ./entries/210/quality | integer | 1 |
| ./entries/210/exact | boolean | true |
| ./entries/210/base_start | integer | 163168 |
| ./entries/210/base_end | integer | 163227 |
| ./entries/210/base_insns | integer | 19 |
| ./entries/210/target_insns | integer | 19 |
| ./entries/210/export_name_of_target | string | DisableHotspot |
| ./entries/210/note | string | base export DisableHotspot -> target 0x2a02c; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.50 |
| ./entries/210/match | string | exact |
| ./entries/210/boundary_source | string | matched instruction window |
| ./entries/210/quality_class | string | exact |
| ./entries/211 | object | 18 |
| ./entries/211/name | string | EnableHotspot |
| ./entries/211/start | integer | 172180 |
| ./entries/211/end | integer | 172239 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.50 |
| ./entries/211/method | string | export-anchor-exact |
| ./entries/211/quality | integer | 1 |
| ./entries/211/exact | boolean | true |
| ./entries/211/base_start | integer | 163272 |
| ./entries/211/base_end | integer | 163331 |
| ./entries/211/base_insns | integer | 19 |
| ./entries/211/target_insns | integer | 19 |
| ./entries/211/export_name_of_target | string | EnableHotspot |
| ./entries/211/note | string | base export EnableHotspot -> target 0x2a094; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.50 |
| ./entries/211/match | string | exact |
| ./entries/211/boundary_source | string | matched instruction window |
| ./entries/211/quality_class | string | exact |
| ./entries/212 | object | 18 |
| ./entries/212/name | string | SetWalkBehindBase |
| ./entries/212/start | integer | 172296 |
| ./entries/212/end | integer | 172367 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.50 |
| ./entries/212/method | string | export-anchor-fuzzy |
| ./entries/212/quality | number | 0.8627 |
| ./entries/212/exact | boolean | false |
| ./entries/212/base_start | integer | 163388 |
| ./entries/212/base_end | integer | 163459 |
| ./entries/212/base_insns | integer | 22 |
| ./entries/212/target_insns | integer | 29 |
| ./entries/212/export_name_of_target | string | SetWalkBehindBase |
| ./entries/212/note | string | base export SetWalkBehindBase -> target 0x2a108; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.50 |
| ./entries/212/match | string | fuzzy |
| ./entries/212/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/212/quality_class | string | fuzzy |
| ./entries/213 | object | 18 |
| ./entries/213/name | string | FlipScreen |
| ./entries/213/start | integer | 172404 |
| ./entries/213/end | integer | 172452 |
| ./entries/213/kind | string | transferred |
| ./entries/213/source_version | string | 2.50 |
| ./entries/213/method | string | export-anchor-exact |
| ./entries/213/quality | integer | 1 |
| ./entries/213/exact | boolean | true |
| ./entries/213/base_start | integer | 163496 |
| ./entries/213/base_end | integer | 163544 |
| ./entries/213/base_insns | integer | 17 |
| ./entries/213/target_insns | integer | 17 |
| ./entries/213/export_name_of_target | string | FlipScreen |
| ./entries/213/note | string | base export FlipScreen -> target 0x2a174; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.50 |
| ./entries/213/match | string | exact |
| ./entries/213/boundary_source | string | matched instruction window |
| ./entries/213/quality_class | string | exact |
| ./entries/214 | object | 18 |
| ./entries/214/name | string | StopMusic |
| ./entries/214/start | integer | 172456 |
| ./entries/214/end | integer | 172648 |
| ./entries/214/kind | string | transferred |
| ./entries/214/source_version | string | 2.50 |
| ./entries/214/method | string | export-anchor-exact |
| ./entries/214/quality | integer | 1 |
| ./entries/214/exact | boolean | true |
| ./entries/214/base_start | integer | 163548 |
| ./entries/214/base_end | integer | 163740 |
| ./entries/214/base_insns | integer | 42 |
| ./entries/214/target_insns | integer | 42 |
| ./entries/214/export_name_of_target | string | StopMusic |
| ./entries/214/note | string | base export StopMusic -> target 0x2a1a8; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.50 |
| ./entries/214/match | string | exact |
| ./entries/214/boundary_source | string | matched instruction window |
| ./entries/214/quality_class | string | exact |
| ./entries/215 | object | 18 |
| ./entries/215/name | string | IsMusicPlaying |
| ./entries/215/start | integer | 172652 |
| ./entries/215/end | integer | 172809 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.50 |
| ./entries/215/method | string | export-anchor-exact |
| ./entries/215/quality | integer | 1 |
| ./entries/215/exact | boolean | true |
| ./entries/215/base_start | integer | 163744 |
| ./entries/215/base_end | integer | 163901 |
| ./entries/215/base_insns | integer | 50 |
| ./entries/215/target_insns | integer | 50 |
| ./entries/215/export_name_of_target | string | IsMusicPlaying |
| ./entries/215/note | string | base export IsMusicPlaying -> target 0x2a26c; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.50 |
| ./entries/215/match | string | exact |
| ./entries/215/boundary_source | string | matched instruction window |
| ./entries/215/quality_class | string | exact |
| ./entries/216 | object | 18 |
| ./entries/216/name | string | SeekMODPattern |
| ./entries/216/start | integer | 172812 |
| ./entries/216/end | integer | 172848 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.50 |
| ./entries/216/method | string | export-anchor-exact |
| ./entries/216/quality | integer | 1 |
| ./entries/216/exact | boolean | true |
| ./entries/216/base_start | integer | 163904 |
| ./entries/216/base_end | integer | 163940 |
| ./entries/216/base_insns | integer | 14 |
| ./entries/216/target_insns | integer | 14 |
| ./entries/216/export_name_of_target | string | SeekMODPattern |
| ./entries/216/note | string | base export SeekMODPattern -> target 0x2a30c; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.50 |
| ./entries/216/match | string | exact |
| ./entries/216/boundary_source | string | matched instruction window |
| ./entries/216/quality_class | string | exact |
| ./entries/217 | object | 18 |
| ./entries/217/name | string | SeekMP3PosMillis |
| ./entries/217/start | integer | 172852 |
| ./entries/217/end | integer | 172912 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.50 |
| ./entries/217/method | string | export-anchor-exact |
| ./entries/217/quality | integer | 1 |
| ./entries/217/exact | boolean | true |
| ./entries/217/base_start | integer | 163944 |
| ./entries/217/base_end | integer | 164004 |
| ./entries/217/base_insns | integer | 21 |
| ./entries/217/target_insns | integer | 21 |
| ./entries/217/export_name_of_target | string | SeekMP3PosMillis |
| ./entries/217/note | string | base export SeekMP3PosMillis -> target 0x2a334; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.50 |
| ./entries/217/match | string | exact |
| ./entries/217/boundary_source | string | matched instruction window |
| ./entries/217/quality_class | string | exact |
| ./entries/218 | object | 18 |
| ./entries/218/name | string | GetMP3PosMillis |
| ./entries/218/start | integer | 172916 |
| ./entries/218/end | integer | 173001 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.50 |
| ./entries/218/method | string | export-anchor-exact |
| ./entries/218/quality | integer | 1 |
| ./entries/218/exact | boolean | true |
| ./entries/218/base_start | integer | 164008 |
| ./entries/218/base_end | integer | 164093 |
| ./entries/218/base_insns | integer | 29 |
| ./entries/218/target_insns | integer | 29 |
| ./entries/218/export_name_of_target | string | GetMP3PosMillis |
| ./entries/218/note | string | base export GetMP3PosMillis -> target 0x2a374; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.50 |
| ./entries/218/match | string | exact |
| ./entries/218/boundary_source | string | matched instruction window |
| ./entries/218/quality_class | string | exact |
| ./entries/219 | object | 18 |
| ./entries/219/name | string | SeekMIDIPosition |
| ./entries/219/start | integer | 173004 |
| ./entries/219/end | integer | 173029 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.50 |
| ./entries/219/method | string | export-anchor-exact |
| ./entries/219/quality | integer | 1 |
| ./entries/219/exact | boolean | true |
| ./entries/219/base_start | integer | 164096 |
| ./entries/219/base_end | integer | 164121 |
| ./entries/219/base_insns | integer | 10 |
| ./entries/219/target_insns | integer | 10 |
| ./entries/219/export_name_of_target | string | SeekMIDIPosition |
| ./entries/219/note | string | base export SeekMIDIPosition -> target 0x2a3cc; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.50 |
| ./entries/219/match | string | exact |
| ./entries/219/boundary_source | string | matched instruction window |
| ./entries/219/quality_class | string | exact |
| ./entries/220 | object | 18 |
| ./entries/220/name | string | GetMIDIPosition |
| ./entries/220/start | integer | 173032 |
| ./entries/220/end | integer | 173081 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.50 |
| ./entries/220/method | string | export-anchor-exact |
| ./entries/220/quality | integer | 1 |
| ./entries/220/exact | boolean | true |
| ./entries/220/base_start | integer | 164124 |
| ./entries/220/base_end | integer | 164173 |
| ./entries/220/base_insns | integer | 17 |
| ./entries/220/target_insns | integer | 17 |
| ./entries/220/export_name_of_target | string | GetMIDIPosition |
| ./entries/220/note | string | base export GetMIDIPosition -> target 0x2a3e8; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.50 |
| ./entries/220/match | string | exact |
| ./entries/220/boundary_source | string | matched instruction window |
| ./entries/220/quality_class | string | exact |
| ./entries/221 | object | 18 |
| ./entries/221/name | string | SetMusicVolume_body |
| ./entries/221/start | integer | 173084 |
| ./entries/221/end | integer | 173327 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.50 |
| ./entries/221/method | string | fuzzy |
| ./entries/221/quality | number | 0.9787 |
| ./entries/221/exact | boolean | false |
| ./entries/221/base_start | integer | 164176 |
| ./entries/221/base_end | integer | 164403 |
| ./entries/221/base_insns | integer | 69 |
| ./entries/221/target_insns | integer | 72 |
| ./entries/221/export_name_of_target | null |  |
| ./entries/221/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/221/origin_version | string | 2.50 |
| ./entries/221/match | string | fuzzy |
| ./entries/221/boundary_source | string | matched instruction window |
| ./entries/221/quality_class | string | fuzzy |
| ./entries/222 | object | 18 |
| ./entries/222/name | string | SetMusicVolume |
| ./entries/222/start | integer | 173392 |
| ./entries/222/end | integer | 173439 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.50 |
| ./entries/222/method | string | export-anchor-fuzzy |
| ./entries/222/quality | number | 0.9143 |
| ./entries/222/exact | boolean | false |
| ./entries/222/base_start | integer | 164468 |
| ./entries/222/base_end | integer | 164515 |
| ./entries/222/base_insns | integer | 16 |
| ./entries/222/target_insns | integer | 19 |
| ./entries/222/export_name_of_target | string | SetMusicVolume |
| ./entries/222/note | string | base export SetMusicVolume -> target 0x2a550; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.50 |
| ./entries/222/match | string | fuzzy |
| ./entries/222/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/222/quality_class | string | fuzzy |
| ./entries/223 | object | 18 |
| ./entries/223/name | string | SetMusicMasterVolume |
| ./entries/223/start | integer | 173500 |
| ./entries/223/end | integer | 173560 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.50 |
| ./entries/223/method | string | export-anchor-exact |
| ./entries/223/quality | integer | 1 |
| ./entries/223/exact | boolean | true |
| ./entries/223/base_start | integer | 164576 |
| ./entries/223/base_end | integer | 164636 |
| ./entries/223/base_insns | integer | 21 |
| ./entries/223/target_insns | integer | 21 |
| ./entries/223/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/223/note | string | base export SetMusicMasterVolume -> target 0x2a5bc; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.50 |
| ./entries/223/match | string | exact |
| ./entries/223/boundary_source | string | matched instruction window |
| ./entries/223/quality_class | string | exact |
| ./entries/224 | object | 18 |
| ./entries/224/name | string | SetSoundVolume |
| ./entries/224/start | integer | 173616 |
| ./entries/224/end | integer | 173724 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.50 |
| ./entries/224/method | string | export-anchor-exact |
| ./entries/224/quality | integer | 1 |
| ./entries/224/exact | boolean | true |
| ./entries/224/base_start | integer | 164692 |
| ./entries/224/base_end | integer | 164800 |
| ./entries/224/base_insns | integer | 39 |
| ./entries/224/target_insns | integer | 39 |
| ./entries/224/export_name_of_target | string | SetSoundVolume |
| ./entries/224/note | string | base export SetSoundVolume -> target 0x2a630; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.50 |
| ./entries/224/match | string | exact |
| ./entries/224/boundary_source | string | matched instruction window |
| ./entries/224/quality_class | string | exact |
| ./entries/225 | object | 18 |
| ./entries/225/name | string | GetCurrentMusic |
| ./entries/225/start | integer | 173728 |
| ./entries/225/end | integer | 173745 |
| ./entries/225/kind | string | transferred |
| ./entries/225/source_version | string | 2.50 |
| ./entries/225/method | string | export-anchor-exact |
| ./entries/225/quality | integer | 1 |
| ./entries/225/exact | boolean | true |
| ./entries/225/base_start | integer | 164804 |
| ./entries/225/base_end | integer | 164821 |
| ./entries/225/base_insns | integer | 8 |
| ./entries/225/target_insns | integer | 8 |
| ./entries/225/export_name_of_target | string | GetCurrentMusic |
| ./entries/225/note | string | base export GetCurrentMusic -> target 0x2a6a0; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.50 |
| ./entries/225/match | string | exact |
| ./entries/225/boundary_source | string | matched instruction window |
| ./entries/225/quality_class | string | exact |
| ./entries/226 | object | 18 |
| ./entries/226/name | string | SetMusicRepeat |
| ./entries/226/start | integer | 173748 |
| ./entries/226/end | integer | 173760 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.50 |
| ./entries/226/method | string | export-anchor-exact |
| ./entries/226/quality | integer | 1 |
| ./entries/226/exact | boolean | true |
| ./entries/226/base_start | integer | 164824 |
| ./entries/226/base_end | integer | 164836 |
| ./entries/226/base_insns | integer | 6 |
| ./entries/226/target_insns | integer | 6 |
| ./entries/226/export_name_of_target | string | SetMusicRepeat |
| ./entries/226/note | string | base export SetMusicRepeat -> target 0x2a6b4; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.50 |
| ./entries/226/match | string | exact |
| ./entries/226/boundary_source | string | matched instruction window |
| ./entries/226/quality_class | string | exact |
| ./entries/227 | object | 18 |
| ./entries/227/name | string | PlayMP3File |
| ./entries/227/start | integer | 173844 |
| ./entries/227/end | integer | 174046 |
| ./entries/227/kind | string | transferred |
| ./entries/227/source_version | string | 2.50 |
| ./entries/227/method | string | export-anchor-exact |
| ./entries/227/quality | integer | 1 |
| ./entries/227/exact | boolean | true |
| ./entries/227/base_start | integer | 164920 |
| ./entries/227/base_end | integer | 165122 |
| ./entries/227/base_insns | integer | 58 |
| ./entries/227/target_insns | integer | 58 |
| ./entries/227/export_name_of_target | string | PlayMP3File |
| ./entries/227/note | string | base export PlayMP3File -> target 0x2a714; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.50 |
| ./entries/227/match | string | exact |
| ./entries/227/boundary_source | string | matched instruction window |
| ./entries/227/quality_class | string | exact |
| ./entries/228 | object | 18 |
| ./entries/228/name | string | PlayMusic |
| ./entries/228/start | integer | 174220 |
| ./entries/228/end | integer | 174949 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.50 |
| ./entries/228/method | string | export-anchor-fuzzy |
| ./entries/228/quality | number | 0.9929 |
| ./entries/228/exact | boolean | false |
| ./entries/228/base_start | integer | 165296 |
| ./entries/228/base_end | integer | 166025 |
| ./entries/228/base_insns | integer | 209 |
| ./entries/228/target_insns | integer | 212 |
| ./entries/228/export_name_of_target | string | PlayMusic |
| ./entries/228/note | string | base export PlayMusic -> target 0x2a88c; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.50 |
| ./entries/228/match | string | fuzzy |
| ./entries/228/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/228/quality_class | string | fuzzy |
| ./entries/229 | object | 18 |
| ./entries/229/name | string | SetPlayerCharacter |
| ./entries/229/start | integer | 175000 |
| ./entries/229/end | integer | 175129 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.50 |
| ./entries/229/method | string | export-anchor-fuzzy |
| ./entries/229/quality | number | 0.9213 |
| ./entries/229/exact | boolean | false |
| ./entries/229/base_start | integer | 166076 |
| ./entries/229/base_end | integer | 166205 |
| ./entries/229/base_insns | integer | 41 |
| ./entries/229/target_insns | integer | 48 |
| ./entries/229/export_name_of_target | string | SetPlayerCharacter |
| ./entries/229/note | string | base export SetPlayerCharacter -> target 0x2ab98; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.50 |
| ./entries/229/match | string | fuzzy |
| ./entries/229/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/229/quality_class | string | fuzzy |
| ./entries/230 | object | 18 |
| ./entries/230/name | string | FollowCharacterEx |
| ./entries/230/start | integer | 175176 |
| ./entries/230/end | integer | 175337 |
| ./entries/230/kind | string | transferred |
| ./entries/230/source_version | string | 2.50 |
| ./entries/230/method | string | export-anchor-exact |
| ./entries/230/quality | integer | 1 |
| ./entries/230/exact | boolean | true |
| ./entries/230/base_start | integer | 166252 |
| ./entries/230/base_end | integer | 166413 |
| ./entries/230/base_insns | integer | 55 |
| ./entries/230/target_insns | integer | 55 |
| ./entries/230/export_name_of_target | string | FollowCharacterEx |
| ./entries/230/note | string | base export FollowCharacterEx -> target 0x2ac48; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.50 |
| ./entries/230/match | string | exact |
| ./entries/230/boundary_source | string | matched instruction window |
| ./entries/230/quality_class | string | exact |
| ./entries/231 | object | 18 |
| ./entries/231/name | string | FollowCharacter |
| ./entries/231/start | integer | 175340 |
| ./entries/231/end | integer | 175364 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.50 |
| ./entries/231/method | string | export-anchor-exact |
| ./entries/231/quality | integer | 1 |
| ./entries/231/exact | boolean | true |
| ./entries/231/base_start | integer | 166416 |
| ./entries/231/base_end | integer | 166440 |
| ./entries/231/base_insns | integer | 12 |
| ./entries/231/target_insns | integer | 12 |
| ./entries/231/export_name_of_target | string | FollowCharacter |
| ./entries/231/note | string | base export FollowCharacter -> target 0x2acec; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.50 |
| ./entries/231/match | string | exact |
| ./entries/231/boundary_source | string | matched instruction window |
| ./entries/231/quality_class | string | exact |
| ./entries/232 | object | 18 |
| ./entries/232/name | string | SetCharacterIgnoreLight |
| ./entries/232/start | integer | 175420 |
| ./entries/232/end | integer | 175606 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.50 |
| ./entries/232/method | string | export-anchor-fuzzy |
| ./entries/232/quality | number | 0.9921 |
| ./entries/232/exact | boolean | false |
| ./entries/232/base_start | integer | 166496 |
| ./entries/232/base_end | integer | 166682 |
| ./entries/232/base_insns | integer | 63 |
| ./entries/232/target_insns | integer | 64 |
| ./entries/232/export_name_of_target | string | SetCharacterIgnoreLight |
| ./entries/232/note | string | base export SetCharacterIgnoreLight -> target 0x2ad3c; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.50 |
| ./entries/232/match | string | fuzzy |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/232/quality_class | string | fuzzy |
| ./entries/233 | object | 18 |
| ./entries/233/name | string | SetCharacterProperty |
| ./entries/233/start | integer | 175708 |
| ./entries/233/end | integer | 175928 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.50 |
| ./entries/233/method | string | export-anchor-exact |
| ./entries/233/quality | integer | 1 |
| ./entries/233/exact | boolean | true |
| ./entries/233/base_start | integer | 166784 |
| ./entries/233/base_end | integer | 167004 |
| ./entries/233/base_insns | integer | 76 |
| ./entries/233/target_insns | integer | 76 |
| ./entries/233/export_name_of_target | string | SetCharacterProperty |
| ./entries/233/note | string | base export SetCharacterProperty -> target 0x2ae5c; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.50 |
| ./entries/233/match | string | exact |
| ./entries/233/boundary_source | string | matched instruction window |
| ./entries/233/quality_class | string | exact |
| ./entries/234 | object | 18 |
| ./entries/234/name | string | QuitGame |
| ./entries/234/start | integer | 175948 |
| ./entries/234/end | integer | 176002 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.50 |
| ./entries/234/method | string | export-anchor-fuzzy |
| ./entries/234/quality | number | 0.8372 |
| ./entries/234/exact | boolean | false |
| ./entries/234/base_start | integer | 167024 |
| ./entries/234/base_end | integer | 167078 |
| ./entries/234/base_insns | integer | 18 |
| ./entries/234/target_insns | integer | 25 |
| ./entries/234/export_name_of_target | string | QuitGame |
| ./entries/234/note | string | base export QuitGame -> target 0x2af4c; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.50 |
| ./entries/234/match | string | fuzzy |
| ./entries/234/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/234/quality_class | string | fuzzy |
| ./entries/235 | object | 18 |
| ./entries/235/name | string | InputBox |
| ./entries/235/start | integer | 176004 |
| ./entries/235/end | integer | 176067 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.50 |
| ./entries/235/method | string | export-anchor-exact |
| ./entries/235/quality | integer | 1 |
| ./entries/235/exact | boolean | true |
| ./entries/235/base_start | integer | 167080 |
| ./entries/235/base_end | integer | 167143 |
| ./entries/235/base_insns | integer | 21 |
| ./entries/235/target_insns | integer | 21 |
| ./entries/235/export_name_of_target | string | InputBox |
| ./entries/235/note | string | base export InputBox -> target 0x2af84; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.50 |
| ./entries/235/match | string | exact |
| ./entries/235/boundary_source | string | matched instruction window |
| ./entries/235/quality_class | string | exact |
| ./entries/236 | object | 18 |
| ./entries/236/name | string | SaidUnknownWord |
| ./entries/236/start | integer | 176220 |
| ./entries/236/end | integer | 176285 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.50 |
| ./entries/236/method | string | export-anchor-exact |
| ./entries/236/quality | integer | 1 |
| ./entries/236/exact | boolean | true |
| ./entries/236/base_start | integer | 167296 |
| ./entries/236/base_end | integer | 167361 |
| ./entries/236/base_insns | integer | 22 |
| ./entries/236/target_insns | integer | 22 |
| ./entries/236/export_name_of_target | string | SaidUnknownWord |
| ./entries/236/note | string | base export SaidUnknownWord -> target 0x2b05c; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.50 |
| ./entries/236/match | string | exact |
| ./entries/236/boundary_source | string | matched instruction window |
| ./entries/236/quality_class | string | exact |
| ./entries/237 | object | 18 |
| ./entries/237/name | string | ParseText_body |
| ./entries/237/start | integer | 176432 |
| ./entries/237/end | integer | 177218 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.50 |
| ./entries/237/method | string | exact |
| ./entries/237/quality | integer | 1 |
| ./entries/237/exact | boolean | true |
| ./entries/237/base_start | integer | 167508 |
| ./entries/237/base_end | integer | 168294 |
| ./entries/237/base_insns | integer | 245 |
| ./entries/237/target_insns | integer | 245 |
| ./entries/237/export_name_of_target | null |  |
| ./entries/237/note | string |  |
| ./entries/237/origin_version | string | 2.50 |
| ./entries/237/match | string | exact |
| ./entries/237/boundary_source | string | matched instruction window |
| ./entries/237/quality_class | string | exact |
| ./entries/238 | object | 18 |
| ./entries/238/name | string | ParseText |
| ./entries/238/start | integer | 177220 |
| ./entries/238/end | integer | 177250 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.50 |
| ./entries/238/method | string | export-anchor-exact |
| ./entries/238/quality | integer | 1 |
| ./entries/238/exact | boolean | true |
| ./entries/238/base_start | integer | 168296 |
| ./entries/238/base_end | integer | 168326 |
| ./entries/238/base_insns | integer | 12 |
| ./entries/238/target_insns | integer | 12 |
| ./entries/238/export_name_of_target | string | ParseText |
| ./entries/238/note | string | base export ParseText -> target 0x2b444; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.50 |
| ./entries/238/match | string | exact |
| ./entries/238/boundary_source | string | matched instruction window |
| ./entries/238/quality_class | string | exact |
| ./entries/239 | object | 18 |
| ./entries/239/name | string | Said |
| ./entries/239/start | integer | 177252 |
| ./entries/239/end | integer | 177305 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.50 |
| ./entries/239/method | string | export-anchor-exact |
| ./entries/239/quality | integer | 1 |
| ./entries/239/exact | boolean | true |
| ./entries/239/base_start | integer | 168328 |
| ./entries/239/base_end | integer | 168381 |
| ./entries/239/base_insns | integer | 21 |
| ./entries/239/target_insns | integer | 21 |
| ./entries/239/export_name_of_target | string | Said |
| ./entries/239/note | string | base export Said -> target 0x2b464; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.50 |
| ./entries/239/match | string | exact |
| ./entries/239/boundary_source | string | matched instruction window |
| ./entries/239/quality_class | string | exact |
| ./entries/240 | object | 18 |
| ./entries/240/name | string | FileClose_body |
| ./entries/240/start | integer | 177360 |
| ./entries/240/end | integer | 177469 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.50 |
| ./entries/240/method | string | fuzzy |
| ./entries/240/quality | number | 0.9367 |
| ./entries/240/exact | boolean | false |
| ./entries/240/base_start | integer | 168436 |
| ./entries/240/base_end | integer | 168545 |
| ./entries/240/base_insns | integer | 37 |
| ./entries/240/target_insns | integer | 42 |
| ./entries/240/export_name_of_target | null |  |
| ./entries/240/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/240/origin_version | string | 2.50 |
| ./entries/240/match | string | fuzzy |
| ./entries/240/boundary_source | string | matched instruction window |
| ./entries/240/quality_class | string | fuzzy |
| ./entries/241 | object | 18 |
| ./entries/241/name | string | FileOpen |
| ./entries/241/start | integer | 177608 |
| ./entries/241/end | integer | 177936 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.50 |
| ./entries/241/method | string | export-anchor-exact |
| ./entries/241/quality | integer | 1 |
| ./entries/241/exact | boolean | true |
| ./entries/241/base_start | integer | 168684 |
| ./entries/241/base_end | integer | 169012 |
| ./entries/241/base_insns | integer | 108 |
| ./entries/241/target_insns | integer | 108 |
| ./entries/241/export_name_of_target | string | FileOpen |
| ./entries/241/note | string | base export FileOpen -> target 0x2b5c8; end by next-prologue+last-ret |
| ./entries/241/origin_version | string | 2.50 |
| ./entries/241/match | string | exact |
| ./entries/241/boundary_source | string | matched instruction window |
| ./entries/241/quality_class | string | exact |
| ./entries/242 | object | 18 |
| ./entries/242/name | string | FileClose |
| ./entries/242/start | integer | 177948 |
| ./entries/242/end | integer | 178008 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.50 |
| ./entries/242/method | string | export-anchor-exact |
| ./entries/242/quality | integer | 1 |
| ./entries/242/exact | boolean | true |
| ./entries/242/base_start | integer | 169024 |
| ./entries/242/base_end | integer | 169084 |
| ./entries/242/base_insns | integer | 20 |
| ./entries/242/target_insns | integer | 20 |
| ./entries/242/export_name_of_target | string | FileClose |
| ./entries/242/note | string | base export FileClose -> target 0x2b71c; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.50 |
| ./entries/242/match | string | exact |
| ./entries/242/boundary_source | string | matched instruction window |
| ./entries/242/quality_class | string | exact |
| ./entries/243 | object | 18 |
| ./entries/243/name | string | FileWrite |
| ./entries/243/start | integer | 178020 |
| ./entries/243/end | integer | 178107 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.50 |
| ./entries/243/method | string | export-anchor-fuzzy |
| ./entries/243/quality | number | 0.8718 |
| ./entries/243/exact | boolean | false |
| ./entries/243/base_start | integer | 169096 |
| ./entries/243/base_end | integer | 169183 |
| ./entries/243/base_insns | integer | 34 |
| ./entries/243/target_insns | integer | 44 |
| ./entries/243/export_name_of_target | string | FileWrite |
| ./entries/243/note | string | base export FileWrite -> target 0x2b764; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.50 |
| ./entries/243/match | string | fuzzy |
| ./entries/243/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/243/quality_class | string | fuzzy |
| ./entries/244 | object | 18 |
| ./entries/244/name | string | FileWriteRawLine |
| ./entries/244/start | integer | 178128 |
| ./entries/244/end | integer | 178210 |
| ./entries/244/kind | string | transferred |
| ./entries/244/source_version | string | 2.50 |
| ./entries/244/method | string | export-anchor-exact |
| ./entries/244/quality | integer | 1 |
| ./entries/244/exact | boolean | true |
| ./entries/244/base_start | integer | 169204 |
| ./entries/244/base_end | integer | 169286 |
| ./entries/244/base_insns | integer | 32 |
| ./entries/244/target_insns | integer | 32 |
| ./entries/244/export_name_of_target | string | FileWriteRawLine |
| ./entries/244/note | string | base export FileWriteRawLine -> target 0x2b7d0; end by next-prologue+last-ret |
| ./entries/244/origin_version | string | 2.50 |
| ./entries/244/match | string | exact |
| ./entries/244/boundary_source | string | matched instruction window |
| ./entries/244/quality_class | string | exact |
| ./entries/245 | object | 18 |
| ./entries/245/name | string | FileRead |
| ./entries/245/start | integer | 178268 |
| ./entries/245/end | integer | 178422 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.50 |
| ./entries/245/method | string | export-anchor-fuzzy |
| ./entries/245/quality | number | 0.9464 |
| ./entries/245/exact | boolean | false |
| ./entries/245/base_start | integer | 169344 |
| ./entries/245/base_end | integer | 169498 |
| ./entries/245/base_insns | integer | 53 |
| ./entries/245/target_insns | integer | 59 |
| ./entries/245/export_name_of_target | string | FileRead |
| ./entries/245/note | string | base export FileRead -> target 0x2b85c; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.50 |
| ./entries/245/match | string | fuzzy |
| ./entries/245/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/245/quality_class | string | fuzzy |
| ./entries/246 | object | 18 |
| ./entries/246/name | string | FileIsEOF |
| ./entries/246/start | integer | 178436 |
| ./entries/246/end | integer | 178576 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.50 |
| ./entries/246/method | string | export-anchor-fuzzy |
| ./entries/246/quality | number | 0.9908 |
| ./entries/246/exact | boolean | false |
| ./entries/246/base_start | integer | 169512 |
| ./entries/246/base_end | integer | 169652 |
| ./entries/246/base_insns | integer | 54 |
| ./entries/246/target_insns | integer | 55 |
| ./entries/246/export_name_of_target | string | FileIsEOF |
| ./entries/246/note | string | base export FileIsEOF -> target 0x2b904; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.50 |
| ./entries/246/match | string | fuzzy |
| ./entries/246/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/246/quality_class | string | fuzzy |
| ./entries/247 | object | 18 |
| ./entries/247/name | string | FileWriteInt |
| ./entries/247/start | integer | 178592 |
| ./entries/247/end | integer | 178643 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.50 |
| ./entries/247/method | string | export-anchor-exact |
| ./entries/247/quality | integer | 1 |
| ./entries/247/exact | boolean | true |
| ./entries/247/base_start | integer | 169668 |
| ./entries/247/base_end | integer | 169719 |
| ./entries/247/base_insns | integer | 20 |
| ./entries/247/target_insns | integer | 20 |
| ./entries/247/export_name_of_target | string | FileWriteInt |
| ./entries/247/note | string | base export FileWriteInt -> target 0x2b9a0; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.50 |
| ./entries/247/match | string | exact |
| ./entries/247/boundary_source | string | matched instruction window |
| ./entries/247/quality_class | string | exact |
| ./entries/248 | object | 18 |
| ./entries/248/name | string | FileReadInt |
| ./entries/248/start | integer | 178700 |
| ./entries/248/end | integer | 178801 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.50 |
| ./entries/248/method | string | export-anchor-exact |
| ./entries/248/quality | integer | 1 |
| ./entries/248/exact | boolean | true |
| ./entries/248/base_start | integer | 169776 |
| ./entries/248/base_end | integer | 169877 |
| ./entries/248/base_insns | integer | 37 |
| ./entries/248/target_insns | integer | 37 |
| ./entries/248/export_name_of_target | string | FileReadInt |
| ./entries/248/note | string | base export FileReadInt -> target 0x2ba0c; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.50 |
| ./entries/248/match | string | exact |
| ./entries/248/boundary_source | string | matched instruction window |
| ./entries/248/quality_class | string | exact |
| ./entries/249 | object | 18 |
| ./entries/249/name | string | FileReadRawChar |
| ./entries/249/start | integer | 178820 |
| ./entries/249/end | integer | 178889 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.50 |
| ./entries/249/method | string | export-anchor-fuzzy |
| ./entries/249/quality | number | 0.9474 |
| ./entries/249/exact | boolean | false |
| ./entries/249/base_start | integer | 169896 |
| ./entries/249/base_end | integer | 169965 |
| ./entries/249/base_insns | integer | 27 |
| ./entries/249/target_insns | integer | 30 |
| ./entries/249/export_name_of_target | string | FileReadRawChar |
| ./entries/249/note | string | base export FileReadRawChar -> target 0x2ba84; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.50 |
| ./entries/249/match | string | fuzzy |
| ./entries/249/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/249/quality_class | string | fuzzy |
| ./entries/250 | object | 18 |
| ./entries/250/name | string | FileReadRawInt |
| ./entries/250/start | integer | 178908 |
| ./entries/250/end | integer | 178977 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.50 |
| ./entries/250/method | string | export-anchor-exact |
| ./entries/250/quality | integer | 1 |
| ./entries/250/exact | boolean | true |
| ./entries/250/base_start | integer | 169984 |
| ./entries/250/base_end | integer | 170053 |
| ./entries/250/base_insns | integer | 27 |
| ./entries/250/target_insns | integer | 27 |
| ./entries/250/export_name_of_target | string | FileReadRawInt |
| ./entries/250/note | string | base export FileReadRawInt -> target 0x2badc; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.50 |
| ./entries/250/match | string | exact |
| ./entries/250/boundary_source | string | matched instruction window |
| ./entries/250/quality_class | string | exact |
| ./entries/251 | object | 18 |
| ./entries/251/name | string | InterfaceOn |
| ./entries/251/start | integer | 179016 |
| ./entries/251/end | integer | 179317 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.50 |
| ./entries/251/method | string | export-anchor-fuzzy |
| ./entries/251/quality | number | 0.9202 |
| ./entries/251/exact | boolean | false |
| ./entries/251/base_start | integer | 170092 |
| ./entries/251/base_end | integer | 170353 |
| ./entries/251/base_insns | integer | 75 |
| ./entries/251/target_insns | integer | 88 |
| ./entries/251/export_name_of_target | string | InterfaceOn |
| ./entries/251/note | string | base export InterfaceOn -> target 0x2bb48; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.50 |
| ./entries/251/match | string | fuzzy |
| ./entries/251/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/251/quality_class | string | fuzzy |
| ./entries/252 | object | 18 |
| ./entries/252/name | string | InterfaceOff |
| ./entries/252/start | integer | 179356 |
| ./entries/252/end | integer | 179935 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.50 |
| ./entries/252/method | string | export-anchor-fuzzy |
| ./entries/252/quality | number | 0.9914 |
| ./entries/252/exact | boolean | false |
| ./entries/252/base_start | integer | 170392 |
| ./entries/252/base_end | integer | 170971 |
| ./entries/252/base_insns | integer | 172 |
| ./entries/252/target_insns | integer | 175 |
| ./entries/252/export_name_of_target | string | InterfaceOff |
| ./entries/252/note | string | base export InterfaceOff -> target 0x2bc9c; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.50 |
| ./entries/252/match | string | fuzzy |
| ./entries/252/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/252/quality_class | string | fuzzy |
| ./entries/253 | object | 18 |
| ./entries/253/name | string | SetGUIPosition |
| ./entries/253/start | integer | 180044 |
| ./entries/253/end | integer | 180216 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.50 |
| ./entries/253/method | string | export-anchor-fuzzy |
| ./entries/253/quality | number | 0.7863 |
| ./entries/253/exact | boolean | false |
| ./entries/253/base_start | integer | 171080 |
| ./entries/253/base_end | integer | 171285 |
| ./entries/253/base_insns | integer | 65 |
| ./entries/253/target_insns | integer | 52 |
| ./entries/253/export_name_of_target | string | SetGUIPosition |
| ./entries/253/note | string | base export SetGUIPosition -> target 0x2bf4c; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.50 |
| ./entries/253/match | string | fuzzy |
| ./entries/253/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/253/quality_class | string | fuzzy |
| ./entries/254 | object | 18 |
| ./entries/254/name | string | PauseGame |
| ./entries/254/start | integer | 180220 |
| ./entries/254/end | integer | 180230 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.50 |
| ./entries/254/method | string | export-anchor-exact |
| ./entries/254/quality | integer | 1 |
| ./entries/254/exact | boolean | true |
| ./entries/254/base_start | integer | 171288 |
| ./entries/254/base_end | integer | 171298 |
| ./entries/254/base_insns | integer | 5 |
| ./entries/254/target_insns | integer | 5 |
| ./entries/254/export_name_of_target | string | PauseGame |
| ./entries/254/note | string | base export PauseGame -> target 0x2bffc; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.50 |
| ./entries/254/match | string | exact |
| ./entries/254/boundary_source | string | matched instruction window |
| ./entries/254/quality_class | string | exact |
| ./entries/255 | object | 18 |
| ./entries/255/name | string | UnPauseGame |
| ./entries/255/start | integer | 180232 |
| ./entries/255/end | integer | 180251 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.50 |
| ./entries/255/method | string | export-anchor-exact |
| ./entries/255/quality | integer | 1 |
| ./entries/255/exact | boolean | true |
| ./entries/255/base_start | integer | 171300 |
| ./entries/255/base_end | integer | 171319 |
| ./entries/255/base_insns | integer | 7 |
| ./entries/255/target_insns | integer | 7 |
| ./entries/255/export_name_of_target | string | UnPauseGame |
| ./entries/255/note | string | base export UnPauseGame -> target 0x2c008; end by next-prologue+last-ret |
| ./entries/255/origin_version | string | 2.50 |
| ./entries/255/match | string | exact |
| ./entries/255/boundary_source | string | matched instruction window |
| ./entries/255/quality_class | string | exact |
| ./entries/256 | object | 18 |
| ./entries/256/name | string | GetTextBoxText |
| ./entries/256/start | integer | 180380 |
| ./entries/256/end | integer | 180656 |
| ./entries/256/kind | string | transferred |
| ./entries/256/source_version | string | 2.50 |
| ./entries/256/method | string | export-anchor-fuzzy |
| ./entries/256/quality | number | 0.9832 |
| ./entries/256/exact | boolean | false |
| ./entries/256/base_start | integer | 171448 |
| ./entries/256/base_end | integer | 171724 |
| ./entries/256/base_insns | integer | 88 |
| ./entries/256/target_insns | integer | 91 |
| ./entries/256/export_name_of_target | string | GetTextBoxText |
| ./entries/256/note | string | base export GetTextBoxText -> target 0x2c09c; end by next-prologue+last-ret |
| ./entries/256/origin_version | string | 2.50 |
| ./entries/256/match | string | fuzzy |
| ./entries/256/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/256/quality_class | string | fuzzy |
| ./entries/257 | object | 18 |
| ./entries/257/name | string | SetTextBoxText |
| ./entries/257/start | integer | 180816 |
| ./entries/257/end | integer | 181114 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.50 |
| ./entries/257/method | string | export-anchor-fuzzy |
| ./entries/257/quality | number | 0.9843 |
| ./entries/257/exact | boolean | false |
| ./entries/257/base_start | integer | 171884 |
| ./entries/257/base_end | integer | 172182 |
| ./entries/257/base_insns | integer | 94 |
| ./entries/257/target_insns | integer | 97 |
| ./entries/257/export_name_of_target | string | SetTextBoxText |
| ./entries/257/note | string | base export SetTextBoxText -> target 0x2c250; end by next-prologue+last-ret |
| ./entries/257/origin_version | string | 2.50 |
| ./entries/257/match | string | fuzzy |
| ./entries/257/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/257/quality_class | string | fuzzy |
| ./entries/258 | object | 18 |
| ./entries/258/name | string | ListBoxClear_body_2a104 |
| ./entries/258/start | integer | 181224 |
| ./entries/258/end | integer | 181468 |
| ./entries/258/kind | string | transferred |
| ./entries/258/source_version | string | 2.50 |
| ./entries/258/method | string | exact |
| ./entries/258/quality | integer | 1 |
| ./entries/258/exact | boolean | true |
| ./entries/258/base_start | integer | 172292 |
| ./entries/258/base_end | integer | 172536 |
| ./entries/258/base_insns | integer | 78 |
| ./entries/258/target_insns | integer | 78 |
| ./entries/258/export_name_of_target | null |  |
| ./entries/258/note | string |  |
| ./entries/258/origin_version | string | 2.50 |
| ./entries/258/match | string | exact |
| ./entries/258/boundary_source | string | matched instruction window |
| ./entries/258/quality_class | string | exact |
| ./entries/259 | object | 18 |
| ./entries/259/name | string | ListBoxClear |
| ./entries/259/start | integer | 181472 |
| ./entries/259/end | integer | 181512 |
| ./entries/259/kind | string | transferred |
| ./entries/259/source_version | string | 2.50 |
| ./entries/259/method | string | export-anchor-exact |
| ./entries/259/quality | integer | 1 |
| ./entries/259/exact | boolean | true |
| ./entries/259/base_start | integer | 172540 |
| ./entries/259/base_end | integer | 172580 |
| ./entries/259/base_insns | integer | 17 |
| ./entries/259/target_insns | integer | 17 |
| ./entries/259/export_name_of_target | string | ListBoxClear |
| ./entries/259/note | string | base export ListBoxClear -> target 0x2c4e0; end by next-prologue+last-ret |
| ./entries/259/origin_version | string | 2.50 |
| ./entries/259/match | string | exact |
| ./entries/259/boundary_source | string | matched instruction window |
| ./entries/259/quality_class | string | exact |
| ./entries/260 | object | 18 |
| ./entries/260/name | string | ListBoxAdd |
| ./entries/260/start | integer | 181564 |
| ./entries/260/end | integer | 181627 |
| ./entries/260/kind | string | transferred |
| ./entries/260/source_version | string | 2.50 |
| ./entries/260/method | string | export-anchor-exact |
| ./entries/260/quality | integer | 1 |
| ./entries/260/exact | boolean | true |
| ./entries/260/base_start | integer | 172632 |
| ./entries/260/base_end | integer | 172695 |
| ./entries/260/base_insns | integer | 25 |
| ./entries/260/target_insns | integer | 25 |
| ./entries/260/export_name_of_target | string | ListBoxAdd |
| ./entries/260/note | string | base export ListBoxAdd -> target 0x2c53c; end by next-prologue+last-ret |
| ./entries/260/origin_version | string | 2.50 |
| ./entries/260/match | string | exact |
| ./entries/260/boundary_source | string | matched instruction window |
| ./entries/260/quality_class | string | exact |
| ./entries/261 | object | 18 |
| ./entries/261/name | string | ListBoxGetSelected |
| ./entries/261/start | integer | 181628 |
| ./entries/261/end | integer | 181717 |
| ./entries/261/kind | string | transferred |
| ./entries/261/source_version | string | 2.50 |
| ./entries/261/method | string | export-anchor-exact |
| ./entries/261/quality | integer | 1 |
| ./entries/261/exact | boolean | true |
| ./entries/261/base_start | integer | 172696 |
| ./entries/261/base_end | integer | 172785 |
| ./entries/261/base_insns | integer | 31 |
| ./entries/261/target_insns | integer | 31 |
| ./entries/261/export_name_of_target | string | ListBoxGetSelected |
| ./entries/261/note | string | base export ListBoxGetSelected -> target 0x2c57c; end by next-prologue+last-ret |
| ./entries/261/origin_version | string | 2.50 |
| ./entries/261/match | string | exact |
| ./entries/261/boundary_source | string | matched instruction window |
| ./entries/261/quality_class | string | exact |
| ./entries/262 | object | 18 |
| ./entries/262/name | string | ListBoxGetNumItems |
| ./entries/262/start | integer | 181720 |
| ./entries/262/end | integer | 181761 |
| ./entries/262/kind | string | transferred |
| ./entries/262/source_version | string | 2.50 |
| ./entries/262/method | string | export-anchor-exact |
| ./entries/262/quality | integer | 1 |
| ./entries/262/exact | boolean | true |
| ./entries/262/base_start | integer | 172788 |
| ./entries/262/base_end | integer | 172829 |
| ./entries/262/base_insns | integer | 17 |
| ./entries/262/target_insns | integer | 17 |
| ./entries/262/export_name_of_target | string | ListBoxGetNumItems |
| ./entries/262/note | string | base export ListBoxGetNumItems -> target 0x2c5d8; end by next-prologue+last-ret |
| ./entries/262/origin_version | string | 2.50 |
| ./entries/262/match | string | exact |
| ./entries/262/boundary_source | string | matched instruction window |
| ./entries/262/quality_class | string | exact |
| ./entries/263 | object | 18 |
| ./entries/263/name | string | ListBoxGetItemText |
| ./entries/263/start | integer | 181808 |
| ./entries/263/end | integer | 181942 |
| ./entries/263/kind | string | transferred |
| ./entries/263/source_version | string | 2.50 |
| ./entries/263/method | string | export-anchor-fuzzy |
| ./entries/263/quality | number | 0.9268 |
| ./entries/263/exact | boolean | false |
| ./entries/263/base_start | integer | 172876 |
| ./entries/263/base_end | integer | 172994 |
| ./entries/263/base_insns | integer | 39 |
| ./entries/263/target_insns | integer | 43 |
| ./entries/263/export_name_of_target | string | ListBoxGetItemText |
| ./entries/263/note | string | base export ListBoxGetItemText -> target 0x2c630; end by next-prologue+last-ret |
| ./entries/263/origin_version | string | 2.50 |
| ./entries/263/match | string | fuzzy |
| ./entries/263/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/263/quality_class | string | fuzzy |
| ./entries/264 | object | 18 |
| ./entries/264/name | string | ListBoxSetSelected |
| ./entries/264/start | integer | 181944 |
| ./entries/264/end | integer | 182076 |
| ./entries/264/kind | string | transferred |
| ./entries/264/source_version | string | 2.50 |
| ./entries/264/method | string | export-anchor-fuzzy |
| ./entries/264/quality | number | 0.5246 |
| ./entries/264/exact | boolean | false |
| ./entries/264/base_start | integer | 172996 |
| ./entries/264/base_end | integer | 173036 |
| ./entries/264/base_insns | integer | 16 |
| ./entries/264/target_insns | integer | 45 |
| ./entries/264/export_name_of_target | string | ListBoxSetSelected |
| ./entries/264/note | string | base export ListBoxSetSelected -> target 0x2c6b8; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.50 |
| ./entries/264/match | string | fuzzy |
| ./entries/264/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/264/quality_class | string | fuzzy |
| ./entries/265 | object | 18 |
| ./entries/265/name | string | ListBoxSetTopItem |
| ./entries/265/start | integer | 182148 |
| ./entries/265/end | integer | 182256 |
| ./entries/265/kind | string | transferred |
| ./entries/265/source_version | string | 2.50 |
| ./entries/265/method | string | export-anchor-exact |
| ./entries/265/quality | integer | 1 |
| ./entries/265/exact | boolean | true |
| ./entries/265/base_start | integer | 173108 |
| ./entries/265/base_end | integer | 173216 |
| ./entries/265/base_insns | integer | 35 |
| ./entries/265/target_insns | integer | 35 |
| ./entries/265/export_name_of_target | string | ListBoxSetTopItem |
| ./entries/265/note | string | base export ListBoxSetTopItem -> target 0x2c784; end by next-prologue+last-ret |
| ./entries/265/origin_version | string | 2.50 |
| ./entries/265/match | string | exact |
| ./entries/265/boundary_source | string | matched instruction window |
| ./entries/265/quality_class | string | exact |
| ./entries/266 | object | 18 |
| ./entries/266/name | string | ListBoxSaveGameList |
| ./entries/266/start | integer | 182272 |
| ./entries/266/end | integer | 183154 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.50 |
| ./entries/266/method | string | export-anchor-fuzzy |
| ./entries/266/quality | number | 0.8157 |
| ./entries/266/exact | boolean | false |
| ./entries/266/base_start | integer | 173232 |
| ./entries/266/base_end | integer | 174114 |
| ./entries/266/base_insns | integer | 217 |
| ./entries/266/target_insns | integer | 217 |
| ./entries/266/export_name_of_target | string | ListBoxSaveGameList |
| ./entries/266/note | string | base export ListBoxSaveGameList -> target 0x2c800; end by next-prologue+last-ret |
| ./entries/266/origin_version | string | 2.50 |
| ./entries/266/match | string | fuzzy |
| ./entries/266/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/266/quality_class | string | fuzzy |
| ./entries/267 | object | 18 |
| ./entries/267/name | string | ListBoxDirList |
| ./entries/267/start | integer | 183156 |
| ./entries/267/end | integer | 183289 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.50 |
| ./entries/267/method | string | export-anchor-exact |
| ./entries/267/quality | integer | 1 |
| ./entries/267/exact | boolean | true |
| ./entries/267/base_start | integer | 174116 |
| ./entries/267/base_end | integer | 174249 |
| ./entries/267/base_insns | integer | 45 |
| ./entries/267/target_insns | integer | 45 |
| ./entries/267/export_name_of_target | string | ListBoxDirList |
| ./entries/267/note | string | base export ListBoxDirList -> target 0x2cb74; end by next-prologue+last-ret |
| ./entries/267/origin_version | string | 2.50 |
| ./entries/267/match | string | exact |
| ./entries/267/boundary_source | string | matched instruction window |
| ./entries/267/quality_class | string | exact |
| ./entries/268 | object | 13 |
| ./entries/268/name | string | SetLabelColor |
| ./entries/268/start | integer | 183412 |
| ./entries/268/end | integer | 183683 |
| ./entries/268/kind | string | export-boundary |
| ./entries/268/source_version | string | 2.51 |
| ./entries/268/method | string | export-boundary |
| ./entries/268/quality | null |  |
| ./entries/268/exact | null |  |
| ./entries/268/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/268/origin_version | string | 2.51 |
| ./entries/268/match | string | export |
| ./entries/268/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/268/quality_class | string | boundary-only |
| ./entries/269 | object | 18 |
| ./entries/269/name | string | SetLabelText |
| ./entries/269/start | integer | 183832 |
| ./entries/269/end | integer | 184194 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.50 |
| ./entries/269/method | string | export-anchor-fuzzy |
| ./entries/269/quality | number | 0.9649 |
| ./entries/269/exact | boolean | false |
| ./entries/269/base_start | integer | 174400 |
| ./entries/269/base_end | integer | 174740 |
| ./entries/269/base_insns | integer | 110 |
| ./entries/269/target_insns | integer | 118 |
| ./entries/269/export_name_of_target | string | SetLabelText |
| ./entries/269/note | string | base export SetLabelText -> target 0x2ce18; end by next-prologue+last-ret |
| ./entries/269/origin_version | string | 2.50 |
| ./entries/269/match | string | fuzzy |
| ./entries/269/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/269/quality_class | string | fuzzy |
| ./entries/270 | object | 18 |
| ./entries/270/name | string | SetLabelFont |
| ./entries/270/start | integer | 184352 |
| ./entries/270/end | integer | 184643 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.50 |
| ./entries/270/method | string | export-anchor-exact |
| ./entries/270/quality | integer | 1 |
| ./entries/270/exact | boolean | true |
| ./entries/270/base_start | integer | 174896 |
| ./entries/270/base_end | integer | 175187 |
| ./entries/270/base_insns | integer | 90 |
| ./entries/270/target_insns | integer | 90 |
| ./entries/270/export_name_of_target | string | SetLabelFont |
| ./entries/270/note | string | base export SetLabelFont -> target 0x2d020; end by next-prologue+last-ret |
| ./entries/270/origin_version | string | 2.50 |
| ./entries/270/match | string | exact |
| ./entries/270/boundary_source | string | matched instruction window |
| ./entries/270/quality_class | string | exact |
| ./entries/271 | object | 18 |
| ./entries/271/name | string | SetSliderValue |
| ./entries/271/start | integer | 184732 |
| ./entries/271/end | integer | 184959 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.50 |
| ./entries/271/method | string | export-anchor-fuzzy |
| ./entries/271/quality | number | 0.9799 |
| ./entries/271/exact | boolean | false |
| ./entries/271/base_start | integer | 175276 |
| ./entries/271/base_end | integer | 175503 |
| ./entries/271/base_insns | integer | 73 |
| ./entries/271/target_insns | integer | 76 |
| ./entries/271/export_name_of_target | string | SetSliderValue |
| ./entries/271/note | string | base export SetSliderValue -> target 0x2d19c; end by next-prologue+last-ret |
| ./entries/271/origin_version | string | 2.50 |
| ./entries/271/match | string | fuzzy |
| ./entries/271/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/271/quality_class | string | fuzzy |
| ./entries/272 | object | 18 |
| ./entries/272/name | string | GetSliderValue |
| ./entries/272/start | integer | 185048 |
| ./entries/272/end | integer | 185228 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.50 |
| ./entries/272/method | string | export-anchor-fuzzy |
| ./entries/272/quality | number | 0.9756 |
| ./entries/272/exact | boolean | false |
| ./entries/272/base_start | integer | 175592 |
| ./entries/272/base_end | integer | 175772 |
| ./entries/272/base_insns | integer | 60 |
| ./entries/272/target_insns | integer | 63 |
| ./entries/272/export_name_of_target | string | GetSliderValue |
| ./entries/272/note | string | base export GetSliderValue -> target 0x2d2d8; end by next-prologue+last-ret |
| ./entries/272/origin_version | string | 2.50 |
| ./entries/272/match | string | fuzzy |
| ./entries/272/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/272/quality_class | string | fuzzy |
| ./entries/273 | object | 18 |
| ./entries/273/name | string | SetGUIBackgroundPic |
| ./entries/273/start | integer | 185272 |
| ./entries/273/end | integer | 185362 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.50 |
| ./entries/273/method | string | export-anchor-exact |
| ./entries/273/quality | integer | 1 |
| ./entries/273/exact | boolean | true |
| ./entries/273/base_start | integer | 175816 |
| ./entries/273/base_end | integer | 175906 |
| ./entries/273/base_insns | integer | 28 |
| ./entries/273/target_insns | integer | 28 |
| ./entries/273/export_name_of_target | string | SetGUIBackgroundPic |
| ./entries/273/note | string | base export SetGUIBackgroundPic -> target 0x2d3b8; end by next-prologue+last-ret |
| ./entries/273/origin_version | string | 2.50 |
| ./entries/273/match | string | exact |
| ./entries/273/boundary_source | string | matched instruction window |
| ./entries/273/quality_class | string | exact |
| ./entries/274 | object | 18 |
| ./entries/274/name | string | SetButtonPic |
| ./entries/274/start | integer | 185516 |
| ./entries/274/end | integer | 185929 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.50 |
| ./entries/274/method | string | export-anchor-fuzzy |
| ./entries/274/quality | number | 0.9925 |
| ./entries/274/exact | boolean | false |
| ./entries/274/base_start | integer | 176060 |
| ./entries/274/base_end | integer | 176473 |
| ./entries/274/base_insns | integer | 133 |
| ./entries/274/target_insns | integer | 135 |
| ./entries/274/export_name_of_target | string | SetButtonPic |
| ./entries/274/note | string | base export SetButtonPic -> target 0x2d4ac; end by next-prologue+last-ret |
| ./entries/274/origin_version | string | 2.50 |
| ./entries/274/match | string | fuzzy |
| ./entries/274/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/274/quality_class | string | fuzzy |
| ./entries/275 | object | 18 |
| ./entries/275/name | string | DisableInterface |
| ./entries/275/start | integer | 185932 |
| ./entries/275/end | integer | 185962 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.50 |
| ./entries/275/method | string | export-anchor-exact |
| ./entries/275/quality | integer | 1 |
| ./entries/275/exact | boolean | true |
| ./entries/275/base_start | integer | 176476 |
| ./entries/275/base_end | integer | 176506 |
| ./entries/275/base_insns | integer | 9 |
| ./entries/275/target_insns | integer | 9 |
| ./entries/275/export_name_of_target | string | DisableInterface |
| ./entries/275/note | string | base export DisableInterface -> target 0x2d64c; end by next-prologue+last-ret |
| ./entries/275/origin_version | string | 2.50 |
| ./entries/275/match | string | exact |
| ./entries/275/boundary_source | string | matched instruction window |
| ./entries/275/quality_class | string | exact |
| ./entries/276 | object | 18 |
| ./entries/276/name | string | EnableInterface |
| ./entries/276/start | integer | 185964 |
| ./entries/276/end | integer | 186008 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.50 |
| ./entries/276/method | string | export-anchor-exact |
| ./entries/276/quality | integer | 1 |
| ./entries/276/exact | boolean | true |
| ./entries/276/base_start | integer | 176508 |
| ./entries/276/base_end | integer | 176552 |
| ./entries/276/base_insns | integer | 10 |
| ./entries/276/target_insns | integer | 10 |
| ./entries/276/export_name_of_target | string | EnableInterface |
| ./entries/276/note | string | base export EnableInterface -> target 0x2d66c; end by next-prologue+last-ret |
| ./entries/276/origin_version | string | 2.50 |
| ./entries/276/match | string | exact |
| ./entries/276/boundary_source | string | matched instruction window |
| ./entries/276/quality_class | string | exact |
| ./entries/277 | object | 18 |
| ./entries/277/name | string | IsInterfaceEnabled |
| ./entries/277/start | integer | 186012 |
| ./entries/277/end | integer | 186033 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.50 |
| ./entries/277/method | string | export-anchor-exact |
| ./entries/277/quality | integer | 1 |
| ./entries/277/exact | boolean | true |
| ./entries/277/base_start | integer | 176556 |
| ./entries/277/base_end | integer | 176577 |
| ./entries/277/base_insns | integer | 9 |
| ./entries/277/target_insns | integer | 9 |
| ./entries/277/export_name_of_target | string | IsInterfaceEnabled |
| ./entries/277/note | string | base export IsInterfaceEnabled -> target 0x2d69c; end by next-prologue+last-ret |
| ./entries/277/origin_version | string | 2.50 |
| ./entries/277/match | string | exact |
| ./entries/277/boundary_source | string | matched instruction window |
| ./entries/277/quality_class | string | exact |
| ./entries/278 | object | 18 |
| ./entries/278/name | string | NewRoom |
| ./entries/278/start | integer | 186144 |
| ./entries/278/end | integer | 186353 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.50 |
| ./entries/278/method | string | export-anchor-exact |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 176688 |
| ./entries/278/base_end | integer | 176897 |
| ./entries/278/base_insns | integer | 62 |
| ./entries/278/target_insns | integer | 62 |
| ./entries/278/export_name_of_target | string | NewRoom |
| ./entries/278/note | string | base export NewRoom -> target 0x2d720; end by next-prologue+last-ret |
| ./entries/278/origin_version | string | 2.50 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/278/quality_class | string | exact |
| ./entries/279 | object | 18 |
| ./entries/279/name | string | NewRoomEx |
| ./entries/279/start | integer | 186356 |
| ./entries/279/end | integer | 186404 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.50 |
| ./entries/279/method | string | export-anchor-exact |
| ./entries/279/quality | integer | 1 |
| ./entries/279/exact | boolean | true |
| ./entries/279/base_start | integer | 176900 |
| ./entries/279/base_end | integer | 176948 |
| ./entries/279/base_insns | integer | 15 |
| ./entries/279/target_insns | integer | 15 |
| ./entries/279/export_name_of_target | string | NewRoomEx |
| ./entries/279/note | string | base export NewRoomEx -> target 0x2d7f4; end by next-prologue+last-ret |
| ./entries/279/origin_version | string | 2.50 |
| ./entries/279/match | string | exact |
| ./entries/279/boundary_source | string | matched instruction window |
| ./entries/279/quality_class | string | exact |
| ./entries/280 | object | 18 |
| ./entries/280/name | string | ResetRoom |
| ./entries/280/start | integer | 186476 |
| ./entries/280/end | integer | 186877 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.50 |
| ./entries/280/method | string | export-anchor-fuzzy |
| ./entries/280/quality | number | 0.2242 |
| ./entries/280/exact | boolean | false |
| ./entries/280/base_start | integer | 177020 |
| ./entries/280/base_end | integer | 177445 |
| ./entries/280/base_insns | integer | 104 |
| ./entries/280/target_insns | integer | 119 |
| ./entries/280/export_name_of_target | string | ResetRoom |
| ./entries/280/note | string | base export ResetRoom -> target 0x2d86c; end by next-prologue+last-ret |
| ./entries/280/origin_version | string | 2.50 |
| ./entries/280/match | string | fuzzy |
| ./entries/280/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/280/quality_class | string | fuzzy |
| ./entries/281 | object | 18 |
| ./entries/281/name | string | SetRestartPoint |
| ./entries/281/start | integer | 186900 |
| ./entries/281/end | integer | 186922 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.50 |
| ./entries/281/method | string | export-anchor-fuzzy |
| ./entries/281/quality | number | 0.6957 |
| ./entries/281/exact | boolean | false |
| ./entries/281/base_start | integer | 177468 |
| ./entries/281/base_end | integer | 177490 |
| ./entries/281/base_insns | integer | 8 |
| ./entries/281/target_insns | integer | 15 |
| ./entries/281/export_name_of_target | string | SetRestartPoint |
| ./entries/281/note | string | base export SetRestartPoint -> target 0x2da14; end by next-prologue+last-ret |
| ./entries/281/origin_version | string | 2.50 |
| ./entries/281/match | string | fuzzy |
| ./entries/281/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/281/quality_class | string | fuzzy |
| ./entries/282 | object | 18 |
| ./entries/282/name | string | CallRoomScript |
| ./entries/282/start | integer | 186972 |
| ./entries/282/end | integer | 187033 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.50 |
| ./entries/282/method | string | export-anchor-fuzzy |
| ./entries/282/quality | number | 0.9231 |
| ./entries/282/exact | boolean | false |
| ./entries/282/base_start | integer | 177540 |
| ./entries/282/base_end | integer | 177601 |
| ./entries/282/base_insns | integer | 18 |
| ./entries/282/target_insns | integer | 21 |
| ./entries/282/export_name_of_target | string | CallRoomScript |
| ./entries/282/note | string | base export CallRoomScript -> target 0x2da5c; end by next-prologue+last-ret |
| ./entries/282/origin_version | string | 2.50 |
| ./entries/282/match | string | fuzzy |
| ./entries/282/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/282/quality_class | string | fuzzy |
| ./entries/283 | object | 18 |
| ./entries/283/name | string | SetGameSpeed |
| ./entries/283/start | integer | 187036 |
| ./entries/283/end | integer | 187078 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.50 |
| ./entries/283/method | string | export-anchor-exact |
| ./entries/283/quality | integer | 1 |
| ./entries/283/exact | boolean | true |
| ./entries/283/base_start | integer | 177604 |
| ./entries/283/base_end | integer | 177646 |
| ./entries/283/base_insns | integer | 14 |
| ./entries/283/target_insns | integer | 14 |
| ./entries/283/export_name_of_target | string | SetGameSpeed |
| ./entries/283/note | string | base export SetGameSpeed -> target 0x2da9c; end by next-prologue+last-ret |
| ./entries/283/origin_version | string | 2.50 |
| ./entries/283/match | string | exact |
| ./entries/283/boundary_source | string | matched instruction window |
| ./entries/283/quality_class | string | exact |
| ./entries/284 | object | 18 |
| ./entries/284/name | string | GetGameSpeed |
| ./entries/284/start | integer | 187080 |
| ./entries/284/end | integer | 187097 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.50 |
| ./entries/284/method | string | export-anchor-exact |
| ./entries/284/quality | integer | 1 |
| ./entries/284/exact | boolean | true |
| ./entries/284/base_start | integer | 177648 |
| ./entries/284/base_end | integer | 177665 |
| ./entries/284/base_insns | integer | 8 |
| ./entries/284/target_insns | integer | 8 |
| ./entries/284/export_name_of_target | string | GetGameSpeed |
| ./entries/284/note | string | base export GetGameSpeed -> target 0x2dac8; end by next-prologue+last-ret |
| ./entries/284/origin_version | string | 2.50 |
| ./entries/284/match | string | exact |
| ./entries/284/boundary_source | string | matched instruction window |
| ./entries/284/quality_class | string | exact |
| ./entries/285 | object | 18 |
| ./entries/285/name | string | StopDialog |
| ./entries/285/start | integer | 187136 |
| ./entries/285/end | integer | 187172 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.50 |
| ./entries/285/method | string | export-anchor-exact |
| ./entries/285/quality | integer | 1 |
| ./entries/285/exact | boolean | true |
| ./entries/285/base_start | integer | 177704 |
| ./entries/285/base_end | integer | 177740 |
| ./entries/285/base_insns | integer | 10 |
| ./entries/285/target_insns | integer | 10 |
| ./entries/285/export_name_of_target | string | StopDialog |
| ./entries/285/note | string | base export StopDialog -> target 0x2db00; end by next-prologue+last-ret |
| ./entries/285/origin_version | string | 2.50 |
| ./entries/285/match | string | exact |
| ./entries/285/boundary_source | string | matched instruction window |
| ./entries/285/quality_class | string | exact |
| ./entries/286 | object | 18 |
| ./entries/286/name | string | SetDialogOption |
| ./entries/286/start | integer | 187272 |
| ./entries/286/end | integer | 187884 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.50 |
| ./entries/286/method | string | export-anchor-exact |
| ./entries/286/quality | integer | 1 |
| ./entries/286/exact | boolean | true |
| ./entries/286/base_start | integer | 177840 |
| ./entries/286/base_end | integer | 178452 |
| ./entries/286/base_insns | integer | 190 |
| ./entries/286/target_insns | integer | 190 |
| ./entries/286/export_name_of_target | string | SetDialogOption |
| ./entries/286/note | string | base export SetDialogOption -> target 0x2db88; end by next-prologue+last-ret |
| ./entries/286/origin_version | string | 2.50 |
| ./entries/286/match | string | exact |
| ./entries/286/boundary_source | string | matched instruction window |
| ./entries/286/quality_class | string | exact |
| ./entries/287 | object | 18 |
| ./entries/287/name | string | ShakeScreen |
| ./entries/287/start | integer | 187888 |
| ./entries/287/end | integer | 188103 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.50 |
| ./entries/287/method | string | export-anchor-exact |
| ./entries/287/quality | integer | 1 |
| ./entries/287/exact | boolean | true |
| ./entries/287/base_start | integer | 178456 |
| ./entries/287/base_end | integer | 178671 |
| ./entries/287/base_insns | integer | 74 |
| ./entries/287/target_insns | integer | 74 |
| ./entries/287/export_name_of_target | string | ShakeScreen |
| ./entries/287/note | string | base export ShakeScreen -> target 0x2ddf0; end by next-prologue+last-ret |
| ./entries/287/origin_version | string | 2.50 |
| ./entries/287/match | string | exact |
| ./entries/287/boundary_source | string | matched instruction window |
| ./entries/287/quality_class | string | exact |
| ./entries/288 | object | 18 |
| ./entries/288/name | string | CyclePalette |
| ./entries/288/start | integer | 188104 |
| ./entries/288/end | integer | 188156 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.50 |
| ./entries/288/method | string | export-anchor-exact |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 178672 |
| ./entries/288/base_end | integer | 178724 |
| ./entries/288/base_insns | integer | 20 |
| ./entries/288/target_insns | integer | 20 |
| ./entries/288/export_name_of_target | string | CyclePalette |
| ./entries/288/note | string | base export CyclePalette -> target 0x2dec8; end by next-prologue+last-ret |
| ./entries/288/origin_version | string | 2.50 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/288/quality_class | string | exact |
| ./entries/289 | object | 18 |
| ./entries/289/name | string | SetPalRGB |
| ./entries/289/start | integer | 188160 |
| ./entries/289/end | integer | 188216 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.50 |
| ./entries/289/method | string | export-anchor-exact |
| ./entries/289/quality | integer | 1 |
| ./entries/289/exact | boolean | true |
| ./entries/289/base_start | integer | 178728 |
| ./entries/289/base_end | integer | 178784 |
| ./entries/289/base_insns | integer | 23 |
| ./entries/289/target_insns | integer | 23 |
| ./entries/289/export_name_of_target | string | SetPalRGB |
| ./entries/289/note | string | base export SetPalRGB -> target 0x2df00; end by next-prologue+last-ret |
| ./entries/289/origin_version | string | 2.50 |
| ./entries/289/match | string | exact |
| ./entries/289/boundary_source | string | matched instruction window |
| ./entries/289/quality_class | string | exact |
| ./entries/290 | object | 18 |
| ./entries/290/name | string | FadeIn |
| ./entries/290/start | integer | 188220 |
| ./entries/290/end | integer | 188241 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.50 |
| ./entries/290/method | string | export-anchor-exact |
| ./entries/290/quality | integer | 1 |
| ./entries/290/exact | boolean | true |
| ./entries/290/base_start | integer | 178788 |
| ./entries/290/base_end | integer | 178809 |
| ./entries/290/base_insns | integer | 9 |
| ./entries/290/target_insns | integer | 9 |
| ./entries/290/export_name_of_target | string | FadeIn |
| ./entries/290/note | string | base export FadeIn -> target 0x2df3c; end by next-prologue+last-ret |
| ./entries/290/origin_version | string | 2.50 |
| ./entries/290/match | string | exact |
| ./entries/290/boundary_source | string | matched instruction window |
| ./entries/290/quality_class | string | exact |
| ./entries/291 | object | 18 |
| ./entries/291/name | string | Random |
| ./entries/291/start | integer | 188244 |
| ./entries/291/end | integer | 188277 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.50 |
| ./entries/291/method | string | export-anchor-exact |
| ./entries/291/quality | integer | 1 |
| ./entries/291/exact | boolean | true |
| ./entries/291/base_start | integer | 178812 |
| ./entries/291/base_end | integer | 178845 |
| ./entries/291/base_insns | integer | 15 |
| ./entries/291/target_insns | integer | 15 |
| ./entries/291/export_name_of_target | string | Random |
| ./entries/291/note | string | base export Random -> target 0x2df54; end by next-prologue+last-ret |
| ./entries/291/origin_version | string | 2.50 |
| ./entries/291/match | string | exact |
| ./entries/291/boundary_source | string | matched instruction window |
| ./entries/291/quality_class | string | exact |
| ./entries/292 | object | 18 |
| ./entries/292/name | string | __Rand |
| ./entries/292/start | integer | 188244 |
| ./entries/292/end | integer | 188277 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.50 |
| ./entries/292/method | string | export-anchor-exact |
| ./entries/292/quality | integer | 1 |
| ./entries/292/exact | boolean | true |
| ./entries/292/base_start | integer | 178812 |
| ./entries/292/base_end | integer | 178845 |
| ./entries/292/base_insns | integer | 15 |
| ./entries/292/target_insns | integer | 15 |
| ./entries/292/export_name_of_target | string | Random |
| ./entries/292/note | string | base export Random -> target 0x2df54; end by next-prologue+last-ret |
| ./entries/292/origin_version | string | 2.50 |
| ./entries/292/match | string | exact |
| ./entries/292/boundary_source | string | matched instruction window |
| ./entries/292/quality_class | string | exact |
| ./entries/293 | object | 18 |
| ./entries/293/name | string | RefreshMouse |
| ./entries/293/start | integer | 188280 |
| ./entries/293/end | integer | 188329 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.50 |
| ./entries/293/method | string | export-anchor-exact |
| ./entries/293/quality | integer | 1 |
| ./entries/293/exact | boolean | true |
| ./entries/293/base_start | integer | 178848 |
| ./entries/293/base_end | integer | 178897 |
| ./entries/293/base_insns | integer | 15 |
| ./entries/293/target_insns | integer | 15 |
| ./entries/293/export_name_of_target | string | RefreshMouse |
| ./entries/293/note | string | base export RefreshMouse -> target 0x2df78; end by next-prologue+last-ret |
| ./entries/293/origin_version | string | 2.50 |
| ./entries/293/match | string | exact |
| ./entries/293/boundary_source | string | matched instruction window |
| ./entries/293/quality_class | string | exact |
| ./entries/294 | object | 18 |
| ./entries/294/name | string | GetCursorMode |
| ./entries/294/start | integer | 188332 |
| ./entries/294/end | integer | 188349 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.50 |
| ./entries/294/method | string | export-anchor-exact |
| ./entries/294/quality | integer | 1 |
| ./entries/294/exact | boolean | true |
| ./entries/294/base_start | integer | 178900 |
| ./entries/294/base_end | integer | 178917 |
| ./entries/294/base_insns | integer | 8 |
| ./entries/294/target_insns | integer | 8 |
| ./entries/294/export_name_of_target | string | GetCursorMode |
| ./entries/294/note | string | base export GetCursorMode -> target 0x2dfac; end by next-prologue+last-ret |
| ./entries/294/origin_version | string | 2.50 |
| ./entries/294/match | string | exact |
| ./entries/294/boundary_source | string | matched instruction window |
| ./entries/294/quality_class | string | exact |
| ./entries/295 | object | 18 |
| ./entries/295/name | string | GiveScore |
| ./entries/295/start | integer | 188352 |
| ./entries/295/end | integer | 188418 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.50 |
| ./entries/295/method | string | export-anchor-exact |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 178920 |
| ./entries/295/base_end | integer | 178986 |
| ./entries/295/base_insns | integer | 20 |
| ./entries/295/target_insns | integer | 20 |
| ./entries/295/export_name_of_target | string | GiveScore |
| ./entries/295/note | string | base export GiveScore -> target 0x2dfc0; end by next-prologue+last-ret |
| ./entries/295/origin_version | string | 2.50 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/295/quality_class | string | exact |
| ./entries/296 | object | 18 |
| ./entries/296/name | string | GetHotspotAt |
| ./entries/296/start | integer | 188420 |
| ./entries/296/end | integer | 188545 |
| ./entries/296/kind | string | transferred |
| ./entries/296/source_version | string | 2.50 |
| ./entries/296/method | string | export-anchor-exact |
| ./entries/296/quality | integer | 1 |
| ./entries/296/exact | boolean | true |
| ./entries/296/base_start | integer | 178988 |
| ./entries/296/base_end | integer | 179113 |
| ./entries/296/base_insns | integer | 44 |
| ./entries/296/target_insns | integer | 44 |
| ./entries/296/export_name_of_target | string | GetHotspotAt |
| ./entries/296/note | string | base export GetHotspotAt -> target 0x2e004; end by next-prologue+last-ret |
| ./entries/296/origin_version | string | 2.50 |
| ./entries/296/match | string | exact |
| ./entries/296/boundary_source | string | matched instruction window |
| ./entries/296/quality_class | string | exact |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | GetWalkableAreaAt |
| ./entries/297/start | integer | 188548 |
| ./entries/297/end | integer | 188697 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.50 |
| ./entries/297/method | string | export-anchor-exact |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 179116 |
| ./entries/297/base_end | integer | 179265 |
| ./entries/297/base_insns | integer | 53 |
| ./entries/297/target_insns | integer | 53 |
| ./entries/297/export_name_of_target | string | GetWalkableAreaAt |
| ./entries/297/note | string | base export GetWalkableAreaAt -> target 0x2e084; end by next-prologue+last-ret |
| ./entries/297/origin_version | string | 2.50 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | matched instruction window |
| ./entries/297/quality_class | string | exact |
| ./entries/298 | object | 18 |
| ./entries/298/name | string | GetLocationType |
| ./entries/298/start | integer | 188700 |
| ./entries/298/end | integer | 189289 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.50 |
| ./entries/298/method | string | export-anchor-fuzzy |
| ./entries/298/quality | number | 0.5615 |
| ./entries/298/exact | boolean | false |
| ./entries/298/base_start | integer | 179268 |
| ./entries/298/base_end | integer | 179521 |
| ./entries/298/base_insns | integer | 87 |
| ./entries/298/target_insns | integer | 173 |
| ./entries/298/export_name_of_target | string | GetLocationType |
| ./entries/298/note | string | base export GetLocationType -> target 0x2e11c; end by next-prologue+last-ret |
| ./entries/298/origin_version | string | 2.50 |
| ./entries/298/match | string | fuzzy |
| ./entries/298/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/298/quality_class | string | fuzzy |
| ./entries/299 | object | 18 |
| ./entries/299/name | string | GetLocationName |
| ./entries/299/start | integer | 189292 |
| ./entries/299/end | integer | 190451 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.50 |
| ./entries/299/method | string | export-anchor-fuzzy |
| ./entries/299/quality | number | 0.7801 |
| ./entries/299/exact | boolean | false |
| ./entries/299/base_start | integer | 179524 |
| ./entries/299/base_end | integer | 180700 |
| ./entries/299/base_insns | integer | 339 |
| ./entries/299/target_insns | integer | 325 |
| ./entries/299/export_name_of_target | string | GetLocationName |
| ./entries/299/note | string | base export GetLocationName -> target 0x2e36c; end by next-prologue+last-ret |
| ./entries/299/origin_version | string | 2.50 |
| ./entries/299/match | string | fuzzy |
| ./entries/299/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/299/quality_class | string | fuzzy |
| ./entries/300 | object | 18 |
| ./entries/300/name | string | GetInvName |
| ./entries/300/start | integer | 190500 |
| ./entries/300/end | integer | 190618 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.50 |
| ./entries/300/method | string | export-anchor-exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 180748 |
| ./entries/300/base_end | integer | 180866 |
| ./entries/300/base_insns | integer | 38 |
| ./entries/300/target_insns | integer | 38 |
| ./entries/300/export_name_of_target | string | GetInvName |
| ./entries/300/note | string | base export GetInvName -> target 0x2e824; end by next-prologue+last-ret |
| ./entries/300/origin_version | string | 2.50 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/300/quality_class | string | exact |
| ./entries/301 | object | 18 |
| ./entries/301/name | string | MoveCharacter |
| ./entries/301/start | integer | 190620 |
| ./entries/301/end | integer | 190648 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.50 |
| ./entries/301/method | string | export-anchor-exact |
| ./entries/301/quality | integer | 1 |
| ./entries/301/exact | boolean | true |
| ./entries/301/base_start | integer | 180868 |
| ./entries/301/base_end | integer | 180896 |
| ./entries/301/base_insns | integer | 14 |
| ./entries/301/target_insns | integer | 14 |
| ./entries/301/export_name_of_target | string | MoveCharacter |
| ./entries/301/note | string | base export MoveCharacter -> target 0x2e89c; end by next-prologue+last-ret |
| ./entries/301/origin_version | string | 2.50 |
| ./entries/301/match | string | exact |
| ./entries/301/boundary_source | string | matched instruction window |
| ./entries/301/quality_class | string | exact |
| ./entries/302 | object | 18 |
| ./entries/302/name | string | MoveCharacterDirect |
| ./entries/302/start | integer | 190652 |
| ./entries/302/end | integer | 190680 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.50 |
| ./entries/302/method | string | export-anchor-exact |
| ./entries/302/quality | integer | 1 |
| ./entries/302/exact | boolean | true |
| ./entries/302/base_start | integer | 180900 |
| ./entries/302/base_end | integer | 180928 |
| ./entries/302/base_insns | integer | 14 |
| ./entries/302/target_insns | integer | 14 |
| ./entries/302/export_name_of_target | string | MoveCharacterDirect |
| ./entries/302/note | string | base export MoveCharacterDirect -> target 0x2e8bc; end by next-prologue+last-ret |
| ./entries/302/origin_version | string | 2.50 |
| ./entries/302/match | string | exact |
| ./entries/302/boundary_source | string | matched instruction window |
| ./entries/302/quality_class | string | exact |
| ./entries/303 | object | 18 |
| ./entries/303/name | string | MoveCharacterStraight |
| ./entries/303/start | integer | 190800 |
| ./entries/303/end | integer | 191053 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.50 |
| ./entries/303/method | string | export-anchor-fuzzy |
| ./entries/303/quality | number | 0.9659 |
| ./entries/303/exact | boolean | false |
| ./entries/303/base_start | integer | 181048 |
| ./entries/303/base_end | integer | 181301 |
| ./entries/303/base_insns | integer | 85 |
| ./entries/303/target_insns | integer | 91 |
| ./entries/303/export_name_of_target | string | MoveCharacterStraight |
| ./entries/303/note | string | base export MoveCharacterStraight -> target 0x2e950; end by next-prologue+last-ret |
| ./entries/303/origin_version | string | 2.50 |
| ./entries/303/match | string | fuzzy |
| ./entries/303/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/303/quality_class | string | fuzzy |
| ./entries/304 | object | 18 |
| ./entries/304/name | string | MoveCharacterPath |
| ./entries/304/start | integer | 191232 |
| ./entries/304/end | integer | 191607 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.50 |
| ./entries/304/method | string | export-anchor-exact |
| ./entries/304/quality | integer | 1 |
| ./entries/304/exact | boolean | true |
| ./entries/304/base_start | integer | 181480 |
| ./entries/304/base_end | integer | 181855 |
| ./entries/304/base_insns | integer | 120 |
| ./entries/304/target_insns | integer | 120 |
| ./entries/304/export_name_of_target | string | MoveCharacterPath |
| ./entries/304/note | string | base export MoveCharacterPath -> target 0x2eb00; end by next-prologue+last-ret |
| ./entries/304/origin_version | string | 2.50 |
| ./entries/304/match | string | exact |
| ./entries/304/boundary_source | string | matched instruction window |
| ./entries/304/quality_class | string | exact |
| ./entries/305 | object | 18 |
| ./entries/305/name | string | MoveObject |
| ./entries/305/start | integer | 191608 |
| ./entries/305/end | integer | 191638 |
| ./entries/305/kind | string | transferred |
| ./entries/305/source_version | string | 2.50 |
| ./entries/305/method | string | export-anchor-exact |
| ./entries/305/quality | integer | 1 |
| ./entries/305/exact | boolean | true |
| ./entries/305/base_start | integer | 181856 |
| ./entries/305/base_end | integer | 181886 |
| ./entries/305/base_insns | integer | 15 |
| ./entries/305/target_insns | integer | 15 |
| ./entries/305/export_name_of_target | string | MoveObject |
| ./entries/305/note | string | base export MoveObject -> target 0x2ec78; end by next-prologue+last-ret |
| ./entries/305/origin_version | string | 2.50 |
| ./entries/305/match | string | exact |
| ./entries/305/boundary_source | string | matched instruction window |
| ./entries/305/quality_class | string | exact |
| ./entries/306 | object | 18 |
| ./entries/306/name | string | MoveObjectDirect |
| ./entries/306/start | integer | 191640 |
| ./entries/306/end | integer | 191670 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.50 |
| ./entries/306/method | string | export-anchor-exact |
| ./entries/306/quality | integer | 1 |
| ./entries/306/exact | boolean | true |
| ./entries/306/base_start | integer | 181888 |
| ./entries/306/base_end | integer | 181918 |
| ./entries/306/base_insns | integer | 15 |
| ./entries/306/target_insns | integer | 15 |
| ./entries/306/export_name_of_target | string | MoveObjectDirect |
| ./entries/306/note | string | base export MoveObjectDirect -> target 0x2ec98; end by next-prologue+last-ret |
| ./entries/306/origin_version | string | 2.50 |
| ./entries/306/match | string | exact |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/306/quality_class | string | exact |
| ./entries/307 | object | 18 |
| ./entries/307/name | string | GetPlayerCharacter |
| ./entries/307/start | integer | 191672 |
| ./entries/307/end | integer | 191689 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.50 |
| ./entries/307/method | string | export-anchor-exact |
| ./entries/307/quality | integer | 1 |
| ./entries/307/exact | boolean | true |
| ./entries/307/base_start | integer | 181920 |
| ./entries/307/base_end | integer | 181937 |
| ./entries/307/base_insns | integer | 8 |
| ./entries/307/target_insns | integer | 8 |
| ./entries/307/export_name_of_target | string | GetPlayerCharacter |
| ./entries/307/note | string | base export GetPlayerCharacter -> target 0x2ecb8; end by next-prologue+last-ret |
| ./entries/307/origin_version | string | 2.50 |
| ./entries/307/match | string | exact |
| ./entries/307/boundary_source | string | matched instruction window |
| ./entries/307/quality_class | string | exact |
| ./entries/308 | object | 18 |
| ./entries/308/name | string | SetCharacterSpeed |
| ./entries/308/start | integer | 191824 |
| ./entries/308/end | integer | 191983 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.50 |
| ./entries/308/method | string | export-anchor-exact |
| ./entries/308/quality | integer | 1 |
| ./entries/308/exact | boolean | true |
| ./entries/308/base_start | integer | 182072 |
| ./entries/308/base_end | integer | 182231 |
| ./entries/308/base_insns | integer | 51 |
| ./entries/308/target_insns | integer | 51 |
| ./entries/308/export_name_of_target | string | SetCharacterSpeed |
| ./entries/308/note | string | base export SetCharacterSpeed -> target 0x2ed50; end by next-prologue+last-ret |
| ./entries/308/origin_version | string | 2.50 |
| ./entries/308/match | string | exact |
| ./entries/308/boundary_source | string | matched instruction window |
| ./entries/308/quality_class | string | exact |
| ./entries/309 | object | 18 |
| ./entries/309/name | string | SetTalkingColor |
| ./entries/309/start | integer | 192020 |
| ./entries/309/end | integer | 192090 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.50 |
| ./entries/309/method | string | export-anchor-fuzzy |
| ./entries/309/quality | number | 0.8929 |
| ./entries/309/exact | boolean | false |
| ./entries/309/base_start | integer | 182268 |
| ./entries/309/base_end | integer | 182338 |
| ./entries/309/base_insns | integer | 25 |
| ./entries/309/target_insns | integer | 31 |
| ./entries/309/export_name_of_target | string | SetTalkingColor |
| ./entries/309/note | string | base export SetTalkingColor -> target 0x2ee14; end by next-prologue+last-ret |
| ./entries/309/origin_version | string | 2.50 |
| ./entries/309/match | string | fuzzy |
| ./entries/309/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/309/quality_class | string | fuzzy |
| ./entries/310 | object | 18 |
| ./entries/310/name | string | SetCharacterView |
| ./entries/310/start | integer | 192180 |
| ./entries/310/end | integer | 192461 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.50 |
| ./entries/310/method | string | export-anchor-fuzzy |
| ./entries/310/quality | number | 0.9831 |
| ./entries/310/exact | boolean | false |
| ./entries/310/base_start | integer | 182428 |
| ./entries/310/base_end | integer | 182709 |
| ./entries/310/base_insns | integer | 87 |
| ./entries/310/target_insns | integer | 90 |
| ./entries/310/export_name_of_target | string | SetCharacterView |
| ./entries/310/note | string | base export SetCharacterView -> target 0x2eeb4; end by next-prologue+last-ret |
| ./entries/310/origin_version | string | 2.50 |
| ./entries/310/match | string | fuzzy |
| ./entries/310/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/310/quality_class | string | fuzzy |
| ./entries/311 | object | 18 |
| ./entries/311/name | string | ReleaseCharacterView |
| ./entries/311/start | integer | 192512 |
| ./entries/311/end | integer | 193088 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.50 |
| ./entries/311/method | string | export-anchor-exact |
| ./entries/311/quality | integer | 1 |
| ./entries/311/exact | boolean | true |
| ./entries/311/base_start | integer | 182760 |
| ./entries/311/base_end | integer | 183336 |
| ./entries/311/base_insns | integer | 177 |
| ./entries/311/target_insns | integer | 177 |
| ./entries/311/export_name_of_target | string | ReleaseCharacterView |
| ./entries/311/note | string | base export ReleaseCharacterView -> target 0x2f000; end by next-prologue+last-ret |
| ./entries/311/origin_version | string | 2.50 |
| ./entries/311/match | string | exact |
| ./entries/311/boundary_source | string | matched instruction window |
| ./entries/311/quality_class | string | exact |
| ./entries/312 | object | 18 |
| ./entries/312/name | string | ChangeCharacterView |
| ./entries/312/start | integer | 193192 |
| ./entries/312/end | integer | 193427 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.50 |
| ./entries/312/method | string | export-anchor-fuzzy |
| ./entries/312/quality | number | 0.9801 |
| ./entries/312/exact | boolean | false |
| ./entries/312/base_start | integer | 183440 |
| ./entries/312/base_end | integer | 183675 |
| ./entries/312/base_insns | integer | 74 |
| ./entries/312/target_insns | integer | 77 |
| ./entries/312/export_name_of_target | string | ChangeCharacterView |
| ./entries/312/note | string | base export ChangeCharacterView -> target 0x2f2a8; end by next-prologue+last-ret |
| ./entries/312/origin_version | string | 2.50 |
| ./entries/312/match | string | fuzzy |
| ./entries/312/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/312/quality_class | string | fuzzy |
| ./entries/313 | object | 18 |
| ./entries/313/name | string | SetCharacterClickable |
| ./entries/313/start | integer | 193480 |
| ./entries/313/end | integer | 193666 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.50 |
| ./entries/313/method | string | export-anchor-exact |
| ./entries/313/quality | integer | 1 |
| ./entries/313/exact | boolean | true |
| ./entries/313/base_start | integer | 183728 |
| ./entries/313/base_end | integer | 183914 |
| ./entries/313/base_insns | integer | 63 |
| ./entries/313/target_insns | integer | 63 |
| ./entries/313/export_name_of_target | string | SetCharacterClickable |
| ./entries/313/note | string | base export SetCharacterClickable -> target 0x2f3c8; end by next-prologue+last-ret |
| ./entries/313/origin_version | string | 2.50 |
| ./entries/313/match | string | exact |
| ./entries/313/boundary_source | string | matched instruction window |
| ./entries/313/quality_class | string | exact |
| ./entries/314 | object | 18 |
| ./entries/314/name | string | SetCharacterIgnoreWalkbehinds |
| ./entries/314/start | integer | 193728 |
| ./entries/314/end | integer | 193920 |
| ./entries/314/kind | string | transferred |
| ./entries/314/source_version | string | 2.50 |
| ./entries/314/method | string | export-anchor-fuzzy |
| ./entries/314/quality | number | 0.9921 |
| ./entries/314/exact | boolean | false |
| ./entries/314/base_start | integer | 183976 |
| ./entries/314/base_end | integer | 184168 |
| ./entries/314/base_insns | integer | 63 |
| ./entries/314/target_insns | integer | 64 |
| ./entries/314/export_name_of_target | string | SetCharacterIgnoreWalkbehinds |
| ./entries/314/note | string | base export SetCharacterIgnoreWalkbehinds -> target 0x2f4c0; end by next-prologue+last-ret |
| ./entries/314/origin_version | string | 2.50 |
| ./entries/314/match | string | fuzzy |
| ./entries/314/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/314/quality_class | string | fuzzy |
| ./entries/315 | object | 18 |
| ./entries/315/name | string | SetObjectClickable |
| ./entries/315/start | integer | 193968 |
| ./entries/315/end | integer | 194143 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.50 |
| ./entries/315/method | string | export-anchor-fuzzy |
| ./entries/315/quality | number | 0.4786 |
| ./entries/315/exact | boolean | false |
| ./entries/315/base_start | integer | 184216 |
| ./entries/315/base_end | integer | 184369 |
| ./entries/315/base_insns | integer | 52 |
| ./entries/315/target_insns | integer | 65 |
| ./entries/315/export_name_of_target | string | SetObjectClickable |
| ./entries/315/note | string | base export SetObjectClickable -> target 0x2f5b0; end by next-prologue+last-ret |
| ./entries/315/origin_version | string | 2.50 |
| ./entries/315/match | string | fuzzy |
| ./entries/315/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/315/quality_class | string | fuzzy |
| ./entries/316 | object | 18 |
| ./entries/316/name | string | SetObjectIgnoreWalkbehinds |
| ./entries/316/start | integer | 194200 |
| ./entries/316/end | integer | 194375 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.50 |
| ./entries/316/method | string | export-anchor-fuzzy |
| ./entries/316/quality | number | 0.4912 |
| ./entries/316/exact | boolean | false |
| ./entries/316/base_start | integer | 184424 |
| ./entries/316/base_end | integer | 184577 |
| ./entries/316/base_insns | integer | 52 |
| ./entries/316/target_insns | integer | 62 |
| ./entries/316/export_name_of_target | string | SetObjectIgnoreWalkbehinds |
| ./entries/316/note | string | base export SetObjectIgnoreWalkbehinds -> target 0x2f698; end by next-prologue+last-ret |
| ./entries/316/origin_version | string | 2.50 |
| ./entries/316/match | string | fuzzy |
| ./entries/316/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/316/quality_class | string | fuzzy |
| ./entries/317 | object | 18 |
| ./entries/317/name | string | FaceLocation |
| ./entries/317/start | integer | 194420 |
| ./entries/317/end | integer | 195144 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.50 |
| ./entries/317/method | string | export-anchor-fuzzy |
| ./entries/317/quality | number | 0.9937 |
| ./entries/317/exact | boolean | false |
| ./entries/317/base_start | integer | 184624 |
| ./entries/317/base_end | integer | 185348 |
| ./entries/317/base_insns | integer | 236 |
| ./entries/317/target_insns | integer | 239 |
| ./entries/317/export_name_of_target | string | FaceLocation |
| ./entries/317/note | string | base export FaceLocation -> target 0x2f774; end by next-prologue+last-ret |
| ./entries/317/origin_version | string | 2.50 |
| ./entries/317/match | string | fuzzy |
| ./entries/317/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/317/quality_class | string | fuzzy |
| ./entries/318 | object | 18 |
| ./entries/318/name | string | FaceCharacter |
| ./entries/318/start | integer | 195240 |
| ./entries/318/end | integer | 195432 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.50 |
| ./entries/318/method | string | export-anchor-exact |
| ./entries/318/quality | integer | 1 |
| ./entries/318/exact | boolean | true |
| ./entries/318/base_start | integer | 185444 |
| ./entries/318/base_end | integer | 185636 |
| ./entries/318/base_insns | integer | 70 |
| ./entries/318/target_insns | integer | 70 |
| ./entries/318/export_name_of_target | string | FaceCharacter |
| ./entries/318/note | string | base export FaceCharacter -> target 0x2faa8; end by next-prologue+last-ret |
| ./entries/318/origin_version | string | 2.50 |
| ./entries/318/match | string | exact |
| ./entries/318/boundary_source | string | matched instruction window |
| ./entries/318/quality_class | string | exact |
| ./entries/319 | object | 18 |
| ./entries/319/name | string | MoveCharacterToObject |
| ./entries/319/start | integer | 195436 |
| ./entries/319/end | integer | 195554 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.50 |
| ./entries/319/method | string | export-anchor-fuzzy |
| ./entries/319/quality | number | 0.6512 |
| ./entries/319/exact | boolean | false |
| ./entries/319/base_start | integer | 185640 |
| ./entries/319/base_end | integer | 185752 |
| ./entries/319/base_insns | integer | 41 |
| ./entries/319/target_insns | integer | 45 |
| ./entries/319/export_name_of_target | string | MoveCharacterToObject |
| ./entries/319/note | string | base export MoveCharacterToObject -> target 0x2fb6c; end by next-prologue+last-ret |
| ./entries/319/origin_version | string | 2.50 |
| ./entries/319/match | string | fuzzy |
| ./entries/319/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/319/quality_class | string | fuzzy |
| ./entries/320 | object | 18 |
| ./entries/320/name | string | MoveCharacterToHotspot |
| ./entries/320/start | integer | 195596 |
| ./entries/320/end | integer | 195774 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.50 |
| ./entries/320/method | string | export-anchor-exact |
| ./entries/320/quality | integer | 1 |
| ./entries/320/exact | boolean | true |
| ./entries/320/base_start | integer | 185796 |
| ./entries/320/base_end | integer | 185974 |
| ./entries/320/base_insns | integer | 54 |
| ./entries/320/target_insns | integer | 54 |
| ./entries/320/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/320/note | string | base export MoveCharacterToHotspot -> target 0x2fc0c; end by next-prologue+last-ret |
| ./entries/320/origin_version | string | 2.50 |
| ./entries/320/match | string | exact |
| ./entries/320/boundary_source | string | matched instruction window |
| ./entries/320/quality_class | string | exact |
| ./entries/321 | object | 18 |
| ./entries/321/name | string | MoveCharacterBlocking |
| ./entries/321/start | integer | 195820 |
| ./entries/321/end | integer | 195950 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.50 |
| ./entries/321/method | string | export-anchor-fuzzy |
| ./entries/321/quality | number | 0.9515 |
| ./entries/321/exact | boolean | false |
| ./entries/321/base_start | integer | 186020 |
| ./entries/321/base_end | integer | 186150 |
| ./entries/321/base_insns | integer | 49 |
| ./entries/321/target_insns | integer | 54 |
| ./entries/321/export_name_of_target | string | MoveCharacterBlocking |
| ./entries/321/note | string | base export MoveCharacterBlocking -> target 0x2fcec; end by next-prologue+last-ret |
| ./entries/321/origin_version | string | 2.50 |
| ./entries/321/match | string | fuzzy |
| ./entries/321/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/321/quality_class | string | fuzzy |
| ./entries/322 | object | 18 |
| ./entries/322/name | string | StopMoving |
| ./entries/322/start | integer | 195952 |
| ./entries/322/end | integer | 196166 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.50 |
| ./entries/322/method | string | export-anchor-fuzzy |
| ./entries/322/quality | number | 0.5333 |
| ./entries/322/exact | boolean | false |
| ./entries/322/base_start | integer | 186152 |
| ./entries/322/base_end | integer | 186226 |
| ./entries/322/base_insns | integer | 24 |
| ./entries/322/target_insns | integer | 66 |
| ./entries/322/export_name_of_target | string | StopMoving |
| ./entries/322/note | string | base export StopMoving -> target 0x2fd70; end by next-prologue+last-ret |
| ./entries/322/origin_version | string | 2.50 |
| ./entries/322/match | string | fuzzy |
| ./entries/322/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/322/quality_class | string | fuzzy |
| ./entries/323 | object | 18 |
| ./entries/323/name | string | SetViewport |
| ./entries/323/start | integer | 196168 |
| ./entries/323/end | integer | 196216 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.50 |
| ./entries/323/method | string | export-anchor-exact |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 186228 |
| ./entries/323/base_end | integer | 186276 |
| ./entries/323/base_insns | integer | 12 |
| ./entries/323/target_insns | integer | 12 |
| ./entries/323/export_name_of_target | string | SetViewport |
| ./entries/323/note | string | base export SetViewport -> target 0x2fe48; end by next-prologue+last-ret |
| ./entries/323/origin_version | string | 2.50 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/323/quality_class | string | exact |
| ./entries/324 | object | 18 |
| ./entries/324/name | string | ReleaseViewport |
| ./entries/324/start | integer | 196220 |
| ./entries/324/end | integer | 196233 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.50 |
| ./entries/324/method | string | export-anchor-exact |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 186280 |
| ./entries/324/base_end | integer | 186293 |
| ./entries/324/base_insns | integer | 5 |
| ./entries/324/target_insns | integer | 5 |
| ./entries/324/export_name_of_target | string | ReleaseViewport |
| ./entries/324/note | string | base export ReleaseViewport -> target 0x2fe7c; end by next-prologue+last-ret |
| ./entries/324/origin_version | string | 2.50 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/324/quality_class | string | exact |
| ./entries/325 | object | 18 |
| ./entries/325/name | string | GetViewportX |
| ./entries/325/start | integer | 196236 |
| ./entries/325/end | integer | 196269 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.50 |
| ./entries/325/method | string | export-anchor-exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 186296 |
| ./entries/325/base_end | integer | 186329 |
| ./entries/325/base_insns | integer | 14 |
| ./entries/325/target_insns | integer | 14 |
| ./entries/325/export_name_of_target | string | GetViewportX |
| ./entries/325/note | string | base export GetViewportX -> target 0x2fe8c; end by next-prologue+last-ret |
| ./entries/325/origin_version | string | 2.50 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/325/quality_class | string | exact |
| ./entries/326 | object | 18 |
| ./entries/326/name | string | GetViewportY |
| ./entries/326/start | integer | 196272 |
| ./entries/326/end | integer | 196305 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.50 |
| ./entries/326/method | string | export-anchor-exact |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | boolean | true |
| ./entries/326/base_start | integer | 186332 |
| ./entries/326/base_end | integer | 186365 |
| ./entries/326/base_insns | integer | 14 |
| ./entries/326/target_insns | integer | 14 |
| ./entries/326/export_name_of_target | string | GetViewportY |
| ./entries/326/note | string | base export GetViewportY -> target 0x2feb0; end by next-prologue+last-ret |
| ./entries/326/origin_version | string | 2.50 |
| ./entries/326/match | string | exact |
| ./entries/326/boundary_source | string | matched instruction window |
| ./entries/326/quality_class | string | exact |
| ./entries/327 | object | 18 |
| ./entries/327/name | string | SetBackgroundFrame_body |
| ./entries/327/start | integer | 196308 |
| ./entries/327/end | integer | 196394 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.50 |
| ./entries/327/method | string | fuzzy |
| ./entries/327/quality | number | 0.8889 |
| ./entries/327/exact | boolean | false |
| ./entries/327/base_start | integer | 186368 |
| ./entries/327/base_end | integer | 186430 |
| ./entries/327/base_insns | integer | 20 |
| ./entries/327/target_insns | integer | 25 |
| ./entries/327/export_name_of_target | null |  |
| ./entries/327/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/327/origin_version | string | 2.50 |
| ./entries/327/match | string | fuzzy |
| ./entries/327/boundary_source | string | matched instruction window |
| ./entries/327/quality_class | string | fuzzy |
| ./entries/328 | object | 18 |
| ./entries/328/name | string | SetBackgroundFrame |
| ./entries/328/start | integer | 196448 |
| ./entries/328/end | integer | 196540 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.50 |
| ./entries/328/method | string | export-anchor-exact |
| ./entries/328/quality | integer | 1 |
| ./entries/328/exact | boolean | true |
| ./entries/328/base_start | integer | 186484 |
| ./entries/328/base_end | integer | 186576 |
| ./entries/328/base_insns | integer | 26 |
| ./entries/328/target_insns | integer | 26 |
| ./entries/328/export_name_of_target | string | SetBackgroundFrame |
| ./entries/328/note | string | base export SetBackgroundFrame -> target 0x2ff60; end by next-prologue+last-ret |
| ./entries/328/origin_version | string | 2.50 |
| ./entries/328/match | string | exact |
| ./entries/328/boundary_source | string | matched instruction window |
| ./entries/328/quality_class | string | exact |
| ./entries/329 | object | 18 |
| ./entries/329/name | string | GetBackgroundFrame |
| ./entries/329/start | integer | 196544 |
| ./entries/329/end | integer | 196561 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.50 |
| ./entries/329/method | string | export-anchor-exact |
| ./entries/329/quality | integer | 1 |
| ./entries/329/exact | boolean | true |
| ./entries/329/base_start | integer | 186580 |
| ./entries/329/base_end | integer | 186597 |
| ./entries/329/base_insns | integer | 8 |
| ./entries/329/target_insns | integer | 8 |
| ./entries/329/export_name_of_target | string | GetBackgroundFrame |
| ./entries/329/note | string | base export GetBackgroundFrame -> target 0x2ffc0; end by next-prologue+last-ret |
| ./entries/329/origin_version | string | 2.50 |
| ./entries/329/match | string | exact |
| ./entries/329/boundary_source | string | matched instruction window |
| ./entries/329/quality_class | string | exact |
| ./entries/330 | object | 18 |
| ./entries/330/name | string | Debug |
| ./entries/330/start | integer | 196880 |
| ./entries/330/end | integer | 199198 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.50 |
| ./entries/330/method | string | export-anchor-fuzzy |
| ./entries/330/quality | number | 0.9959 |
| ./entries/330/exact | boolean | false |
| ./entries/330/base_start | integer | 186916 |
| ./entries/330/base_end | integer | 189234 |
| ./entries/330/base_insns | integer | 483 |
| ./entries/330/target_insns | integer | 487 |
| ./entries/330/export_name_of_target | string | Debug |
| ./entries/330/note | string | base export Debug -> target 0x30110; end by next-prologue+last-ret |
| ./entries/330/origin_version | string | 2.50 |
| ./entries/330/match | string | fuzzy |
| ./entries/330/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/330/quality_class | string | fuzzy |
| ./entries/331 | object | 18 |
| ./entries/331/name | string | CDAudio |
| ./entries/331/start | integer | 199232 |
| ./entries/331/end | integer | 199653 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.50 |
| ./entries/331/method | string | export-anchor-exact |
| ./entries/331/quality | integer | 1 |
| ./entries/331/exact | boolean | true |
| ./entries/331/base_start | integer | 189268 |
| ./entries/331/base_end | integer | 189689 |
| ./entries/331/base_insns | integer | 127 |
| ./entries/331/target_insns | integer | 127 |
| ./entries/331/export_name_of_target | string | CDAudio |
| ./entries/331/note | string | base export CDAudio -> target 0x30a40; end by next-prologue+last-ret |
| ./entries/331/origin_version | string | 2.50 |
| ./entries/331/match | string | exact |
| ./entries/331/boundary_source | string | matched instruction window |
| ./entries/331/quality_class | string | exact |
| ./entries/332 | object | 18 |
| ./entries/332/name | string | SetTimer |
| ./entries/332/start | integer | 199688 |
| ./entries/332/end | integer | 199749 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.50 |
| ./entries/332/method | string | export-anchor-fuzzy |
| ./entries/332/quality | number | 0.878 |
| ./entries/332/exact | boolean | false |
| ./entries/332/base_start | integer | 189724 |
| ./entries/332/base_end | integer | 189785 |
| ./entries/332/base_insns | integer | 19 |
| ./entries/332/target_insns | integer | 22 |
| ./entries/332/export_name_of_target | string | SetTimer |
| ./entries/332/note | string | base export SetTimer -> target 0x30c08; end by next-prologue+last-ret |
| ./entries/332/origin_version | string | 2.50 |
| ./entries/332/match | string | fuzzy |
| ./entries/332/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/332/quality_class | string | fuzzy |
| ./entries/333 | object | 18 |
| ./entries/333/name | string | IsTimerExpired |
| ./entries/333/start | integer | 199788 |
| ./entries/333/end | integer | 199889 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.50 |
| ./entries/333/method | string | export-anchor-fuzzy |
| ./entries/333/quality | number | 0.8852 |
| ./entries/333/exact | boolean | false |
| ./entries/333/base_start | integer | 189824 |
| ./entries/333/base_end | integer | 189925 |
| ./entries/333/base_insns | integer | 29 |
| ./entries/333/target_insns | integer | 32 |
| ./entries/333/export_name_of_target | string | IsTimerExpired |
| ./entries/333/note | string | base export IsTimerExpired -> target 0x30c6c; end by next-prologue+last-ret |
| ./entries/333/origin_version | string | 2.50 |
| ./entries/333/match | string | fuzzy |
| ./entries/333/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/333/quality_class | string | fuzzy |
| ./entries/334 | object | 18 |
| ./entries/334/name | string | StrCat_body |
| ./entries/334/start | integer | 199892 |
| ./entries/334/end | integer | 199977 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.50 |
| ./entries/334/method | string | exact |
| ./entries/334/quality | integer | 1 |
| ./entries/334/exact | boolean | true |
| ./entries/334/base_start | integer | 189928 |
| ./entries/334/base_end | integer | 190013 |
| ./entries/334/base_insns | integer | 26 |
| ./entries/334/target_insns | integer | 26 |
| ./entries/334/export_name_of_target | null |  |
| ./entries/334/note | string |  |
| ./entries/334/origin_version | string | 2.50 |
| ./entries/334/match | string | exact |
| ./entries/334/boundary_source | string | matched instruction window |
| ./entries/334/quality_class | string | exact |
| ./entries/335 | object | 18 |
| ./entries/335/name | string | StrCat |
| ./entries/335/start | integer | 199980 |
| ./entries/335/end | integer | 200079 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.50 |
| ./entries/335/method | string | export-anchor-exact |
| ./entries/335/quality | integer | 1 |
| ./entries/335/exact | boolean | true |
| ./entries/335/base_start | integer | 190016 |
| ./entries/335/base_end | integer | 190115 |
| ./entries/335/base_insns | integer | 37 |
| ./entries/335/target_insns | integer | 37 |
| ./entries/335/export_name_of_target | string | StrCat |
| ./entries/335/note | string | base export StrCat -> target 0x30d2c; end by next-prologue+last-ret |
| ./entries/335/origin_version | string | 2.50 |
| ./entries/335/match | string | exact |
| ./entries/335/boundary_source | string | matched instruction window |
| ./entries/335/quality_class | string | exact |
| ./entries/336 | object | 18 |
| ./entries/336/name | string | _sc_strcat |
| ./entries/336/start | integer | 199980 |
| ./entries/336/end | integer | 200079 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.50 |
| ./entries/336/method | string | export-anchor-exact |
| ./entries/336/quality | integer | 1 |
| ./entries/336/exact | boolean | true |
| ./entries/336/base_start | integer | 190016 |
| ./entries/336/base_end | integer | 190115 |
| ./entries/336/base_insns | integer | 37 |
| ./entries/336/target_insns | integer | 37 |
| ./entries/336/export_name_of_target | string | StrCat |
| ./entries/336/note | string | base export StrCat -> target 0x30d2c; end by next-prologue+last-ret |
| ./entries/336/origin_version | string | 2.50 |
| ./entries/336/match | string | exact |
| ./entries/336/boundary_source | string | matched instruction window |
| ./entries/336/quality_class | string | exact |
| ./entries/337 | object | 18 |
| ./entries/337/name | string | StrCopy |
| ./entries/337/start | integer | 200080 |
| ./entries/337/end | integer | 200135 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.50 |
| ./entries/337/method | string | export-anchor-exact |
| ./entries/337/quality | integer | 1 |
| ./entries/337/exact | boolean | true |
| ./entries/337/base_start | integer | 190116 |
| ./entries/337/base_end | integer | 190171 |
| ./entries/337/base_insns | integer | 22 |
| ./entries/337/target_insns | integer | 22 |
| ./entries/337/export_name_of_target | string | StrCopy |
| ./entries/337/note | string | base export StrCopy -> target 0x30d90; end by next-prologue+last-ret |
| ./entries/337/origin_version | string | 2.50 |
| ./entries/337/match | string | exact |
| ./entries/337/boundary_source | string | matched instruction window |
| ./entries/337/quality_class | string | exact |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | strcpy |
| ./entries/338/start | integer | 200080 |
| ./entries/338/end | integer | 200135 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.50 |
| ./entries/338/method | string | export-anchor-exact |
| ./entries/338/quality | integer | 1 |
| ./entries/338/exact | boolean | true |
| ./entries/338/base_start | integer | 190116 |
| ./entries/338/base_end | integer | 190171 |
| ./entries/338/base_insns | integer | 22 |
| ./entries/338/target_insns | integer | 22 |
| ./entries/338/export_name_of_target | string | StrCopy |
| ./entries/338/note | string | base export StrCopy -> target 0x30d90; end by next-prologue+last-ret |
| ./entries/338/origin_version | string | 2.50 |
| ./entries/338/match | string | exact |
| ./entries/338/boundary_source | string | matched instruction window |
| ./entries/338/quality_class | string | exact |
| ./entries/339 | object | 18 |
| ./entries/339/name | string | StrToLowerCase |
| ./entries/339/start | integer | 200136 |
| ./entries/339/end | integer | 200186 |
| ./entries/339/kind | string | transferred |
| ./entries/339/source_version | string | 2.50 |
| ./entries/339/method | string | export-anchor-exact |
| ./entries/339/quality | integer | 1 |
| ./entries/339/exact | boolean | true |
| ./entries/339/base_start | integer | 190172 |
| ./entries/339/base_end | integer | 190222 |
| ./entries/339/base_insns | integer | 17 |
| ./entries/339/target_insns | integer | 17 |
| ./entries/339/export_name_of_target | string | StrToLowerCase |
| ./entries/339/note | string | base export StrToLowerCase -> target 0x30dc8; end by next-prologue+last-ret |
| ./entries/339/origin_version | string | 2.50 |
| ./entries/339/match | string | exact |
| ./entries/339/boundary_source | string | matched instruction window |
| ./entries/339/quality_class | string | exact |
| ./entries/340 | object | 18 |
| ./entries/340/name | string | StrToUpperCase |
| ./entries/340/start | integer | 200188 |
| ./entries/340/end | integer | 200238 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.50 |
| ./entries/340/method | string | export-anchor-exact |
| ./entries/340/quality | integer | 1 |
| ./entries/340/exact | boolean | true |
| ./entries/340/base_start | integer | 190224 |
| ./entries/340/base_end | integer | 190274 |
| ./entries/340/base_insns | integer | 17 |
| ./entries/340/target_insns | integer | 17 |
| ./entries/340/export_name_of_target | string | StrToUpperCase |
| ./entries/340/note | string | base export StrToUpperCase -> target 0x30dfc; end by next-prologue+last-ret |
| ./entries/340/origin_version | string | 2.50 |
| ./entries/340/match | string | exact |
| ./entries/340/boundary_source | string | matched instruction window |
| ./entries/340/quality_class | string | exact |
| ./entries/341 | object | 18 |
| ./entries/341/name | string | StrFormat |
| ./entries/341/start | integer | 200240 |
| ./entries/341/end | integer | 200371 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.50 |
| ./entries/341/method | string | export-anchor-exact |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | boolean | true |
| ./entries/341/base_start | integer | 190276 |
| ./entries/341/base_end | integer | 190407 |
| ./entries/341/base_insns | integer | 41 |
| ./entries/341/target_insns | integer | 41 |
| ./entries/341/export_name_of_target | string | StrFormat |
| ./entries/341/note | string | base export StrFormat -> target 0x30e30; end by next-prologue+last-ret |
| ./entries/341/origin_version | string | 2.50 |
| ./entries/341/match | string | exact |
| ./entries/341/boundary_source | string | matched instruction window |
| ./entries/341/quality_class | string | exact |
| ./entries/342 | object | 18 |
| ./entries/342/name | string | run_event_block_inv_body |
| ./entries/342/start | integer | 205220 |
| ./entries/342/end | integer | 205884 |
| ./entries/342/kind | string | transferred |
| ./entries/342/source_version | string | 2.50 |
| ./entries/342/method | string | fuzzy |
| ./entries/342/quality | number | 0.975 |
| ./entries/342/exact | boolean | false |
| ./entries/342/base_start | integer | 195252 |
| ./entries/342/base_end | integer | 195872 |
| ./entries/342/base_insns | integer | 195 |
| ./entries/342/target_insns | integer | 205 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string | best similarity over ret-bounded windows at function starts (margin 0.8263) |
| ./entries/342/origin_version | string | 2.50 |
| ./entries/342/match | string | fuzzy |
| ./entries/342/boundary_source | string | matched instruction window |
| ./entries/342/quality_class | string | fuzzy |
| ./entries/343 | object | 18 |
| ./entries/343/name | string | SaveGameSlot |
| ./entries/343/start | integer | 210880 |
| ./entries/343/end | integer | 212651 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.50 |
| ./entries/343/method | string | export-anchor-fuzzy |
| ./entries/343/quality | number | 0.8508 |
| ./entries/343/exact | boolean | false |
| ./entries/343/base_start | integer | 200356 |
| ./entries/343/base_end | integer | 201985 |
| ./entries/343/base_insns | integer | 493 |
| ./entries/343/target_insns | integer | 546 |
| ./entries/343/export_name_of_target | string | SaveGameSlot |
| ./entries/343/note | string | base export SaveGameSlot -> target 0x337c0; end by next-prologue+last-ret |
| ./entries/343/origin_version | string | 2.50 |
| ./entries/343/match | string | fuzzy |
| ./entries/343/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/343/quality_class | string | fuzzy |
| ./entries/344 | object | 18 |
| ./entries/344/name | string | invscreen_body |
| ./entries/344/start | integer | 217676 |
| ./entries/344/end | integer | 224249 |
| ./entries/344/kind | string | transferred |
| ./entries/344/source_version | string | 2.50 |
| ./entries/344/method | string | fuzzy |
| ./entries/344/quality | number | 0.9933 |
| ./entries/344/exact | boolean | false |
| ./entries/344/base_start | integer | 206560 |
| ./entries/344/base_end | integer | 213085 |
| ./entries/344/base_insns | integer | 1347 |
| ./entries/344/target_insns | integer | 1357 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/344/origin_version | string | 2.50 |
| ./entries/344/match | string | fuzzy |
| ./entries/344/boundary_source | string | matched instruction window |
| ./entries/344/quality_class | string | fuzzy |
| ./entries/345 | object | 18 |
| ./entries/345/name | string | invscreen |
| ./entries/345/start | integer | 224252 |
| ./entries/345/end | integer | 224325 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.50 |
| ./entries/345/method | string | exact |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | boolean | true |
| ./entries/345/base_start | integer | 213088 |
| ./entries/345/base_end | integer | 213161 |
| ./entries/345/base_insns | integer | 24 |
| ./entries/345/target_insns | integer | 24 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string |  |
| ./entries/345/origin_version | string | 2.50 |
| ./entries/345/match | string | exact |
| ./entries/345/boundary_source | string | matched instruction window |
| ./entries/345/quality_class | string | exact |
| ./entries/346 | object | 18 |
| ./entries/346/name | string | InventoryScreen |
| ./entries/346/start | integer | 224328 |
| ./entries/346/end | integer | 224344 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.50 |
| ./entries/346/method | string | export-anchor-exact |
| ./entries/346/quality | integer | 1 |
| ./entries/346/exact | boolean | true |
| ./entries/346/base_start | integer | 213164 |
| ./entries/346/base_end | integer | 213180 |
| ./entries/346/base_insns | integer | 6 |
| ./entries/346/target_insns | integer | 6 |
| ./entries/346/export_name_of_target | string | InventoryScreen |
| ./entries/346/note | string | base export InventoryScreen -> target 0x36c48; end by next-prologue+last-ret |
| ./entries/346/origin_version | string | 2.50 |
| ./entries/346/match | string | exact |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/346/quality_class | string | exact |
| ./entries/347 | object | 18 |
| ./entries/347/name | string | sc_invscreen |
| ./entries/347/start | integer | 224328 |
| ./entries/347/end | integer | 224344 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.50 |
| ./entries/347/method | string | export-anchor-exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 213164 |
| ./entries/347/base_end | integer | 213180 |
| ./entries/347/base_insns | integer | 6 |
| ./entries/347/target_insns | integer | 6 |
| ./entries/347/export_name_of_target | string | InventoryScreen |
| ./entries/347/note | string | base export InventoryScreen -> target 0x36c48; end by next-prologue+last-ret |
| ./entries/347/origin_version | string | 2.50 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/347/quality_class | string | exact |
| ./entries/348 | object | 18 |
| ./entries/348/name | string | SetInvDimensions |
| ./entries/348/start | integer | 224348 |
| ./entries/348/end | integer | 224378 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.50 |
| ./entries/348/method | string | export-anchor-exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 213184 |
| ./entries/348/base_end | integer | 213214 |
| ./entries/348/base_insns | integer | 9 |
| ./entries/348/target_insns | integer | 9 |
| ./entries/348/export_name_of_target | string | SetInvDimensions |
| ./entries/348/note | string | base export SetInvDimensions -> target 0x36c5c; end by next-prologue+last-ret |
| ./entries/348/origin_version | string | 2.50 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/348/quality_class | string | exact |
| ./entries/349 | object | 18 |
| ./entries/349/name | string | StartCutscene |
| ./entries/349/start | integer | 224468 |
| ./entries/349/end | integer | 224530 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.50 |
| ./entries/349/method | string | export-anchor-exact |
| ./entries/349/quality | integer | 1 |
| ./entries/349/exact | boolean | true |
| ./entries/349/base_start | integer | 213304 |
| ./entries/349/base_end | integer | 213366 |
| ./entries/349/base_insns | integer | 20 |
| ./entries/349/target_insns | integer | 20 |
| ./entries/349/export_name_of_target | string | StartCutscene |
| ./entries/349/note | string | base export StartCutscene -> target 0x36cd4; end by next-prologue+last-ret |
| ./entries/349/origin_version | string | 2.50 |
| ./entries/349/match | string | exact |
| ./entries/349/boundary_source | string | matched instruction window |
| ./entries/349/quality_class | string | exact |
| ./entries/350 | object | 18 |
| ./entries/350/name | string | EndCutscene |
| ./entries/350/start | integer | 224564 |
| ./entries/350/end | integer | 224641 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.50 |
| ./entries/350/method | string | export-anchor-fuzzy |
| ./entries/350/quality | number | 0.8571 |
| ./entries/350/exact | boolean | false |
| ./entries/350/base_start | integer | 213400 |
| ./entries/350/base_end | integer | 213469 |
| ./entries/350/base_insns | integer | 18 |
| ./entries/350/target_insns | integer | 24 |
| ./entries/350/export_name_of_target | string | EndCutscene |
| ./entries/350/note | string | base export EndCutscene -> target 0x36d34; end by next-prologue+last-ret |
| ./entries/350/origin_version | string | 2.50 |
| ./entries/350/match | string | fuzzy |
| ./entries/350/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/350/quality_class | string | fuzzy |
| ./entries/351 | object | 18 |
| ./entries/351/name | string | check_write_access |
| ./entries/351/start | integer | 235300 |
| ./entries/351/end | integer | 235469 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.50 |
| ./entries/351/method | string | exact |
| ./entries/351/quality | integer | 1 |
| ./entries/351/exact | boolean | true |
| ./entries/351/base_start | integer | 223976 |
| ./entries/351/base_end | integer | 224145 |
| ./entries/351/base_insns | integer | 58 |
| ./entries/351/target_insns | integer | 58 |
| ./entries/351/export_name_of_target | null |  |
| ./entries/351/note | string |  |
| ./entries/351/origin_version | string | 2.50 |
| ./entries/351/match | string | exact |
| ./entries/351/boundary_source | string | matched instruction window |
| ./entries/351/quality_class | string | exact |
| ./entries/352 | object | 18 |
| ./entries/352/name | string | do_main_cycle_body_36bf4 |
| ./entries/352/start | integer | 235568 |
| ./entries/352/end | integer | 236061 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.50 |
| ./entries/352/method | string | fuzzy |
| ./entries/352/quality | number | 0.9832 |
| ./entries/352/exact | boolean | false |
| ./entries/352/base_start | integer | 224244 |
| ./entries/352/base_end | integer | 224737 |
| ./entries/352/base_insns | integer | 117 |
| ./entries/352/target_insns | integer | 121 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/352/origin_version | string | 2.50 |
| ./entries/352/match | string | fuzzy |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/352/quality_class | string | fuzzy |
| ./entries/353 | object | 18 |
| ./entries/353/name | string | do_main_cycle |
| ./entries/353/start | integer | 236064 |
| ./entries/353/end | integer | 236113 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.50 |
| ./entries/353/method | string | exact |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | boolean | true |
| ./entries/353/base_start | integer | 224740 |
| ./entries/353/base_end | integer | 224789 |
| ./entries/353/base_insns | integer | 19 |
| ./entries/353/target_insns | integer | 19 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string |  |
| ./entries/353/origin_version | string | 2.50 |
| ./entries/353/match | string | exact |
| ./entries/353/boundary_source | string | matched instruction window |
| ./entries/353/quality_class | string | exact |
| ./entries/354 | object | 18 |
| ./entries/354/name | string | init_cd_player |
| ./entries/354/start | integer | 236116 |
| ./entries/354/end | integer | 236225 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.50 |
| ./entries/354/method | string | exact |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 224792 |
| ./entries/354/base_end | integer | 224901 |
| ./entries/354/base_insns | integer | 29 |
| ./entries/354/target_insns | integer | 29 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string |  |
| ./entries/354/origin_version | string | 2.50 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/354/quality_class | string | exact |
| ./entries/355 | object | 18 |
| ./entries/355/name | string | is_valid_object |
| ./entries/355/start | integer | 256896 |
| ./entries/355/end | integer | 256948 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.50 |
| ./entries/355/method | string | exact |
| ./entries/355/quality | integer | 1 |
| ./entries/355/exact | boolean | true |
| ./entries/355/base_start | integer | 245392 |
| ./entries/355/base_end | integer | 245444 |
| ./entries/355/base_insns | integer | 22 |
| ./entries/355/target_insns | integer | 22 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string |  |
| ./entries/355/origin_version | string | 2.50 |
| ./entries/355/match | string | exact |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/355/quality_class | string | exact |
| ./entries/356 | object | 18 |
| ./entries/356/name | string | is_valid_character |
| ./entries/356/start | integer | 256952 |
| ./entries/356/end | integer | 257000 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.50 |
| ./entries/356/method | string | exact |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 245448 |
| ./entries/356/base_end | integer | 245496 |
| ./entries/356/base_insns | integer | 21 |
| ./entries/356/target_insns | integer | 21 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string |  |
| ./entries/356/origin_version | string | 2.50 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/356/quality_class | string | exact |
| ./entries/357 | object | 18 |
| ./entries/357/name | string | CallRoomScript_body |
| ./entries/357/start | integer | 258232 |
| ./entries/357/end | integer | 258358 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.50 |
| ./entries/357/method | string | exact |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 246728 |
| ./entries/357/base_end | integer | 246854 |
| ./entries/357/base_insns | integer | 46 |
| ./entries/357/target_insns | integer | 46 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string |  |
| ./entries/357/origin_version | string | 2.50 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/357/quality_class | string | exact |
| ./entries/358 | object | 18 |
| ./entries/358/name | string | GameSetup |
| ./entries/358/start | integer | 258360 |
| ./entries/358/end | integer | 258441 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.50 |
| ./entries/358/method | string | exact |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | boolean | true |
| ./entries/358/base_start | integer | 246856 |
| ./entries/358/base_end | integer | 246937 |
| ./entries/358/base_insns | integer | 19 |
| ./entries/358/target_insns | integer | 19 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string |  |
| ./entries/358/origin_version | string | 2.50 |
| ./entries/358/match | string | exact |
| ./entries/358/boundary_source | string | matched instruction window |
| ./entries/358/quality_class | string | exact |
| ./entries/359 | object | 18 |
| ./entries/359/name | string | GameStruct |
| ./entries/359/start | integer | 260740 |
| ./entries/359/end | integer | 260875 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.50 |
| ./entries/359/method | string | exact |
| ./entries/359/quality | integer | 1 |
| ./entries/359/exact | boolean | true |
| ./entries/359/base_start | integer | 249236 |
| ./entries/359/base_end | integer | 249371 |
| ./entries/359/base_insns | integer | 50 |
| ./entries/359/target_insns | integer | 50 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string |  |
| ./entries/359/origin_version | string | 2.50 |
| ./entries/359/match | string | exact |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/359/quality_class | string | exact |
| ./entries/360 | object | 18 |
| ./entries/360/name | string | MouseCursor |
| ./entries/360/start | integer | 260876 |
| ./entries/360/end | integer | 260921 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.50 |
| ./entries/360/method | string | exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 249372 |
| ./entries/360/base_end | integer | 249417 |
| ./entries/360/base_insns | integer | 14 |
| ./entries/360/target_insns | integer | 14 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string |  |
| ./entries/360/origin_version | string | 2.50 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/360/quality_class | string | exact |
| ./entries/361 | object | 18 |
| ./entries/361/name | string | InterfaceElement |
| ./entries/361/start | integer | 263088 |
| ./entries/361/end | integer | 263180 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.50 |
| ./entries/361/method | string | exact |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 251480 |
| ./entries/361/base_end | integer | 251572 |
| ./entries/361/base_insns | integer | 23 |
| ./entries/361/target_insns | integer | 23 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string |  |
| ./entries/361/origin_version | string | 2.50 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/361/quality_class | string | exact |
| ./entries/362 | object | 18 |
| ./entries/362/name | string | PolyPoints |
| ./entries/362/start | integer | 263184 |
| ./entries/362/end | integer | 263205 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.50 |
| ./entries/362/method | string | exact |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 251576 |
| ./entries/362/base_end | integer | 251597 |
| ./entries/362/base_insns | integer | 8 |
| ./entries/362/target_insns | integer | 8 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string |  |
| ./entries/362/origin_version | string | 2.50 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/362/quality_class | string | exact |
| ./entries/363 | object | 18 |
| ./entries/363/name | string | FullAnimation |
| ./entries/363/start | integer | 263208 |
| ./entries/363/end | integer | 263287 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.50 |
| ./entries/363/method | string | exact |
| ./entries/363/quality | integer | 1 |
| ./entries/363/exact | boolean | true |
| ./entries/363/base_start | integer | 251600 |
| ./entries/363/base_end | integer | 251679 |
| ./entries/363/base_insns | integer | 34 |
| ./entries/363/target_insns | integer | 34 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string |  |
| ./entries/363/origin_version | string | 2.50 |
| ./entries/363/match | string | exact |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/363/quality_class | string | exact |
| ./entries/364 | object | 18 |
| ./entries/364/name | string | AnimationStruct |
| ./entries/364/start | integer | 263288 |
| ./entries/364/end | integer | 263321 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.50 |
| ./entries/364/method | string | exact |
| ./entries/364/quality | integer | 1 |
| ./entries/364/exact | boolean | true |
| ./entries/364/base_start | integer | 251680 |
| ./entries/364/base_end | integer | 251713 |
| ./entries/364/base_insns | integer | 11 |
| ./entries/364/target_insns | integer | 11 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string |  |
| ./entries/364/origin_version | string | 2.50 |
| ./entries/364/match | string | exact |
| ./entries/364/boundary_source | string | matched instruction window |
| ./entries/364/quality_class | string | exact |
| ./entries/365 | object | 18 |
| ./entries/365/name | string | sprstruc |
| ./entries/365/start | integer | 263324 |
| ./entries/365/end | integer | 263341 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.50 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 251716 |
| ./entries/365/base_end | integer | 251733 |
| ./entries/365/base_insns | integer | 8 |
| ./entries/365/target_insns | integer | 8 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.50 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/365/quality_class | string | exact |
| ./entries/366 | object | 18 |
| ./entries/366/name | string | fixtof |
| ./entries/366/start | integer | 263424 |
| ./entries/366/end | integer | 263457 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.50 |
| ./entries/366/method | string | exact |
| ./entries/366/quality | integer | 1 |
| ./entries/366/exact | boolean | true |
| ./entries/366/base_start | integer | 251816 |
| ./entries/366/base_end | integer | 251849 |
| ./entries/366/base_insns | integer | 14 |
| ./entries/366/target_insns | integer | 14 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string |  |
| ./entries/366/origin_version | string | 2.50 |
| ./entries/366/match | string | exact |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/366/quality_class | string | exact |
| ./entries/367 | object | 18 |
| ./entries/367/name | string | wputblock_body_3da94 |
| ./entries/367/start | integer | 264172 |
| ./entries/367/end | integer | 264261 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.50 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 252564 |
| ./entries/367/base_end | integer | 252653 |
| ./entries/367/base_insns | integer | 42 |
| ./entries/367/target_insns | integer | 42 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.50 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/367/quality_class | string | exact |
| ./entries/368 | object | 18 |
| ./entries/368/name | string | RawClearScreen_body_3de24 |
| ./entries/368/start | integer | 265084 |
| ./entries/368/end | integer | 265119 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.50 |
| ./entries/368/method | string | exact |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | boolean | true |
| ./entries/368/base_start | integer | 253476 |
| ./entries/368/base_end | integer | 253511 |
| ./entries/368/base_insns | integer | 19 |
| ./entries/368/target_insns | integer | 19 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string |  |
| ./entries/368/origin_version | string | 2.50 |
| ./entries/368/match | string | exact |
| ./entries/368/boundary_source | string | matched instruction window |
| ./entries/368/quality_class | string | exact |
| ./entries/369 | object | 18 |
| ./entries/369/name | string | bmp_read_line |
| ./entries/369/start | integer | 265136 |
| ./entries/369/end | integer | 265174 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.50 |
| ./entries/369/method | string | exact-monotonic |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | boolean | true |
| ./entries/369/base_start | integer | 253528 |
| ./entries/369/base_end | integer | 253566 |
| ./entries/369/base_insns | integer | 20 |
| ./entries/369/target_insns | integer | 20 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string | unique inside neighbour bounds |
| ./entries/369/origin_version | string | 2.50 |
| ./entries/369/match | string | exact |
| ./entries/369/boundary_source | string | matched instruction window |
| ./entries/369/quality_class | string | exact |
| ./entries/370 | object | 18 |
| ./entries/370/name | string | bmp_write_line |
| ./entries/370/start | integer | 265176 |
| ./entries/370/end | integer | 265214 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.50 |
| ./entries/370/method | string | exact |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/base_start | integer | 253568 |
| ./entries/370/base_end | integer | 253606 |
| ./entries/370/base_insns | integer | 20 |
| ./entries/370/target_insns | integer | 20 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string |  |
| ./entries/370/origin_version | string | 2.50 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/370/quality_class | string | exact |
| ./entries/371 | object | 18 |
| ./entries/371/name | string | __my_wbutt |
| ./entries/371/start | integer | 268144 |
| ./entries/371/end | integer | 268240 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.50 |
| ./entries/371/method | string | exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 256528 |
| ./entries/371/base_end | integer | 256624 |
| ./entries/371/base_insns | integer | 38 |
| ./entries/371/target_insns | integer | 38 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string |  |
| ./entries/371/origin_version | string | 2.50 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/371/quality_class | string | exact |
| ./entries/372 | object | 18 |
| ./entries/372/name | string | multiply_up |
| ./entries/372/start | integer | 268304 |
| ./entries/372/end | integer | 268376 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.50 |
| ./entries/372/method | string | exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 256688 |
| ./entries/372/base_end | integer | 256760 |
| ./entries/372/base_insns | integer | 24 |
| ./entries/372/target_insns | integer | 24 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string |  |
| ./entries/372/origin_version | string | 2.50 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/372/quality_class | string | exact |
| ./entries/373 | object | 18 |
| ./entries/373/name | string | CSCIEraseWindow |
| ./entries/373/start | integer | 268756 |
| ./entries/373/end | integer | 268934 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.50 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 257140 |
| ./entries/373/base_end | integer | 257318 |
| ./entries/373/base_insns | integer | 58 |
| ./entries/373/target_insns | integer | 58 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.50 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/373/quality_class | string | exact |
| ./entries/374 | object | 18 |
| ./entries/374/name | string | checkcontrols |
| ./entries/374/start | integer | 268936 |
| ./entries/374/end | integer | 269131 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.50 |
| ./entries/374/method | string | exact |
| ./entries/374/quality | integer | 1 |
| ./entries/374/exact | boolean | true |
| ./entries/374/base_start | integer | 257320 |
| ./entries/374/base_end | integer | 257515 |
| ./entries/374/base_insns | integer | 63 |
| ./entries/374/target_insns | integer | 63 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string |  |
| ./entries/374/origin_version | string | 2.50 |
| ./entries/374/match | string | exact |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/374/quality_class | string | exact |
| ./entries/375 | object | 18 |
| ./entries/375/name | string | finddefaultcontrol |
| ./entries/375/start | integer | 269132 |
| ./entries/375/end | integer | 269277 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.50 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 257516 |
| ./entries/375/base_end | integer | 257661 |
| ./entries/375/base_insns | integer | 47 |
| ./entries/375/target_insns | integer | 47 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.50 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/375/quality_class | string | exact |
| ./entries/376 | object | 18 |
| ./entries/376/name | string | CSCIWaitMessage |
| ./entries/376/start | integer | 269280 |
| ./entries/376/end | integer | 269991 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.50 |
| ./entries/376/method | string | fuzzy |
| ./entries/376/quality | number | 0.9537 |
| ./entries/376/exact | boolean | false |
| ./entries/376/base_start | integer | 257664 |
| ./entries/376/base_end | integer | 258339 |
| ./entries/376/base_insns | integer | 211 |
| ./entries/376/target_insns | integer | 221 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string | best similarity over ret-bounded windows at function starts (margin 0.8447) |
| ./entries/376/origin_version | string | 2.50 |
| ./entries/376/match | string | fuzzy |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/376/quality_class | string | fuzzy |
| ./entries/377 | object | 18 |
| ./entries/377/name | string | CSCIDeleteControl |
| ./entries/377/start | integer | 270928 |
| ./entries/377/end | integer | 270985 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.50 |
| ./entries/377/method | string | exact |
| ./entries/377/quality | integer | 1 |
| ./entries/377/exact | boolean | true |
| ./entries/377/base_start | integer | 259276 |
| ./entries/377/base_end | integer | 259333 |
| ./entries/377/base_insns | integer | 17 |
| ./entries/377/target_insns | integer | 17 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string |  |
| ./entries/377/origin_version | string | 2.50 |
| ./entries/377/match | string | exact |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/377/quality_class | string | exact |
| ./entries/378 | object | 18 |
| ./entries/378/name | string | CSCISendControlMessage |
| ./entries/378/start | integer | 270988 |
| ./entries/378/end | integer | 271111 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.50 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 259336 |
| ./entries/378/base_end | integer | 259459 |
| ./entries/378/base_insns | integer | 47 |
| ./entries/378/target_insns | integer | 47 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.50 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/378/quality_class | string | exact |
| ./entries/379 | object | 18 |
| ./entries/379/name | string | loadgamedialog |
| ./entries/379/start | integer | 272068 |
| ./entries/379/end | integer | 272680 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.50 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 260416 |
| ./entries/379/base_end | integer | 261028 |
| ./entries/379/base_insns | integer | 203 |
| ./entries/379/target_insns | integer | 203 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.50 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/379/quality_class | string | exact |
| ./entries/380 | object | 18 |
| ./entries/380/name | string | InputBox_body |
| ./entries/380/start | integer | 272684 |
| ./entries/380/end | integer | 272967 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.50 |
| ./entries/380/method | string | fuzzy |
| ./entries/380/quality | number | 0.9665 |
| ./entries/380/exact | boolean | false |
| ./entries/380/base_start | integer | 261032 |
| ./entries/380/base_end | integer | 261315 |
| ./entries/380/base_insns | integer | 101 |
| ./entries/380/target_insns | integer | 108 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/380/origin_version | string | 2.50 |
| ./entries/380/match | string | fuzzy |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/380/quality_class | string | fuzzy |
| ./entries/381 | object | 18 |
| ./entries/381/name | string | savegamedialog |
| ./entries/381/start | integer | 273068 |
| ./entries/381/end | integer | 274907 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.50 |
| ./entries/381/method | string | exact |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | boolean | true |
| ./entries/381/base_start | integer | 261416 |
| ./entries/381/base_end | integer | 263255 |
| ./entries/381/base_insns | integer | 545 |
| ./entries/381/target_insns | integer | 545 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string |  |
| ./entries/381/origin_version | string | 2.50 |
| ./entries/381/match | string | exact |
| ./entries/381/boundary_source | string | matched instruction window |
| ./entries/381/quality_class | string | exact |
| ./entries/382 | object | 18 |
| ./entries/382/name | string | myscimessagebox |
| ./entries/382/start | integer | 274908 |
| ./entries/382/end | integer | 275185 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.50 |
| ./entries/382/method | string | exact |
| ./entries/382/quality | integer | 1 |
| ./entries/382/exact | boolean | true |
| ./entries/382/base_start | integer | 263256 |
| ./entries/382/base_end | integer | 263533 |
| ./entries/382/base_insns | integer | 93 |
| ./entries/382/target_insns | integer | 93 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string |  |
| ./entries/382/origin_version | string | 2.50 |
| ./entries/382/match | string | exact |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/382/quality_class | string | exact |
| ./entries/383 | object | 18 |
| ./entries/383/name | string | quitdialog |
| ./entries/383/start | integer | 275188 |
| ./entries/383/end | integer | 275289 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.50 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 263536 |
| ./entries/383/base_end | integer | 263637 |
| ./entries/383/base_insns | integer | 37 |
| ./entries/383/target_insns | integer | 37 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.50 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/383/quality_class | string | exact |
| ./entries/384 | object | 18 |
| ./entries/384/name | string | MyTextBox |
| ./entries/384/start | integer | 275292 |
| ./entries/384/end | integer | 275407 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.50 |
| ./entries/384/method | string | exact |
| ./entries/384/quality | integer | 1 |
| ./entries/384/exact | boolean | true |
| ./entries/384/base_start | integer | 263640 |
| ./entries/384/base_end | integer | 263755 |
| ./entries/384/base_insns | integer | 44 |
| ./entries/384/target_insns | integer | 44 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string |  |
| ./entries/384/origin_version | string | 2.50 |
| ./entries/384/match | string | exact |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/384/quality_class | string | exact |
| ./entries/385 | object | 18 |
| ./entries/385/name | string | MyLabel |
| ./entries/385/start | integer | 275408 |
| ./entries/385/end | integer | 275503 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.50 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 263756 |
| ./entries/385/base_end | integer | 263851 |
| ./entries/385/base_insns | integer | 37 |
| ./entries/385/target_insns | integer | 37 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.50 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/385/quality_class | string | exact |
| ./entries/386 | object | 18 |
| ./entries/386/name | string | MyListBox |
| ./entries/386/start | integer | 275504 |
| ./entries/386/end | integer | 275667 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.50 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 263852 |
| ./entries/386/base_end | integer | 264015 |
| ./entries/386/base_insns | integer | 56 |
| ./entries/386/target_insns | integer | 56 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.50 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/386/quality_class | string | exact |
| ./entries/387 | object | 18 |
| ./entries/387/name | string | PushButton |
| ./entries/387/start | integer | 275668 |
| ./entries/387/end | integer | 275771 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.50 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 264016 |
| ./entries/387/base_end | integer | 264119 |
| ./entries/387/base_insns | integer | 39 |
| ./entries/387/target_insns | integer | 39 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.50 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/387/quality_class | string | exact |
| ./entries/388 | object | 18 |
| ./entries/388/name | string | drawifneeded |
| ./entries/388/start | integer | 275772 |
| ./entries/388/end | integer | 275834 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.50 |
| ./entries/388/method | string | exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 264120 |
| ./entries/388/base_end | integer | 264182 |
| ./entries/388/base_insns | integer | 28 |
| ./entries/388/target_insns | integer | 28 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string |  |
| ./entries/388/origin_version | string | 2.50 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/388/quality_class | string | exact |
| ./entries/389 | object | 18 |
| ./entries/389/name | string | mouseisinarea |
| ./entries/389/start | integer | 275836 |
| ./entries/389/end | integer | 275952 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.50 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 264184 |
| ./entries/389/base_end | integer | 264300 |
| ./entries/389/base_insns | integer | 42 |
| ./entries/389/target_insns | integer | 42 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.50 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/389/quality_class | string | exact |
| ./entries/390 | object | 18 |
| ./entries/390/name | string | NewControl |
| ./entries/390/start | integer | 275956 |
| ./entries/390/end | integer | 275985 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.50 |
| ./entries/390/method | string | exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 264304 |
| ./entries/390/base_end | integer | 264333 |
| ./entries/390/base_insns | integer | 11 |
| ./entries/390/target_insns | integer | 11 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string |  |
| ./entries/390/origin_version | string | 2.50 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/390/quality_class | string | exact |
| ./entries/391 | object | 18 |
| ./entries/391/name | string | rectfill |
| ./entries/391/start | integer | 275988 |
| ./entries/391/end | integer | 276045 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.50 |
| ./entries/391/method | string | exact-monotonic |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 264336 |
| ./entries/391/base_end | integer | 264393 |
| ./entries/391/base_insns | integer | 28 |
| ./entries/391/target_insns | integer | 28 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string | unique inside neighbour bounds |
| ./entries/391/origin_version | string | 2.50 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/391/quality_class | string | exact |
| ./entries/392 | object | 18 |
| ./entries/392/name | string | pressedon |
| ./entries/392/start | integer | 276528 |
| ./entries/392/end | integer | 276541 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.50 |
| ./entries/392/method | string | exact-monotonic |
| ./entries/392/quality | integer | 1 |
| ./entries/392/exact | boolean | true |
| ./entries/392/base_start | integer | 264876 |
| ./entries/392/base_end | integer | 264889 |
| ./entries/392/base_insns | integer | 8 |
| ./entries/392/target_insns | integer | 8 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string | unique inside neighbour bounds |
| ./entries/392/origin_version | string | 2.50 |
| ./entries/392/match | string | exact |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/392/quality_class | string | exact |
| ./entries/393 | object | 18 |
| ./entries/393/name | string | processmessage |
| ./entries/393/start | integer | 276840 |
| ./entries/393/end | integer | 276870 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.50 |
| ./entries/393/method | string | exact-monotonic |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 265188 |
| ./entries/393/base_end | integer | 265218 |
| ./entries/393/base_insns | integer | 15 |
| ./entries/393/target_insns | integer | 15 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string | unique inside neighbour bounds |
| ./entries/393/origin_version | string | 2.50 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/393/quality_class | string | exact |
| ./entries/394 | object | 18 |
| ./entries/394/name | string | draw |
| ./entries/394/start | integer | 276888 |
| ./entries/394/end | integer | 277203 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.50 |
| ./entries/394/method | string | exact |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 265236 |
| ./entries/394/base_end | integer | 265551 |
| ./entries/394/base_insns | integer | 114 |
| ./entries/394/target_insns | integer | 114 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string |  |
| ./entries/394/origin_version | string | 2.50 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/394/quality_class | string | exact |
| ./entries/395 | object | 18 |
| ./entries/395/name | string | processmessage |
| ./entries/395/start | integer | 277272 |
| ./entries/395/end | integer | 277867 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.50 |
| ./entries/395/method | string | exact |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 265620 |
| ./entries/395/base_end | integer | 266215 |
| ./entries/395/base_insns | integer | 199 |
| ./entries/395/target_insns | integer | 199 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string |  |
| ./entries/395/origin_version | string | 2.50 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/395/quality_class | string | exact |
| ./entries/396 | object | 18 |
| ./entries/396/name | string | additem |
| ./entries/396/start | integer | 277868 |
| ./entries/396/end | integer | 277978 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.50 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 266216 |
| ./entries/396/base_end | integer | 266326 |
| ./entries/396/base_insns | integer | 39 |
| ./entries/396/target_insns | integer | 39 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.50 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/396/quality_class | string | exact |
| ./entries/397 | object | 18 |
| ./entries/397/name | string | clearlist |
| ./entries/397/start | integer | 279160 |
| ./entries/397/end | integer | 279231 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.50 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 267508 |
| ./entries/397/base_end | integer | 267579 |
| ./entries/397/base_insns | integer | 25 |
| ./entries/397/target_insns | integer | 25 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.50 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/397/quality_class | string | exact |
| ./entries/398 | object | 18 |
| ./entries/398/name | string | drawandmouse |
| ./entries/398/start | integer | 280104 |
| ./entries/398/end | integer | 280161 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.50 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 268412 |
| ./entries/398/base_end | integer | 268469 |
| ./entries/398/base_insns | integer | 26 |
| ./entries/398/target_insns | integer | 26 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.50 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/398/quality_class | string | exact |
| ./entries/399 | object | 18 |
| ./entries/399/name | string | line |
| ./entries/399/start | integer | 280220 |
| ./entries/399/end | integer | 280277 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.50 |
| ./entries/399/method | string | exact-monotonic |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 268528 |
| ./entries/399/base_end | integer | 268585 |
| ./entries/399/base_insns | integer | 28 |
| ./entries/399/target_insns | integer | 28 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string | unique inside neighbour bounds |
| ./entries/399/origin_version | string | 2.50 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/399/quality_class | string | exact |
| ./entries/400 | object | 18 |
| ./entries/400/name | string | draw_box |
| ./entries/400/start | integer | 282412 |
| ./entries/400/end | integer | 283145 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.50 |
| ./entries/400/method | string | exact |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 270716 |
| ./entries/400/base_end | integer | 271449 |
| ./entries/400/base_insns | integer | 211 |
| ./entries/400/target_insns | integer | 211 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string |  |
| ./entries/400/origin_version | string | 2.50 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/400/quality_class | string | exact |
| ./entries/401 | object | 18 |
| ./entries/401/name | string | restore_backup_line |
| ./entries/401/start | integer | 283148 |
| ./entries/401/end | integer | 283321 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.50 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 271452 |
| ./entries/401/base_end | integer | 271625 |
| ./entries/401/base_insns | integer | 52 |
| ./entries/401/target_insns | integer | 52 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.50 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/401/quality_class | string | exact |
| ./entries/402 | object | 18 |
| ./entries/402/name | string | set_text_color |
| ./entries/402/start | integer | 283324 |
| ./entries/402/end | integer | 283368 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.50 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 271628 |
| ./entries/402/base_end | integer | 271672 |
| ./entries/402/base_insns | integer | 16 |
| ./entries/402/target_insns | integer | 16 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.50 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/402/quality_class | string | exact |
| ./entries/403 | object | 18 |
| ./entries/403/name | string | draw_text_centre |
| ./entries/403/start | integer | 283372 |
| ./entries/403/end | integer | 283428 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.50 |
| ./entries/403/method | string | exact |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 271676 |
| ./entries/403/base_end | integer | 271732 |
| ./entries/403/base_insns | integer | 23 |
| ./entries/403/target_insns | integer | 23 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string |  |
| ./entries/403/origin_version | string | 2.50 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/403/quality_class | string | exact |
| ./entries/404 | object | 18 |
| ./entries/404/name | string | cgetch |
| ./entries/404/start | integer | 283432 |
| ./entries/404/end | integer | 283481 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.50 |
| ./entries/404/method | string | exact |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 271736 |
| ./entries/404/base_end | integer | 271785 |
| ./entries/404/base_insns | integer | 18 |
| ./entries/404/target_insns | integer | 18 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string |  |
| ./entries/404/origin_version | string | 2.50 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/404/quality_class | string | exact |
| ./entries/405 | object | 18 |
| ./entries/405/name | string | domessagebox |
| ./entries/405/start | integer | 285164 |
| ./entries/405/end | integer | 285394 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.50 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 273468 |
| ./entries/405/base_end | integer | 273698 |
| ./entries/405/base_insns | integer | 80 |
| ./entries/405/target_insns | integer | 80 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.50 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/405/quality_class | string | exact |
| ./entries/406 | object | 18 |
| ./entries/406/name | string | cd_installed |
| ./entries/406/start | integer | 288224 |
| ./entries/406/end | integer | 288305 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.50 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 276528 |
| ./entries/406/base_end | integer | 276609 |
| ./entries/406/base_insns | integer | 24 |
| ./entries/406/target_insns | integer | 24 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.50 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/406/quality_class | string | exact |
| ./entries/407 | object | 18 |
| ./entries/407/name | string | cd_getversion |
| ./entries/407/start | integer | 288308 |
| ./entries/407/end | integer | 288377 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.50 |
| ./entries/407/method | string | exact |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 276612 |
| ./entries/407/base_end | integer | 276681 |
| ./entries/407/base_insns | integer | 19 |
| ./entries/407/target_insns | integer | 19 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string |  |
| ./entries/407/origin_version | string | 2.50 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/407/quality_class | string | exact |
| ./entries/408 | object | 18 |
| ./entries/408/name | string | cd_getdriveletters |
| ./entries/408/start | integer | 288380 |
| ./entries/408/end | integer | 288473 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.50 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 276684 |
| ./entries/408/base_end | integer | 276777 |
| ./entries/408/base_insns | integer | 28 |
| ./entries/408/target_insns | integer | 28 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.50 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/408/quality_class | string | exact |
| ./entries/409 | object | 18 |
| ./entries/409/name | string | cd_sendrequest |
| ./entries/409/start | integer | 288476 |
| ./entries/409/end | integer | 288610 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.50 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 276780 |
| ./entries/409/base_end | integer | 276914 |
| ./entries/409/base_insns | integer | 40 |
| ./entries/409/target_insns | integer | 40 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.50 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/409/quality_class | string | exact |
| ./entries/410 | object | 18 |
| ./entries/410/name | string | cd_ioctl |
| ./entries/410/start | integer | 288612 |
| ./entries/410/end | integer | 288761 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.50 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 276916 |
| ./entries/410/base_end | integer | 277065 |
| ./entries/410/base_insns | integer | 44 |
| ./entries/410/target_insns | integer | 44 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.50 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/410/quality_class | string | exact |
| ./entries/411 | object | 18 |
| ./entries/411/name | string | cd_ioctloutput |
| ./entries/411/start | integer | 288764 |
| ./entries/411/end | integer | 288786 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.50 |
| ./entries/411/method | string | exact |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 277068 |
| ./entries/411/base_end | integer | 277090 |
| ./entries/411/base_insns | integer | 11 |
| ./entries/411/target_insns | integer | 11 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string |  |
| ./entries/411/origin_version | string | 2.50 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/411/quality_class | string | exact |
| ./entries/412 | object | 18 |
| ./entries/412/name | string | cd_ioctlinput |
| ./entries/412/start | integer | 288788 |
| ./entries/412/end | integer | 288810 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.50 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 277092 |
| ./entries/412/base_end | integer | 277114 |
| ./entries/412/base_insns | integer | 11 |
| ./entries/412/target_insns | integer | 11 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.50 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/412/quality_class | string | exact |
| ./entries/413 | object | 18 |
| ./entries/413/name | string | cd_driverinit |
| ./entries/413/start | integer | 288812 |
| ./entries/413/end | integer | 288840 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.50 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 277116 |
| ./entries/413/base_end | integer | 277144 |
| ./entries/413/base_insns | integer | 10 |
| ./entries/413/target_insns | integer | 10 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.50 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/413/quality_class | string | exact |
| ./entries/414 | object | 18 |
| ./entries/414/name | string | cd_driverclose |
| ./entries/414/start | integer | 288844 |
| ./entries/414/end | integer | 288872 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.50 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 277148 |
| ./entries/414/base_end | integer | 277176 |
| ./entries/414/base_insns | integer | 10 |
| ./entries/414/target_insns | integer | 10 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.50 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/414/quality_class | string | exact |
| ./entries/415 | object | 18 |
| ./entries/415/name | string | cd_getstatus |
| ./entries/415/start | integer | 288876 |
| ./entries/415/end | integer | 288940 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.50 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 277180 |
| ./entries/415/base_end | integer | 277244 |
| ./entries/415/base_insns | integer | 27 |
| ./entries/415/target_insns | integer | 27 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.50 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/415/quality_class | string | exact |
| ./entries/416 | object | 18 |
| ./entries/416/name | string | cd_stopmusic |
| ./entries/416/start | integer | 288944 |
| ./entries/416/end | integer | 288972 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.50 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 277248 |
| ./entries/416/base_end | integer | 277276 |
| ./entries/416/base_insns | integer | 10 |
| ./entries/416/target_insns | integer | 10 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.50 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/416/quality_class | string | exact |
| ./entries/417 | object | 18 |
| ./entries/417/name | string | cd_resumemusic |
| ./entries/417/start | integer | 288976 |
| ./entries/417/end | integer | 289004 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.50 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 277280 |
| ./entries/417/base_end | integer | 277308 |
| ./entries/417/base_insns | integer | 10 |
| ./entries/417/target_insns | integer | 10 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.50 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/417/quality_class | string | exact |
| ./entries/418 | object | 18 |
| ./entries/418/name | string | cd_eject |
| ./entries/418/start | integer | 289008 |
| ./entries/418/end | integer | 289046 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.50 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 277312 |
| ./entries/418/base_end | integer | 277350 |
| ./entries/418/base_insns | integer | 14 |
| ./entries/418/target_insns | integer | 14 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.50 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/418/quality_class | string | exact |
| ./entries/419 | object | 18 |
| ./entries/419/name | string | cd_uneject |
| ./entries/419/start | integer | 289048 |
| ./entries/419/end | integer | 289093 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.50 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 277352 |
| ./entries/419/base_end | integer | 277397 |
| ./entries/419/base_insns | integer | 15 |
| ./entries/419/target_insns | integer | 15 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.50 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/419/quality_class | string | exact |
| ./entries/420 | object | 18 |
| ./entries/420/name | string | cd_getlastsector |
| ./entries/420/start | integer | 289096 |
| ./entries/420/end | integer | 289161 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.50 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 277400 |
| ./entries/420/base_end | integer | 277465 |
| ./entries/420/base_insns | integer | 22 |
| ./entries/420/target_insns | integer | 22 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.50 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/420/quality_class | string | exact |
| ./entries/421 | object | 18 |
| ./entries/421/name | string | cd_getlasttrack |
| ./entries/421/start | integer | 289164 |
| ./entries/421/end | integer | 289193 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.50 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 277468 |
| ./entries/421/base_end | integer | 277497 |
| ./entries/421/base_insns | integer | 12 |
| ./entries/421/target_insns | integer | 12 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.50 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/421/quality_class | string | exact |
| ./entries/422 | object | 18 |
| ./entries/422/name | string | cd_gettrackaddr |
| ./entries/422/start | integer | 289196 |
| ./entries/422/end | integer | 289269 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.50 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 277500 |
| ./entries/422/base_end | integer | 277573 |
| ./entries/422/base_insns | integer | 24 |
| ./entries/422/target_insns | integer | 24 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.50 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/422/quality_class | string | exact |
| ./entries/423 | object | 18 |
| ./entries/423/name | string | cd_isplayingaudio |
| ./entries/423/start | integer | 289272 |
| ./entries/423/end | integer | 289313 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.50 |
| ./entries/423/method | string | exact |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 277576 |
| ./entries/423/base_end | integer | 277617 |
| ./entries/423/base_insns | integer | 16 |
| ./entries/423/target_insns | integer | 16 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string |  |
| ./entries/423/origin_version | string | 2.50 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/423/quality_class | string | exact |
| ./entries/424 | object | 18 |
| ./entries/424/name | string | cd_playtrack |
| ./entries/424/start | integer | 289316 |
| ./entries/424/end | integer | 289437 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.50 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 277620 |
| ./entries/424/base_end | integer | 277741 |
| ./entries/424/base_insns | integer | 38 |
| ./entries/424/target_insns | integer | 38 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.50 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/424/quality_class | string | exact |
| ./entries/425 | object | 18 |
| ./entries/425/name | string | CD_IOCTL |
| ./entries/425/start | integer | 289472 |
| ./entries/425/end | integer | 289505 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.50 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 277776 |
| ./entries/425/base_end | integer | 277809 |
| ./entries/425/base_insns | integer | 12 |
| ./entries/425/target_insns | integer | 12 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.50 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/425/quality_class | string | exact |
| ./entries/426 | object | 18 |
| ./entries/426/name | string | CD_DEVINFO |
| ./entries/426/start | integer | 289508 |
| ./entries/426/end | integer | 289529 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.50 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 277812 |
| ./entries/426/base_end | integer | 277833 |
| ./entries/426/base_insns | integer | 10 |
| ./entries/426/target_insns | integer | 10 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.50 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/426/quality_class | string | exact |
| ./entries/427 | object | 18 |
| ./entries/427/name | string | insert |
| ./entries/427/start | integer | 327648 |
| ./entries/427/end | integer | 328372 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.50 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 315888 |
| ./entries/427/base_end | integer | 316612 |
| ./entries/427/base_insns | integer | 198 |
| ./entries/427/target_insns | integer | 198 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.50 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/427/quality_class | string | exact |
| ./entries/428 | object | 18 |
| ./entries/428/name | string | _delete |
| ./entries/428/start | integer | 328376 |
| ./entries/428/end | integer | 329199 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.50 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 316616 |
| ./entries/428/base_end | integer | 317439 |
| ./entries/428/base_insns | integer | 205 |
| ./entries/428/target_insns | integer | 205 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.50 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/428/quality_class | string | exact |
| ./entries/429 | object | 18 |
| ./entries/429/name | string | myputc |
| ./entries/429/start | integer | 329964 |
| ./entries/429/end | integer | 330053 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.50 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 318196 |
| ./entries/429/base_end | integer | 318285 |
| ./entries/429/base_insns | integer | 27 |
| ./entries/429/target_insns | integer | 27 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.50 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/429/quality_class | string | exact |
| ./entries/430 | object | 18 |
| ./entries/430/name | string | lzwexpand_to_mem_body |
| ./entries/430/start | integer | 330160 |
| ./entries/430/end | integer | 330559 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.50 |
| ./entries/430/method | string | fuzzy |
| ./entries/430/quality | number | 0.9084 |
| ./entries/430/exact | boolean | false |
| ./entries/430/base_start | integer | 318308 |
| ./entries/430/base_end | integer | 318710 |
| ./entries/430/base_insns | integer | 131 |
| ./entries/430/target_insns | integer | 131 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/430/origin_version | string | 2.50 |
| ./entries/430/match | string | fuzzy |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/430/quality_class | string | fuzzy |
| ./entries/431 | object | 18 |
| ./entries/431/name | string | lzwexpand_to_mem |
| ./entries/431/start | integer | 330640 |
| ./entries/431/end | integer | 330709 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.50 |
| ./entries/431/method | string | exact |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | boolean | true |
| ./entries/431/base_start | integer | 318712 |
| ./entries/431/base_end | integer | 318781 |
| ./entries/431/base_insns | integer | 23 |
| ./entries/431/target_insns | integer | 23 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string |  |
| ./entries/431/origin_version | string | 2.50 |
| ./entries/431/match | string | exact |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/431/quality_class | string | exact |
| ./entries/432 | object | 18 |
| ./entries/432/name | string | intr |
| ./entries/432/start | integer | 330720 |
| ./entries/432/end | integer | 330856 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.50 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 318784 |
| ./entries/432/base_end | integer | 318920 |
| ./entries/432/base_insns | integer | 34 |
| ./entries/432/target_insns | integer | 34 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.50 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/432/quality_class | string | exact |
| ./entries/433 | object | 18 |
| ./entries/433/name | string | mgetgraphpos |
| ./entries/433/start | integer | 330896 |
| ./entries/433/end | integer | 331483 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.50 |
| ./entries/433/method | string | fuzzy |
| ./entries/433/quality | number | 0.9839 |
| ./entries/433/exact | boolean | false |
| ./entries/433/base_start | integer | 318960 |
| ./entries/433/base_end | integer | 319531 |
| ./entries/433/base_insns | integer | 154 |
| ./entries/433/target_insns | integer | 157 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/433/origin_version | string | 2.50 |
| ./entries/433/match | string | fuzzy |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/433/quality_class | string | fuzzy |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | domouse |
| ./entries/434/start | integer | 331524 |
| ./entries/434/end | integer | 332216 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.50 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 319572 |
| ./entries/434/base_end | integer | 320264 |
| ./entries/434/base_insns | integer | 199 |
| ./entries/434/target_insns | integer | 199 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.50 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/434/quality_class | string | exact |
| ./entries/435 | object | 18 |
| ./entries/435/name | string | ismouseinbox |
| ./entries/435/start | integer | 332220 |
| ./entries/435/end | integer | 332309 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.50 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 320268 |
| ./entries/435/base_end | integer | 320357 |
| ./entries/435/base_insns | integer | 32 |
| ./entries/435/target_insns | integer | 32 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.50 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/435/quality_class | string | exact |
| ./entries/436 | object | 18 |
| ./entries/436/name | string | mfreemem |
| ./entries/436/start | integer | 332312 |
| ./entries/436/end | integer | 332401 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.50 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 320360 |
| ./entries/436/base_end | integer | 320449 |
| ./entries/436/base_insns | integer | 28 |
| ./entries/436/target_insns | integer | 28 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.50 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/436/quality_class | string | exact |
| ./entries/437 | object | 18 |
| ./entries/437/name | string | mgetbutton |
| ./entries/437/start | integer | 332568 |
| ./entries/437/end | integer | 332761 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.50 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 320616 |
| ./entries/437/base_end | integer | 320809 |
| ./entries/437/base_insns | integer | 40 |
| ./entries/437/target_insns | integer | 40 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.50 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/437/quality_class | string | exact |
| ./entries/438 | object | 18 |
| ./entries/438/name | string | mbutrelease |
| ./entries/438/start | integer | 332764 |
| ./entries/438/end | integer | 332853 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.50 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 320812 |
| ./entries/438/base_end | integer | 320901 |
| ./entries/438/base_insns | integer | 20 |
| ./entries/438/target_insns | integer | 20 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.50 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/438/quality_class | string | exact |
| ./entries/439 | object | 18 |
| ./entries/439/name | string | misbuttondown |
| ./entries/439/start | integer | 332856 |
| ./entries/439/end | integer | 332937 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.50 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 320904 |
| ./entries/439/base_end | integer | 320985 |
| ./entries/439/base_insns | integer | 25 |
| ./entries/439/target_insns | integer | 25 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.50 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/439/quality_class | string | exact |
| ./entries/440 | object | 18 |
| ./entries/440/name | string | mgetbuttonmask |
| ./entries/440/start | integer | 332940 |
| ./entries/440/end | integer | 332981 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.50 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 320988 |
| ./entries/440/base_end | integer | 321029 |
| ./entries/440/base_insns | integer | 13 |
| ./entries/440/target_insns | integer | 13 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.50 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/440/quality_class | string | exact |
| ./entries/441 | object | 18 |
| ./entries/441/name | string | mconfine |
| ./entries/441/start | integer | 332984 |
| ./entries/441/end | integer | 333108 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.50 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 321032 |
| ./entries/441/base_end | integer | 321156 |
| ./entries/441/base_insns | integer | 30 |
| ./entries/441/target_insns | integer | 30 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.50 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/441/quality_class | string | exact |
| ./entries/442 | object | 18 |
| ./entries/442/name | string | mgraphconfine |
| ./entries/442/start | integer | 333112 |
| ./entries/442/end | integer | 333218 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.50 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 321160 |
| ./entries/442/base_end | integer | 321266 |
| ./entries/442/base_insns | integer | 26 |
| ./entries/442/target_insns | integer | 26 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.50 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/442/quality_class | string | exact |
| ./entries/443 | object | 18 |
| ./entries/443/name | string | mgetpos |
| ./entries/443/start | integer | 333220 |
| ./entries/443/end | integer | 333298 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.50 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 321268 |
| ./entries/443/base_end | integer | 321346 |
| ./entries/443/base_insns | integer | 21 |
| ./entries/443/target_insns | integer | 21 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.50 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/443/quality_class | string | exact |
| ./entries/444 | object | 18 |
| ./entries/444/name | string | msetpos |
| ./entries/444/start | integer | 333300 |
| ./entries/444/end | integer | 333364 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.50 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 321348 |
| ./entries/444/base_end | integer | 321412 |
| ./entries/444/base_insns | integer | 17 |
| ./entries/444/target_insns | integer | 17 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.50 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/444/quality_class | string | exact |
| ./entries/445 | object | 18 |
| ./entries/445/name | string | msetgraphpos |
| ./entries/445/start | integer | 333368 |
| ./entries/445/end | integer | 333816 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.50 |
| ./entries/445/method | string | exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 321416 |
| ./entries/445/base_end | integer | 321864 |
| ./entries/445/base_insns | integer | 122 |
| ./entries/445/target_insns | integer | 122 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string |  |
| ./entries/445/origin_version | string | 2.50 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/445/quality_class | string | exact |
| ./entries/446 | object | 18 |
| ./entries/446/name | string | mchangestyle |
| ./entries/446/start | integer | 333820 |
| ./entries/446/end | integer | 333875 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.50 |
| ./entries/446/method | string | exact |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | boolean | true |
| ./entries/446/base_start | integer | 321868 |
| ./entries/446/base_end | integer | 321923 |
| ./entries/446/base_insns | integer | 14 |
| ./entries/446/target_insns | integer | 14 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string |  |
| ./entries/446/origin_version | string | 2.50 |
| ./entries/446/match | string | exact |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/446/quality_class | string | exact |
| ./entries/447 | object | 18 |
| ./entries/447/name | string | mshow |
| ./entries/447/start | integer | 333876 |
| ./entries/447/end | integer | 333904 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.50 |
| ./entries/447/method | string | exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 321924 |
| ./entries/447/base_end | integer | 321952 |
| ./entries/447/base_insns | integer | 9 |
| ./entries/447/target_insns | integer | 9 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string |  |
| ./entries/447/origin_version | string | 2.50 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/447/quality_class | string | exact |
| ./entries/448 | object | 18 |
| ./entries/448/name | string | mhide |
| ./entries/448/start | integer | 333908 |
| ./entries/448/end | integer | 333936 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.50 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 321956 |
| ./entries/448/base_end | integer | 321984 |
| ./entries/448/base_insns | integer | 9 |
| ./entries/448/target_insns | integer | 9 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.50 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/448/quality_class | string | exact |
| ./entries/449 | object | 18 |
| ./entries/449/name | string | msethotspot |
| ./entries/449/start | integer | 333940 |
| ./entries/449/end | integer | 333960 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.50 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 321988 |
| ./entries/449/base_end | integer | 322008 |
| ./entries/449/base_insns | integer | 8 |
| ./entries/449/target_insns | integer | 8 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.50 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/449/quality_class | string | exact |
| ./entries/450 | object | 18 |
| ./entries/450/name | string | minstalled |
| ./entries/450/start | integer | 333964 |
| ./entries/450/end | integer | 334021 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.50 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 322012 |
| ./entries/450/base_end | integer | 322069 |
| ./entries/450/base_insns | integer | 18 |
| ./entries/450/target_insns | integer | 18 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.50 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/450/quality_class | string | exact |
| ./entries/451 | object | 18 |
| ./entries/451/name | string | getpixel |
| ./entries/451/start | integer | 350604 |
| ./entries/451/end | integer | 350655 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.50 |
| ./entries/451/method | string | exact-monotonic |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 338640 |
| ./entries/451/base_end | integer | 338691 |
| ./entries/451/base_insns | integer | 27 |
| ./entries/451/target_insns | integer | 27 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string | unique inside neighbour bounds |
| ./entries/451/origin_version | string | 2.50 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/451/quality_class | string | exact |
| ./entries/452 | object | 18 |
| ./entries/452/name | string | fget_long |
| ./entries/452/start | integer | 351200 |
| ./entries/452/end | integer | 351237 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.50 |
| ./entries/452/method | string | exact-monotonic |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 339248 |
| ./entries/452/base_end | integer | 339285 |
| ./entries/452/base_insns | integer | 17 |
| ./entries/452/target_insns | integer | 17 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string | unique inside neighbour bounds |
| ./entries/452/origin_version | string | 2.50 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/452/quality_class | string | exact |
| ./entries/453 | object | 18 |
| ./entries/453/name | string | load_script_configuration |
| ./entries/453/start | integer | 351336 |
| ./entries/453/end | integer | 351449 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.50 |
| ./entries/453/method | string | exact |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | boolean | true |
| ./entries/453/base_start | integer | 339384 |
| ./entries/453/base_end | integer | 339497 |
| ./entries/453/base_insns | integer | 41 |
| ./entries/453/target_insns | integer | 41 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string |  |
| ./entries/453/origin_version | string | 2.50 |
| ./entries/453/match | string | exact |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/453/quality_class | string | exact |
| ./entries/454 | object | 18 |
| ./entries/454/name | string | save_script_configuration |
| ./entries/454/start | integer | 351452 |
| ./entries/454/end | integer | 351469 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.50 |
| ./entries/454/method | string | exact-monotonic |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 339500 |
| ./entries/454/base_end | integer | 339517 |
| ./entries/454/base_insns | integer | 7 |
| ./entries/454/target_insns | integer | 7 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string | unique inside neighbour bounds |
| ./entries/454/origin_version | string | 2.50 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/454/quality_class | string | exact |
| ./entries/455 | object | 18 |
| ./entries/455/name | string | wfreesprites_body |
| ./entries/455/start | integer | 360860 |
| ./entries/455/end | integer | 361057 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.50 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 348908 |
| ./entries/455/base_end | integer | 349105 |
| ./entries/455/base_insns | integer | 76 |
| ./entries/455/target_insns | integer | 76 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.50 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/455/quality_class | string | exact |
| ./entries/456 | object | 18 |
| ./entries/456/name | string | wputblock_body_5df84 |
| ./entries/456/start | integer | 396852 |
| ./entries/456/end | integer | 397645 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.50 |
| ./entries/456/method | string | exact |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | boolean | true |
| ./entries/456/base_start | integer | 384900 |
| ./entries/456/base_end | integer | 385693 |
| ./entries/456/base_insns | integer | 279 |
| ./entries/456/target_insns | integer | 279 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string |  |
| ./entries/456/origin_version | string | 2.50 |
| ./entries/456/match | string | exact |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/456/quality_class | string | exact |
| ./entries/457 | object | 18 |
| ./entries/457/name | string | UpdatePalette_body |
| ./entries/457/start | integer | 410348 |
| ./entries/457/end | integer | 410856 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.50 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 398396 |
| ./entries/457/base_end | integer | 398904 |
| ./entries/457/base_insns | integer | 157 |
| ./entries/457/target_insns | integer | 157 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.50 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/457/quality_class | string | exact |
| ./entries/458 | object | 18 |
| ./entries/458/name | string | my_fade_out_body_61b7c |
| ./entries/458/start | integer | 412204 |
| ./entries/458/end | integer | 412224 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.50 |
| ./entries/458/method | string | exact-order |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | boolean | true |
| ./entries/458/base_start | integer | 400252 |
| ./entries/458/base_end | integer | 400272 |
| ./entries/458/base_insns | integer | 7 |
| ./entries/458/target_insns | integer | 7 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string | order-preserving within anchored interval |
| ./entries/458/origin_version | string | 2.50 |
| ./entries/458/match | string | exact |
| ./entries/458/boundary_source | string | matched instruction window |
| ./entries/458/quality_class | string | exact |
| ./entries/459 | object | 18 |
| ./entries/459/name | string | __my_wbutt_body_620b4 |
| ./entries/459/start | integer | 413540 |
| ./entries/459/end | integer | 413750 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.50 |
| ./entries/459/method | string | exact |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | boolean | true |
| ./entries/459/base_start | integer | 401588 |
| ./entries/459/base_end | integer | 401798 |
| ./entries/459/base_insns | integer | 95 |
| ./entries/459/target_insns | integer | 95 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string |  |
| ./entries/459/origin_version | string | 2.50 |
| ./entries/459/match | string | exact |
| ./entries/459/boundary_source | string | matched instruction window |
| ./entries/459/quality_class | string | exact |
| ./entries/460 | object | 18 |
| ./entries/460/name | string | set_game_speed_body |
| ./entries/460/start | integer | 454988 |
| ./entries/460/end | integer | 455010 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.50 |
| ./entries/460/method | string | exact |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | boolean | true |
| ./entries/460/base_start | integer | 443036 |
| ./entries/460/base_end | integer | 443058 |
| ./entries/460/base_insns | integer | 9 |
| ./entries/460/target_insns | integer | 9 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string |  |
| ./entries/460/origin_version | string | 2.50 |
| ./entries/460/match | string | exact |
| ./entries/460/boundary_source | string | matched instruction window |
| ./entries/460/quality_class | string | exact |
| ./entries/461 | object | 18 |
| ./entries/461/name | string | SaveScreenShot_body |
| ./entries/461/start | integer | 473264 |
| ./entries/461/end | integer | 473395 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.50 |
| ./entries/461/method | string | exact |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | boolean | true |
| ./entries/461/base_start | integer | 461312 |
| ./entries/461/base_end | integer | 461443 |
| ./entries/461/base_insns | integer | 54 |
| ./entries/461/target_insns | integer | 54 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string |  |
| ./entries/461/origin_version | string | 2.50 |
| ./entries/461/match | string | exact |
| ./entries/461/boundary_source | string | matched instruction window |
| ./entries/461/quality_class | string | exact |
| ./entries/462 | object | 18 |
| ./entries/462/name | string | SeekMIDIPosition_body |
| ./entries/462/start | integer | 489212 |
| ./entries/462/end | integer | 490083 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.50 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 477260 |
| ./entries/462/base_end | integer | 478131 |
| ./entries/462/base_insns | integer | 221 |
| ./entries/462/target_insns | integer | 221 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.50 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/462/quality_class | string | exact |
| ./entries/463 | object | 18 |
| ./entries/463/name | string | SeekMP3PosMillis_body_b4c8c |
| ./entries/463/start | integer | 752444 |
| ./entries/463/end | integer | 752540 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.50 |
| ./entries/463/method | string | exact |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | boolean | true |
| ./entries/463/base_start | integer | 740492 |
| ./entries/463/base_end | integer | 740588 |
| ./entries/463/base_insns | integer | 36 |
| ./entries/463/target_insns | integer | 36 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string |  |
| ./entries/463/origin_version | string | 2.50 |
| ./entries/463/match | string | exact |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/463/quality_class | string | exact |
| ./entries/464 | object | 18 |
| ./entries/464/name | string | GetMP3PosMillis_body_b5020 |
| ./entries/464/start | integer | 753360 |
| ./entries/464/end | integer | 753464 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.50 |
| ./entries/464/method | string | exact-order |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 741408 |
| ./entries/464/base_end | integer | 741512 |
| ./entries/464/base_insns | integer | 31 |
| ./entries/464/target_insns | integer | 31 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string | order-preserving within anchored interval |
| ./entries/464/origin_version | string | 2.50 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/464/quality_class | string | exact |
| ./entries/465 | object | 18 |
| ./entries/465/name | string | SeekMODPattern_body_bd278 |
| ./entries/465/start | integer | 786728 |
| ./entries/465/end | integer | 786787 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.50 |
| ./entries/465/method | string | exact |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | boolean | true |
| ./entries/465/base_start | integer | 774776 |
| ./entries/465/base_end | integer | 774835 |
| ./entries/465/base_insns | integer | 11 |
| ./entries/465/target_insns | integer | 11 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string |  |
| ./entries/465/origin_version | string | 2.50 |
| ./entries/465/match | string | exact |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/465/quality_class | string | exact |
| ./entries/466 | object | 18 |
| ./entries/466/name | string | SeekMODPattern_body_bd330 |
| ./entries/466/start | integer | 786912 |
| ./entries/466/end | integer | 786917 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.50 |
| ./entries/466/method | string | exact-order |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | boolean | true |
| ./entries/466/base_start | integer | 774960 |
| ./entries/466/base_end | integer | 774965 |
| ./entries/466/base_insns | integer | 2 |
| ./entries/466/target_insns | integer | 2 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string | order-preserving within anchored interval |
| ./entries/466/origin_version | string | 2.50 |
| ./entries/466/match | string | exact |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/466/quality_class | string | exact |
| ./entries/467 | object | 18 |
| ./entries/467/name | string | SeekMP3PosMillis_body_108384 |
| ./entries/467/start | integer | 1094196 |
| ./entries/467/end | integer | 1094228 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.50 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 1082244 |
| ./entries/467/base_end | integer | 1082276 |
| ./entries/467/base_insns | integer | 10 |
| ./entries/467/target_insns | integer | 10 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.50 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/467/quality_class | string | exact |
| ./entries/468 | object | 18 |
| ./entries/468/name | string | GetMP3PosMillis_body_108548 |
| ./entries/468/start | integer | 1094648 |
| ./entries/468/end | integer | 1094708 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.50 |
| ./entries/468/method | string | exact |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | boolean | true |
| ./entries/468/base_start | integer | 1082696 |
| ./entries/468/base_end | integer | 1082756 |
| ./entries/468/base_insns | integer | 18 |
| ./entries/468/target_insns | integer | 18 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string |  |
| ./entries/468/origin_version | string | 2.50 |
| ./entries/468/match | string | exact |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/468/quality_class | string | exact |
| ./entries/469 | object | 18 |
| ./entries/469/name | string | xfree |
| ./entries/469/start | integer | 1208112 |
| ./entries/469/end | integer | 1208129 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.50 |
| ./entries/469/method | string | exact |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | boolean | true |
| ./entries/469/base_start | integer | 1196160 |
| ./entries/469/base_end | integer | 1196177 |
| ./entries/469/base_insns | integer | 9 |
| ./entries/469/target_insns | integer | 9 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string |  |
| ./entries/469/origin_version | string | 2.50 |
| ./entries/469/match | string | exact |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/469/quality_class | string | exact |
| ./entries/470 | object | 18 |
| ./entries/470/name | string | _npxsetup |
| ./entries/470/start | integer | 1218080 |
| ./entries/470/end | integer | 1218421 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.50 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 1206128 |
| ./entries/470/base_end | integer | 1206469 |
| ./entries/470/base_insns | integer | 105 |
| ./entries/470/target_insns | integer | 105 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.50 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/470/quality_class | string | exact |
| ./entries/471 | object | 18 |
| ./entries/471/name | string | setup_core_selector |
| ./entries/471/start | integer | 1218480 |
| ./entries/471/end | integer | 1218532 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.50 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 1206528 |
| ./entries/471/base_end | integer | 1206580 |
| ./entries/471/base_insns | integer | 18 |
| ./entries/471/target_insns | integer | 18 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.50 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/471/quality_class | string | exact |
| ./entries/472 | object | 18 |
| ./entries/472/name | string | setup_go32_info_block |
| ./entries/472/start | integer | 1218652 |
| ./entries/472/end | integer | 1218790 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.50 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 1206700 |
| ./entries/472/base_end | integer | 1206838 |
| ./entries/472/base_insns | integer | 32 |
| ./entries/472/target_insns | integer | 32 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.50 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/472/quality_class | string | exact |
| ./entries/473 | object | 18 |
| ./entries/473/name | string | setup_environment |
| ./entries/473/start | integer | 1218792 |
| ./entries/473/end | integer | 1219130 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.50 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 1206840 |
| ./entries/473/base_end | integer | 1207178 |
| ./entries/473/base_insns | integer | 123 |
| ./entries/473/target_insns | integer | 123 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.50 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/473/quality_class | string | exact |
| ./entries/474 | object | 18 |
| ./entries/474/name | string | __djgpp_hw_exception |
| ./entries/474/start | integer | 1220120 |
| ./entries/474/end | integer | 1220179 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.50 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 1208168 |
| ./entries/474/base_end | integer | 1208227 |
| ./entries/474/base_insns | integer | 20 |
| ./entries/474/target_insns | integer | 20 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.50 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/474/quality_class | string | exact |
| ./entries/475 | object | 18 |
| ./entries/475/name | string | atexit |
| ./entries/475/start | integer | 1220192 |
| ./entries/475/end | integer | 1220245 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.50 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 1208240 |
| ./entries/475/base_end | integer | 1208293 |
| ./entries/475/base_insns | integer | 21 |
| ./entries/475/target_insns | integer | 21 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.50 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/475/quality_class | string | exact |
| ./entries/476 | object | 18 |
| ./entries/476/name | string | fread |
| ./entries/476/start | integer | 1221200 |
| ./entries/476/end | integer | 1221497 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.50 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 1209248 |
| ./entries/476/base_end | integer | 1209545 |
| ./entries/476/base_insns | integer | 125 |
| ./entries/476/target_insns | integer | 125 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.50 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/476/quality_class | string | exact |
| ./entries/477 | object | 18 |
| ./entries/477/name | string | fclose |
| ./entries/477/start | integer | 1221504 |
| ./entries/477/end | integer | 1221675 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.50 |
| ./entries/477/method | string | exact |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | boolean | true |
| ./entries/477/base_start | integer | 1209552 |
| ./entries/477/base_end | integer | 1209723 |
| ./entries/477/base_insns | integer | 52 |
| ./entries/477/target_insns | integer | 52 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string |  |
| ./entries/477/origin_version | string | 2.50 |
| ./entries/477/match | string | exact |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/477/quality_class | string | exact |
| ./entries/478 | object | 18 |
| ./entries/478/name | string | feof |
| ./entries/478/start | integer | 1221680 |
| ./entries/478/end | integer | 1221693 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.50 |
| ./entries/478/method | string | exact |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 1209728 |
| ./entries/478/base_end | integer | 1209741 |
| ./entries/478/base_insns | integer | 7 |
| ./entries/478/target_insns | integer | 7 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string |  |
| ./entries/478/origin_version | string | 2.50 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/478/quality_class | string | exact |
| ./entries/479 | object | 18 |
| ./entries/479/name | string | fseek |
| ./entries/479/start | integer | 1221696 |
| ./entries/479/end | integer | 1221935 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.50 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 1209744 |
| ./entries/479/base_end | integer | 1209983 |
| ./entries/479/base_insns | integer | 90 |
| ./entries/479/target_insns | integer | 90 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.50 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/479/quality_class | string | exact |
| ./entries/480 | object | 18 |
| ./entries/480/name | string | fwrite |
| ./entries/480/start | integer | 1221936 |
| ./entries/480/end | integer | 1222465 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.50 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 1209984 |
| ./entries/480/base_end | integer | 1210513 |
| ./entries/480/base_insns | integer | 210 |
| ./entries/480/target_insns | integer | 210 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.50 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/480/quality_class | string | exact |
| ./entries/481 | object | 18 |
| ./entries/481/name | string | memcpy |
| ./entries/481/start | integer | 1222480 |
| ./entries/481/end | integer | 1222505 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.50 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 1210528 |
| ./entries/481/base_end | integer | 1210553 |
| ./entries/481/base_insns | integer | 13 |
| ./entries/481/target_insns | integer | 13 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.50 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/481/quality_class | string | exact |
| ./entries/482 | object | 18 |
| ./entries/482/name | string | strstr |
| ./entries/482/start | integer | 1222512 |
| ./entries/482/end | integer | 1222603 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.50 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 1210560 |
| ./entries/482/base_end | integer | 1210651 |
| ./entries/482/base_insns | integer | 49 |
| ./entries/482/target_insns | integer | 49 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.50 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/482/quality_class | string | exact |
| ./entries/483 | object | 18 |
| ./entries/483/name | string | fileno |
| ./entries/483/start | integer | 1222608 |
| ./entries/483/end | integer | 1222627 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.50 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 1210656 |
| ./entries/483/base_end | integer | 1210675 |
| ./entries/483/base_insns | integer | 9 |
| ./entries/483/target_insns | integer | 9 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.50 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/483/quality_class | string | exact |
| ./entries/484 | object | 18 |
| ./entries/484/name | string | malloc |
| ./entries/484/start | integer | 1222656 |
| ./entries/484/end | integer | 1222872 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.50 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 1210704 |
| ./entries/484/base_end | integer | 1210920 |
| ./entries/484/base_insns | integer | 74 |
| ./entries/484/target_insns | integer | 74 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.50 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/484/quality_class | string | exact |
| ./entries/485 | object | 18 |
| ./entries/485/name | string | morecore |
| ./entries/485/start | integer | 1222876 |
| ./entries/485/end | integer | 1222977 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.50 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 1210924 |
| ./entries/485/base_end | integer | 1211025 |
| ./entries/485/base_insns | integer | 43 |
| ./entries/485/target_insns | integer | 43 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.50 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/485/quality_class | string | exact |
| ./entries/486 | object | 18 |
| ./entries/486/name | string | free |
| ./entries/486/start | integer | 1222980 |
| ./entries/486/end | integer | 1223025 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.50 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 1211028 |
| ./entries/486/base_end | integer | 1211073 |
| ./entries/486/base_insns | integer | 16 |
| ./entries/486/target_insns | integer | 16 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.50 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/486/quality_class | string | exact |
| ./entries/487 | object | 18 |
| ./entries/487/name | string | realloc |
| ./entries/487/start | integer | 1223028 |
| ./entries/487/end | integer | 1223218 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.50 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 1211076 |
| ./entries/487/base_end | integer | 1211266 |
| ./entries/487/base_insns | integer | 75 |
| ./entries/487/target_insns | integer | 75 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.50 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/487/quality_class | string | exact |
| ./entries/488 | object | 18 |
| ./entries/488/name | string | GetTranslationName_body |
| ./entries/488/start | integer | 1223232 |
| ./entries/488/end | integer | 1223268 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.50 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 1211280 |
| ./entries/488/base_end | integer | 1211316 |
| ./entries/488/base_insns | integer | 20 |
| ./entries/488/target_insns | integer | 20 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.50 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/488/quality_class | string | exact |
| ./entries/489 | object | 18 |
| ./entries/489/name | string | StrComp |
| ./entries/489/start | integer | 1223280 |
| ./entries/489/end | integer | 1223319 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.50 |
| ./entries/489/method | string | export-anchor-exact |
| ./entries/489/quality | integer | 1 |
| ./entries/489/exact | boolean | true |
| ./entries/489/base_start | integer | 1211328 |
| ./entries/489/base_end | integer | 1211367 |
| ./entries/489/base_insns | integer | 22 |
| ./entries/489/target_insns | integer | 22 |
| ./entries/489/export_name_of_target | string | StrComp |
| ./entries/489/note | string | base export StrComp -> target 0x12aa70; end by next-prologue+last-ret |
| ./entries/489/origin_version | string | 2.50 |
| ./entries/489/match | string | exact |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/489/quality_class | string | exact |
| ./entries/490 | object | 18 |
| ./entries/490/name | string | strcmp |
| ./entries/490/start | integer | 1223280 |
| ./entries/490/end | integer | 1223319 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.50 |
| ./entries/490/method | string | export-anchor-exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 1211328 |
| ./entries/490/base_end | integer | 1211367 |
| ./entries/490/base_insns | integer | 22 |
| ./entries/490/target_insns | integer | 22 |
| ./entries/490/export_name_of_target | string | StrComp |
| ./entries/490/note | string | base export StrComp -> target 0x12aa70; end by next-prologue+last-ret |
| ./entries/490/origin_version | string | 2.50 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/490/quality_class | string | exact |
| ./entries/491 | object | 18 |
| ./entries/491/name | string | StrLen |
| ./entries/491/start | integer | 1223328 |
| ./entries/491/end | integer | 1223361 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.50 |
| ./entries/491/method | string | export-anchor-exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 1211376 |
| ./entries/491/base_end | integer | 1211409 |
| ./entries/491/base_insns | integer | 20 |
| ./entries/491/target_insns | integer | 20 |
| ./entries/491/export_name_of_target | string | StrLen |
| ./entries/491/note | string | base export StrLen -> target 0x12aaa0; end by next-prologue+last-ret |
| ./entries/491/origin_version | string | 2.50 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/491/quality_class | string | exact |
| ./entries/492 | object | 18 |
| ./entries/492/name | string | strlen |
| ./entries/492/start | integer | 1223328 |
| ./entries/492/end | integer | 1223361 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.50 |
| ./entries/492/method | string | export-anchor-exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 1211376 |
| ./entries/492/base_end | integer | 1211409 |
| ./entries/492/base_insns | integer | 20 |
| ./entries/492/target_insns | integer | 20 |
| ./entries/492/export_name_of_target | string | StrLen |
| ./entries/492/note | string | base export StrLen -> target 0x12aaa0; end by next-prologue+last-ret |
| ./entries/492/origin_version | string | 2.50 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/492/quality_class | string | exact |
| ./entries/493 | object | 18 |
| ./entries/493/name | string | vsprintf |
| ./entries/493/start | integer | 1223376 |
| ./entries/493/end | integer | 1223430 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.50 |
| ./entries/493/method | string | exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 1211424 |
| ./entries/493/base_end | integer | 1211478 |
| ./entries/493/base_insns | integer | 20 |
| ./entries/493/target_insns | integer | 20 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string |  |
| ./entries/493/origin_version | string | 2.50 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/493/quality_class | string | exact |
| ./entries/494 | object | 18 |
| ./entries/494/name | string | calloc |
| ./entries/494/start | integer | 1223440 |
| ./entries/494/end | integer | 1223484 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.50 |
| ./entries/494/method | string | exact |
| ./entries/494/quality | integer | 1 |
| ./entries/494/exact | boolean | true |
| ./entries/494/base_start | integer | 1211488 |
| ./entries/494/base_end | integer | 1211532 |
| ./entries/494/base_insns | integer | 22 |
| ./entries/494/target_insns | integer | 22 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string |  |
| ./entries/494/origin_version | string | 2.50 |
| ./entries/494/match | string | exact |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/494/quality_class | string | exact |
| ./entries/495 | object | 18 |
| ./entries/495/name | string | ftell |
| ./entries/495/start | integer | 1223488 |
| ./entries/495/end | integer | 1223582 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.50 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 1211536 |
| ./entries/495/base_end | integer | 1211630 |
| ./entries/495/base_insns | integer | 39 |
| ./entries/495/target_insns | integer | 39 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.50 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/495/quality_class | string | exact |
| ./entries/496 | object | 18 |
| ./entries/496/name | string | puttext |
| ./entries/496/start | integer | 1223584 |
| ./entries/496/end | integer | 1223698 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.50 |
| ./entries/496/method | string | exact |
| ./entries/496/quality | integer | 1 |
| ./entries/496/exact | boolean | true |
| ./entries/496/base_start | integer | 1211632 |
| ./entries/496/base_end | integer | 1211746 |
| ./entries/496/base_insns | integer | 46 |
| ./entries/496/target_insns | integer | 46 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string |  |
| ./entries/496/origin_version | string | 2.50 |
| ./entries/496/match | string | exact |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/496/quality_class | string | exact |
| ./entries/497 | object | 18 |
| ./entries/497/name | string | gettext |
| ./entries/497/start | integer | 1223700 |
| ./entries/497/end | integer | 1223814 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.50 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 1211748 |
| ./entries/497/base_end | integer | 1211862 |
| ./entries/497/base_insns | integer | 46 |
| ./entries/497/target_insns | integer | 46 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.50 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/497/quality_class | string | exact |
| ./entries/498 | object | 18 |
| ./entries/498/name | string | gotoxy |
| ./entries/498/start | integer | 1223816 |
| ./entries/498/end | integer | 1223876 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.50 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 1211864 |
| ./entries/498/base_end | integer | 1211924 |
| ./entries/498/base_insns | integer | 21 |
| ./entries/498/target_insns | integer | 21 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.50 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/498/quality_class | string | exact |
| ./entries/499 | object | 18 |
| ./entries/499/name | string | wherex |
| ./entries/499/start | integer | 1223880 |
| ./entries/499/end | integer | 1223917 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.50 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 1211928 |
| ./entries/499/base_end | integer | 1211965 |
| ./entries/499/base_insns | integer | 15 |
| ./entries/499/target_insns | integer | 15 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.50 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/499/quality_class | string | exact |
| ./entries/500 | object | 18 |
| ./entries/500/name | string | textcolor |
| ./entries/500/start | integer | 1224144 |
| ./entries/500/end | integer | 1224176 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.50 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 1212192 |
| ./entries/500/base_end | integer | 1212224 |
| ./entries/500/base_insns | integer | 11 |
| ./entries/500/target_insns | integer | 11 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.50 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/500/quality_class | string | exact |
| ./entries/501 | object | 18 |
| ./entries/501/name | string | textbackground |
| ./entries/501/start | integer | 1224180 |
| ./entries/501/end | integer | 1224215 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.50 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 1212228 |
| ./entries/501/base_end | integer | 1212263 |
| ./entries/501/base_insns | integer | 12 |
| ./entries/501/target_insns | integer | 12 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.50 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/501/quality_class | string | exact |
| ./entries/502 | object | 18 |
| ./entries/502/name | string | _setcursortype |
| ./entries/502/start | integer | 1224296 |
| ./entries/502/end | integer | 1224344 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.50 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 1212344 |
| ./entries/502/base_end | integer | 1212392 |
| ./entries/502/base_insns | integer | 20 |
| ./entries/502/target_insns | integer | 20 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.50 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/502/quality_class | string | exact |
| ./entries/503 | object | 18 |
| ./entries/503/name | string | setcursor |
| ./entries/503/start | integer | 1224348 |
| ./entries/503/end | integer | 1224377 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.50 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 1212396 |
| ./entries/503/base_end | integer | 1212425 |
| ./entries/503/base_insns | integer | 12 |
| ./entries/503/target_insns | integer | 12 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.50 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/503/quality_class | string | exact |
| ./entries/504 | object | 18 |
| ./entries/504/name | string | fillrow |
| ./entries/504/start | integer | 1224524 |
| ./entries/504/end | integer | 1224625 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.50 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 1212572 |
| ./entries/504/base_end | integer | 1212673 |
| ./entries/504/base_insns | integer | 42 |
| ./entries/504/target_insns | integer | 42 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.50 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/504/quality_class | string | exact |
| ./entries/505 | object | 18 |
| ./entries/505/name | string | clrscr |
| ./entries/505/start | integer | 1224628 |
| ./entries/505/end | integer | 1224812 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.50 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 1212676 |
| ./entries/505/base_end | integer | 1212860 |
| ./entries/505/base_insns | integer | 58 |
| ./entries/505/target_insns | integer | 58 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.50 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/505/quality_class | string | exact |
| ./entries/506 | object | 18 |
| ./entries/506/name | string | putch |
| ./entries/506/start | integer | 1224816 |
| ./entries/506/end | integer | 1225091 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.50 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 1212864 |
| ./entries/506/base_end | integer | 1213139 |
| ./entries/506/base_insns | integer | 89 |
| ./entries/506/target_insns | integer | 89 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.50 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/506/quality_class | string | exact |
| ./entries/507 | object | 18 |
| ./entries/507/name | string | getche |
| ./entries/507/start | integer | 1225092 |
| ./entries/507/end | integer | 1225126 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.50 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 1213140 |
| ./entries/507/base_end | integer | 1213174 |
| ./entries/507/base_insns | integer | 13 |
| ./entries/507/target_insns | integer | 13 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.50 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/507/quality_class | string | exact |
| ./entries/508 | object | 18 |
| ./entries/508/name | string | getch |
| ./entries/508/start | integer | 1225128 |
| ./entries/508/end | integer | 1225182 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.50 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 1213176 |
| ./entries/508/base_end | integer | 1213230 |
| ./entries/508/base_insns | integer | 17 |
| ./entries/508/target_insns | integer | 17 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.50 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/508/quality_class | string | exact |
| ./entries/509 | object | 18 |
| ./entries/509/name | string | ungetch |
| ./entries/509/start | integer | 1225184 |
| ./entries/509/end | integer | 1225222 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.50 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 1213232 |
| ./entries/509/base_end | integer | 1213270 |
| ./entries/509/base_insns | integer | 12 |
| ./entries/509/target_insns | integer | 12 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.50 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/509/quality_class | string | exact |
| ./entries/510 | object | 18 |
| ./entries/510/name | string | _conio_kbhit |
| ./entries/510/start | integer | 1225224 |
| ./entries/510/end | integer | 1225250 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.50 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 1213272 |
| ./entries/510/base_end | integer | 1213298 |
| ./entries/510/base_insns | integer | 11 |
| ./entries/510/target_insns | integer | 11 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.50 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/510/quality_class | string | exact |
| ./entries/511 | object | 18 |
| ./entries/511/name | string | run_setup |
| ./entries/511/start | integer | 1225252 |
| ./entries/511/end | integer | 1225261 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.50 |
| ./entries/511/method | string | exact |
| ./entries/511/quality | integer | 1 |
| ./entries/511/exact | boolean | true |
| ./entries/511/base_start | integer | 1213300 |
| ./entries/511/base_end | integer | 1213309 |
| ./entries/511/base_insns | integer | 5 |
| ./entries/511/target_insns | integer | 5 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string |  |
| ./entries/511/origin_version | string | 2.50 |
| ./entries/511/match | string | exact |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/511/quality_class | string | exact |
| ./entries/512 | object | 18 |
| ./entries/512/name | string | delline |
| ./entries/512/start | integer | 1225452 |
| ./entries/512/end | integer | 1225639 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.50 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 1213500 |
| ./entries/512/base_end | integer | 1213687 |
| ./entries/512/base_insns | integer | 66 |
| ./entries/512/target_insns | integer | 66 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.50 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/512/quality_class | string | exact |
| ./entries/513 | object | 18 |
| ./entries/513/name | string | cputs |
| ./entries/513/start | integer | 1225736 |
| ./entries/513/end | integer | 1226193 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.50 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 1213784 |
| ./entries/513/base_end | integer | 1214241 |
| ./entries/513/base_insns | integer | 141 |
| ./entries/513/target_insns | integer | 141 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.50 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/513/quality_class | string | exact |
| ./entries/514 | object | 18 |
| ./entries/514/name | string | cprintf |
| ./entries/514/start | integer | 1226196 |
| ./entries/514/end | integer | 1226245 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.50 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 1214244 |
| ./entries/514/base_end | integer | 1214293 |
| ./entries/514/base_insns | integer | 20 |
| ./entries/514/target_insns | integer | 20 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.50 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/514/quality_class | string | exact |
| ./entries/515 | object | 18 |
| ./entries/515/name | string | _gettextinfo |
| ./entries/515/start | integer | 1226524 |
| ./entries/515/end | integer | 1226626 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.50 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 1214572 |
| ./entries/515/base_end | integer | 1214674 |
| ./entries/515/base_insns | integer | 34 |
| ./entries/515/target_insns | integer | 34 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.50 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/515/quality_class | string | exact |
| ./entries/516 | object | 18 |
| ./entries/516/name | string | gettextinfo |
| ./entries/516/start | integer | 1226628 |
| ./entries/516/end | integer | 1226669 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.50 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 1214676 |
| ./entries/516/base_end | integer | 1214717 |
| ./entries/516/base_insns | integer | 13 |
| ./entries/516/target_insns | integer | 13 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.50 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/516/quality_class | string | exact |
| ./entries/517 | object | 18 |
| ./entries/517/name | string | getvideomode |
| ./entries/517/start | integer | 1226672 |
| ./entries/517/end | integer | 1226709 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.50 |
| ./entries/517/method | string | exact |
| ./entries/517/quality | integer | 1 |
| ./entries/517/exact | boolean | true |
| ./entries/517/base_start | integer | 1214720 |
| ./entries/517/base_end | integer | 1214757 |
| ./entries/517/base_insns | integer | 15 |
| ./entries/517/target_insns | integer | 15 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string |  |
| ./entries/517/origin_version | string | 2.50 |
| ./entries/517/match | string | exact |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/517/quality_class | string | exact |
| ./entries/518 | object | 18 |
| ./entries/518/name | string | bell |
| ./entries/518/start | integer | 1226712 |
| ./entries/518/end | integer | 1226738 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.50 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 1214760 |
| ./entries/518/base_end | integer | 1214786 |
| ./entries/518/base_insns | integer | 11 |
| ./entries/518/target_insns | integer | 11 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.50 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/518/quality_class | string | exact |
| ./entries/519 | object | 18 |
| ./entries/519/name | string | get_screenattrib |
| ./entries/519/start | integer | 1226740 |
| ./entries/519/end | integer | 1226772 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.50 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 1214788 |
| ./entries/519/base_end | integer | 1214820 |
| ./entries/519/base_insns | integer | 13 |
| ./entries/519/target_insns | integer | 13 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.50 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/519/quality_class | string | exact |
| ./entries/520 | object | 18 |
| ./entries/520/name | string | gppconio_init_body |
| ./entries/520/start | integer | 1226776 |
| ./entries/520/end | integer | 1226963 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.50 |
| ./entries/520/method | string | fuzzy |
| ./entries/520/quality | number | 0.8679 |
| ./entries/520/exact | boolean | false |
| ./entries/520/base_start | integer | 1214824 |
| ./entries/520/base_end | integer | 1215011 |
| ./entries/520/base_insns | integer | 53 |
| ./entries/520/target_insns | integer | 53 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/520/origin_version | string | 2.50 |
| ./entries/520/match | string | fuzzy |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/520/quality_class | string | fuzzy |
| ./entries/521 | object | 18 |
| ./entries/521/name | string | set_scan_lines_and_font |
| ./entries/521/start | integer | 1226964 |
| ./entries/521/end | integer | 1227056 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.50 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 1215012 |
| ./entries/521/base_end | integer | 1215104 |
| ./entries/521/base_insns | integer | 31 |
| ./entries/521/target_insns | integer | 31 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.50 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/521/quality_class | string | exact |
| ./entries/522 | object | 18 |
| ./entries/522/name | string | maybe_create_8x10_font |
| ./entries/522/start | integer | 1227060 |
| ./entries/522/end | integer | 1227269 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.50 |
| ./entries/522/method | string | exact |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | boolean | true |
| ./entries/522/base_start | integer | 1215108 |
| ./entries/522/base_end | integer | 1215317 |
| ./entries/522/base_insns | integer | 67 |
| ./entries/522/target_insns | integer | 67 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string |  |
| ./entries/522/origin_version | string | 2.50 |
| ./entries/522/match | string | exact |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/522/quality_class | string | exact |
| ./entries/523 | object | 18 |
| ./entries/523/name | string | load_8x10_font |
| ./entries/523/start | integer | 1227272 |
| ./entries/523/end | integer | 1227341 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.50 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 1215320 |
| ./entries/523/base_end | integer | 1215389 |
| ./entries/523/base_insns | integer | 20 |
| ./entries/523/target_insns | integer | 20 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.50 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/523/quality_class | string | exact |
| ./entries/524 | object | 18 |
| ./entries/524/name | string | set_scan_lines_and_8x10_font |
| ./entries/524/start | integer | 1227344 |
| ./entries/524/end | integer | 1227419 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.50 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 1215392 |
| ./entries/524/base_end | integer | 1215467 |
| ./entries/524/base_insns | integer | 25 |
| ./entries/524/target_insns | integer | 25 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.50 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/524/quality_class | string | exact |
| ./entries/525 | object | 18 |
| ./entries/525/name | string | gppconio_init |
| ./entries/525/start | integer | 1227844 |
| ./entries/525/end | integer | 1227975 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.50 |
| ./entries/525/method | string | exact |
| ./entries/525/quality | integer | 1 |
| ./entries/525/exact | boolean | true |
| ./entries/525/base_start | integer | 1215892 |
| ./entries/525/base_end | integer | 1216023 |
| ./entries/525/base_insns | integer | 28 |
| ./entries/525/target_insns | integer | 28 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string |  |
| ./entries/525/origin_version | string | 2.50 |
| ./entries/525/match | string | exact |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/525/quality_class | string | exact |
| ./entries/526 | object | 18 |
| ./entries/526/name | string | fputstring_body |
| ./entries/526/start | integer | 1227984 |
| ./entries/526/end | integer | 1228110 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.50 |
| ./entries/526/method | string | exact-monotonic |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 1216032 |
| ./entries/526/base_end | integer | 1216158 |
| ./entries/526/base_insns | integer | 55 |
| ./entries/526/target_insns | integer | 55 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string | unique inside neighbour bounds |
| ./entries/526/origin_version | string | 2.50 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/526/quality_class | string | exact |
| ./entries/527 | object | 18 |
| ./entries/527/name | string | fopen |
| ./entries/527/start | integer | 1228112 |
| ./entries/527/end | integer | 1228422 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.50 |
| ./entries/527/method | string | exact |
| ./entries/527/quality | integer | 1 |
| ./entries/527/exact | boolean | true |
| ./entries/527/base_start | integer | 1216160 |
| ./entries/527/base_end | integer | 1216470 |
| ./entries/527/base_insns | integer | 111 |
| ./entries/527/target_insns | integer | 111 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string |  |
| ./entries/527/origin_version | string | 2.50 |
| ./entries/527/match | string | exact |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/527/quality_class | string | exact |
| ./entries/528 | object | 18 |
| ./entries/528/name | string | fgetstring_body |
| ./entries/528/start | integer | 1228432 |
| ./entries/528/end | integer | 1228548 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.50 |
| ./entries/528/method | string | exact-monotonic |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | boolean | true |
| ./entries/528/base_start | integer | 1216480 |
| ./entries/528/base_end | integer | 1216596 |
| ./entries/528/base_insns | integer | 50 |
| ./entries/528/target_insns | integer | 50 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string | unique inside neighbour bounds |
| ./entries/528/origin_version | string | 2.50 |
| ./entries/528/match | string | exact |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/528/quality_class | string | exact |
| ./entries/529 | object | 18 |
| ./entries/529/name | string | ferror |
| ./entries/529/start | integer | 1228560 |
| ./entries/529/end | integer | 1228575 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.50 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 1216608 |
| ./entries/529/base_end | integer | 1216623 |
| ./entries/529/base_insns | integer | 7 |
| ./entries/529/target_insns | integer | 7 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.50 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/529/quality_class | string | exact |
| ./entries/530 | object | 18 |
| ./entries/530/name | string | StrCaseComp |
| ./entries/530/start | integer | 1228576 |
| ./entries/530/end | integer | 1228576 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.50 |
| ./entries/530/method | string | export-anchor-fuzzy |
| ./entries/530/quality | integer | 0 |
| ./entries/530/exact | boolean | false |
| ./entries/530/base_start | integer | 1216624 |
| ./entries/530/base_end | integer | 1216624 |
| ./entries/530/base_insns | integer | 1 |
| ./entries/530/target_insns | integer | 1 |
| ./entries/530/export_name_of_target | string | StrCaseComp |
| ./entries/530/note | string | base export StrCaseComp -> target 0x12bf20; end by next-prologue+last-insn(no-ret) |
| ./entries/530/origin_version | string | 2.50 |
| ./entries/530/match | string | fuzzy |
| ./entries/530/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/530/quality_class | string | fuzzy |
| ./entries/531 | object | 18 |
| ./entries/531/name | string | putw |
| ./entries/531/start | integer | 1228592 |
| ./entries/531/end | integer | 1228645 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.50 |
| ./entries/531/method | string | exact |
| ./entries/531/quality | integer | 1 |
| ./entries/531/exact | boolean | true |
| ./entries/531/base_start | integer | 1216640 |
| ./entries/531/base_end | integer | 1216693 |
| ./entries/531/base_insns | integer | 26 |
| ./entries/531/target_insns | integer | 26 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string |  |
| ./entries/531/origin_version | string | 2.50 |
| ./entries/531/match | string | exact |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/531/quality_class | string | exact |
| ./entries/532 | object | 18 |
| ./entries/532/name | string | getw |
| ./entries/532/start | integer | 1228656 |
| ./entries/532/end | integer | 1228716 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.50 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 1216704 |
| ./entries/532/base_end | integer | 1216764 |
| ./entries/532/base_insns | integer | 28 |
| ./entries/532/target_insns | integer | 28 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.50 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/532/quality_class | string | exact |
| ./entries/533 | object | 18 |
| ./entries/533/name | string | memset |
| ./entries/533/start | integer | 1228736 |
| ./entries/533/end | integer | 1228796 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.50 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 1216784 |
| ./entries/533/base_end | integer | 1216844 |
| ./entries/533/base_insns | integer | 28 |
| ./entries/533/target_insns | integer | 28 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.50 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/533/quality_class | string | exact |
| ./entries/534 | object | 18 |
| ./entries/534/name | string | sprintf |
| ./entries/534/start | integer | 1228800 |
| ./entries/534/end | integer | 1228853 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.50 |
| ./entries/534/method | string | exact |
| ./entries/534/quality | integer | 1 |
| ./entries/534/exact | boolean | true |
| ./entries/534/base_start | integer | 1216848 |
| ./entries/534/base_end | integer | 1216901 |
| ./entries/534/base_insns | integer | 19 |
| ./entries/534/target_insns | integer | 19 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string |  |
| ./entries/534/origin_version | string | 2.50 |
| ./entries/534/match | string | exact |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/534/quality_class | string | exact |
| ./entries/535 | object | 18 |
| ./entries/535/name | string | printf |
| ./entries/535/start | integer | 1228864 |
| ./entries/535/end | integer | 1228903 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.50 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 1216912 |
| ./entries/535/base_end | integer | 1216951 |
| ./entries/535/base_insns | integer | 14 |
| ./entries/535/target_insns | integer | 14 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.50 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/535/quality_class | string | exact |
| ./entries/536 | object | 18 |
| ./entries/536/name | string | exit |
| ./entries/536/start | integer | 1228912 |
| ./entries/536/end | integer | 1229010 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.50 |
| ./entries/536/method | string | fuzzy |
| ./entries/536/quality | number | 0.9722 |
| ./entries/536/exact | boolean | false |
| ./entries/536/base_start | integer | 1216960 |
| ./entries/536/base_end | integer | 1217058 |
| ./entries/536/base_insns | integer | 36 |
| ./entries/536/target_insns | integer | 36 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/536/origin_version | string | 2.50 |
| ./entries/536/match | string | fuzzy |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/536/quality_class | string | fuzzy |
| ./entries/537 | object | 18 |
| ./entries/537/name | string | StrToUpperCase_body |
| ./entries/537/start | integer | 1229024 |
| ./entries/537/end | integer | 1229060 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.50 |
| ./entries/537/method | string | exact-monotonic |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 1217072 |
| ./entries/537/base_end | integer | 1217108 |
| ./entries/537/base_insns | integer | 18 |
| ./entries/537/target_insns | integer | 18 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string | unique inside neighbour bounds |
| ./entries/537/origin_version | string | 2.50 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/537/quality_class | string | exact |
| ./entries/538 | object | 18 |
| ./entries/538/name | string | INIreadint_body |
| ./entries/538/start | integer | 1229072 |
| ./entries/538/end | integer | 1229088 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.50 |
| ./entries/538/method | string | exact |
| ./entries/538/quality | integer | 1 |
| ./entries/538/exact | boolean | true |
| ./entries/538/base_start | integer | 1217120 |
| ./entries/538/base_end | integer | 1217136 |
| ./entries/538/base_insns | integer | 8 |
| ./entries/538/target_insns | integer | 8 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string |  |
| ./entries/538/origin_version | string | 2.50 |
| ./entries/538/match | string | exact |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/538/quality_class | string | exact |
| ./entries/539 | object | 18 |
| ./entries/539/name | string | fprintf |
| ./entries/539/start | integer | 1229104 |
| ./entries/539/end | integer | 1229233 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.50 |
| ./entries/539/method | string | exact |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | boolean | true |
| ./entries/539/base_start | integer | 1217152 |
| ./entries/539/base_end | integer | 1217281 |
| ./entries/539/base_insns | integer | 43 |
| ./entries/539/target_insns | integer | 43 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string |  |
| ./entries/539/origin_version | string | 2.50 |
| ./entries/539/match | string | exact |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/539/quality_class | string | exact |
| ./entries/540 | object | 18 |
| ./entries/540/name | string | strnicmp |
| ./entries/540/start | integer | 1229264 |
| ./entries/540/end | integer | 1229350 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.50 |
| ./entries/540/method | string | exact |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | boolean | true |
| ./entries/540/base_start | integer | 1217312 |
| ./entries/540/base_end | integer | 1217398 |
| ./entries/540/base_insns | integer | 35 |
| ./entries/540/target_insns | integer | 35 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string |  |
| ./entries/540/origin_version | string | 2.50 |
| ./entries/540/match | string | exact |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/540/quality_class | string | exact |
| ./entries/541 | object | 18 |
| ./entries/541/name | string | rand |
| ./entries/541/start | integer | 1229376 |
| ./entries/541/end | integer | 1229491 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.50 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 1217424 |
| ./entries/541/base_end | integer | 1217539 |
| ./entries/541/base_insns | integer | 38 |
| ./entries/541/target_insns | integer | 38 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.50 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/541/quality_class | string | exact |
| ./entries/542 | object | 18 |
| ./entries/542/name | string | srand |
| ./entries/542/start | integer | 1229492 |
| ./entries/542/end | integer | 1229513 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.50 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 1217540 |
| ./entries/542/base_end | integer | 1217561 |
| ./entries/542/base_insns | integer | 8 |
| ./entries/542/target_insns | integer | 8 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.50 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/542/quality_class | string | exact |
| ./entries/543 | object | 18 |
| ./entries/543/name | string | strcat |
| ./entries/543/start | integer | 1229520 |
| ./entries/543/end | integer | 1229564 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.50 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 1217568 |
| ./entries/543/base_end | integer | 1217612 |
| ./entries/543/base_insns | integer | 26 |
| ./entries/543/target_insns | integer | 26 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.50 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/543/quality_class | string | exact |
| ./entries/544 | object | 18 |
| ./entries/544/name | string | strchr |
| ./entries/544/start | integer | 1229568 |
| ./entries/544/end | integer | 1229609 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.50 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 1217840 |
| ./entries/544/base_end | integer | 1217881 |
| ./entries/544/base_insns | integer | 26 |
| ./entries/544/target_insns | integer | 26 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.50 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/544/quality_class | string | exact |
| ./entries/545 | object | 18 |
| ./entries/545/name | string | strncpy |
| ./entries/545/start | integer | 1229712 |
| ./entries/545/end | integer | 1229771 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.50 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 1217712 |
| ./entries/545/base_end | integer | 1217771 |
| ./entries/545/base_insns | integer | 37 |
| ./entries/545/target_insns | integer | 37 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.50 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/545/quality_class | string | exact |
| ./entries/546 | object | 18 |
| ./entries/546/name | string | strncmp |
| ./entries/546/start | integer | 1229776 |
| ./entries/546/end | integer | 1229835 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.50 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 1217776 |
| ./entries/546/base_end | integer | 1217835 |
| ./entries/546/base_insns | integer | 33 |
| ./entries/546/target_insns | integer | 33 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.50 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/546/quality_class | string | exact |
| ./entries/547 | object | 18 |
| ./entries/547/name | string | gettime |
| ./entries/547/start | integer | 1229840 |
| ./entries/547/end | integer | 1229892 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.50 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 1217888 |
| ./entries/547/base_end | integer | 1217940 |
| ./entries/547/base_insns | integer | 21 |
| ./entries/547/target_insns | integer | 21 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.50 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/547/quality_class | string | exact |
| ./entries/548 | object | 18 |
| ./entries/548/name | string | StrToLowerCase_body |
| ./entries/548/start | integer | 1229968 |
| ./entries/548/end | integer | 1230004 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.50 |
| ./entries/548/method | string | exact-monotonic |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 1218016 |
| ./entries/548/base_end | integer | 1218052 |
| ./entries/548/base_insns | integer | 18 |
| ./entries/548/target_insns | integer | 18 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string | unique inside neighbour bounds |
| ./entries/548/origin_version | string | 2.50 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/548/quality_class | string | exact |
| ./entries/549 | object | 18 |
| ./entries/549/name | string | delay |
| ./entries/549/start | integer | 1230016 |
| ./entries/549/end | integer | 1230102 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.50 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 1218064 |
| ./entries/549/base_end | integer | 1218150 |
| ./entries/549/base_insns | integer | 35 |
| ./entries/549/target_insns | integer | 35 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.50 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/549/quality_class | string | exact |
| ./entries/550 | object | 18 |
| ./entries/550/name | string | time |
| ./entries/550/start | integer | 1230112 |
| ./entries/550/end | integer | 1230160 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.50 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 1218160 |
| ./entries/550/base_end | integer | 1218208 |
| ./entries/550/base_insns | integer | 21 |
| ./entries/550/target_insns | integer | 21 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.50 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/550/quality_class | string | exact |
| ./entries/551 | object | 18 |
| ./entries/551/name | string | _dos_getdiskfree |
| ./entries/551/start | integer | 1230176 |
| ./entries/551/end | integer | 1230290 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.50 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 1218224 |
| ./entries/551/base_end | integer | 1218338 |
| ./entries/551/base_insns | integer | 33 |
| ./entries/551/target_insns | integer | 33 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.50 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/551/quality_class | string | exact |
| ./entries/552 | object | 18 |
| ./entries/552/name | string | strrchr |
| ./entries/552/start | integer | 1230304 |
| ./entries/552/end | integer | 1230341 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.50 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 1218352 |
| ./entries/552/base_end | integer | 1218389 |
| ./entries/552/base_insns | integer | 19 |
| ./entries/552/target_insns | integer | 19 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.50 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/552/quality_class | string | exact |
| ./entries/553 | object | 18 |
| ./entries/553/name | string | itox |
| ./entries/553/start | integer | 1230384 |
| ./entries/553/end | integer | 1230458 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.50 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 1218400 |
| ./entries/553/base_end | integer | 1218474 |
| ./entries/553/base_insns | integer | 34 |
| ./entries/553/target_insns | integer | 34 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.50 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/553/quality_class | string | exact |
| ./entries/554 | object | 18 |
| ./entries/554/name | string | show_call_frame |
| ./entries/554/start | integer | 1230668 |
| ./entries/554/end | integer | 1230818 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.50 |
| ./entries/554/method | string | exact |
| ./entries/554/quality | integer | 1 |
| ./entries/554/exact | boolean | true |
| ./entries/554/base_start | integer | 1218684 |
| ./entries/554/base_end | integer | 1218834 |
| ./entries/554/base_insns | integer | 55 |
| ./entries/554/target_insns | integer | 55 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string |  |
| ./entries/554/origin_version | string | 2.50 |
| ./entries/554/match | string | exact |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/554/quality_class | string | exact |
| ./entries/555 | object | 18 |
| ./entries/555/name | string | dump_selector |
| ./entries/555/start | integer | 1231104 |
| ./entries/555/end | integer | 1231270 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.50 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 1219120 |
| ./entries/555/base_end | integer | 1219286 |
| ./entries/555/base_insns | integer | 59 |
| ./entries/555/target_insns | integer | 59 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.50 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/555/quality_class | string | exact |
| ./entries/556 | object | 18 |
| ./entries/556/name | string | do_faulting_finish_message |
| ./entries/556/start | integer | 1231444 |
| ./entries/556/end | integer | 1232234 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.50 |
| ./entries/556/method | string | fuzzy |
| ./entries/556/quality | number | 0.9958 |
| ./entries/556/exact | boolean | false |
| ./entries/556/base_start | integer | 1219460 |
| ./entries/556/base_end | integer | 1220250 |
| ./entries/556/base_insns | integer | 236 |
| ./entries/556/target_insns | integer | 236 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/556/origin_version | string | 2.50 |
| ./entries/556/match | string | fuzzy |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/556/quality_class | string | fuzzy |
| ./entries/557 | object | 18 |
| ./entries/557/name | string | signal |
| ./entries/557/start | integer | 1232240 |
| ./entries/557/end | integer | 1232299 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.50 |
| ./entries/557/method | string | exact |
| ./entries/557/quality | integer | 1 |
| ./entries/557/exact | boolean | true |
| ./entries/557/base_start | integer | 1220256 |
| ./entries/557/base_end | integer | 1220315 |
| ./entries/557/base_insns | integer | 17 |
| ./entries/557/target_insns | integer | 17 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string |  |
| ./entries/557/origin_version | string | 2.50 |
| ./entries/557/match | string | exact |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/557/quality_class | string | exact |
| ./entries/558 | object | 18 |
| ./entries/558/name | string | raise |
| ./entries/558/start | integer | 1232436 |
| ./entries/558/end | integer | 1232647 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.50 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 1220452 |
| ./entries/558/base_end | integer | 1220663 |
| ./entries/558/base_insns | integer | 69 |
| ./entries/558/target_insns | integer | 69 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.50 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/558/quality_class | string | exact |
| ./entries/559 | object | 18 |
| ./entries/559/name | string | __djgpp_exception_toggle |
| ./entries/559/start | integer | 1232804 |
| ./entries/559/end | integer | 1233069 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.50 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 1220820 |
| ./entries/559/base_end | integer | 1221085 |
| ./entries/559/base_insns | integer | 77 |
| ./entries/559/target_insns | integer | 77 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.50 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/559/quality_class | string | exact |
| ./entries/560 | object | 18 |
| ./entries/560/name | string | __djgpp_exception_setup |
| ./entries/560/start | integer | 1233072 |
| ./entries/560/end | integer | 1233369 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.50 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 1221088 |
| ./entries/560/base_end | integer | 1221385 |
| ./entries/560/base_insns | integer | 69 |
| ./entries/560/target_insns | integer | 69 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.50 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/560/quality_class | string | exact |
| ./entries/561 | object | 18 |
| ./entries/561/name | string | __djgpp_set_ctrl_c |
| ./entries/561/start | integer | 1233372 |
| ./entries/561/end | integer | 1233419 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.50 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 1221388 |
| ./entries/561/base_end | integer | 1221435 |
| ./entries/561/base_insns | integer | 17 |
| ./entries/561/target_insns | integer | 17 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.50 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/561/quality_class | string | exact |
| ./entries/562 | object | 18 |
| ./entries/562/name | string | _exit |
| ./entries/562/start | integer | 1233420 |
| ./entries/562/end | integer | 1233459 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.50 |
| ./entries/562/method | string | fuzzy |
| ./entries/562/quality | number | 0.9091 |
| ./entries/562/exact | boolean | false |
| ./entries/562/base_start | integer | 1221436 |
| ./entries/562/base_end | integer | 1221475 |
| ./entries/562/base_insns | integer | 11 |
| ./entries/562/target_insns | integer | 11 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/562/origin_version | string | 2.50 |
| ./entries/562/match | string | fuzzy |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/562/quality_class | string | fuzzy |
| ./entries/563 | object | 18 |
| ./entries/563/name | string | _go32_dpmi_lock_data |
| ./entries/563/start | integer | 1233472 |
| ./entries/563/end | integer | 1233559 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.50 |
| ./entries/563/method | string | exact |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 1221488 |
| ./entries/563/base_end | integer | 1221575 |
| ./entries/563/base_insns | integer | 37 |
| ./entries/563/target_insns | integer | 37 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string |  |
| ./entries/563/origin_version | string | 2.50 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/563/quality_class | string | exact |
| ./entries/564 | object | 18 |
| ./entries/564/name | string | _go32_dpmi_lock_code |
| ./entries/564/start | integer | 1233560 |
| ./entries/564/end | integer | 1233647 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.50 |
| ./entries/564/method | string | exact |
| ./entries/564/quality | integer | 1 |
| ./entries/564/exact | boolean | true |
| ./entries/564/base_start | integer | 1221576 |
| ./entries/564/base_end | integer | 1221663 |
| ./entries/564/base_insns | integer | 37 |
| ./entries/564/target_insns | integer | 37 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string |  |
| ./entries/564/origin_version | string | 2.50 |
| ./entries/564/match | string | exact |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/564/quality_class | string | exact |
| ./entries/565 | object | 18 |
| ./entries/565/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/565/start | integer | 1233648 |
| ./entries/565/end | integer | 1234144 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.50 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 1221664 |
| ./entries/565/base_end | integer | 1222160 |
| ./entries/565/base_insns | integer | 154 |
| ./entries/565/target_insns | integer | 154 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.50 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/565/quality_class | string | exact |
| ./entries/566 | object | 18 |
| ./entries/566/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/566/start | integer | 1234168 |
| ./entries/566/end | integer | 1234588 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.50 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 1222184 |
| ./entries/566/base_end | integer | 1222604 |
| ./entries/566/base_insns | integer | 135 |
| ./entries/566/target_insns | integer | 135 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.50 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/566/quality_class | string | exact |
| ./entries/567 | object | 18 |
| ./entries/567/name | string | __dpmi_int |
| ./entries/567/start | integer | 1234656 |
| ./entries/567/end | integer | 1234782 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.50 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 1222672 |
| ./entries/567/base_end | integer | 1222798 |
| ./entries/567/base_insns | integer | 37 |
| ./entries/567/target_insns | integer | 37 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.50 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/567/quality_class | string | exact |
| ./entries/568 | object | 18 |
| ./entries/568/name | string | _get_volume_info |
| ./entries/568/start | integer | 1234816 |
| ./entries/568/end | integer | 1235243 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.50 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 1222832 |
| ./entries/568/base_end | integer | 1223259 |
| ./entries/568/base_insns | integer | 145 |
| ./entries/568/target_insns | integer | 145 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.50 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/568/quality_class | string | exact |
| ./entries/569 | object | 18 |
| ./entries/569/name | string | _use_lfn |
| ./entries/569/start | integer | 1235248 |
| ./entries/569/end | integer | 1235522 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.50 |
| ./entries/569/method | string | fuzzy |
| ./entries/569/quality | number | 0.9822 |
| ./entries/569/exact | boolean | false |
| ./entries/569/base_start | integer | 1223264 |
| ./entries/569/base_end | integer | 1223538 |
| ./entries/569/base_insns | integer | 83 |
| ./entries/569/target_insns | integer | 86 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/569/origin_version | string | 2.50 |
| ./entries/569/match | string | fuzzy |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/569/quality_class | string | fuzzy |
| ./entries/570 | object | 18 |
| ./entries/570/name | string | memmove |
| ./entries/570/start | integer | 1235536 |
| ./entries/570/end | integer | 1235573 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.50 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 1223552 |
| ./entries/570/base_end | integer | 1223589 |
| ./entries/570/base_insns | integer | 23 |
| ./entries/570/target_insns | integer | 23 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.50 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/570/quality_class | string | exact |
| ./entries/571 | object | 18 |
| ./entries/571/name | string | getenv |
| ./entries/571/start | integer | 1235584 |
| ./entries/571/end | integer | 1235674 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.50 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 1223600 |
| ./entries/571/base_end | integer | 1223690 |
| ./entries/571/base_insns | integer | 47 |
| ./entries/571/target_insns | integer | 47 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.50 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/571/quality_class | string | exact |
| ./entries/572 | object | 18 |
| ./entries/572/name | string | strpbrk |
| ./entries/572/start | integer | 1235712 |
| ./entries/572/end | integer | 1235777 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.50 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 1223728 |
| ./entries/572/base_end | integer | 1223793 |
| ./entries/572/base_insns | integer | 38 |
| ./entries/572/target_insns | integer | 38 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.50 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/572/quality_class | string | exact |
| ./entries/573 | object | 18 |
| ./entries/573/name | string | try |
| ./entries/573/start | integer | 1235824 |
| ./entries/573/end | integer | 1235956 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.50 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 1223840 |
| ./entries/573/base_end | integer | 1223972 |
| ./entries/573/base_insns | integer | 41 |
| ./entries/573/target_insns | integer | 41 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.50 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/573/quality_class | string | exact |
| ./entries/574 | object | 18 |
| ./entries/574/name | string | tmpnam |
| ./entries/574/start | integer | 1235976 |
| ./entries/574/end | integer | 1236209 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.50 |
| ./entries/574/method | string | fuzzy |
| ./entries/574/quality | number | 0.9924 |
| ./entries/574/exact | boolean | false |
| ./entries/574/base_start | integer | 1223992 |
| ./entries/574/base_end | integer | 1224225 |
| ./entries/574/base_insns | integer | 65 |
| ./entries/574/target_insns | integer | 66 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/574/origin_version | string | 2.50 |
| ./entries/574/match | string | fuzzy |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/574/quality_class | string | fuzzy |
| ./entries/575 | object | 18 |
| ./entries/575/name | string | getw_body |
| ./entries/575/start | integer | 1236256 |
| ./entries/575/end | integer | 1236372 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.50 |
| ./entries/575/method | string | exact-monotonic |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 1224272 |
| ./entries/575/base_end | integer | 1224388 |
| ./entries/575/base_insns | integer | 50 |
| ./entries/575/target_insns | integer | 50 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string | unique inside neighbour bounds |
| ./entries/575/origin_version | string | 2.50 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/575/quality_class | string | exact |
| ./entries/576 | object | 18 |
| ./entries/576/name | string | fputs |
| ./entries/576/start | integer | 1236432 |
| ./entries/576/end | integer | 1236711 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.50 |
| ./entries/576/method | string | fuzzy |
| ./entries/576/quality | number | 0.977 |
| ./entries/576/exact | boolean | false |
| ./entries/576/base_start | integer | 1224448 |
| ./entries/576/base_end | integer | 1224727 |
| ./entries/576/base_insns | integer | 85 |
| ./entries/576/target_insns | integer | 89 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/576/origin_version | string | 2.50 |
| ./entries/576/match | string | fuzzy |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/576/quality_class | string | fuzzy |
| ./entries/577 | object | 18 |
| ./entries/577/name | string | fflush |
| ./entries/577/start | integer | 1236720 |
| ./entries/577/end | integer | 1236847 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.50 |
| ./entries/577/method | string | exact |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | boolean | true |
| ./entries/577/base_start | integer | 1224736 |
| ./entries/577/base_end | integer | 1224863 |
| ./entries/577/base_insns | integer | 53 |
| ./entries/577/target_insns | integer | 53 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string |  |
| ./entries/577/origin_version | string | 2.50 |
| ./entries/577/match | string | exact |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/577/quality_class | string | exact |
| ./entries/578 | object | 18 |
| ./entries/578/name | string | qst |
| ./entries/578/start | integer | 1236864 |
| ./entries/578/end | integer | 1237298 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.50 |
| ./entries/578/method | string | fuzzy |
| ./entries/578/quality | number | 0.9909 |
| ./entries/578/exact | boolean | false |
| ./entries/578/base_start | integer | 1224880 |
| ./entries/578/base_end | integer | 1225314 |
| ./entries/578/base_insns | integer | 163 |
| ./entries/578/target_insns | integer | 166 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/578/origin_version | string | 2.50 |
| ./entries/578/match | string | fuzzy |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/578/quality_class | string | fuzzy |
| ./entries/579 | object | 18 |
| ./entries/579/name | string | qsort |
| ./entries/579/start | integer | 1237300 |
| ./entries/579/end | integer | 1237591 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.50 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 1225316 |
| ./entries/579/base_end | integer | 1225607 |
| ./entries/579/base_insns | integer | 110 |
| ./entries/579/target_insns | integer | 110 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.50 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/579/quality_class | string | exact |
| ./entries/580 | object | 18 |
| ./entries/580/name | string | fmod |
| ./entries/580/start | integer | 1237600 |
| ./entries/580/end | integer | 1237630 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.50 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 1225616 |
| ./entries/580/base_end | integer | 1225646 |
| ./entries/580/base_insns | integer | 15 |
| ./entries/580/target_insns | integer | 15 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.50 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/580/quality_class | string | exact |
| ./entries/581 | object | 18 |
| ./entries/581/name | string | strtol |
| ./entries/581/start | integer | 1237856 |
| ./entries/581/end | integer | 1238237 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.50 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 1225872 |
| ./entries/581/base_end | integer | 1226253 |
| ./entries/581/base_insns | integer | 132 |
| ./entries/581/target_insns | integer | 132 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.50 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/581/quality_class | string | exact |
| ./entries/582 | object | 18 |
| ./entries/582/name | string | strtod |
| ./entries/582/start | integer | 1238264 |
| ./entries/582/end | integer | 1238651 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.50 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 1226280 |
| ./entries/582/base_end | integer | 1226667 |
| ./entries/582/base_insns | integer | 162 |
| ./entries/582/target_insns | integer | 162 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.50 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/582/quality_class | string | exact |
| ./entries/583 | object | 18 |
| ./entries/583/name | string | strerror |
| ./entries/583/start | integer | 1238672 |
| ./entries/583/end | integer | 1238862 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.50 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 1226688 |
| ./entries/583/base_end | integer | 1226878 |
| ./entries/583/base_insns | integer | 66 |
| ./entries/583/target_insns | integer | 66 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.50 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/583/quality_class | string | exact |
| ./entries/584 | object | 18 |
| ./entries/584/name | string | detzcode |
| ./entries/584/start | integer | 1241732 |
| ./entries/584/end | integer | 1241765 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.50 |
| ./entries/584/method | string | fuzzy |
| ./entries/584/quality | number | 0.9714 |
| ./entries/584/exact | boolean | false |
| ./entries/584/base_start | integer | 1229748 |
| ./entries/584/base_end | integer | 1229781 |
| ./entries/584/base_insns | integer | 17 |
| ./entries/584/target_insns | integer | 18 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string | best similarity over ret-bounded windows at function starts (margin 0.7361) |
| ./entries/584/origin_version | string | 2.50 |
| ./entries/584/match | string | fuzzy |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/584/quality_class | string | fuzzy |
| ./entries/585 | object | 18 |
| ./entries/585/name | string | settzname |
| ./entries/585/start | integer | 1241768 |
| ./entries/585/end | integer | 1241909 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.50 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 1229784 |
| ./entries/585/base_end | integer | 1229925 |
| ./entries/585/base_insns | integer | 38 |
| ./entries/585/target_insns | integer | 38 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.50 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/585/quality_class | string | exact |
| ./entries/586 | object | 18 |
| ./entries/586/name | string | tzdir |
| ./entries/586/start | integer | 1241936 |
| ./entries/586/end | integer | 1242066 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.50 |
| ./entries/586/method | string | fuzzy |
| ./entries/586/quality | number | 0.973 |
| ./entries/586/exact | boolean | false |
| ./entries/586/base_start | integer | 1229952 |
| ./entries/586/base_end | integer | 1230082 |
| ./entries/586/base_insns | integer | 36 |
| ./entries/586/target_insns | integer | 38 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/586/origin_version | string | 2.50 |
| ./entries/586/match | string | fuzzy |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/586/quality_class | string | fuzzy |
| ./entries/587 | object | 18 |
| ./entries/587/name | string | tzload |
| ./entries/587/start | integer | 1242096 |
| ./entries/587/end | integer | 1243067 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.50 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 1230112 |
| ./entries/587/base_end | integer | 1231083 |
| ./entries/587/base_insns | integer | 289 |
| ./entries/587/target_insns | integer | 289 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.50 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/587/quality_class | string | exact |
| ./entries/588 | object | 18 |
| ./entries/588/name | string | getzname |
| ./entries/588/start | integer | 1243172 |
| ./entries/588/end | integer | 1243216 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.50 |
| ./entries/588/method | string | fuzzy |
| ./entries/588/quality | number | 0.9091 |
| ./entries/588/exact | boolean | false |
| ./entries/588/base_start | integer | 1231188 |
| ./entries/588/base_end | integer | 1231232 |
| ./entries/588/base_insns | integer | 20 |
| ./entries/588/target_insns | integer | 24 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/588/origin_version | string | 2.50 |
| ./entries/588/match | string | fuzzy |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/588/quality_class | string | fuzzy |
| ./entries/589 | object | 18 |
| ./entries/589/name | string | getnum |
| ./entries/589/start | integer | 1243220 |
| ./entries/589/end | integer | 1243321 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.50 |
| ./entries/589/method | string | exact |
| ./entries/589/quality | integer | 1 |
| ./entries/589/exact | boolean | true |
| ./entries/589/base_start | integer | 1231236 |
| ./entries/589/base_end | integer | 1231337 |
| ./entries/589/base_insns | integer | 44 |
| ./entries/589/target_insns | integer | 44 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string |  |
| ./entries/589/origin_version | string | 2.50 |
| ./entries/589/match | string | exact |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/589/quality_class | string | exact |
| ./entries/590 | object | 18 |
| ./entries/590/name | string | getsecs |
| ./entries/590/start | integer | 1243324 |
| ./entries/590/end | integer | 1243462 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.50 |
| ./entries/590/method | string | exact |
| ./entries/590/quality | integer | 1 |
| ./entries/590/exact | boolean | true |
| ./entries/590/base_start | integer | 1231340 |
| ./entries/590/base_end | integer | 1231478 |
| ./entries/590/base_insns | integer | 64 |
| ./entries/590/target_insns | integer | 64 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string |  |
| ./entries/590/origin_version | string | 2.50 |
| ./entries/590/match | string | exact |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/590/quality_class | string | exact |
| ./entries/591 | object | 18 |
| ./entries/591/name | string | getoffset |
| ./entries/591/start | integer | 1243464 |
| ./entries/591/end | integer | 1243546 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.50 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 1231480 |
| ./entries/591/base_end | integer | 1231562 |
| ./entries/591/base_insns | integer | 38 |
| ./entries/591/target_insns | integer | 38 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.50 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/591/quality_class | string | exact |
| ./entries/592 | object | 18 |
| ./entries/592/name | string | getrule |
| ./entries/592/start | integer | 1243548 |
| ./entries/592/end | integer | 1243741 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.50 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 1231564 |
| ./entries/592/base_end | integer | 1231757 |
| ./entries/592/base_insns | integer | 79 |
| ./entries/592/target_insns | integer | 79 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.50 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/592/quality_class | string | exact |
| ./entries/593 | object | 18 |
| ./entries/593/name | string | transtime |
| ./entries/593/start | integer | 1243744 |
| ./entries/593/end | integer | 1244259 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.50 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 1231760 |
| ./entries/593/base_end | integer | 1232275 |
| ./entries/593/base_insns | integer | 188 |
| ./entries/593/target_insns | integer | 188 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.50 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/593/quality_class | string | exact |
| ./entries/594 | object | 18 |
| ./entries/594/name | string | tzparse |
| ./entries/594/start | integer | 1244260 |
| ./entries/594/end | integer | 1245409 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.50 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 1232276 |
| ./entries/594/base_end | integer | 1233425 |
| ./entries/594/base_insns | integer | 347 |
| ./entries/594/target_insns | integer | 347 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.50 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/594/quality_class | string | exact |
| ./entries/595 | object | 18 |
| ./entries/595/name | string | gmtload |
| ./entries/595/start | integer | 1245412 |
| ./entries/595/end | integer | 1245454 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.50 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 1233428 |
| ./entries/595/base_end | integer | 1233470 |
| ./entries/595/base_insns | integer | 17 |
| ./entries/595/target_insns | integer | 17 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.50 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/595/quality_class | string | exact |
| ./entries/596 | object | 18 |
| ./entries/596/name | string | __tzset |
| ./entries/596/start | integer | 1245460 |
| ./entries/596/end | integer | 1245637 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.50 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 1233476 |
| ./entries/596/base_end | integer | 1233653 |
| ./entries/596/base_insns | integer | 47 |
| ./entries/596/target_insns | integer | 47 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.50 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/596/quality_class | string | exact |
| ./entries/597 | object | 18 |
| ./entries/597/name | string | tzsetwall |
| ./entries/597/start | integer | 1245640 |
| ./entries/597/end | integer | 1245691 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.50 |
| ./entries/597/method | string | exact |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | boolean | true |
| ./entries/597/base_start | integer | 1233656 |
| ./entries/597/base_end | integer | 1233707 |
| ./entries/597/base_insns | integer | 15 |
| ./entries/597/target_insns | integer | 15 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string |  |
| ./entries/597/origin_version | string | 2.50 |
| ./entries/597/match | string | exact |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/597/quality_class | string | exact |
| ./entries/598 | object | 18 |
| ./entries/598/name | string | localsub |
| ./entries/598/start | integer | 1245692 |
| ./entries/598/end | integer | 1245895 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.50 |
| ./entries/598/method | string | exact |
| ./entries/598/quality | integer | 1 |
| ./entries/598/exact | boolean | true |
| ./entries/598/base_start | integer | 1233708 |
| ./entries/598/base_end | integer | 1233911 |
| ./entries/598/base_insns | integer | 70 |
| ./entries/598/target_insns | integer | 70 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string |  |
| ./entries/598/origin_version | string | 2.50 |
| ./entries/598/match | string | exact |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/598/quality_class | string | exact |
| ./entries/599 | object | 18 |
| ./entries/599/name | string | gmtsub |
| ./entries/599/start | integer | 1245924 |
| ./entries/599/end | integer | 1246009 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.50 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 1233940 |
| ./entries/599/base_end | integer | 1234025 |
| ./entries/599/base_insns | integer | 28 |
| ./entries/599/target_insns | integer | 28 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.50 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/599/quality_class | string | exact |
| ./entries/600 | object | 18 |
| ./entries/600/name | string | timesub |
| ./entries/600/start | integer | 1246040 |
| ./entries/600/end | integer | 1246536 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.50 |
| ./entries/600/method | string | exact |
| ./entries/600/quality | integer | 1 |
| ./entries/600/exact | boolean | true |
| ./entries/600/base_start | integer | 1234056 |
| ./entries/600/base_end | integer | 1234552 |
| ./entries/600/base_insns | integer | 170 |
| ./entries/600/target_insns | integer | 170 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string |  |
| ./entries/600/origin_version | string | 2.50 |
| ./entries/600/match | string | exact |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/600/quality_class | string | exact |
| ./entries/601 | object | 18 |
| ./entries/601/name | string | asctime |
| ./entries/601/start | integer | 1246628 |
| ./entries/601/end | integer | 1246697 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.50 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 1234644 |
| ./entries/601/base_end | integer | 1234713 |
| ./entries/601/base_insns | integer | 22 |
| ./entries/601/target_insns | integer | 22 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.50 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/601/quality_class | string | exact |
| ./entries/602 | object | 18 |
| ./entries/602/name | string | normalize |
| ./entries/602/start | integer | 1246720 |
| ./entries/602/end | integer | 1246816 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.50 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 1234736 |
| ./entries/602/base_end | integer | 1234832 |
| ./entries/602/base_insns | integer | 52 |
| ./entries/602/target_insns | integer | 52 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.50 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/602/quality_class | string | exact |
| ./entries/603 | object | 18 |
| ./entries/603/name | string | tmcomp |
| ./entries/603/start | integer | 1246820 |
| ./entries/603/end | integer | 1246874 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.50 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 1234836 |
| ./entries/603/base_end | integer | 1234890 |
| ./entries/603/base_insns | integer | 23 |
| ./entries/603/target_insns | integer | 23 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.50 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/603/quality_class | string | exact |
| ./entries/604 | object | 18 |
| ./entries/604/name | string | time2 |
| ./entries/604/start | integer | 1246876 |
| ./entries/604/end | integer | 1247587 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.50 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 1234892 |
| ./entries/604/base_end | integer | 1235603 |
| ./entries/604/base_insns | integer | 245 |
| ./entries/604/target_insns | integer | 245 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.50 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/604/quality_class | string | exact |
| ./entries/605 | object | 18 |
| ./entries/605/name | string | time1 |
| ./entries/605/start | integer | 1247588 |
| ./entries/605/end | integer | 1247886 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.50 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 1235604 |
| ./entries/605/base_end | integer | 1235902 |
| ./entries/605/base_insns | integer | 87 |
| ./entries/605/target_insns | integer | 87 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.50 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/605/quality_class | string | exact |
| ./entries/606 | object | 18 |
| ./entries/606/name | string | mktime |
| ./entries/606/start | integer | 1247888 |
| ./entries/606/end | integer | 1247907 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.50 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 1235904 |
| ./entries/606/base_end | integer | 1235923 |
| ./entries/606/base_insns | integer | 8 |
| ./entries/606/target_insns | integer | 8 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.50 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/606/quality_class | string | exact |
| ./entries/607 | object | 18 |
| ./entries/607/name | string | _dos_getdrive |
| ./entries/607/start | integer | 1247920 |
| ./entries/607/end | integer | 1247956 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.50 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 1235936 |
| ./entries/607/base_end | integer | 1235972 |
| ./entries/607/base_insns | integer | 16 |
| ./entries/607/target_insns | integer | 16 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.50 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/607/quality_class | string | exact |
| ./entries/608 | object | 18 |
| ./entries/608/name | string | _write |
| ./entries/608/start | integer | 1248016 |
| ./entries/608/end | integer | 1248249 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.50 |
| ./entries/608/method | string | exact |
| ./entries/608/quality | integer | 1 |
| ./entries/608/exact | boolean | true |
| ./entries/608/base_start | integer | 1236032 |
| ./entries/608/base_end | integer | 1236265 |
| ./entries/608/base_insns | integer | 84 |
| ./entries/608/target_insns | integer | 84 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string |  |
| ./entries/608/origin_version | string | 2.50 |
| ./entries/608/match | string | exact |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/608/quality_class | string | exact |
| ./entries/609 | object | 18 |
| ./entries/609/name | string | _get_dos_version |
| ./entries/609/start | integer | 1248436 |
| ./entries/609/end | integer | 1248700 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.50 |
| ./entries/609/method | string | fuzzy |
| ./entries/609/quality | number | 0.9814 |
| ./entries/609/exact | boolean | false |
| ./entries/609/base_start | integer | 1236452 |
| ./entries/609/base_end | integer | 1236716 |
| ./entries/609/base_insns | integer | 79 |
| ./entries/609/target_insns | integer | 82 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/609/origin_version | string | 2.50 |
| ./entries/609/match | string | fuzzy |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/609/quality_class | string | fuzzy |
| ./entries/610 | object | 18 |
| ./entries/610/name | string | ScreenRows |
| ./entries/610/start | integer | 1248816 |
| ./entries/610/end | integer | 1248843 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.50 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 1236832 |
| ./entries/610/base_end | integer | 1236859 |
| ./entries/610/base_insns | integer | 10 |
| ./entries/610/target_insns | integer | 10 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.50 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/610/quality_class | string | exact |
| ./entries/611 | object | 18 |
| ./entries/611/name | string | __dpmi_physical_address_mapping |
| ./entries/611/start | integer | 1248864 |
| ./entries/611/end | integer | 1248929 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.50 |
| ./entries/611/method | string | exact |
| ./entries/611/quality | integer | 1 |
| ./entries/611/exact | boolean | true |
| ./entries/611/base_start | integer | 1236880 |
| ./entries/611/base_end | integer | 1236945 |
| ./entries/611/base_insns | integer | 26 |
| ./entries/611/target_insns | integer | 26 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string |  |
| ./entries/611/origin_version | string | 2.50 |
| ./entries/611/match | string | exact |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/611/quality_class | string | exact |
| ./entries/612 | object | 18 |
| ./entries/612/name | string | __dpmi_lock_linear_region |
| ./entries/612/start | integer | 1248944 |
| ./entries/612/end | integer | 1248998 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.50 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 1236960 |
| ./entries/612/base_end | integer | 1237014 |
| ./entries/612/base_insns | integer | 23 |
| ./entries/612/target_insns | integer | 23 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.50 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/612/quality_class | string | exact |
| ./entries/613 | object | 18 |
| ./entries/613/name | string | __dpmi_free_physical_address_mapping |
| ./entries/613/start | integer | 1249008 |
| ./entries/613/end | integer | 1249050 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.50 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 1237024 |
| ./entries/613/base_end | integer | 1237066 |
| ./entries/613/base_insns | integer | 17 |
| ./entries/613/target_insns | integer | 17 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.50 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/613/quality_class | string | exact |
| ./entries/614 | object | 18 |
| ./entries/614/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/614/start | integer | 1249056 |
| ./entries/614/end | integer | 1249089 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.50 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 1237072 |
| ./entries/614/base_end | integer | 1237105 |
| ./entries/614/base_insns | integer | 13 |
| ./entries/614/target_insns | integer | 13 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.50 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/614/quality_class | string | exact |
| ./entries/615 | object | 18 |
| ./entries/615/name | string | __dpmi_set_segment_base_address |
| ./entries/615/start | integer | 1249104 |
| ./entries/615/end | integer | 1249146 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.50 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 1237120 |
| ./entries/615/base_end | integer | 1237162 |
| ./entries/615/base_insns | integer | 17 |
| ./entries/615/target_insns | integer | 17 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.50 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/615/quality_class | string | exact |
| ./entries/616 | object | 18 |
| ./entries/616/name | string | __dpmi_set_segment_limit |
| ./entries/616/start | integer | 1249152 |
| ./entries/616/end | integer | 1249194 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.50 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 1237168 |
| ./entries/616/base_end | integer | 1237210 |
| ./entries/616/base_insns | integer | 17 |
| ./entries/616/target_insns | integer | 17 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.50 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/616/quality_class | string | exact |
| ./entries/617 | object | 18 |
| ./entries/617/name | string | __dpmi_free_ldt_descriptor |
| ./entries/617/start | integer | 1249200 |
| ./entries/617/end | integer | 1249234 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.50 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 1237216 |
| ./entries/617/base_end | integer | 1237250 |
| ./entries/617/base_insns | integer | 15 |
| ./entries/617/target_insns | integer | 15 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.50 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/617/quality_class | string | exact |
| ./entries/618 | object | 18 |
| ./entries/618/name | string | __dpmi_get_segment_base_address |
| ./entries/618/start | integer | 1249248 |
| ./entries/618/end | integer | 1249291 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.50 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 1237264 |
| ./entries/618/base_end | integer | 1237307 |
| ./entries/618/base_insns | integer | 18 |
| ./entries/618/target_insns | integer | 18 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.50 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/618/quality_class | string | exact |
| ./entries/619 | object | 18 |
| ./entries/619/name | string | __dpmi_unlock_linear_region |
| ./entries/619/start | integer | 1249296 |
| ./entries/619/end | integer | 1249350 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.50 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 1237312 |
| ./entries/619/base_end | integer | 1237366 |
| ./entries/619/base_insns | integer | 23 |
| ./entries/619/target_insns | integer | 23 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.50 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/619/quality_class | string | exact |
| ./entries/620 | object | 18 |
| ./entries/620/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./entries/620/start | integer | 1249360 |
| ./entries/620/end | integer | 1249687 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.50 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 1237376 |
| ./entries/620/base_end | integer | 1237703 |
| ./entries/620/base_insns | integer | 107 |
| ./entries/620/target_insns | integer | 107 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.50 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/620/quality_class | string | exact |
| ./entries/621 | object | 18 |
| ./entries/621/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./entries/621/start | integer | 1249708 |
| ./entries/621/end | integer | 1250039 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.50 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 1237724 |
| ./entries/621/base_end | integer | 1238055 |
| ./entries/621/base_insns | integer | 109 |
| ./entries/621/target_insns | integer | 109 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.50 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/621/quality_class | string | exact |
| ./entries/622 | object | 18 |
| ./entries/622/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/622/start | integer | 1250060 |
| ./entries/622/end | integer | 1250110 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.50 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 1238076 |
| ./entries/622/base_end | integer | 1238126 |
| ./entries/622/base_insns | integer | 20 |
| ./entries/622/target_insns | integer | 20 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.50 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/622/quality_class | string | exact |
| ./entries/623 | object | 18 |
| ./entries/623/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/623/start | integer | 1250144 |
| ./entries/623/end | integer | 1250187 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.50 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 1238160 |
| ./entries/623/base_end | integer | 1238203 |
| ./entries/623/base_insns | integer | 18 |
| ./entries/623/target_insns | integer | 18 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.50 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/623/quality_class | string | exact |
| ./entries/624 | object | 18 |
| ./entries/624/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/624/start | integer | 1250192 |
| ./entries/624/end | integer | 1250235 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.50 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 1238208 |
| ./entries/624/base_end | integer | 1238251 |
| ./entries/624/base_insns | integer | 18 |
| ./entries/624/target_insns | integer | 18 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.50 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/624/quality_class | string | exact |
| ./entries/625 | object | 18 |
| ./entries/625/name | string | __djgpp_nearptr_enable |
| ./entries/625/start | integer | 1250240 |
| ./entries/625/end | integer | 1250334 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.50 |
| ./entries/625/method | string | exact |
| ./entries/625/quality | integer | 1 |
| ./entries/625/exact | boolean | true |
| ./entries/625/base_start | integer | 1238256 |
| ./entries/625/base_end | integer | 1238350 |
| ./entries/625/base_insns | integer | 38 |
| ./entries/625/target_insns | integer | 38 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string |  |
| ./entries/625/origin_version | string | 2.50 |
| ./entries/625/match | string | exact |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/625/quality_class | string | exact |
| ./entries/626 | object | 18 |
| ./entries/626/name | string | __djgpp_nearptr_disable |
| ./entries/626/start | integer | 1250336 |
| ./entries/626/end | integer | 1250416 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.50 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 1238352 |
| ./entries/626/base_end | integer | 1238432 |
| ./entries/626/base_insns | integer | 25 |
| ./entries/626/target_insns | integer | 25 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.50 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/626/quality_class | string | exact |
| ./entries/627 | object | 18 |
| ./entries/627/name | string | __dpmi_allocate_dos_memory |
| ./entries/627/start | integer | 1250432 |
| ./entries/627/end | integer | 1250488 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.50 |
| ./entries/627/method | string | exact |
| ./entries/627/quality | integer | 1 |
| ./entries/627/exact | boolean | true |
| ./entries/627/base_start | integer | 1238448 |
| ./entries/627/base_end | integer | 1238504 |
| ./entries/627/base_insns | integer | 23 |
| ./entries/627/target_insns | integer | 23 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string |  |
| ./entries/627/origin_version | string | 2.50 |
| ./entries/627/match | string | exact |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/627/quality_class | string | exact |
| ./entries/628 | object | 18 |
| ./entries/628/name | string | __dpmi_free_dos_memory |
| ./entries/628/start | integer | 1250496 |
| ./entries/628/end | integer | 1250528 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.50 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 1238512 |
| ./entries/628/base_end | integer | 1238544 |
| ./entries/628/base_insns | integer | 13 |
| ./entries/628/target_insns | integer | 13 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.50 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/628/quality_class | string | exact |
| ./entries/629 | object | 18 |
| ./entries/629/name | string | fgets |
| ./entries/629/start | integer | 1250608 |
| ./entries/629/end | integer | 1250824 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.50 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 1238624 |
| ./entries/629/base_end | integer | 1238840 |
| ./entries/629/base_insns | integer | 85 |
| ./entries/629/target_insns | integer | 85 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.50 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/629/quality_class | string | exact |
| ./entries/630 | object | 18 |
| ./entries/630/name | string | pow |
| ./entries/630/start | integer | 1250914 |
| ./entries/630/end | integer | 1251013 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.50 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 1238930 |
| ./entries/630/base_end | integer | 1239029 |
| ./entries/630/base_insns | integer | 42 |
| ./entries/630/target_insns | integer | 42 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.50 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/630/quality_class | string | exact |
| ./entries/631 | object | 18 |
| ./entries/631/name | string | _dos_setfileattr |
| ./entries/631/start | integer | 1251024 |
| ./entries/631/end | integer | 1251122 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.50 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 1239040 |
| ./entries/631/base_end | integer | 1239138 |
| ./entries/631/base_insns | integer | 33 |
| ./entries/631/target_insns | integer | 33 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.50 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/631/quality_class | string | exact |
| ./entries/632 | object | 18 |
| ./entries/632/name | string | _shell_command |
| ./entries/632/start | integer | 1251224 |
| ./entries/632/end | integer | 1251904 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.50 |
| ./entries/632/method | string | fuzzy |
| ./entries/632/quality | number | 0.9934 |
| ./entries/632/exact | boolean | false |
| ./entries/632/base_start | integer | 1239240 |
| ./entries/632/base_end | integer | 1239920 |
| ./entries/632/base_insns | integer | 227 |
| ./entries/632/target_insns | integer | 230 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/632/origin_version | string | 2.50 |
| ./entries/632/match | string | fuzzy |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/632/quality_class | string | fuzzy |
| ./entries/633 | object | 18 |
| ./entries/633/name | string | plainsystem |
| ./entries/633/start | integer | 1251936 |
| ./entries/633/end | integer | 1252595 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.50 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 1239952 |
| ./entries/633/base_end | integer | 1240611 |
| ./entries/633/base_insns | integer | 210 |
| ./entries/633/target_insns | integer | 210 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.50 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/633/quality_class | string | exact |
| ./entries/634 | object | 18 |
| ./entries/634/name | string | check_for |
| ./entries/634/start | integer | 1252596 |
| ./entries/634/end | integer | 1252660 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.50 |
| ./entries/634/method | string | exact |
| ./entries/634/quality | integer | 1 |
| ./entries/634/exact | boolean | true |
| ./entries/634/base_start | integer | 1240612 |
| ./entries/634/base_end | integer | 1240676 |
| ./entries/634/base_insns | integer | 30 |
| ./entries/634/target_insns | integer | 30 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string |  |
| ./entries/634/origin_version | string | 2.50 |
| ./entries/634/match | string | exact |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/634/quality_class | string | exact |
| ./entries/635 | object | 18 |
| ./entries/635/name | string | system1 |
| ./entries/635/start | integer | 1252768 |
| ./entries/635/end | integer | 1253200 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.50 |
| ./entries/635/method | string | fuzzy |
| ./entries/635/quality | number | 0.9856 |
| ./entries/635/exact | boolean | false |
| ./entries/635/base_start | integer | 1240784 |
| ./entries/635/base_end | integer | 1241216 |
| ./entries/635/base_insns | integer | 137 |
| ./entries/635/target_insns | integer | 141 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/635/origin_version | string | 2.50 |
| ./entries/635/match | string | fuzzy |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/635/quality_class | string | fuzzy |
| ./entries/636 | object | 18 |
| ./entries/636/name | string | __unquote |
| ./entries/636/start | integer | 1253204 |
| ./entries/636/end | integer | 1253324 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.50 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 1241220 |
| ./entries/636/base_end | integer | 1241340 |
| ./entries/636/base_insns | integer | 59 |
| ./entries/636/target_insns | integer | 59 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.50 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/636/quality_class | string | exact |
| ./entries/637 | object | 18 |
| ./entries/637/name | string | get_sym |
| ./entries/637/start | integer | 1253332 |
| ./entries/637/end | integer | 1253675 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.50 |
| ./entries/637/method | string | fuzzy |
| ./entries/637/quality | number | 0.9963 |
| ./entries/637/exact | boolean | false |
| ./entries/637/base_start | integer | 1241348 |
| ./entries/637/base_end | integer | 1241691 |
| ./entries/637/base_insns | integer | 134 |
| ./entries/637/target_insns | integer | 135 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/637/origin_version | string | 2.50 |
| ./entries/637/match | string | fuzzy |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/637/quality_class | string | fuzzy |
| ./entries/638 | object | 18 |
| ./entries/638/name | string | remove |
| ./entries/638/start | integer | 1255920 |
| ./entries/638/end | integer | 1256104 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.50 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 1243936 |
| ./entries/638/base_end | integer | 1244120 |
| ./entries/638/base_insns | integer | 65 |
| ./entries/638/target_insns | integer | 65 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.50 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/638/quality_class | string | exact |
| ./entries/639 | object | 18 |
| ./entries/639/name | string | init_stack |
| ./entries/639/start | integer | 1256112 |
| ./entries/639/end | integer | 1256271 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.50 |
| ./entries/639/method | string | exact |
| ./entries/639/quality | integer | 1 |
| ./entries/639/exact | boolean | true |
| ./entries/639/base_start | integer | 1244128 |
| ./entries/639/base_end | integer | 1244287 |
| ./entries/639/base_insns | integer | 37 |
| ./entries/639/target_insns | integer | 37 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string |  |
| ./entries/639/origin_version | string | 2.50 |
| ./entries/639/match | string | exact |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/639/quality_class | string | exact |
| ./entries/640 | object | 18 |
| ./entries/640/name | string | push_dir |
| ./entries/640/start | integer | 1256272 |
| ./entries/640/end | integer | 1256512 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.50 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 1244288 |
| ./entries/640/base_end | integer | 1244528 |
| ./entries/640/base_insns | integer | 78 |
| ./entries/640/target_insns | integer | 78 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.50 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/640/quality_class | string | exact |
| ./entries/641 | object | 18 |
| ./entries/641/name | string | pop_dir |
| ./entries/641/start | integer | 1256516 |
| ./entries/641/end | integer | 1256557 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.50 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 1244532 |
| ./entries/641/base_end | integer | 1244573 |
| ./entries/641/base_insns | integer | 17 |
| ./entries/641/target_insns | integer | 17 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.50 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/641/quality_class | string | exact |
| ./entries/642 | object | 18 |
| ./entries/642/name | string | is_parent |
| ./entries/642/start | integer | 1256560 |
| ./entries/642/end | integer | 1256648 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.50 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 1244576 |
| ./entries/642/base_end | integer | 1244664 |
| ./entries/642/base_insns | integer | 37 |
| ./entries/642/target_insns | integer | 37 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.50 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/642/quality_class | string | exact |
| ./entries/643 | object | 18 |
| ./entries/643/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/643/start | integer | 1257872 |
| ./entries/643/end | integer | 1257929 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.50 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 1245888 |
| ./entries/643/base_end | integer | 1245945 |
| ./entries/643/base_insns | integer | 23 |
| ./entries/643/target_insns | integer | 23 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.50 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/643/quality_class | string | exact |
| ./entries/644 | object | 18 |
| ./entries/644/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/644/start | integer | 1257936 |
| ./entries/644/end | integer | 1257991 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.50 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 1245952 |
| ./entries/644/base_end | integer | 1246007 |
| ./entries/644/base_insns | integer | 23 |
| ./entries/644/target_insns | integer | 23 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.50 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/644/quality_class | string | exact |
| ./entries/645 | object | 18 |
| ./entries/645/name | string | __dpmi_get_free_memory_information |
| ./entries/645/start | integer | 1258000 |
| ./entries/645/end | integer | 1258034 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.50 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 1246016 |
| ./entries/645/base_end | integer | 1246050 |
| ./entries/645/base_insns | integer | 15 |
| ./entries/645/target_insns | integer | 15 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.50 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/645/quality_class | string | exact |
| ./entries/646 | object | 18 |
| ./entries/646/name | string | gethostname |
| ./entries/646/start | integer | 1258060 |
| ./entries/646/end | integer | 1258229 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.50 |
| ./entries/646/method | string | fuzzy |
| ./entries/646/quality | number | 0.9748 |
| ./entries/646/exact | boolean | false |
| ./entries/646/base_start | integer | 1246076 |
| ./entries/646/base_end | integer | 1246245 |
| ./entries/646/base_insns | integer | 58 |
| ./entries/646/target_insns | integer | 61 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/646/origin_version | string | 2.50 |
| ./entries/646/match | string | fuzzy |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/646/quality_class | string | fuzzy |
| ./entries/647 | object | 18 |
| ./entries/647/name | string | log10 |
| ./entries/647/start | integer | 1258240 |
| ./entries/647/end | integer | 1258248 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.50 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 1246256 |
| ./entries/647/base_end | integer | 1246264 |
| ./entries/647/base_insns | integer | 4 |
| ./entries/647/target_insns | integer | 4 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.50 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/647/quality_class | string | exact |
| ./entries/648 | object | 18 |
| ./entries/648/name | string | random |
| ./entries/648/start | integer | 1259064 |
| ./entries/648/end | integer | 1259200 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.50 |
| ./entries/648/method | string | exact |
| ./entries/648/quality | integer | 1 |
| ./entries/648/exact | boolean | true |
| ./entries/648/base_start | integer | 1247080 |
| ./entries/648/base_end | integer | 1247216 |
| ./entries/648/base_insns | integer | 36 |
| ./entries/648/target_insns | integer | 36 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string |  |
| ./entries/648/origin_version | string | 2.50 |
| ./entries/648/match | string | exact |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/648/quality_class | string | exact |
| ./entries/649 | object | 18 |
| ./entries/649/name | string | longjmp |
| ./entries/649/start | integer | 1259216 |
| ./entries/649/end | integer | 1259328 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.50 |
| ./entries/649/method | string | exact |
| ./entries/649/quality | integer | 1 |
| ./entries/649/exact | boolean | true |
| ./entries/649/base_start | integer | 1247232 |
| ./entries/649/base_end | integer | 1247344 |
| ./entries/649/base_insns | integer | 35 |
| ./entries/649/target_insns | integer | 35 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string |  |
| ./entries/649/origin_version | string | 2.50 |
| ./entries/649/match | string | exact |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/649/quality_class | string | exact |
| ./entries/650 | object | 18 |
| ./entries/650/name | string | memchr |
| ./entries/650/start | integer | 1259392 |
| ./entries/650/end | integer | 1259437 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.50 |
| ./entries/650/method | string | exact |
| ./entries/650/quality | integer | 1 |
| ./entries/650/exact | boolean | true |
| ./entries/650/base_start | integer | 1247408 |
| ./entries/650/base_end | integer | 1247453 |
| ./entries/650/base_insns | integer | 26 |
| ./entries/650/target_insns | integer | 26 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string |  |
| ./entries/650/origin_version | string | 2.50 |
| ./entries/650/match | string | exact |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/650/quality_class | string | exact |
| ./entries/651 | object | 18 |
| ./entries/651/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/651/start | integer | 1259888 |
| ./entries/651/end | integer | 1259926 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.50 |
| ./entries/651/method | string | exact |
| ./entries/651/quality | integer | 1 |
| ./entries/651/exact | boolean | true |
| ./entries/651/base_start | integer | 1247904 |
| ./entries/651/base_end | integer | 1247942 |
| ./entries/651/base_insns | integer | 19 |
| ./entries/651/target_insns | integer | 19 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string |  |
| ./entries/651/origin_version | string | 2.50 |
| ./entries/651/match | string | exact |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/651/quality_class | string | exact |
| ./entries/652 | object | 18 |
| ./entries/652/name | string | _detect_80387 |
| ./entries/652/start | integer | 1259936 |
| ./entries/652/end | integer | 1260010 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.50 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 1247952 |
| ./entries/652/base_end | integer | 1248026 |
| ./entries/652/base_insns | integer | 34 |
| ./entries/652/target_insns | integer | 34 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.50 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/652/quality_class | string | exact |
| ./entries/653 | object | 18 |
| ./entries/653/name | string | _control87 |
| ./entries/653/start | integer | 1260016 |
| ./entries/653/end | integer | 1260053 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.50 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 1248032 |
| ./entries/653/base_end | integer | 1248069 |
| ./entries/653/base_insns | integer | 19 |
| ./entries/653/target_insns | integer | 19 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.50 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/653/quality_class | string | exact |
| ./entries/654 | object | 18 |
| ./entries/654/name | string | _dxe_load |
| ./entries/654/start | integer | 1260064 |
| ./entries/654/end | integer | 1260256 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.50 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 1248080 |
| ./entries/654/base_end | integer | 1248272 |
| ./entries/654/base_insns | integer | 72 |
| ./entries/654/target_insns | integer | 72 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.50 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/654/quality_class | string | exact |
| ./entries/655 | object | 18 |
| ./entries/655/name | string | __dpmi_get_version |
| ./entries/655/start | integer | 1260272 |
| ./entries/655/end | integer | 1260326 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.50 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 1248288 |
| ./entries/655/base_end | integer | 1248342 |
| ./entries/655/base_insns | integer | 23 |
| ./entries/655/target_insns | integer | 23 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.50 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/655/quality_class | string | exact |
| ./entries/656 | object | 18 |
| ./entries/656/name | string | __movedata |
| ./entries/656/start | integer | 1260336 |
| ./entries/656/end | integer | 1260376 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.50 |
| ./entries/656/method | string | exact |
| ./entries/656/quality | integer | 1 |
| ./entries/656/exact | boolean | true |
| ./entries/656/base_start | integer | 1248352 |
| ./entries/656/base_end | integer | 1248392 |
| ./entries/656/base_insns | integer | 19 |
| ./entries/656/target_insns | integer | 19 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string |  |
| ./entries/656/origin_version | string | 2.50 |
| ./entries/656/match | string | exact |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/656/quality_class | string | exact |
| ./entries/657 | object | 18 |
| ./entries/657/name | string | __putenv |
| ./entries/657/start | integer | 1260384 |
| ./entries/657/end | integer | 1260995 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.50 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 1248400 |
| ./entries/657/base_end | integer | 1249011 |
| ./entries/657/base_insns | integer | 177 |
| ./entries/657/target_insns | integer | 177 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.50 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/657/quality_class | string | exact |
| ./entries/658 | object | 18 |
| ./entries/658/name | string | c1xmalloc |
| ./entries/658/start | integer | 1261040 |
| ./entries/658/end | integer | 1261081 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.50 |
| ./entries/658/method | string | fuzzy |
| ./entries/658/quality | number | 0.9412 |
| ./entries/658/exact | boolean | false |
| ./entries/658/base_start | integer | 1249056 |
| ./entries/658/base_end | integer | 1249097 |
| ./entries/658/base_insns | integer | 16 |
| ./entries/658/target_insns | integer | 18 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/658/origin_version | string | 2.50 |
| ./entries/658/match | string | fuzzy |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/658/quality_class | string | fuzzy |
| ./entries/659 | object | 18 |
| ./entries/659/name | string | far_strlen |
| ./entries/659/start | integer | 1261084 |
| ./entries/659/end | integer | 1261113 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.50 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 1249100 |
| ./entries/659/base_end | integer | 1249129 |
| ./entries/659/base_insns | integer | 15 |
| ./entries/659/target_insns | integer | 15 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.50 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/659/quality_class | string | exact |
| ./entries/660 | object | 18 |
| ./entries/660/name | string | atohex |
| ./entries/660/start | integer | 1261116 |
| ./entries/660/end | integer | 1261164 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.50 |
| ./entries/660/method | string | exact |
| ./entries/660/quality | integer | 1 |
| ./entries/660/exact | boolean | true |
| ./entries/660/base_start | integer | 1249132 |
| ./entries/660/base_end | integer | 1249180 |
| ./entries/660/base_insns | integer | 22 |
| ./entries/660/target_insns | integer | 22 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string |  |
| ./entries/660/origin_version | string | 2.50 |
| ./entries/660/match | string | exact |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/660/quality_class | string | exact |
| ./entries/661 | object | 18 |
| ./entries/661/name | string | new_arg |
| ./entries/661/start | integer | 1261168 |
| ./entries/661/end | integer | 1261197 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.50 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 1249184 |
| ./entries/661/base_end | integer | 1249213 |
| ./entries/661/base_insns | integer | 14 |
| ./entries/661/target_insns | integer | 14 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.50 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/661/quality_class | string | exact |
| ./entries/662 | object | 18 |
| ./entries/662/name | string | delete_arg |
| ./entries/662/start | integer | 1261200 |
| ./entries/662/end | integer | 1261300 |
| ./entries/662/kind | string | transferred |
| ./entries/662/source_version | string | 2.50 |
| ./entries/662/method | string | exact |
| ./entries/662/quality | integer | 1 |
| ./entries/662/exact | boolean | true |
| ./entries/662/base_start | integer | 1249216 |
| ./entries/662/base_end | integer | 1249316 |
| ./entries/662/base_insns | integer | 41 |
| ./entries/662/target_insns | integer | 41 |
| ./entries/662/export_name_of_target | null |  |
| ./entries/662/note | string |  |
| ./entries/662/origin_version | string | 2.50 |
| ./entries/662/match | string | exact |
| ./entries/662/boundary_source | string | matched instruction window |
| ./entries/662/quality_class | string | exact |
| ./entries/663 | object | 18 |
| ./entries/663/name | string | new_arglist |
| ./entries/663/start | integer | 1261304 |
| ./entries/663/end | integer | 1261356 |
| ./entries/663/kind | string | transferred |
| ./entries/663/source_version | string | 2.50 |
| ./entries/663/method | string | exact |
| ./entries/663/quality | integer | 1 |
| ./entries/663/exact | boolean | true |
| ./entries/663/base_start | integer | 1249320 |
| ./entries/663/base_end | integer | 1249372 |
| ./entries/663/base_insns | integer | 23 |
| ./entries/663/target_insns | integer | 23 |
| ./entries/663/export_name_of_target | null |  |
| ./entries/663/note | string |  |
| ./entries/663/origin_version | string | 2.50 |
| ./entries/663/match | string | exact |
| ./entries/663/boundary_source | string | matched instruction window |
| ./entries/663/quality_class | string | exact |
| ./entries/664 | object | 18 |
| ./entries/664/name | string | delete_arglist |
| ./entries/664/start | integer | 1261360 |
| ./entries/664/end | integer | 1261415 |
| ./entries/664/kind | string | transferred |
| ./entries/664/source_version | string | 2.50 |
| ./entries/664/method | string | exact |
| ./entries/664/quality | integer | 1 |
| ./entries/664/exact | boolean | true |
| ./entries/664/base_start | integer | 1249376 |
| ./entries/664/base_end | integer | 1249431 |
| ./entries/664/base_insns | integer | 25 |
| ./entries/664/target_insns | integer | 25 |
| ./entries/664/export_name_of_target | null |  |
| ./entries/664/note | string |  |
| ./entries/664/origin_version | string | 2.50 |
| ./entries/664/match | string | exact |
| ./entries/664/boundary_source | string | matched instruction window |
| ./entries/664/quality_class | string | exact |
| ./entries/665 | object | 18 |
| ./entries/665/name | string | parse_arg |
| ./entries/665/start | integer | 1261428 |
| ./entries/665/end | integer | 1261634 |
| ./entries/665/kind | string | transferred |
| ./entries/665/source_version | string | 2.50 |
| ./entries/665/method | string | exact |
| ./entries/665/quality | integer | 1 |
| ./entries/665/exact | boolean | true |
| ./entries/665/base_start | integer | 1249444 |
| ./entries/665/base_end | integer | 1249650 |
| ./entries/665/base_insns | integer | 82 |
| ./entries/665/target_insns | integer | 82 |
| ./entries/665/export_name_of_target | null |  |
| ./entries/665/note | string |  |
| ./entries/665/origin_version | string | 2.50 |
| ./entries/665/match | string | exact |
| ./entries/665/boundary_source | string | matched instruction window |
| ./entries/665/quality_class | string | exact |
| ./entries/666 | object | 18 |
| ./entries/666/name | string | parse_bytes |
| ./entries/666/start | integer | 1261636 |
| ./entries/666/end | integer | 1261824 |
| ./entries/666/kind | string | transferred |
| ./entries/666/source_version | string | 2.50 |
| ./entries/666/method | string | exact |
| ./entries/666/quality | integer | 1 |
| ./entries/666/exact | boolean | true |
| ./entries/666/base_start | integer | 1249652 |
| ./entries/666/base_end | integer | 1249840 |
| ./entries/666/base_insns | integer | 77 |
| ./entries/666/target_insns | integer | 77 |
| ./entries/666/export_name_of_target | null |  |
| ./entries/666/note | string |  |
| ./entries/666/origin_version | string | 2.50 |
| ./entries/666/match | string | exact |
| ./entries/666/boundary_source | string | matched instruction window |
| ./entries/666/quality_class | string | exact |
| ./entries/667 | object | 18 |
| ./entries/667/name | string | count_args |
| ./entries/667/start | integer | 1261828 |
| ./entries/667/end | integer | 1261915 |
| ./entries/667/kind | string | transferred |
| ./entries/667/source_version | string | 2.50 |
| ./entries/667/method | string | exact |
| ./entries/667/quality | integer | 1 |
| ./entries/667/exact | boolean | true |
| ./entries/667/base_start | integer | 1249844 |
| ./entries/667/base_end | integer | 1249931 |
| ./entries/667/base_insns | integer | 44 |
| ./entries/667/target_insns | integer | 44 |
| ./entries/667/export_name_of_target | null |  |
| ./entries/667/note | string |  |
| ./entries/667/origin_version | string | 2.50 |
| ./entries/667/match | string | exact |
| ./entries/667/boundary_source | string | matched instruction window |
| ./entries/667/quality_class | string | exact |
| ./entries/668 | object | 18 |
| ./entries/668/name | string | fill_args |
| ./entries/668/start | integer | 1261916 |
| ./entries/668/end | integer | 1262079 |
| ./entries/668/kind | string | transferred |
| ./entries/668/source_version | string | 2.50 |
| ./entries/668/method | string | exact |
| ./entries/668/quality | integer | 1 |
| ./entries/668/exact | boolean | true |
| ./entries/668/base_start | integer | 1249932 |
| ./entries/668/base_end | integer | 1250095 |
| ./entries/668/base_insns | integer | 66 |
| ./entries/668/target_insns | integer | 66 |
| ./entries/668/export_name_of_target | null |  |
| ./entries/668/note | string |  |
| ./entries/668/origin_version | string | 2.50 |
| ./entries/668/match | string | exact |
| ./entries/668/boundary_source | string | matched instruction window |
| ./entries/668/quality_class | string | exact |
| ./entries/669 | object | 18 |
| ./entries/669/name | string | expand_response_files |
| ./entries/669/start | integer | 1262080 |
| ./entries/669/end | integer | 1262262 |
| ./entries/669/kind | string | transferred |
| ./entries/669/source_version | string | 2.50 |
| ./entries/669/method | string | exact |
| ./entries/669/quality | integer | 1 |
| ./entries/669/exact | boolean | true |
| ./entries/669/base_start | integer | 1250096 |
| ./entries/669/base_end | integer | 1250278 |
| ./entries/669/base_insns | integer | 72 |
| ./entries/669/target_insns | integer | 72 |
| ./entries/669/export_name_of_target | null |  |
| ./entries/669/note | string |  |
| ./entries/669/origin_version | string | 2.50 |
| ./entries/669/match | string | exact |
| ./entries/669/boundary_source | string | matched instruction window |
| ./entries/669/quality_class | string | exact |
| ./entries/670 | object | 18 |
| ./entries/670/name | string | expand_wildcards |
| ./entries/670/start | integer | 1262264 |
| ./entries/670/end | integer | 1262342 |
| ./entries/670/kind | string | transferred |
| ./entries/670/source_version | string | 2.50 |
| ./entries/670/method | string | exact |
| ./entries/670/quality | integer | 1 |
| ./entries/670/exact | boolean | true |
| ./entries/670/base_start | integer | 1250280 |
| ./entries/670/base_end | integer | 1250358 |
| ./entries/670/base_insns | integer | 35 |
| ./entries/670/target_insns | integer | 35 |
| ./entries/670/export_name_of_target | null |  |
| ./entries/670/note | string |  |
| ./entries/670/origin_version | string | 2.50 |
| ./entries/670/match | string | exact |
| ./entries/670/boundary_source | string | matched instruction window |
| ./entries/670/quality_class | string | exact |
| ./entries/671 | object | 18 |
| ./entries/671/name | string | __crt0_setup_arguments |
| ./entries/671/start | integer | 1262344 |
| ./entries/671/end | integer | 1263576 |
| ./entries/671/kind | string | transferred |
| ./entries/671/source_version | string | 2.50 |
| ./entries/671/method | string | exact |
| ./entries/671/quality | integer | 1 |
| ./entries/671/exact | boolean | true |
| ./entries/671/base_start | integer | 1250360 |
| ./entries/671/base_end | integer | 1251592 |
| ./entries/671/base_insns | integer | 346 |
| ./entries/671/target_insns | integer | 346 |
| ./entries/671/export_name_of_target | null |  |
| ./entries/671/note | string |  |
| ./entries/671/origin_version | string | 2.50 |
| ./entries/671/match | string | exact |
| ./entries/671/boundary_source | string | matched instruction window |
| ./entries/671/quality_class | string | exact |
| ./entries/672 | object | 18 |
| ./entries/672/name | string | __main |
| ./entries/672/start | integer | 1265008 |
| ./entries/672/end | integer | 1265072 |
| ./entries/672/kind | string | transferred |
| ./entries/672/source_version | string | 2.50 |
| ./entries/672/method | string | exact |
| ./entries/672/quality | integer | 1 |
| ./entries/672/exact | boolean | true |
| ./entries/672/base_start | integer | 1253024 |
| ./entries/672/base_end | integer | 1253088 |
| ./entries/672/base_insns | integer | 25 |
| ./entries/672/target_insns | integer | 25 |
| ./entries/672/export_name_of_target | null |  |
| ./entries/672/note | string |  |
| ./entries/672/origin_version | string | 2.50 |
| ./entries/672/match | string | exact |
| ./entries/672/boundary_source | string | matched instruction window |
| ./entries/672/quality_class | string | exact |
| ./entries/673 | object | 18 |
| ./entries/673/name | string | cd_sendrequest_body |
| ./entries/673/start | integer | 1265088 |
| ./entries/673/end | integer | 1265119 |
| ./entries/673/kind | string | transferred |
| ./entries/673/source_version | string | 2.50 |
| ./entries/673/method | string | exact |
| ./entries/673/quality | integer | 1 |
| ./entries/673/exact | boolean | true |
| ./entries/673/base_start | integer | 1253104 |
| ./entries/673/base_end | integer | 1253135 |
| ./entries/673/base_insns | integer | 13 |
| ./entries/673/target_insns | integer | 13 |
| ./entries/673/export_name_of_target | null |  |
| ./entries/673/note | string |  |
| ./entries/673/origin_version | string | 2.50 |
| ./entries/673/match | string | exact |
| ./entries/673/boundary_source | string | matched instruction window |
| ./entries/673/quality_class | string | exact |
| ./entries/674 | object | 18 |
| ./entries/674/name | string | cd_getdriveletters_body |
| ./entries/674/start | integer | 1265120 |
| ./entries/674/end | integer | 1265151 |
| ./entries/674/kind | string | transferred |
| ./entries/674/source_version | string | 2.50 |
| ./entries/674/method | string | exact |
| ./entries/674/quality | integer | 1 |
| ./entries/674/exact | boolean | true |
| ./entries/674/base_start | integer | 1253136 |
| ./entries/674/base_end | integer | 1253167 |
| ./entries/674/base_insns | integer | 13 |
| ./entries/674/target_insns | integer | 13 |
| ./entries/674/export_name_of_target | null |  |
| ./entries/674/note | string |  |
| ./entries/674/origin_version | string | 2.50 |
| ./entries/674/match | string | exact |
| ./entries/674/boundary_source | string | matched instruction window |
| ./entries/674/quality_class | string | exact |
| ./entries/675 | object | 18 |
| ./entries/675/name | string | __file_handle_set |
| ./entries/675/start | integer | 1265344 |
| ./entries/675/end | integer | 1265528 |
| ./entries/675/kind | string | transferred |
| ./entries/675/source_version | string | 2.50 |
| ./entries/675/method | string | exact |
| ./entries/675/quality | integer | 1 |
| ./entries/675/exact | boolean | true |
| ./entries/675/base_start | integer | 1253360 |
| ./entries/675/base_end | integer | 1253544 |
| ./entries/675/base_insns | integer | 54 |
| ./entries/675/target_insns | integer | 54 |
| ./entries/675/export_name_of_target | null |  |
| ./entries/675/note | string |  |
| ./entries/675/origin_version | string | 2.50 |
| ./entries/675/match | string | exact |
| ./entries/675/boundary_source | string | matched instruction window |
| ./entries/675/quality_class | string | exact |
| ./entries/676 | object | 18 |
| ./entries/676/name | string | _filbuf |
| ./entries/676/start | integer | 1265540 |
| ./entries/676/end | integer | 1265916 |
| ./entries/676/kind | string | transferred |
| ./entries/676/source_version | string | 2.50 |
| ./entries/676/method | string | fuzzy |
| ./entries/676/quality | number | 0.9885 |
| ./entries/676/exact | boolean | false |
| ./entries/676/base_start | integer | 1253556 |
| ./entries/676/base_end | integer | 1253932 |
| ./entries/676/base_insns | integer | 129 |
| ./entries/676/target_insns | integer | 132 |
| ./entries/676/export_name_of_target | null |  |
| ./entries/676/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/676/origin_version | string | 2.50 |
| ./entries/676/match | string | fuzzy |
| ./entries/676/boundary_source | string | matched instruction window |
| ./entries/676/quality_class | string | fuzzy |
| ./entries/677 | object | 18 |
| ./entries/677/name | string | __lseek |
| ./entries/677/start | integer | 1265936 |
| ./entries/677/end | integer | 1266033 |
| ./entries/677/kind | string | transferred |
| ./entries/677/source_version | string | 2.50 |
| ./entries/677/method | string | exact |
| ./entries/677/quality | integer | 1 |
| ./entries/677/exact | boolean | true |
| ./entries/677/base_start | integer | 1253952 |
| ./entries/677/base_end | integer | 1254049 |
| ./entries/677/base_insns | integer | 34 |
| ./entries/677/target_insns | integer | 34 |
| ./entries/677/export_name_of_target | null |  |
| ./entries/677/note | string |  |
| ./entries/677/origin_version | string | 2.50 |
| ./entries/677/match | string | exact |
| ./entries/677/boundary_source | string | matched instruction window |
| ./entries/677/quality_class | string | exact |
| ./entries/678 | object | 18 |
| ./entries/678/name | string | _flsbuf |
| ./entries/678/start | integer | 1266048 |
| ./entries/678/end | integer | 1266350 |
| ./entries/678/kind | string | transferred |
| ./entries/678/source_version | string | 2.50 |
| ./entries/678/method | string | exact |
| ./entries/678/quality | integer | 1 |
| ./entries/678/exact | boolean | true |
| ./entries/678/base_start | integer | 1254064 |
| ./entries/678/base_end | integer | 1254366 |
| ./entries/678/base_insns | integer | 115 |
| ./entries/678/target_insns | integer | 115 |
| ./entries/678/export_name_of_target | null |  |
| ./entries/678/note | string |  |
| ./entries/678/origin_version | string | 2.50 |
| ./entries/678/match | string | exact |
| ./entries/678/boundary_source | string | matched instruction window |
| ./entries/678/quality_class | string | exact |
| ./entries/679 | object | 18 |
| ./entries/679/name | string | __dj_movedata |
| ./entries/679/start | integer | 1266352 |
| ./entries/679/end | integer | 1266391 |
| ./entries/679/kind | string | transferred |
| ./entries/679/source_version | string | 2.50 |
| ./entries/679/method | string | exact |
| ./entries/679/quality | integer | 1 |
| ./entries/679/exact | boolean | true |
| ./entries/679/base_start | integer | 1254368 |
| ./entries/679/base_end | integer | 1254407 |
| ./entries/679/base_insns | integer | 17 |
| ./entries/679/target_insns | integer | 17 |
| ./entries/679/export_name_of_target | null |  |
| ./entries/679/note | string |  |
| ./entries/679/origin_version | string | 2.50 |
| ./entries/679/match | string | exact |
| ./entries/679/boundary_source | string | matched instruction window |
| ./entries/679/quality_class | string | exact |
| ./entries/680 | object | 18 |
| ./entries/680/name | string | roundl |
| ./entries/680/start | integer | 1271872 |
| ./entries/680/end | integer | 1272181 |
| ./entries/680/kind | string | transferred |
| ./entries/680/source_version | string | 2.50 |
| ./entries/680/method | string | exact |
| ./entries/680/quality | integer | 1 |
| ./entries/680/exact | boolean | true |
| ./entries/680/base_start | integer | 1259888 |
| ./entries/680/base_end | integer | 1260197 |
| ./entries/680/base_insns | integer | 127 |
| ./entries/680/target_insns | integer | 127 |
| ./entries/680/export_name_of_target | null |  |
| ./entries/680/note | string |  |
| ./entries/680/origin_version | string | 2.50 |
| ./entries/680/match | string | exact |
| ./entries/680/boundary_source | string | matched instruction window |
| ./entries/680/quality_class | string | exact |
| ./entries/681 | object | 18 |
| ./entries/681/name | string | exponentl |
| ./entries/681/start | integer | 1272184 |
| ./entries/681/end | integer | 1272388 |
| ./entries/681/kind | string | transferred |
| ./entries/681/source_version | string | 2.50 |
| ./entries/681/method | string | exact |
| ./entries/681/quality | integer | 1 |
| ./entries/681/exact | boolean | true |
| ./entries/681/base_start | integer | 1260200 |
| ./entries/681/base_end | integer | 1260404 |
| ./entries/681/base_insns | integer | 92 |
| ./entries/681/target_insns | integer | 92 |
| ./entries/681/export_name_of_target | null |  |
| ./entries/681/note | string |  |
| ./entries/681/origin_version | string | 2.50 |
| ./entries/681/match | string | exact |
| ./entries/681/boundary_source | string | matched instruction window |
| ./entries/681/quality_class | string | exact |
| ./entries/682 | object | 18 |
| ./entries/682/name | string | isspeciall |
| ./entries/682/start | integer | 1272400 |
| ./entries/682/end | integer | 1272485 |
| ./entries/682/kind | string | transferred |
| ./entries/682/source_version | string | 2.50 |
| ./entries/682/method | string | fuzzy |
| ./entries/682/quality | number | 0.8966 |
| ./entries/682/exact | boolean | false |
| ./entries/682/base_start | integer | 1260416 |
| ./entries/682/base_end | integer | 1260501 |
| ./entries/682/base_insns | integer | 26 |
| ./entries/682/target_insns | integer | 32 |
| ./entries/682/export_name_of_target | null |  |
| ./entries/682/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/682/origin_version | string | 2.50 |
| ./entries/682/match | string | fuzzy |
| ./entries/682/boundary_source | string | matched instruction window |
| ./entries/682/quality_class | string | fuzzy |
| ./entries/683 | object | 18 |
| ./entries/683/name | string | ScreenSetCursor |
| ./entries/683/start | integer | 1272496 |
| ./entries/683/end | integer | 1272534 |
| ./entries/683/kind | string | transferred |
| ./entries/683/source_version | string | 2.50 |
| ./entries/683/method | string | exact |
| ./entries/683/quality | integer | 1 |
| ./entries/683/exact | boolean | true |
| ./entries/683/base_start | integer | 1260512 |
| ./entries/683/base_end | integer | 1260550 |
| ./entries/683/base_insns | integer | 15 |
| ./entries/683/target_insns | integer | 15 |
| ./entries/683/export_name_of_target | null |  |
| ./entries/683/note | string |  |
| ./entries/683/origin_version | string | 2.50 |
| ./entries/683/match | string | exact |
| ./entries/683/boundary_source | string | matched instruction window |
| ./entries/683/quality_class | string | exact |
| ./entries/684 | object | 18 |
| ./entries/684/name | string | ScreenGetCursor |
| ./entries/684/start | integer | 1272544 |
| ./entries/684/end | integer | 1272595 |
| ./entries/684/kind | string | transferred |
| ./entries/684/source_version | string | 2.50 |
| ./entries/684/method | string | exact |
| ./entries/684/quality | integer | 1 |
| ./entries/684/exact | boolean | true |
| ./entries/684/base_start | integer | 1260560 |
| ./entries/684/base_end | integer | 1260611 |
| ./entries/684/base_insns | integer | 22 |
| ./entries/684/target_insns | integer | 22 |
| ./entries/684/export_name_of_target | null |  |
| ./entries/684/note | string |  |
| ./entries/684/origin_version | string | 2.50 |
| ./entries/684/match | string | exact |
| ./entries/684/boundary_source | string | matched instruction window |
| ./entries/684/quality_class | string | exact |
| ./entries/685 | object | 18 |
| ./entries/685/name | string | ScreenPutChar |
| ./entries/685/start | integer | 1272608 |
| ./entries/685/end | integer | 1272709 |
| ./entries/685/kind | string | transferred |
| ./entries/685/source_version | string | 2.50 |
| ./entries/685/method | string | exact |
| ./entries/685/quality | integer | 1 |
| ./entries/685/exact | boolean | true |
| ./entries/685/base_start | integer | 1260624 |
| ./entries/685/base_end | integer | 1260725 |
| ./entries/685/base_insns | integer | 37 |
| ./entries/685/target_insns | integer | 37 |
| ./entries/685/export_name_of_target | null |  |
| ./entries/685/note | string |  |
| ./entries/685/origin_version | string | 2.50 |
| ./entries/685/match | string | exact |
| ./entries/685/boundary_source | string | matched instruction window |
| ./entries/685/quality_class | string | exact |
| ./entries/686 | object | 18 |
| ./entries/686/name | string | kbhit |
| ./entries/686/start | integer | 1272720 |
| ./entries/686/end | integer | 1272799 |
| ./entries/686/kind | string | transferred |
| ./entries/686/source_version | string | 2.50 |
| ./entries/686/method | string | exact |
| ./entries/686/quality | integer | 1 |
| ./entries/686/exact | boolean | true |
| ./entries/686/base_start | integer | 1260736 |
| ./entries/686/base_end | integer | 1260815 |
| ./entries/686/base_insns | integer | 31 |
| ./entries/686/target_insns | integer | 31 |
| ./entries/686/export_name_of_target | null |  |
| ./entries/686/note | string |  |
| ./entries/686/origin_version | string | 2.50 |
| ./entries/686/match | string | exact |
| ./entries/686/boundary_source | string | matched instruction window |
| ./entries/686/quality_class | string | exact |
| ./entries/687 | object | 18 |
| ./entries/687/name | string | _doscan |
| ./entries/687/start | integer | 1272800 |
| ./entries/687/end | integer | 1272828 |
| ./entries/687/kind | string | transferred |
| ./entries/687/source_version | string | 2.50 |
| ./entries/687/method | string | exact |
| ./entries/687/quality | integer | 1 |
| ./entries/687/exact | boolean | true |
| ./entries/687/base_start | integer | 1260816 |
| ./entries/687/base_end | integer | 1260844 |
| ./entries/687/base_insns | integer | 10 |
| ./entries/687/target_insns | integer | 10 |
| ./entries/687/export_name_of_target | null |  |
| ./entries/687/note | string |  |
| ./entries/687/origin_version | string | 2.50 |
| ./entries/687/match | string | exact |
| ./entries/687/boundary_source | string | matched instruction window |
| ./entries/687/quality_class | string | exact |
| ./entries/688 | object | 18 |
| ./entries/688/name | string | _instr |
| ./entries/688/start | integer | 1274648 |
| ./entries/688/end | integer | 1274909 |
| ./entries/688/kind | string | transferred |
| ./entries/688/source_version | string | 2.50 |
| ./entries/688/method | string | exact |
| ./entries/688/quality | integer | 1 |
| ./entries/688/exact | boolean | true |
| ./entries/688/base_start | integer | 1262664 |
| ./entries/688/base_end | integer | 1262925 |
| ./entries/688/base_insns | integer | 95 |
| ./entries/688/target_insns | integer | 95 |
| ./entries/688/export_name_of_target | null |  |
| ./entries/688/note | string |  |
| ./entries/688/origin_version | string | 2.50 |
| ./entries/688/match | string | exact |
| ./entries/688/boundary_source | string | matched instruction window |
| ./entries/688/quality_class | string | exact |
| ./entries/689 | object | 18 |
| ./entries/689/name | string | _getccl |
| ./entries/689/start | integer | 1274912 |
| ./entries/689/end | integer | 1275116 |
| ./entries/689/kind | string | transferred |
| ./entries/689/source_version | string | 2.50 |
| ./entries/689/method | string | exact |
| ./entries/689/quality | integer | 1 |
| ./entries/689/exact | boolean | true |
| ./entries/689/base_start | integer | 1262928 |
| ./entries/689/base_end | integer | 1263132 |
| ./entries/689/base_insns | integer | 84 |
| ./entries/689/target_insns | integer | 84 |
| ./entries/689/export_name_of_target | null |  |
| ./entries/689/note | string |  |
| ./entries/689/origin_version | string | 2.50 |
| ./entries/689/match | string | exact |
| ./entries/689/boundary_source | string | matched instruction window |
| ./entries/689/quality_class | string | exact |
| ./entries/690 | object | 18 |
| ./entries/690/name | string | ScreenCols |
| ./entries/690/start | integer | 1275120 |
| ./entries/690/end | integer | 1275147 |
| ./entries/690/kind | string | transferred |
| ./entries/690/source_version | string | 2.50 |
| ./entries/690/method | string | exact |
| ./entries/690/quality | integer | 1 |
| ./entries/690/exact | boolean | true |
| ./entries/690/base_start | integer | 1263136 |
| ./entries/690/base_end | integer | 1263163 |
| ./entries/690/base_insns | integer | 9 |
| ./entries/690/target_insns | integer | 9 |
| ./entries/690/export_name_of_target | null |  |
| ./entries/690/note | string |  |
| ./entries/690/origin_version | string | 2.50 |
| ./entries/690/match | string | exact |
| ./entries/690/boundary_source | string | matched instruction window |
| ./entries/690/quality_class | string | exact |
| ./entries/691 | object | 18 |
| ./entries/691/name | string | ScreenMode |
| ./entries/691/start | integer | 1275152 |
| ./entries/691/end | integer | 1275178 |
| ./entries/691/kind | string | transferred |
| ./entries/691/source_version | string | 2.50 |
| ./entries/691/method | string | exact |
| ./entries/691/quality | integer | 1 |
| ./entries/691/exact | boolean | true |
| ./entries/691/base_start | integer | 1263168 |
| ./entries/691/base_end | integer | 1263194 |
| ./entries/691/base_insns | integer | 9 |
| ./entries/691/target_insns | integer | 9 |
| ./entries/691/export_name_of_target | null |  |
| ./entries/691/note | string |  |
| ./entries/691/origin_version | string | 2.50 |
| ./entries/691/match | string | exact |
| ./entries/691/boundary_source | string | matched instruction window |
| ./entries/691/quality_class | string | exact |
| ./entries/692 | object | 18 |
| ./entries/692/name | string | __alloc_file |
| ./entries/692/start | integer | 1275188 |
| ./entries/692/end | integer | 1275348 |
| ./entries/692/kind | string | transferred |
| ./entries/692/source_version | string | 2.50 |
| ./entries/692/method | string | fuzzy |
| ./entries/692/quality | number | 0.9924 |
| ./entries/692/exact | boolean | false |
| ./entries/692/base_start | integer | 1263204 |
| ./entries/692/base_end | integer | 1263364 |
| ./entries/692/base_insns | integer | 65 |
| ./entries/692/target_insns | integer | 66 |
| ./entries/692/export_name_of_target | null |  |
| ./entries/692/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/692/origin_version | string | 2.50 |
| ./entries/692/match | string | fuzzy |
| ./entries/692/boundary_source | string | matched instruction window |
| ./entries/692/quality_class | string | fuzzy |
| ./entries/693 | object | 18 |
| ./entries/693/name | string | __open |
| ./entries/693/start | integer | 1275360 |
| ./entries/693/end | integer | 1275573 |
| ./entries/693/kind | string | transferred |
| ./entries/693/source_version | string | 2.50 |
| ./entries/693/method | string | exact |
| ./entries/693/quality | integer | 1 |
| ./entries/693/exact | boolean | true |
| ./entries/693/base_start | integer | 1263376 |
| ./entries/693/base_end | integer | 1263589 |
| ./entries/693/base_insns | integer | 78 |
| ./entries/693/target_insns | integer | 78 |
| ./entries/693/export_name_of_target | null |  |
| ./entries/693/note | string |  |
| ./entries/693/origin_version | string | 2.50 |
| ./entries/693/match | string | exact |
| ./entries/693/boundary_source | string | matched instruction window |
| ./entries/693/quality_class | string | exact |
| ./entries/694 | object | 18 |
| ./entries/694/name | string | __stricmp |
| ./entries/694/start | integer | 1275584 |
| ./entries/694/end | integer | 1275662 |
| ./entries/694/kind | string | transferred |
| ./entries/694/source_version | string | 2.50 |
| ./entries/694/method | string | exact |
| ./entries/694/quality | integer | 1 |
| ./entries/694/exact | boolean | true |
| ./entries/694/base_start | integer | 1263600 |
| ./entries/694/base_end | integer | 1263678 |
| ./entries/694/base_insns | integer | 31 |
| ./entries/694/target_insns | integer | 31 |
| ./entries/694/export_name_of_target | null |  |
| ./entries/694/note | string |  |
| ./entries/694/origin_version | string | 2.50 |
| ./entries/694/match | string | exact |
| ./entries/694/boundary_source | string | matched instruction window |
| ./entries/694/quality_class | string | exact |
| ./entries/695 | object | 18 |
| ./entries/695/name | string | putw_body |
| ./entries/695/start | integer | 1275664 |
| ./entries/695/end | integer | 1275790 |
| ./entries/695/kind | string | transferred |
| ./entries/695/source_version | string | 2.50 |
| ./entries/695/method | string | exact-monotonic |
| ./entries/695/quality | integer | 1 |
| ./entries/695/exact | boolean | true |
| ./entries/695/base_start | integer | 1263680 |
| ./entries/695/base_end | integer | 1263806 |
| ./entries/695/base_insns | integer | 55 |
| ./entries/695/target_insns | integer | 55 |
| ./entries/695/export_name_of_target | null |  |
| ./entries/695/note | string | unique inside neighbour bounds |
| ./entries/695/origin_version | string | 2.50 |
| ./entries/695/match | string | exact |
| ./entries/695/boundary_source | string | matched instruction window |
| ./entries/695/quality_class | string | exact |
| ./entries/696 | object | 18 |
| ./entries/696/name | string | __setmode |
| ./entries/696/start | integer | 1275856 |
| ./entries/696/end | integer | 1276083 |
| ./entries/696/kind | string | transferred |
| ./entries/696/source_version | string | 2.50 |
| ./entries/696/method | string | exact |
| ./entries/696/quality | integer | 1 |
| ./entries/696/exact | boolean | true |
| ./entries/696/base_start | integer | 1263872 |
| ./entries/696/base_end | integer | 1264099 |
| ./entries/696/base_insns | integer | 82 |
| ./entries/696/target_insns | integer | 82 |
| ./entries/696/export_name_of_target | null |  |
| ./entries/696/note | string |  |
| ./entries/696/origin_version | string | 2.50 |
| ./entries/696/match | string | exact |
| ./entries/696/boundary_source | string | matched instruction window |
| ./entries/696/quality_class | string | exact |
| ./entries/697 | object | 18 |
| ./entries/697/name | string | __findfirst |
| ./entries/697/start | integer | 1276104 |
| ./entries/697/end | integer | 1276605 |
| ./entries/697/kind | string | transferred |
| ./entries/697/source_version | string | 2.50 |
| ./entries/697/method | string | exact |
| ./entries/697/quality | integer | 1 |
| ./entries/697/exact | boolean | true |
| ./entries/697/base_start | integer | 1264120 |
| ./entries/697/base_end | integer | 1264621 |
| ./entries/697/base_insns | integer | 143 |
| ./entries/697/target_insns | integer | 143 |
| ./entries/697/export_name_of_target | null |  |
| ./entries/697/note | string |  |
| ./entries/697/origin_version | string | 2.50 |
| ./entries/697/match | string | exact |
| ./entries/697/boundary_source | string | matched instruction window |
| ./entries/697/quality_class | string | exact |
| ./entries/698 | object | 18 |
| ./entries/698/name | string | __findnext |
| ./entries/698/start | integer | 1276608 |
| ./entries/698/end | integer | 1277045 |
| ./entries/698/kind | string | transferred |
| ./entries/698/source_version | string | 2.50 |
| ./entries/698/method | string | exact |
| ./entries/698/quality | integer | 1 |
| ./entries/698/exact | boolean | true |
| ./entries/698/base_start | integer | 1264624 |
| ./entries/698/base_end | integer | 1265061 |
| ./entries/698/base_insns | integer | 117 |
| ./entries/698/target_insns | integer | 117 |
| ./entries/698/export_name_of_target | null |  |
| ./entries/698/note | string |  |
| ./entries/698/origin_version | string | 2.50 |
| ./entries/698/match | string | exact |
| ./entries/698/boundary_source | string | matched instruction window |
| ./entries/698/quality_class | string | exact |
| ./entries/699 | object | 18 |
| ./entries/699/name | string | __chdir |
| ./entries/699/start | integer | 1277056 |
| ./entries/699/end | integer | 1277264 |
| ./entries/699/kind | string | transferred |
| ./entries/699/source_version | string | 2.50 |
| ./entries/699/method | string | exact |
| ./entries/699/quality | integer | 1 |
| ./entries/699/exact | boolean | true |
| ./entries/699/base_start | integer | 1265072 |
| ./entries/699/base_end | integer | 1265280 |
| ./entries/699/base_insns | integer | 65 |
| ./entries/699/target_insns | integer | 65 |
| ./entries/699/export_name_of_target | null |  |
| ./entries/699/note | string |  |
| ./entries/699/origin_version | string | 2.50 |
| ./entries/699/match | string | exact |
| ./entries/699/boundary_source | string | matched instruction window |
| ./entries/699/quality_class | string | exact |
| ./entries/700 | object | 18 |
| ./entries/700/name | string | __getcwd |
| ./entries/700/start | integer | 1277280 |
| ./entries/700/end | integer | 1277806 |
| ./entries/700/kind | string | transferred |
| ./entries/700/source_version | string | 2.50 |
| ./entries/700/method | string | exact |
| ./entries/700/quality | integer | 1 |
| ./entries/700/exact | boolean | true |
| ./entries/700/base_start | integer | 1265296 |
| ./entries/700/base_end | integer | 1265822 |
| ./entries/700/base_insns | integer | 169 |
| ./entries/700/target_insns | integer | 169 |
| ./entries/700/export_name_of_target | null |  |
| ./entries/700/note | string |  |
| ./entries/700/origin_version | string | 2.50 |
| ./entries/700/match | string | exact |
| ./entries/700/boundary_source | string | matched instruction window |
| ./entries/700/quality_class | string | exact |
| ./entries/701 | object | 18 |
| ./entries/701/name | string | talloc |
| ./entries/701/start | integer | 1277808 |
| ./entries/701/end | integer | 1277828 |
| ./entries/701/kind | string | transferred |
| ./entries/701/source_version | string | 2.50 |
| ./entries/701/method | string | exact |
| ./entries/701/quality | integer | 1 |
| ./entries/701/exact | boolean | true |
| ./entries/701/base_start | integer | 1265824 |
| ./entries/701/base_end | integer | 1265844 |
| ./entries/701/base_insns | integer | 8 |
| ./entries/701/target_insns | integer | 8 |
| ./entries/701/export_name_of_target | null |  |
| ./entries/701/note | string |  |
| ./entries/701/origin_version | string | 2.50 |
| ./entries/701/match | string | exact |
| ./entries/701/boundary_source | string | matched instruction window |
| ./entries/701/quality_class | string | exact |
| ./entries/702 | object | 18 |
| ./entries/702/name | string | check_talloc |
| ./entries/702/start | integer | 1277832 |
| ./entries/702/end | integer | 1277871 |
| ./entries/702/kind | string | transferred |
| ./entries/702/source_version | string | 2.50 |
| ./entries/702/method | string | exact |
| ./entries/702/quality | integer | 1 |
| ./entries/702/exact | boolean | true |
| ./entries/702/base_start | integer | 1265848 |
| ./entries/702/base_end | integer | 1265887 |
| ./entries/702/base_insns | integer | 12 |
| ./entries/702/target_insns | integer | 12 |
| ./entries/702/export_name_of_target | null |  |
| ./entries/702/note | string |  |
| ./entries/702/origin_version | string | 2.50 |
| ./entries/702/match | string | exact |
| ./entries/702/boundary_source | string | matched instruction window |
| ./entries/702/quality_class | string | exact |
| ./entries/703 | object | 18 |
| ./entries/703/name | string | direct_exec_tail |
| ./entries/703/start | integer | 1277872 |
| ./entries/703/end | integer | 1279442 |
| ./entries/703/kind | string | transferred |
| ./entries/703/source_version | string | 2.50 |
| ./entries/703/method | string | exact |
| ./entries/703/quality | integer | 1 |
| ./entries/703/exact | boolean | true |
| ./entries/703/base_start | integer | 1265888 |
| ./entries/703/base_end | integer | 1267458 |
| ./entries/703/base_insns | integer | 418 |
| ./entries/703/target_insns | integer | 418 |
| ./entries/703/export_name_of_target | null |  |
| ./entries/703/note | string |  |
| ./entries/703/origin_version | string | 2.50 |
| ./entries/703/match | string | exact |
| ./entries/703/boundary_source | string | matched instruction window |
| ./entries/703/quality_class | string | exact |
| ./entries/704 | object | 18 |
| ./entries/704/name | string | _dos_exec |
| ./entries/704/start | integer | 1279444 |
| ./entries/704/end | integer | 1279502 |
| ./entries/704/kind | string | transferred |
| ./entries/704/source_version | string | 2.50 |
| ./entries/704/method | string | exact |
| ./entries/704/quality | integer | 1 |
| ./entries/704/exact | boolean | true |
| ./entries/704/base_start | integer | 1267460 |
| ./entries/704/base_end | integer | 1267518 |
| ./entries/704/base_insns | integer | 17 |
| ./entries/704/target_insns | integer | 17 |
| ./entries/704/export_name_of_target | null |  |
| ./entries/704/note | string |  |
| ./entries/704/origin_version | string | 2.50 |
| ./entries/704/match | string | exact |
| ./entries/704/boundary_source | string | matched instruction window |
| ./entries/704/quality_class | string | exact |
| ./entries/705 | object | 18 |
| ./entries/705/name | string | list_member |
| ./entries/705/start | integer | 1279576 |
| ./entries/705/end | integer | 1279668 |
| ./entries/705/kind | string | transferred |
| ./entries/705/source_version | string | 2.50 |
| ./entries/705/method | string | fuzzy |
| ./entries/705/quality | number | 0.9885 |
| ./entries/705/exact | boolean | false |
| ./entries/705/base_start | integer | 1267592 |
| ./entries/705/base_end | integer | 1267684 |
| ./entries/705/base_insns | integer | 43 |
| ./entries/705/target_insns | integer | 44 |
| ./entries/705/export_name_of_target | null |  |
| ./entries/705/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/705/origin_version | string | 2.50 |
| ./entries/705/match | string | fuzzy |
| ./entries/705/boundary_source | string | matched instruction window |
| ./entries/705/quality_class | string | fuzzy |
| ./entries/706 | object | 18 |
| ./entries/706/name | string | direct_exec |
| ./entries/706/start | integer | 1279716 |
| ./entries/706/end | integer | 1280155 |
| ./entries/706/kind | string | transferred |
| ./entries/706/source_version | string | 2.50 |
| ./entries/706/method | string | fuzzy |
| ./entries/706/quality | number | 0.9905 |
| ./entries/706/exact | boolean | false |
| ./entries/706/base_start | integer | 1267732 |
| ./entries/706/base_end | integer | 1268171 |
| ./entries/706/base_insns | integer | 157 |
| ./entries/706/target_insns | integer | 160 |
| ./entries/706/export_name_of_target | null |  |
| ./entries/706/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/706/origin_version | string | 2.50 |
| ./entries/706/match | string | fuzzy |
| ./entries/706/boundary_source | string | matched instruction window |
| ./entries/706/quality_class | string | fuzzy |
| ./entries/707 | object | 18 |
| ./entries/707/name | string | go32_exec |
| ./entries/707/start | integer | 1280212 |
| ./entries/707/end | integer | 1281961 |
| ./entries/707/kind | string | transferred |
| ./entries/707/source_version | string | 2.50 |
| ./entries/707/method | string | exact |
| ./entries/707/quality | integer | 1 |
| ./entries/707/exact | boolean | true |
| ./entries/707/base_start | integer | 1268228 |
| ./entries/707/base_end | integer | 1269977 |
| ./entries/707/base_insns | integer | 447 |
| ./entries/707/target_insns | integer | 447 |
| ./entries/707/export_name_of_target | null |  |
| ./entries/707/note | string |  |
| ./entries/707/origin_version | string | 2.50 |
| ./entries/707/match | string | exact |
| ./entries/707/boundary_source | string | matched instruction window |
| ./entries/707/quality_class | string | exact |
| ./entries/708 | object | 18 |
| ./entries/708/name | string | __dosexec_command_exec |
| ./entries/708/start | integer | 1282004 |
| ./entries/708/end | integer | 1282737 |
| ./entries/708/kind | string | transferred |
| ./entries/708/source_version | string | 2.50 |
| ./entries/708/method | string | fuzzy |
| ./entries/708/quality | number | 0.9942 |
| ./entries/708/exact | boolean | false |
| ./entries/708/base_start | integer | 1270020 |
| ./entries/708/base_end | integer | 1270753 |
| ./entries/708/base_insns | integer | 257 |
| ./entries/708/target_insns | integer | 260 |
| ./entries/708/export_name_of_target | null |  |
| ./entries/708/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/708/origin_version | string | 2.50 |
| ./entries/708/match | string | fuzzy |
| ./entries/708/boundary_source | string | matched instruction window |
| ./entries/708/quality_class | string | fuzzy |
| ./entries/709 | object | 18 |
| ./entries/709/name | string | script_exec |
| ./entries/709/start | integer | 1282756 |
| ./entries/709/end | integer | 1283452 |
| ./entries/709/kind | string | transferred |
| ./entries/709/source_version | string | 2.50 |
| ./entries/709/method | string | exact |
| ./entries/709/quality | integer | 1 |
| ./entries/709/exact | boolean | true |
| ./entries/709/base_start | integer | 1270772 |
| ./entries/709/base_end | integer | 1271468 |
| ./entries/709/base_insns | integer | 188 |
| ./entries/709/target_insns | integer | 188 |
| ./entries/709/export_name_of_target | null |  |
| ./entries/709/note | string |  |
| ./entries/709/origin_version | string | 2.50 |
| ./entries/709/match | string | exact |
| ./entries/709/boundary_source | string | matched instruction window |
| ./entries/709/quality_class | string | exact |
| ./entries/710 | object | 18 |
| ./entries/710/name | string | __dosexec_find_on_path |
| ./entries/710/start | integer | 1283500 |
| ./entries/710/end | integer | 1284108 |
| ./entries/710/kind | string | transferred |
| ./entries/710/source_version | string | 2.50 |
| ./entries/710/method | string | exact |
| ./entries/710/quality | integer | 1 |
| ./entries/710/exact | boolean | true |
| ./entries/710/base_start | integer | 1271516 |
| ./entries/710/base_end | integer | 1272124 |
| ./entries/710/base_insns | integer | 207 |
| ./entries/710/target_insns | integer | 207 |
| ./entries/710/export_name_of_target | null |  |
| ./entries/710/note | string |  |
| ./entries/710/origin_version | string | 2.50 |
| ./entries/710/match | string | exact |
| ./entries/710/boundary_source | string | matched instruction window |
| ./entries/710/quality_class | string | exact |
| ./entries/711 | object | 18 |
| ./entries/711/name | string | __spawnve |
| ./entries/711/start | integer | 1284112 |
| ./entries/711/end | integer | 1284564 |
| ./entries/711/kind | string | transferred |
| ./entries/711/source_version | string | 2.50 |
| ./entries/711/method | string | exact |
| ./entries/711/quality | integer | 1 |
| ./entries/711/exact | boolean | true |
| ./entries/711/base_start | integer | 1272128 |
| ./entries/711/base_end | integer | 1272580 |
| ./entries/711/base_insns | integer | 131 |
| ./entries/711/target_insns | integer | 131 |
| ./entries/711/export_name_of_target | null |  |
| ./entries/711/note | string |  |
| ./entries/711/origin_version | string | 2.50 |
| ./entries/711/match | string | exact |
| ./entries/711/boundary_source | string | matched instruction window |
| ./entries/711/quality_class | string | exact |
| ./entries/712 | object | 18 |
| ./entries/712/name | string | __gettimeofday |
| ./entries/712/start | integer | 1284576 |
| ./entries/712/end | integer | 1284791 |
| ./entries/712/kind | string | transferred |
| ./entries/712/source_version | string | 2.50 |
| ./entries/712/method | string | exact |
| ./entries/712/quality | integer | 1 |
| ./entries/712/exact | boolean | true |
| ./entries/712/base_start | integer | 1272592 |
| ./entries/712/base_end | integer | 1272807 |
| ./entries/712/base_insns | integer | 72 |
| ./entries/712/target_insns | integer | 72 |
| ./entries/712/export_name_of_target | null |  |
| ./entries/712/note | string |  |
| ./entries/712/origin_version | string | 2.50 |
| ./entries/712/match | string | exact |
| ./entries/712/boundary_source | string | matched instruction window |
| ./entries/712/quality_class | string | exact |
| ./entries/713 | object | 18 |
| ./entries/713/name | string | __write |
| ./entries/713/start | integer | 1284800 |
| ./entries/713/end | integer | 1285132 |
| ./entries/713/kind | string | transferred |
| ./entries/713/source_version | string | 2.50 |
| ./entries/713/method | string | exact |
| ./entries/713/quality | integer | 1 |
| ./entries/713/exact | boolean | true |
| ./entries/713/base_start | integer | 1272816 |
| ./entries/713/base_end | integer | 1273148 |
| ./entries/713/base_insns | integer | 112 |
| ./entries/713/target_insns | integer | 112 |
| ./entries/713/export_name_of_target | null |  |
| ./entries/713/note | string |  |
| ./entries/713/origin_version | string | 2.50 |
| ./entries/713/match | string | exact |
| ./entries/713/boundary_source | string | matched instruction window |
| ./entries/713/quality_class | string | exact |
| ./entries/714 | object | 18 |
| ./entries/714/name | string | __dpmi_get_segment_limit |
| ./entries/714/start | integer | 1285136 |
| ./entries/714/end | integer | 1285153 |
| ./entries/714/kind | string | transferred |
| ./entries/714/source_version | string | 2.50 |
| ./entries/714/method | string | exact |
| ./entries/714/quality | integer | 1 |
| ./entries/714/exact | boolean | true |
| ./entries/714/base_start | integer | 1273152 |
| ./entries/714/base_end | integer | 1273169 |
| ./entries/714/base_insns | integer | 9 |
| ./entries/714/target_insns | integer | 9 |
| ./entries/714/export_name_of_target | null |  |
| ./entries/714/note | string |  |
| ./entries/714/origin_version | string | 2.50 |
| ./entries/714/match | string | exact |
| ./entries/714/boundary_source | string | matched instruction window |
| ./entries/714/quality_class | string | exact |
| ./entries/715 | object | 18 |
| ./entries/715/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/715/start | integer | 1285168 |
| ./entries/715/end | integer | 1285211 |
| ./entries/715/kind | string | transferred |
| ./entries/715/source_version | string | 2.50 |
| ./entries/715/method | string | exact |
| ./entries/715/quality | integer | 1 |
| ./entries/715/exact | boolean | true |
| ./entries/715/base_start | integer | 1273184 |
| ./entries/715/base_end | integer | 1273227 |
| ./entries/715/base_insns | integer | 18 |
| ./entries/715/target_insns | integer | 18 |
| ./entries/715/export_name_of_target | null |  |
| ./entries/715/note | string |  |
| ./entries/715/origin_version | string | 2.50 |
| ./entries/715/match | string | exact |
| ./entries/715/boundary_source | string | matched instruction window |
| ./entries/715/quality_class | string | exact |
| ./entries/716 | object | 18 |
| ./entries/716/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/716/start | integer | 1285216 |
| ./entries/716/end | integer | 1285259 |
| ./entries/716/kind | string | transferred |
| ./entries/716/source_version | string | 2.50 |
| ./entries/716/method | string | exact |
| ./entries/716/quality | integer | 1 |
| ./entries/716/exact | boolean | true |
| ./entries/716/base_start | integer | 1273232 |
| ./entries/716/base_end | integer | 1273275 |
| ./entries/716/base_insns | integer | 18 |
| ./entries/716/target_insns | integer | 18 |
| ./entries/716/export_name_of_target | null |  |
| ./entries/716/note | string |  |
| ./entries/716/origin_version | string | 2.50 |
| ./entries/716/match | string | exact |
| ./entries/716/boundary_source | string | matched instruction window |
| ./entries/716/quality_class | string | exact |
| ./entries/717 | object | 18 |
| ./entries/717/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/717/start | integer | 1285264 |
| ./entries/717/end | integer | 1285308 |
| ./entries/717/kind | string | transferred |
| ./entries/717/source_version | string | 2.50 |
| ./entries/717/method | string | exact |
| ./entries/717/quality | integer | 1 |
| ./entries/717/exact | boolean | true |
| ./entries/717/base_start | integer | 1273280 |
| ./entries/717/base_end | integer | 1273324 |
| ./entries/717/base_insns | integer | 18 |
| ./entries/717/target_insns | integer | 18 |
| ./entries/717/export_name_of_target | null |  |
| ./entries/717/note | string |  |
| ./entries/717/origin_version | string | 2.50 |
| ./entries/717/match | string | exact |
| ./entries/717/boundary_source | string | matched instruction window |
| ./entries/717/quality_class | string | exact |
| ./entries/718 | object | 18 |
| ./entries/718/name | string | __dpmi_free_real_mode_callback |
| ./entries/718/start | integer | 1285312 |
| ./entries/718/end | integer | 1285351 |
| ./entries/718/kind | string | transferred |
| ./entries/718/source_version | string | 2.50 |
| ./entries/718/method | string | exact |
| ./entries/718/quality | integer | 1 |
| ./entries/718/exact | boolean | true |
| ./entries/718/base_start | integer | 1273328 |
| ./entries/718/base_end | integer | 1273367 |
| ./entries/718/base_insns | integer | 15 |
| ./entries/718/target_insns | integer | 15 |
| ./entries/718/export_name_of_target | null |  |
| ./entries/718/note | string |  |
| ./entries/718/origin_version | string | 2.50 |
| ./entries/718/match | string | exact |
| ./entries/718/boundary_source | string | matched instruction window |
| ./entries/718/quality_class | string | exact |
| ./entries/719 | object | 18 |
| ./entries/719/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/719/start | integer | 1285360 |
| ./entries/719/end | integer | 1285404 |
| ./entries/719/kind | string | transferred |
| ./entries/719/source_version | string | 2.50 |
| ./entries/719/method | string | exact |
| ./entries/719/quality | integer | 1 |
| ./entries/719/exact | boolean | true |
| ./entries/719/base_start | integer | 1273376 |
| ./entries/719/base_end | integer | 1273420 |
| ./entries/719/base_insns | integer | 18 |
| ./entries/719/target_insns | integer | 18 |
| ./entries/719/export_name_of_target | null |  |
| ./entries/719/note | string |  |
| ./entries/719/origin_version | string | 2.50 |
| ./entries/719/match | string | exact |
| ./entries/719/boundary_source | string | matched instruction window |
| ./entries/719/quality_class | string | exact |
| ./entries/720 | object | 18 |
| ./entries/720/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/720/start | integer | 1285408 |
| ./entries/720/end | integer | 1285472 |
| ./entries/720/kind | string | transferred |
| ./entries/720/source_version | string | 2.50 |
| ./entries/720/method | string | exact |
| ./entries/720/quality | integer | 1 |
| ./entries/720/exact | boolean | true |
| ./entries/720/base_start | integer | 1273424 |
| ./entries/720/base_end | integer | 1273488 |
| ./entries/720/base_insns | integer | 29 |
| ./entries/720/target_insns | integer | 29 |
| ./entries/720/export_name_of_target | null |  |
| ./entries/720/note | string |  |
| ./entries/720/origin_version | string | 2.50 |
| ./entries/720/match | string | exact |
| ./entries/720/boundary_source | string | matched instruction window |
| ./entries/720/quality_class | string | exact |
| ./entries/721 | object | 18 |
| ./entries/721/name | string | __dup |
| ./entries/721/start | integer | 1285488 |
| ./entries/721/end | integer | 1285576 |
| ./entries/721/kind | string | transferred |
| ./entries/721/source_version | string | 2.50 |
| ./entries/721/method | string | exact |
| ./entries/721/quality | integer | 1 |
| ./entries/721/exact | boolean | true |
| ./entries/721/base_start | integer | 1273504 |
| ./entries/721/base_end | integer | 1273592 |
| ./entries/721/base_insns | integer | 30 |
| ./entries/721/target_insns | integer | 30 |
| ./entries/721/export_name_of_target | null |  |
| ./entries/721/note | string |  |
| ./entries/721/origin_version | string | 2.50 |
| ./entries/721/match | string | exact |
| ./entries/721/boundary_source | string | matched instruction window |
| ./entries/721/quality_class | string | exact |
| ./entries/722 | object | 18 |
| ./entries/722/name | string | __access |
| ./entries/722/start | integer | 1285584 |
| ./entries/722/end | integer | 1285791 |
| ./entries/722/kind | string | transferred |
| ./entries/722/source_version | string | 2.50 |
| ./entries/722/method | string | exact |
| ./entries/722/quality | integer | 1 |
| ./entries/722/exact | boolean | true |
| ./entries/722/base_start | integer | 1273600 |
| ./entries/722/base_end | integer | 1273807 |
| ./entries/722/base_insns | integer | 64 |
| ./entries/722/target_insns | integer | 64 |
| ./entries/722/export_name_of_target | null |  |
| ./entries/722/note | string |  |
| ./entries/722/origin_version | string | 2.50 |
| ./entries/722/match | string | exact |
| ./entries/722/boundary_source | string | matched instruction window |
| ./entries/722/quality_class | string | exact |
| ./entries/723 | object | 18 |
| ./entries/723/name | string | __read |
| ./entries/723/start | integer | 1285792 |
| ./entries/723/end | integer | 1285957 |
| ./entries/723/kind | string | transferred |
| ./entries/723/source_version | string | 2.50 |
| ./entries/723/method | string | exact |
| ./entries/723/quality | integer | 1 |
| ./entries/723/exact | boolean | true |
| ./entries/723/base_start | integer | 1273808 |
| ./entries/723/base_end | integer | 1273973 |
| ./entries/723/base_insns | integer | 75 |
| ./entries/723/target_insns | integer | 75 |
| ./entries/723/export_name_of_target | null |  |
| ./entries/723/note | string |  |
| ./entries/723/origin_version | string | 2.50 |
| ./entries/723/match | string | exact |
| ./entries/723/boundary_source | string | matched instruction window |
| ./entries/723/quality_class | string | exact |
| ./entries/724 | object | 18 |
| ./entries/724/name | string | _file_time_stamp |
| ./entries/724/start | integer | 1285968 |
| ./entries/724/end | integer | 1286075 |
| ./entries/724/kind | string | transferred |
| ./entries/724/source_version | string | 2.50 |
| ./entries/724/method | string | exact |
| ./entries/724/quality | integer | 1 |
| ./entries/724/exact | boolean | true |
| ./entries/724/base_start | integer | 1273984 |
| ./entries/724/base_end | integer | 1274091 |
| ./entries/724/base_insns | integer | 43 |
| ./entries/724/target_insns | integer | 43 |
| ./entries/724/export_name_of_target | null |  |
| ./entries/724/note | string |  |
| ./entries/724/origin_version | string | 2.50 |
| ./entries/724/match | string | exact |
| ./entries/724/boundary_source | string | matched instruction window |
| ./entries/724/quality_class | string | exact |
| ./entries/725 | object | 18 |
| ./entries/725/name | string | _invent_inode |
| ./entries/725/start | integer | 1286168 |
| ./entries/725/end | integer | 1286556 |
| ./entries/725/kind | string | transferred |
| ./entries/725/source_version | string | 2.50 |
| ./entries/725/method | string | exact |
| ./entries/725/quality | integer | 1 |
| ./entries/725/exact | boolean | true |
| ./entries/725/base_start | integer | 1274184 |
| ./entries/725/base_end | integer | 1274572 |
| ./entries/725/base_insns | integer | 128 |
| ./entries/725/target_insns | integer | 128 |
| ./entries/725/export_name_of_target | null |  |
| ./entries/725/note | string |  |
| ./entries/725/origin_version | string | 2.50 |
| ./entries/725/match | string | exact |
| ./entries/725/boundary_source | string | matched instruction window |
| ./entries/725/quality_class | string | exact |
| ./entries/726 | object | 18 |
| ./entries/726/name | string | _truename |
| ./entries/726/start | integer | 1286592 |
| ./entries/726/end | integer | 1287096 |
| ./entries/726/kind | string | transferred |
| ./entries/726/source_version | string | 2.50 |
| ./entries/726/method | string | exact |
| ./entries/726/quality | integer | 1 |
| ./entries/726/exact | boolean | true |
| ./entries/726/base_start | integer | 1274608 |
| ./entries/726/base_end | integer | 1275112 |
| ./entries/726/base_insns | integer | 149 |
| ./entries/726/target_insns | integer | 149 |
| ./entries/726/export_name_of_target | null |  |
| ./entries/726/note | string |  |
| ./entries/726/origin_version | string | 2.50 |
| ./entries/726/match | string | exact |
| ./entries/726/boundary_source | string | matched instruction window |
| ./entries/726/quality_class | string | exact |
| ./entries/727 | object | 18 |
| ./entries/727/name | string | strncat |
| ./entries/727/start | integer | 1287104 |
| ./entries/727/end | integer | 1287164 |
| ./entries/727/kind | string | transferred |
| ./entries/727/source_version | string | 2.50 |
| ./entries/727/method | string | exact |
| ./entries/727/quality | integer | 1 |
| ./entries/727/exact | boolean | true |
| ./entries/727/base_start | integer | 1275120 |
| ./entries/727/base_end | integer | 1275180 |
| ./entries/727/base_insns | integer | 34 |
| ./entries/727/target_insns | integer | 34 |
| ./entries/727/export_name_of_target | null |  |
| ./entries/727/note | string |  |
| ./entries/727/origin_version | string | 2.50 |
| ./entries/727/match | string | exact |
| ./entries/727/boundary_source | string | matched instruction window |
| ./entries/727/quality_class | string | exact |
| ./entries/728 | object | 18 |
| ./entries/728/name | string | _get_magic |
| ./entries/728/start | integer | 1287328 |
| ./entries/728/end | integer | 1287784 |
| ./entries/728/kind | string | transferred |
| ./entries/728/source_version | string | 2.50 |
| ./entries/728/method | string | exact |
| ./entries/728/quality | integer | 1 |
| ./entries/728/exact | boolean | true |
| ./entries/728/base_start | integer | 1275344 |
| ./entries/728/base_end | integer | 1275800 |
| ./entries/728/base_insns | integer | 138 |
| ./entries/728/target_insns | integer | 138 |
| ./entries/728/export_name_of_target | null |  |
| ./entries/728/note | string |  |
| ./entries/728/origin_version | string | 2.50 |
| ./entries/728/match | string | exact |
| ./entries/728/boundary_source | string | matched instruction window |
| ./entries/728/quality_class | string | exact |
| ./entries/729 | object | 18 |
| ./entries/729/name | string | _is_executable |
| ./entries/729/start | integer | 1287788 |
| ./entries/729/end | integer | 1288097 |
| ./entries/729/kind | string | transferred |
| ./entries/729/source_version | string | 2.50 |
| ./entries/729/method | string | exact |
| ./entries/729/quality | integer | 1 |
| ./entries/729/exact | boolean | true |
| ./entries/729/base_start | integer | 1275804 |
| ./entries/729/base_end | integer | 1276113 |
| ./entries/729/base_insns | integer | 117 |
| ./entries/729/target_insns | integer | 117 |
| ./entries/729/export_name_of_target | null |  |
| ./entries/729/note | string |  |
| ./entries/729/origin_version | string | 2.50 |
| ./entries/729/match | string | exact |
| ./entries/729/boundary_source | string | matched instruction window |
| ./entries/729/quality_class | string | exact |
| ./entries/730 | object | 18 |
| ./entries/730/name | string | msdos_toupper_fname |
| ./entries/730/start | integer | 1288112 |
| ./entries/730/end | integer | 1288143 |
| ./entries/730/kind | string | transferred |
| ./entries/730/source_version | string | 2.50 |
| ./entries/730/method | string | exact |
| ./entries/730/quality | integer | 1 |
| ./entries/730/exact | boolean | true |
| ./entries/730/base_start | integer | 1276128 |
| ./entries/730/base_end | integer | 1276159 |
| ./entries/730/base_insns | integer | 14 |
| ./entries/730/target_insns | integer | 14 |
| ./entries/730/export_name_of_target | null |  |
| ./entries/730/note | string |  |
| ./entries/730/origin_version | string | 2.50 |
| ./entries/730/match | string | exact |
| ./entries/730/boundary_source | string | matched instruction window |
| ./entries/730/quality_class | string | exact |
| ./entries/731 | object | 18 |
| ./entries/731/name | string | _lfn_gen_short_fname |
| ./entries/731/start | integer | 1288144 |
| ./entries/731/end | integer | 1288447 |
| ./entries/731/kind | string | transferred |
| ./entries/731/source_version | string | 2.50 |
| ./entries/731/method | string | exact |
| ./entries/731/quality | integer | 1 |
| ./entries/731/exact | boolean | true |
| ./entries/731/base_start | integer | 1276160 |
| ./entries/731/base_end | integer | 1276463 |
| ./entries/731/base_insns | integer | 116 |
| ./entries/731/target_insns | integer | 116 |
| ./entries/731/export_name_of_target | null |  |
| ./entries/731/note | string |  |
| ./entries/731/origin_version | string | 2.50 |
| ./entries/731/match | string | exact |
| ./entries/731/boundary_source | string | matched instruction window |
| ./entries/731/quality_class | string | exact |
| ./entries/732 | object | 18 |
| ./entries/732/name | string | __get_current_directory |
| ./entries/732/start | integer | 1288448 |
| ./entries/732/end | integer | 1288637 |
| ./entries/732/kind | string | transferred |
| ./entries/732/source_version | string | 2.50 |
| ./entries/732/method | string | exact |
| ./entries/732/quality | integer | 1 |
| ./entries/732/exact | boolean | true |
| ./entries/732/base_start | integer | 1276464 |
| ./entries/732/base_end | integer | 1276653 |
| ./entries/732/base_insns | integer | 64 |
| ./entries/732/target_insns | integer | 64 |
| ./entries/732/export_name_of_target | null |  |
| ./entries/732/note | string |  |
| ./entries/732/origin_version | string | 2.50 |
| ./entries/732/match | string | exact |
| ./entries/732/boundary_source | string | matched instruction window |
| ./entries/732/quality_class | string | exact |
| ./entries/733 | object | 18 |
| ./entries/733/name | string | _fixpath |
| ./entries/733/start | integer | 1288640 |
| ./entries/733/end | integer | 1289359 |
| ./entries/733/kind | string | transferred |
| ./entries/733/source_version | string | 2.50 |
| ./entries/733/method | string | exact |
| ./entries/733/quality | integer | 1 |
| ./entries/733/exact | boolean | true |
| ./entries/733/base_start | integer | 1276656 |
| ./entries/733/base_end | integer | 1277375 |
| ./entries/733/base_insns | integer | 246 |
| ./entries/733/target_insns | integer | 246 |
| ./entries/733/export_name_of_target | null |  |
| ./entries/733/note | string |  |
| ./entries/733/origin_version | string | 2.50 |
| ./entries/733/match | string | exact |
| ./entries/733/boundary_source | string | matched instruction window |
| ./entries/733/quality_class | string | exact |
| ./entries/734 | object | 18 |
| ./entries/734/name | string | __FSEXT_set_function |
| ./entries/734/start | integer | 1289508 |
| ./entries/734/end | integer | 1289657 |
| ./entries/734/kind | string | transferred |
| ./entries/734/source_version | string | 2.50 |
| ./entries/734/method | string | exact |
| ./entries/734/quality | integer | 1 |
| ./entries/734/exact | boolean | true |
| ./entries/734/base_start | integer | 1277524 |
| ./entries/734/base_end | integer | 1277673 |
| ./entries/734/base_insns | integer | 47 |
| ./entries/734/target_insns | integer | 47 |
| ./entries/734/export_name_of_target | null |  |
| ./entries/734/note | string |  |
| ./entries/734/origin_version | string | 2.50 |
| ./entries/734/match | string | exact |
| ./entries/734/boundary_source | string | matched instruction window |
| ./entries/734/quality_class | string | exact |
| ./entries/735 | object | 18 |
| ./entries/735/name | string | __FSEXT_get_function |
| ./entries/735/start | integer | 1289660 |
| ./entries/735/end | integer | 1289729 |
| ./entries/735/kind | string | transferred |
| ./entries/735/source_version | string | 2.50 |
| ./entries/735/method | string | exact |
| ./entries/735/quality | integer | 1 |
| ./entries/735/exact | boolean | true |
| ./entries/735/base_start | integer | 1277676 |
| ./entries/735/base_end | integer | 1277745 |
| ./entries/735/base_insns | integer | 20 |
| ./entries/735/target_insns | integer | 20 |
| ./entries/735/export_name_of_target | null |  |
| ./entries/735/note | string |  |
| ./entries/735/origin_version | string | 2.50 |
| ./entries/735/match | string | exact |
| ./entries/735/boundary_source | string | matched instruction window |
| ./entries/735/quality_class | string | exact |
| ./entries/736 | object | 18 |
| ./entries/736/name | string | __doserr_to_errno |
| ./entries/736/start | integer | 1289744 |
| ./entries/736/end | integer | 1289774 |
| ./entries/736/kind | string | transferred |
| ./entries/736/source_version | string | 2.50 |
| ./entries/736/method | string | exact |
| ./entries/736/quality | integer | 1 |
| ./entries/736/exact | boolean | true |
| ./entries/736/base_start | integer | 1277760 |
| ./entries/736/base_end | integer | 1277790 |
| ./entries/736/base_insns | integer | 13 |
| ./entries/736/target_insns | integer | 13 |
| ./entries/736/export_name_of_target | null |  |
| ./entries/736/note | string |  |
| ./entries/736/origin_version | string | 2.50 |
| ./entries/736/match | string | exact |
| ./entries/736/boundary_source | string | matched instruction window |
| ./entries/736/quality_class | string | exact |
| ./entries/737 | object | 18 |
| ./entries/737/name | string | __isatty |
| ./entries/737/start | integer | 1289776 |
| ./entries/737/end | integer | 1289830 |
| ./entries/737/kind | string | transferred |
| ./entries/737/source_version | string | 2.50 |
| ./entries/737/method | string | exact |
| ./entries/737/quality | integer | 1 |
| ./entries/737/exact | boolean | true |
| ./entries/737/base_start | integer | 1277792 |
| ./entries/737/base_end | integer | 1277846 |
| ./entries/737/base_insns | integer | 20 |
| ./entries/737/target_insns | integer | 20 |
| ./entries/737/export_name_of_target | null |  |
| ./entries/737/note | string |  |
| ./entries/737/origin_version | string | 2.50 |
| ./entries/737/match | string | exact |
| ./entries/737/boundary_source | string | matched instruction window |
| ./entries/737/quality_class | string | exact |
| ./entries/738 | object | 18 |
| ./entries/738/name | string | _dos_setfileattr_body |
| ./entries/738/start | integer | 1289840 |
| ./entries/738/end | integer | 1289854 |
| ./entries/738/kind | string | transferred |
| ./entries/738/source_version | string | 2.50 |
| ./entries/738/method | string | exact-monotonic |
| ./entries/738/quality | integer | 1 |
| ./entries/738/exact | boolean | true |
| ./entries/738/base_start | integer | 1277856 |
| ./entries/738/base_end | integer | 1277870 |
| ./entries/738/base_insns | integer | 7 |
| ./entries/738/target_insns | integer | 7 |
| ./entries/738/export_name_of_target | null |  |
| ./entries/738/note | string | unique inside neighbour bounds |
| ./entries/738/origin_version | string | 2.50 |
| ./entries/738/match | string | exact |
| ./entries/738/boundary_source | string | matched instruction window |
| ./entries/738/quality_class | string | exact |
| ./entries/739 | object | 18 |
| ./entries/739/name | string | _put_path2 |
| ./entries/739/start | integer | 1289884 |
| ./entries/739/end | integer | 1290078 |
| ./entries/739/kind | string | transferred |
| ./entries/739/source_version | string | 2.50 |
| ./entries/739/method | string | exact |
| ./entries/739/quality | integer | 1 |
| ./entries/739/exact | boolean | true |
| ./entries/739/base_start | integer | 1277900 |
| ./entries/739/base_end | integer | 1278094 |
| ./entries/739/base_insns | integer | 68 |
| ./entries/739/target_insns | integer | 68 |
| ./entries/739/export_name_of_target | null |  |
| ./entries/739/note | string |  |
| ./entries/739/origin_version | string | 2.50 |
| ./entries/739/match | string | exact |
| ./entries/739/boundary_source | string | matched instruction window |
| ./entries/739/quality_class | string | exact |
| ./entries/740 | object | 18 |
| ./entries/740/name | string | __fsync |
| ./entries/740/start | integer | 1290080 |
| ./entries/740/end | integer | 1290176 |
| ./entries/740/kind | string | transferred |
| ./entries/740/source_version | string | 2.50 |
| ./entries/740/method | string | exact |
| ./entries/740/quality | integer | 1 |
| ./entries/740/exact | boolean | true |
| ./entries/740/base_start | integer | 1278096 |
| ./entries/740/base_end | integer | 1278192 |
| ./entries/740/base_insns | integer | 32 |
| ./entries/740/target_insns | integer | 32 |
| ./entries/740/export_name_of_target | null |  |
| ./entries/740/note | string |  |
| ./entries/740/origin_version | string | 2.50 |
| ./entries/740/match | string | exact |
| ./entries/740/boundary_source | string | matched instruction window |
| ./entries/740/quality_class | string | exact |
| ./entries/741 | object | 18 |
| ./entries/741/name | string | __dup2 |
| ./entries/741/start | integer | 1290192 |
| ./entries/741/end | integer | 1290314 |
| ./entries/741/kind | string | transferred |
| ./entries/741/source_version | string | 2.50 |
| ./entries/741/method | string | exact |
| ./entries/741/quality | integer | 1 |
| ./entries/741/exact | boolean | true |
| ./entries/741/base_start | integer | 1278208 |
| ./entries/741/base_end | integer | 1278330 |
| ./entries/741/base_insns | integer | 46 |
| ./entries/741/target_insns | integer | 46 |
| ./entries/741/export_name_of_target | null |  |
| ./entries/741/note | string |  |
| ./entries/741/origin_version | string | 2.50 |
| ./entries/741/match | string | exact |
| ./entries/741/boundary_source | string | matched instruction window |
| ./entries/741/quality_class | string | exact |
| ./entries/742 | object | 18 |
| ./entries/742/name | string | _chmod |
| ./entries/742/start | integer | 1290320 |
| ./entries/742/end | integer | 1290457 |
| ./entries/742/kind | string | transferred |
| ./entries/742/source_version | string | 2.50 |
| ./entries/742/method | string | exact |
| ./entries/742/quality | integer | 1 |
| ./entries/742/exact | boolean | true |
| ./entries/742/base_start | integer | 1278336 |
| ./entries/742/base_end | integer | 1278473 |
| ./entries/742/base_insns | integer | 45 |
| ./entries/742/target_insns | integer | 45 |
| ./entries/742/export_name_of_target | null |  |
| ./entries/742/note | string |  |
| ./entries/742/origin_version | string | 2.50 |
| ./entries/742/match | string | exact |
| ./entries/742/boundary_source | string | matched instruction window |
| ./entries/742/quality_class | string | exact |
| ./entries/743 | object | 18 |
| ./entries/743/name | string | __mkdir |
| ./entries/743/start | integer | 1290464 |
| ./entries/743/end | integer | 1290612 |
| ./entries/743/kind | string | transferred |
| ./entries/743/source_version | string | 2.50 |
| ./entries/743/method | string | exact |
| ./entries/743/quality | integer | 1 |
| ./entries/743/exact | boolean | true |
| ./entries/743/base_start | integer | 1278480 |
| ./entries/743/base_end | integer | 1278628 |
| ./entries/743/base_insns | integer | 51 |
| ./entries/743/target_insns | integer | 51 |
| ./entries/743/export_name_of_target | null |  |
| ./entries/743/note | string |  |
| ./entries/743/origin_version | string | 2.50 |
| ./entries/743/match | string | exact |
| ./entries/743/boundary_source | string | matched instruction window |
| ./entries/743/quality_class | string | exact |
| ./entries/744 | object | 18 |
| ./entries/744/name | string | _rename |
| ./entries/744/start | integer | 1290644 |
| ./entries/744/end | integer | 1291336 |
| ./entries/744/kind | string | transferred |
| ./entries/744/source_version | string | 2.50 |
| ./entries/744/method | string | exact |
| ./entries/744/quality | integer | 1 |
| ./entries/744/exact | boolean | true |
| ./entries/744/base_start | integer | 1278660 |
| ./entries/744/base_end | integer | 1279352 |
| ./entries/744/base_insns | integer | 190 |
| ./entries/744/target_insns | integer | 190 |
| ./entries/744/export_name_of_target | null |  |
| ./entries/744/note | string |  |
| ./entries/744/origin_version | string | 2.50 |
| ./entries/744/match | string | exact |
| ./entries/744/boundary_source | string | matched instruction window |
| ./entries/744/quality_class | string | exact |
| ./entries/745 | object | 18 |
| ./entries/745/name | string | __getdisk |
| ./entries/745/start | integer | 1291344 |
| ./entries/745/end | integer | 1291370 |
| ./entries/745/kind | string | transferred |
| ./entries/745/source_version | string | 2.50 |
| ./entries/745/method | string | exact |
| ./entries/745/quality | integer | 1 |
| ./entries/745/exact | boolean | true |
| ./entries/745/base_start | integer | 1279360 |
| ./entries/745/base_end | integer | 1279386 |
| ./entries/745/base_insns | integer | 11 |
| ./entries/745/target_insns | integer | 11 |
| ./entries/745/export_name_of_target | null |  |
| ./entries/745/note | string |  |
| ./entries/745/origin_version | string | 2.50 |
| ./entries/745/match | string | exact |
| ./entries/745/boundary_source | string | matched instruction window |
| ./entries/745/quality_class | string | exact |
| ./entries/746 | object | 18 |
| ./entries/746/name | string | __file_tree_walk |
| ./entries/746/start | integer | 1291384 |
| ./entries/746/end | integer | 1291821 |
| ./entries/746/kind | string | transferred |
| ./entries/746/source_version | string | 2.50 |
| ./entries/746/method | string | exact |
| ./entries/746/quality | integer | 1 |
| ./entries/746/exact | boolean | true |
| ./entries/746/base_start | integer | 1279400 |
| ./entries/746/base_end | integer | 1279837 |
| ./entries/746/base_insns | integer | 150 |
| ./entries/746/target_insns | integer | 150 |
| ./entries/746/export_name_of_target | null |  |
| ./entries/746/note | string |  |
| ./entries/746/origin_version | string | 2.50 |
| ./entries/746/match | string | exact |
| ./entries/746/boundary_source | string | matched instruction window |
| ./entries/746/quality_class | string | exact |
| ./entries/747 | object | 18 |
| ./entries/747/name | string | _open |
| ./entries/747/start | integer | 1291824 |
| ./entries/747/end | integer | 1292040 |
| ./entries/747/kind | string | transferred |
| ./entries/747/source_version | string | 2.50 |
| ./entries/747/method | string | exact |
| ./entries/747/quality | integer | 1 |
| ./entries/747/exact | boolean | true |
| ./entries/747/base_start | integer | 1279840 |
| ./entries/747/base_end | integer | 1280056 |
| ./entries/747/base_insns | integer | 65 |
| ./entries/747/target_insns | integer | 65 |
| ./entries/747/export_name_of_target | null |  |
| ./entries/747/note | string |  |
| ./entries/747/origin_version | string | 2.50 |
| ./entries/747/match | string | exact |
| ./entries/747/boundary_source | string | matched instruction window |
| ./entries/747/quality_class | string | exact |
| ./entries/748 | object | 18 |
| ./entries/748/name | string | _read |
| ./entries/748/start | integer | 1292048 |
| ./entries/748/end | integer | 1292269 |
| ./entries/748/kind | string | transferred |
| ./entries/748/source_version | string | 2.50 |
| ./entries/748/method | string | exact |
| ./entries/748/quality | integer | 1 |
| ./entries/748/exact | boolean | true |
| ./entries/748/base_start | integer | 1280064 |
| ./entries/748/base_end | integer | 1280285 |
| ./entries/748/base_insns | integer | 77 |
| ./entries/748/target_insns | integer | 77 |
| ./entries/748/export_name_of_target | null |  |
| ./entries/748/note | string |  |
| ./entries/748/origin_version | string | 2.50 |
| ./entries/748/match | string | exact |
| ./entries/748/boundary_source | string | matched instruction window |
| ./entries/748/quality_class | string | exact |
| ./entries/749 | object | 18 |
| ./entries/749/name | string | _close |
| ./entries/749/start | integer | 1292272 |
| ./entries/749/end | integer | 1292368 |
| ./entries/749/kind | string | transferred |
| ./entries/749/source_version | string | 2.50 |
| ./entries/749/method | string | exact |
| ./entries/749/quality | integer | 1 |
| ./entries/749/exact | boolean | true |
| ./entries/749/base_start | integer | 1280288 |
| ./entries/749/base_end | integer | 1280384 |
| ./entries/749/base_insns | integer | 38 |
| ./entries/749/target_insns | integer | 38 |
| ./entries/749/export_name_of_target | null |  |
| ./entries/749/note | string |  |
| ./entries/749/origin_version | string | 2.50 |
| ./entries/749/match | string | exact |
| ./entries/749/boundary_source | string | matched instruction window |
| ./entries/749/quality_class | string | exact |
| ./entries/750 | object | 18 |
| ./entries/750/name | string | __crt0_glob_function |
| ./entries/750/start | integer | 1292384 |
| ./entries/750/end | integer | 1292419 |
| ./entries/750/kind | string | transferred |
| ./entries/750/source_version | string | 2.50 |
| ./entries/750/method | string | exact |
| ./entries/750/quality | integer | 1 |
| ./entries/750/exact | boolean | true |
| ./entries/750/base_start | integer | 1280400 |
| ./entries/750/base_end | integer | 1280435 |
| ./entries/750/base_insns | integer | 18 |
| ./entries/750/target_insns | integer | 18 |
| ./entries/750/export_name_of_target | null |  |
| ./entries/750/note | string |  |
| ./entries/750/origin_version | string | 2.50 |
| ./entries/750/match | string | exact |
| ./entries/750/boundary_source | string | matched instruction window |
| ./entries/750/quality_class | string | exact |
| ./entries/751 | object | 18 |
| ./entries/751/name | string | __modfl |
| ./entries/751/start | integer | 1292464 |
| ./entries/751/end | integer | 1292507 |
| ./entries/751/kind | string | transferred |
| ./entries/751/source_version | string | 2.50 |
| ./entries/751/method | string | exact |
| ./entries/751/quality | integer | 1 |
| ./entries/751/exact | boolean | true |
| ./entries/751/base_start | integer | 1280480 |
| ./entries/751/base_end | integer | 1280523 |
| ./entries/751/base_insns | integer | 18 |
| ./entries/751/target_insns | integer | 18 |
| ./entries/751/export_name_of_target | null |  |
| ./entries/751/note | string |  |
| ./entries/751/origin_version | string | 2.50 |
| ./entries/751/match | string | exact |
| ./entries/751/boundary_source | string | matched instruction window |
| ./entries/751/quality_class | string | exact |
| ./entries/752 | object | 18 |
| ./entries/752/name | string | __file_exists |
| ./entries/752/start | integer | 1292640 |
| ./entries/752/end | integer | 1292686 |
| ./entries/752/kind | string | transferred |
| ./entries/752/source_version | string | 2.50 |
| ./entries/752/method | string | exact |
| ./entries/752/quality | integer | 1 |
| ./entries/752/exact | boolean | true |
| ./entries/752/base_start | integer | 1280656 |
| ./entries/752/base_end | integer | 1280702 |
| ./entries/752/base_insns | integer | 17 |
| ./entries/752/target_insns | integer | 17 |
| ./entries/752/export_name_of_target | null |  |
| ./entries/752/note | string |  |
| ./entries/752/origin_version | string | 2.50 |
| ./entries/752/match | string | exact |
| ./entries/752/boundary_source | string | matched instruction window |
| ./entries/752/quality_class | string | exact |
| ./entries/753 | object | 18 |
| ./entries/753/name | string | _creat |
| ./entries/753/start | integer | 1292688 |
| ./entries/753/end | integer | 1292902 |
| ./entries/753/kind | string | transferred |
| ./entries/753/source_version | string | 2.50 |
| ./entries/753/method | string | exact |
| ./entries/753/quality | integer | 1 |
| ./entries/753/exact | boolean | true |
| ./entries/753/base_start | integer | 1280704 |
| ./entries/753/base_end | integer | 1280918 |
| ./entries/753/base_insns | integer | 67 |
| ./entries/753/target_insns | integer | 67 |
| ./entries/753/export_name_of_target | null |  |
| ./entries/753/note | string |  |
| ./entries/753/origin_version | string | 2.50 |
| ./entries/753/match | string | exact |
| ./entries/753/boundary_source | string | matched instruction window |
| ./entries/753/quality_class | string | exact |
| ./entries/754 | object | 18 |
| ./entries/754/name | string | _fwalk |
| ./entries/754/start | integer | 1292912 |
| ./entries/754/end | integer | 1292975 |
| ./entries/754/kind | string | transferred |
| ./entries/754/source_version | string | 2.50 |
| ./entries/754/method | string | exact |
| ./entries/754/quality | integer | 1 |
| ./entries/754/exact | boolean | true |
| ./entries/754/base_start | integer | 1280928 |
| ./entries/754/base_end | integer | 1280991 |
| ./entries/754/base_insns | integer | 32 |
| ./entries/754/target_insns | integer | 32 |
| ./entries/754/export_name_of_target | null |  |
| ./entries/754/note | string |  |
| ./entries/754/origin_version | string | 2.50 |
| ./entries/754/match | string | exact |
| ./entries/754/boundary_source | string | matched instruction window |
| ./entries/754/quality_class | string | exact |
| ./entries/755 | object | 18 |
| ./entries/755/name | string | _preserve_fncase |
| ./entries/755/start | integer | 1292984 |
| ./entries/755/end | integer | 1293036 |
| ./entries/755/kind | string | transferred |
| ./entries/755/source_version | string | 2.50 |
| ./entries/755/method | string | exact |
| ./entries/755/quality | integer | 1 |
| ./entries/755/exact | boolean | true |
| ./entries/755/base_start | integer | 1281000 |
| ./entries/755/base_end | integer | 1281052 |
| ./entries/755/base_insns | integer | 18 |
| ./entries/755/target_insns | integer | 18 |
| ./entries/755/export_name_of_target | null |  |
| ./entries/755/note | string |  |
| ./entries/755/origin_version | string | 2.50 |
| ./entries/755/match | string | exact |
| ./entries/755/boundary_source | string | matched instruction window |
| ./entries/755/quality_class | string | exact |
| ./entries/756 | object | 18 |
| ./entries/756/name | string | __sync |
| ./entries/756/start | integer | 1293040 |
| ./entries/756/end | integer | 1293072 |
| ./entries/756/kind | string | transferred |
| ./entries/756/source_version | string | 2.50 |
| ./entries/756/method | string | exact |
| ./entries/756/quality | integer | 1 |
| ./entries/756/exact | boolean | true |
| ./entries/756/base_start | integer | 1281056 |
| ./entries/756/base_end | integer | 1281088 |
| ./entries/756/base_insns | integer | 15 |
| ./entries/756/target_insns | integer | 15 |
| ./entries/756/export_name_of_target | null |  |
| ./entries/756/note | string |  |
| ./entries/756/origin_version | string | 2.50 |
| ./entries/756/match | string | exact |
| ./entries/756/boundary_source | string | matched instruction window |
| ./entries/756/quality_class | string | exact |
| ./entries/757 | object | 18 |
| ./entries/757/name | string | sscanf |
| ./entries/757/start | integer | 1293088 |
| ./entries/757/end | integer | 1293154 |
| ./entries/757/kind | string | transferred |
| ./entries/757/source_version | string | 2.50 |
| ./entries/757/method | string | exact |
| ./entries/757/quality | integer | 1 |
| ./entries/757/exact | boolean | true |
| ./entries/757/base_start | integer | 1281104 |
| ./entries/757/base_end | integer | 1281170 |
| ./entries/757/base_insns | integer | 25 |
| ./entries/757/target_insns | integer | 25 |
| ./entries/757/export_name_of_target | null |  |
| ./entries/757/note | string |  |
| ./entries/757/origin_version | string | 2.50 |
| ./entries/757/match | string | exact |
| ./entries/757/boundary_source | string | matched instruction window |
| ./entries/757/quality_class | string | exact |
| ./entries/758 | object | 18 |
| ./entries/758/name | string | __crlf2nl |
| ./entries/758/start | integer | 1293248 |
| ./entries/758/end | integer | 1293294 |
| ./entries/758/kind | string | transferred |
| ./entries/758/source_version | string | 2.50 |
| ./entries/758/method | string | exact |
| ./entries/758/quality | integer | 1 |
| ./entries/758/exact | boolean | true |
| ./entries/758/base_start | integer | 1281264 |
| ./entries/758/base_end | integer | 1281310 |
| ./entries/758/base_insns | integer | 27 |
| ./entries/758/target_insns | integer | 27 |
| ./entries/758/export_name_of_target | null |  |
| ./entries/758/note | string |  |
| ./entries/758/origin_version | string | 2.50 |
| ./entries/758/match | string | exact |
| ./entries/758/boundary_source | string | matched instruction window |
| ./entries/758/quality_class | string | exact |
| ./entries/759 | object | 18 |
| ./entries/759/name | string | __FSEXT_call_open_handlers |
| ./entries/759/start | integer | 1293348 |
| ./entries/759/end | integer | 1293411 |
| ./entries/759/kind | string | transferred |
| ./entries/759/source_version | string | 2.50 |
| ./entries/759/method | string | exact |
| ./entries/759/quality | integer | 1 |
| ./entries/759/exact | boolean | true |
| ./entries/759/base_start | integer | 1281364 |
| ./entries/759/base_end | integer | 1281427 |
| ./entries/759/base_insns | integer | 31 |
| ./entries/759/target_insns | integer | 31 |
| ./entries/759/export_name_of_target | null |  |
| ./entries/759/note | string |  |
| ./entries/759/origin_version | string | 2.50 |
| ./entries/759/match | string | exact |
| ./entries/759/boundary_source | string | matched instruction window |
| ./entries/759/quality_class | string | exact |
| ./entries/760 | object | 18 |
| ./entries/760/name | string | msdos_tolower_fname |
| ./entries/760/start | integer | 1293424 |
| ./entries/760/end | integer | 1293444 |
| ./entries/760/kind | string | transferred |
| ./entries/760/source_version | string | 2.50 |
| ./entries/760/method | string | exact |
| ./entries/760/quality | integer | 1 |
| ./entries/760/exact | boolean | true |
| ./entries/760/base_start | integer | 1281440 |
| ./entries/760/base_end | integer | 1281460 |
| ./entries/760/base_insns | integer | 10 |
| ./entries/760/target_insns | integer | 10 |
| ./entries/760/export_name_of_target | null |  |
| ./entries/760/note | string |  |
| ./entries/760/origin_version | string | 2.50 |
| ./entries/760/match | string | exact |
| ./entries/760/boundary_source | string | matched instruction window |
| ./entries/760/quality_class | string | exact |
| ./entries/761 | object | 18 |
| ./entries/761/name | string | add |
| ./entries/761/start | integer | 1293448 |
| ./entries/761/end | integer | 1293586 |
| ./entries/761/kind | string | transferred |
| ./entries/761/source_version | string | 2.50 |
| ./entries/761/method | string | exact |
| ./entries/761/quality | integer | 1 |
| ./entries/761/exact | boolean | true |
| ./entries/761/base_start | integer | 1281464 |
| ./entries/761/base_end | integer | 1281602 |
| ./entries/761/base_insns | integer | 56 |
| ./entries/761/target_insns | integer | 56 |
| ./entries/761/export_name_of_target | null |  |
| ./entries/761/note | string |  |
| ./entries/761/origin_version | string | 2.50 |
| ./entries/761/match | string | exact |
| ./entries/761/boundary_source | string | matched instruction window |
| ./entries/761/quality_class | string | exact |
| ./entries/762 | object | 18 |
| ./entries/762/name | string | glob_dirs |
| ./entries/762/start | integer | 1293592 |
| ./entries/762/end | integer | 1294097 |
| ./entries/762/kind | string | transferred |
| ./entries/762/source_version | string | 2.50 |
| ./entries/762/method | string | exact |
| ./entries/762/quality | integer | 1 |
| ./entries/762/exact | boolean | true |
| ./entries/762/base_start | integer | 1281608 |
| ./entries/762/base_end | integer | 1282113 |
| ./entries/762/base_insns | integer | 148 |
| ./entries/762/target_insns | integer | 148 |
| ./entries/762/export_name_of_target | null |  |
| ./entries/762/note | string |  |
| ./entries/762/origin_version | string | 2.50 |
| ./entries/762/match | string | exact |
| ./entries/762/boundary_source | string | matched instruction window |
| ./entries/762/quality_class | string | exact |
| ./entries/763 | object | 18 |
| ./entries/763/name | string | glob2 |
| ./entries/763/start | integer | 1294104 |
| ./entries/763/end | integer | 1295599 |
| ./entries/763/kind | string | transferred |
| ./entries/763/source_version | string | 2.50 |
| ./entries/763/method | string | exact |
| ./entries/763/quality | integer | 1 |
| ./entries/763/exact | boolean | true |
| ./entries/763/base_start | integer | 1282120 |
| ./entries/763/base_end | integer | 1283615 |
| ./entries/763/base_insns | integer | 422 |
| ./entries/763/target_insns | integer | 422 |
| ./entries/763/export_name_of_target | null |  |
| ./entries/763/note | string |  |
| ./entries/763/origin_version | string | 2.50 |
| ./entries/763/match | string | exact |
| ./entries/763/boundary_source | string | matched instruction window |
| ./entries/763/quality_class | string | exact |
| ./entries/764 | object | 18 |
| ./entries/764/name | string | __glob |
| ./entries/764/start | integer | 1295620 |
| ./entries/764/end | integer | 1296067 |
| ./entries/764/kind | string | transferred |
| ./entries/764/source_version | string | 2.50 |
| ./entries/764/method | string | exact |
| ./entries/764/quality | integer | 1 |
| ./entries/764/exact | boolean | true |
| ./entries/764/base_start | integer | 1283636 |
| ./entries/764/base_end | integer | 1284083 |
| ./entries/764/base_insns | integer | 128 |
| ./entries/764/target_insns | integer | 128 |
| ./entries/764/export_name_of_target | null |  |
| ./entries/764/note | string |  |
| ./entries/764/origin_version | string | 2.50 |
| ./entries/764/match | string | exact |
| ./entries/764/boundary_source | string | matched instruction window |
| ./entries/764/quality_class | string | exact |
| ./entries/765 | object | 18 |
| ./entries/765/name | string | _strtold |
| ./entries/765/start | integer | 1296104 |
| ./entries/765/end | integer | 1296511 |
| ./entries/765/kind | string | transferred |
| ./entries/765/source_version | string | 2.50 |
| ./entries/765/method | string | exact |
| ./entries/765/quality | integer | 1 |
| ./entries/765/exact | boolean | true |
| ./entries/765/base_start | integer | 1284120 |
| ./entries/765/base_end | integer | 1284527 |
| ./entries/765/base_insns | integer | 162 |
| ./entries/765/target_insns | integer | 162 |
| ./entries/765/export_name_of_target | null |  |
| ./entries/765/note | string |  |
| ./entries/765/origin_version | string | 2.50 |
| ./entries/765/match | string | exact |
| ./entries/765/boundary_source | string | matched instruction window |
| ./entries/765/quality_class | string | exact |
| ./entries/766 | object | 18 |
| ./entries/766/name | string | find_slash |
| ./entries/766/start | integer | 1296544 |
| ./entries/766/end | integer | 1296581 |
| ./entries/766/kind | string | transferred |
| ./entries/766/source_version | string | 2.50 |
| ./entries/766/method | string | fuzzy |
| ./entries/766/quality | number | 0.9302 |
| ./entries/766/exact | boolean | false |
| ./entries/766/base_start | integer | 1284560 |
| ./entries/766/base_end | integer | 1284597 |
| ./entries/766/base_insns | integer | 20 |
| ./entries/766/target_insns | integer | 23 |
| ./entries/766/export_name_of_target | null |  |
| ./entries/766/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/766/origin_version | string | 2.50 |
| ./entries/766/match | string | fuzzy |
| ./entries/766/boundary_source | string | matched instruction window |
| ./entries/766/quality_class | string | fuzzy |
| ./entries/767 | object | 18 |
| ./entries/767/name | string | rangematch |
| ./entries/767/start | integer | 1296584 |
| ./entries/767/end | integer | 1296796 |
| ./entries/767/kind | string | transferred |
| ./entries/767/source_version | string | 2.50 |
| ./entries/767/method | string | exact |
| ./entries/767/quality | integer | 1 |
| ./entries/767/exact | boolean | true |
| ./entries/767/base_start | integer | 1284600 |
| ./entries/767/base_end | integer | 1284812 |
| ./entries/767/base_insns | integer | 77 |
| ./entries/767/target_insns | integer | 77 |
| ./entries/767/export_name_of_target | null |  |
| ./entries/767/note | string |  |
| ./entries/767/origin_version | string | 2.50 |
| ./entries/767/match | string | exact |
| ./entries/767/boundary_source | string | matched instruction window |
| ./entries/767/quality_class | string | exact |
| ./entries/768 | object | 18 |
| ./entries/768/name | string | __fnmatch |
| ./entries/768/start | integer | 1296804 |
| ./entries/768/end | integer | 1297293 |
| ./entries/768/kind | string | transferred |
| ./entries/768/source_version | string | 2.50 |
| ./entries/768/method | string | exact |
| ./entries/768/quality | integer | 1 |
| ./entries/768/exact | boolean | true |
| ./entries/768/base_start | integer | 1284820 |
| ./entries/768/base_end | integer | 1285309 |
| ./entries/768/base_insns | integer | 179 |
| ./entries/768/target_insns | integer | 179 |
| ./entries/768/export_name_of_target | null |  |
| ./entries/768/note | string |  |
| ./entries/768/origin_version | string | 2.50 |
| ./entries/768/match | string | exact |
| ./entries/768/boundary_source | string | matched instruction window |
| ./entries/768/quality_class | string | exact |
